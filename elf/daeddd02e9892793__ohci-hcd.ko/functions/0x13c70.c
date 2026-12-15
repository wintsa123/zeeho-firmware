// 功能：实现 ohci_reset_thread：清理、释放相关资源或注销对象；调用 msleep、kthread_should_stop、init_wait_entry、prepare_to_wait_event、schedule，使用字符串 "### %s devicemap=%lx + "，并访问全局量 LAB_00013d28，根据条件分支处理。
// 名称：ohci_reset_thread
// 地址：0x13c70
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ohci_reset_thread(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  undefined1 auStack_3c [24];

  piVar9 = (int *)(param_1 + -0x188);
  iVar3 = *(int *)(*piVar9 + -0xc);
  iVar10 = iVar3 + -1;
  uVar11 = 1 << (iVar3 + 5U & 0xff) | 1 << (iVar3 + 7U & 0xff);
  iVar4 = (iVar3 + 0x94) * 0x80;
  if (iVar10 == 1) {
    uVar5 = 0xde;
    uVar6 = 0xdd;
  }
  else {
    uVar5 = 0xd8;
    uVar6 = 0xd7;
  }
  iVar7 = iVar10 * 4;
LAB_00013d28:
  do {
    msleep(1);
    if (((*(uint *)(param_1 + 0x2b0) & 0x15) == 0) && (iVar1 = kthread_should_stop(), iVar1 == 0)) {
      init_wait_entry(auStack_3c,0);
      while ((iVar1 = prepare_to_wait_event(param_1 + -0x58,auStack_3c,1),
             (*(uint *)(param_1 + 0x2b0) & 0x15) == 0 && (iVar2 = kthread_should_stop(), iVar2 == 0)
             )) {
        if (iVar1 != 0) goto LAB_00013d38;
        schedule();
      }
      finish_wait(param_1 + -0x58,auStack_3c);
    }
LAB_00013d38:
    iVar1 = kthread_should_stop();
    if (iVar1 != 0) {
      return 0;
    }
    if (usb_logo_test_start == 1) {
      *(undefined4 *)(param_1 + 0x2b0) = 0;
    }
    else {
      uVar8 = *(uint *)(param_1 + 0x2b0);
      if ((uVar8 & 5) == 0) {
        if ((int)(uVar8 << 0x1b) < 0) {
          msleep_interruptible(100);
          usb_psu_handle(iVar10,piVar9);
          *(undefined4 *)(param_1 + 0x2b0) = 0;
        }
      }
      else {
        if (((*(int *)(param_1 + -0x160) != 0) || (*(int *)(param_1 + -0x15c) != 0)) ||
           (*(int *)(param_1 + -0x158) != 0)) {
          *(undefined4 *)(param_1 + 0x2b0) = 0;
          goto LAB_00013d28;
        }
        if ((int)(uVar8 << 0x1f) < 0) {
          *(int **)(&hcd_array + iVar10 * 4) = piVar9;
        }
        printk("### %s  devicemap=%lx +\n","ohci_reset_thread",*(undefined4 *)(param_1 + -0x164));
        iVar1 = ohci_restart(param_1);
        if (iVar1 < 0) {
          printk(&_LC133);
          *(undefined4 *)(param_1 + 0x2b0) = 0;
          iVar1 = *(int *)(&hcd_array + iVar10 * 4);
          puVar12 = *(uint **)(iVar1 + 0x138);
          *puVar12 = *puVar12 | 5;
          __wake_up(iVar1 + 0x130,1);
          goto LAB_00013d28;
        }
        printk(&_LC134);
        uVar8 = *(uint *)(param_1 + 0x2b0);
        if ((*(int *)(param_1 + -0x164) == 2) || ((int)(uVar8 << 0x1d) < 0)) {
          if (((uVar8 & 1) != 0) && (hcd_init_finish_flag == '\0')) {
            init_wait_entry(auStack_3c);
            while (iVar1 = prepare_to_wait_event(&hcd_init_queue + iVar10 * 8,auStack_3c,1),
                  hcd_init_finish_flag == '\0') {
              if (iVar1 != 0) goto LAB_00013e96;
              schedule();
            }
            finish_wait(&hcd_init_queue + iVar10 * 8,auStack_3c);
          }
LAB_00013e96:
          *(undefined4 *)(param_1 + -0xd8) = uVar5;
          disableIRQinterrupts();
          *(uint *)(param_1 + -0xe0) = *(uint *)(param_1 + -0xe0) & 0xffffffdf;
          disableIRQinterrupts();
          *(uint *)(param_1 + -0xe0) = *(uint *)(param_1 + -0xe0) & 0xffffffbf;
          printk("%s irq=%d(%d)\n","ohci_reset_handle",*(undefined4 *)(param_1 + -0xd8),uVar5);
          down(&usb_ic_reset_sem + iVar10 * 0xc);
          uRamf080000c = uVar11 | uVar11 << 0x10;
          usb_remove_hcd(piVar9);
          if ((uVar8 & 1) != 0) {
            disable_irq(0xd6);
            disable_irq(uVar6);
            *(undefined4 *)(*(int *)(param_1 + -0x30) + iVar7) = *(undefined4 *)(iVar4 + -0xf7fff98)
            ;
            *(undefined4 *)(*(int *)(param_1 + -0x2c) + iVar7) = *(undefined4 *)(iVar4 + -0xf7fff9c)
            ;
            *(undefined4 *)(*(int *)(param_1 + -0x28) + iVar7) = *(undefined4 *)(iVar4 + -0xf7fffe4)
            ;
            if (iVar10 == 0) {
              uRamf080005c = 0x1000100;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x1000000;
              iVar1 = 0x14;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af0 = 0x87474102;
              _DAT_f0804af8 = 0x88;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af8 = 0x80;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af8 = 0x88;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af8 = 0x80;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af8 = 0;
              do {
                (*_dma_release_from_coherent)(0xccccb60);
                iVar1 = iVar1 + -1;
              } while (iVar1 != 0);
              uRamf080005c = 0x400040;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x400000;
              DataSynchronizationBarrier(0xf);
              _DAT_f0804acc = _DAT_f0804acc | 0xf;
              DataSynchronizationBarrier(0xe);
            }
            else if (iVar10 == 1) {
              uRamf080005c = 0x2000200;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x2000000;
              iVar1 = 0x14;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b70 = 0x87474004;
              _DAT_f0804b78 = 0x88;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b78 = 0x80;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b78 = 0x88;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b78 = 0x80;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b78 = 0;
              do {
                (*_dma_release_from_coherent)(0xccccb60);
                iVar1 = iVar1 + -1;
              } while (iVar1 != 0);
              uRamf080005c = 0x800080;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x800000;
              DataSynchronizationBarrier(0xf);
              _DAT_f0804b4c = _DAT_f0804b4c | 0xf;
              DataSynchronizationBarrier(0xe);
            }
            *(undefined4 *)(iVar4 + -0xf7fff98) = *(undefined4 *)(*(int *)(param_1 + -0x30) + iVar7)
            ;
            *(undefined4 *)(iVar4 + -0xf7fff9c) = *(undefined4 *)(*(int *)(param_1 + -0x2c) + iVar7)
            ;
            *(undefined4 *)(iVar4 + -0xf7fffe4) = *(undefined4 *)(*(int *)(param_1 + -0x28) + iVar7)
            ;
            enable_irq(uVar6);
            enable_irq(0xd6);
            printk(&_LC136,iVar10,(&DAT_0001808b)[iVar3]);
            if ((&DAT_0001808b)[iVar3] != '\0') {
              (&DAT_0001808b)[iVar3] = 0;
              msleep(1);
              usb_switch(1);
              msleep(1);
              ctrl_rx_squelch();
              msleep(1);
              detech_start();
            }
          }
          msleep(100);
          usb_add_hcd(piVar9,uVar5,0xa0);
          uVar8 = *(uint *)(param_1 + 0x2b0);
          if ((int)(uVar8 << 0x1f) < 0) {
            uVar8 = uVar8 & 0xfffffffe;
            *(uint *)(param_1 + 0x2b0) = uVar8;
          }
          if ((int)(uVar8 << 0x1d) < 0) {
            *(uint *)(param_1 + 0x2b0) = uVar8 & 0xfffffffb;
          }
          if ((&DAT_00018037)[iVar3] != '\0') {
            printk(&_LC137);
            up(&enum_rx_active_reset_sem + iVar10 * 0xc);
          }
          up(&usb_ic_reset_sem + iVar10 * 0xc);
        }
        else if ((int)(uVar8 << 0x1f) < 0) {
          *(uint *)(param_1 + 0x2b0) = uVar8 & 0xfffffffe;
        }
      }
    }
    iVar1 = kthread_should_stop();
    if (iVar1 != 0) {
      return 0;
    }
  } while( true );
}
