// 功能：实现 ohci_platform_probe：处理相关业务逻辑；调用 software_udf、usb_disabled、platform_get_irq、printk、platform_get_resource，使用字符串 "ohci_hcd"，并访问全局量 PTR__LANCHOR0_000153d0，根据条件分支处理。
// 名称：ohci_platform_probe
// 地址：0x1443c
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

int ohci_platform_probe(int param_1)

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
    pcVar1 = (code *)software_udf(2,0x14440);
    (*pcVar1)();
  }
  iVar2 = usb_disabled();
  if (iVar2 == 0) {
    iVar2 = platform_get_irq(param_1,0);
    if (iVar2 < 0) {
      printk(&_LC22);
    }
    else {
      piVar3 = (int *)platform_get_resource(param_1,0x200,0);
      if (piVar3 == (int *)0x0) {
        printk(&_LC23);
        iVar2 = -6;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x3c);
        iVar8 = param_1 + 0x10;
        if (iVar6 == 0) {
          iVar6 = *(int *)(param_1 + 0x18);
        }
        iVar6 = usb_create_hcd(&PTR__LANCHOR0_000153d0,iVar8,iVar6);
        if (iVar6 == 0) {
          iVar2 = -0xc;
        }
        else {
          iVar5 = *piVar3;
          *(int *)(iVar6 + 0xb8) = iVar5;
          iVar7 = (piVar3[1] + 1) - iVar5;
          *(int *)(iVar6 + 0xbc) = iVar7;
          iVar5 = __request_region(&iomem_resource,iVar5,iVar7,"ohci_hcd",0);
          if (iVar5 == 0) {
            printk(&_LC24);
            iVar2 = -0x10;
          }
          else {
            iVar5 = ioremap(*(undefined4 *)(iVar6 + 0xb8),*(undefined4 *)(iVar6 + 0xbc));
            *(int *)(iVar6 + 0xb4) = iVar5;
            if (iVar5 == 0) {
              iVar2 = -0xc;
            }
            else {
              tasklet_init(iVar6 + 0x16c,ohci_irq_tasklet,iVar6);
              iVar2 = usb_add_hcd(iVar6,iVar2,4);
              if (iVar2 == 0) {
                *(int *)(param_1 + 0x5c) = iVar6;
                device_create_file(iVar8,&_LANCHOR2);
                device_create_file(iVar8,&DAT_00017464);
                *(code **)(iVar6 + 0x42c) = ohci_notifier_call;
                usb_register_notify(iVar6 + 0x42c);
                *(undefined4 *)(iVar6 + 0x438) = 0;
                printk(&_LC25,0x2b4,*(undefined4 *)(*(int *)(iVar6 + 0x9c) + 8),iVar6 + 0x438);
                __init_waitqueue_head(iVar6 + 0x130,"&hcd->reset_queue",&_LANCHOR1);
                *(int *)(iVar6 + 0x138) = iVar6 + 0x438;
                uVar4 = kthread_create_on_node
                                  (ohci_reset_thread,iVar6 + 0x188,0xffffffff,
                                   "ohci_reset_wait_event");
                *(uint *)(iVar6 + 0x428) = uVar4;
                if (0xfffff000 < uVar4) {
                  printk(&_LC28,*(undefined4 *)(param_1 + 4));
                  return 0;
                }
                wake_up_process();
                **(uint **)(iVar6 + 0x138) = **(uint **)(iVar6 + 0x138) | 0x10;
                __wake_up(iVar6 + 0x130,1,1,0);
                if (*(int *)(param_1 + 4) == 1) {
                  hcd_psu = iVar6;
                  return 0;
                }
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
