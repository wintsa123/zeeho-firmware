// 功能：实现 ehci_platform_probe：处理相关业务逻辑；调用 software_udf、usb_disabled、platform_get_irq、printk、platform_get_resource，使用字符串 "ehci_hcd"，并访问全局量 PTR_s_ehci_hcd_0001825c，根据条件分支处理。
// 名称：ehci_platform_probe
// 地址：0x17174
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

int ehci_platform_probe(int param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (*(int *)(param_1 + 0x58) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17178);
    (*pcVar1)();
  }
  iVar2 = usb_disabled();
  if (iVar2 == 0) {
    iVar2 = platform_get_irq(param_1,0);
    if (iVar2 < 0) {
      printk(&_LC31);
    }
    else {
      piVar3 = (int *)platform_get_resource(param_1,0x200,0);
      if (piVar3 == (int *)0x0) {
        printk(&_LC32);
        iVar2 = -6;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x3c);
        iVar8 = param_1 + 0x10;
        if (iVar6 == 0) {
          iVar6 = *(int *)(param_1 + 0x18);
        }
        iVar6 = usb_create_hcd(&PTR_s_ehci_hcd_0001825c,iVar8,iVar6);
        if (iVar6 == 0) {
          iVar2 = -0xc;
        }
        else {
          iVar5 = *piVar3;
          *(int *)(iVar6 + 0xb8) = iVar5;
          iVar7 = (piVar3[1] + 1) - iVar5;
          *(int *)(iVar6 + 0xbc) = iVar7;
          iVar5 = __request_region(&iomem_resource,iVar5,iVar7,"ehci_hcd",0);
          if (iVar5 == 0) {
            printk(&_LC33);
            iVar2 = -0x10;
          }
          else {
            iVar5 = ioremap(*(undefined4 *)(iVar6 + 0xb8),*(undefined4 *)(iVar6 + 0xbc));
            *(int *)(iVar6 + 0xb4) = iVar5;
            if (iVar5 == 0) {
              iVar2 = -0xc;
            }
            else {
              tasklet_init(iVar6 + 0x16c,ehci_irq_tasklet,iVar6);
              iVar2 = usb_add_hcd(iVar6,iVar2,4);
              if (iVar2 == 0) {
                *(int *)(param_1 + 0x5c) = iVar6;
                if (*(int *)(param_1 + 4) < 3) {
                  device_create_file(iVar8,&DAT_0001a5cc);
                  device_create_file(iVar8,&DAT_0001a5dc);
                }
                device_create_file(iVar8,&DAT_0001a5ec);
                device_create_file(iVar8,&DAT_0001a5fc);
                device_create_file(iVar8,&DAT_0001a60c);
                device_create_file(iVar8,&DAT_0001a61c);
                device_create_file(iVar8,&DAT_0001a62c);
                *(undefined4 *)(iVar6 + 0x3fc) = 0;
                printk("flag ***%p %p %d %d %p\n",iVar6,iVar6 + 0x188,0x278,
                       *(undefined4 *)(*(int *)(iVar6 + 0x9c) + 8),iVar6 + 0x3fc);
                *(code **)(iVar6 + 0x3e4) = ehci_notifier_call;
                usb_register_notify(iVar6 + 0x3e4);
                __init_waitqueue_head(iVar6 + 0x130,"&hcd->reset_queue",&DAT_0001a844);
                *(int *)(iVar6 + 0x138) = iVar6 + 0x3fc;
                uVar4 = kthread_create_on_node
                                  (ehci_reset_thread,iVar6 + 0x188,0xffffffff,
                                   "ehci_reset_wait_event");
                *(uint *)(iVar6 + 0x3e0) = uVar4;
                if (uVar4 < 0xfffff001) {
                  wake_up_process();
                  return 0;
                }
                printk(&_LC37,*(undefined4 *)(param_1 + 4));
                return 0;
              }
              iounmap(*(undefined4 *)(iVar6 + 0xb4));
            }
            __release_region(&iomem_resource,*(undefined4 *)(iVar6 + 0xb8),
                             *(undefined4 *)(iVar6 + 0xbc));
          }
          usb_put_hcd(iVar6);
        }
      }
    }
  }
  else {
    iVar2 = -0x13;
  }
  return iVar2;
}
