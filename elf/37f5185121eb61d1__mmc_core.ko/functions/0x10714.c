// 功能：实现 mmc_interrupt_hpi：处理相关业务逻辑；调用 software_udf、printk、__mmc_claim_host、mmc_send_status、mmc_send_hpi_cmd，操作全局量 LAB_0001078c，根据条件分支处理，包含循环遍历。
// 名称：mmc_interrupt_hpi
// 地址：0x10714
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_interrupt_hpi(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_1c [2];

  if (param_1 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x107b2);
    (*pcVar1)();
  }
  if ((char)param_1[0x9c] == '\0') {
    iVar2 = *(int *)(*param_1 + 0x34);
    if (iVar2 == 0) {
      iVar2 = *(int *)(*param_1 + 0x10);
    }
    printk(&_LC2,iVar2);
    return 1;
  }
  __mmc_claim_host(*param_1,0);
  iVar2 = mmc_send_status(param_1,local_1c);
  if (iVar2 == 0) {
    uVar4 = (local_1c[0] & 0x1fff) >> 9;
    if (uVar4 < 5) {
      if ((2 < uVar4) || (uVar4 != 2)) goto LAB_0001078c;
    }
    else if (uVar4 == 7) {
      iVar2 = mmc_send_hpi_cmd(param_1,local_1c);
      if (iVar2 == 0) {
        iVar3 = __msecs_to_jiffies(*(undefined1 *)((int)param_1 + 0x29a));
        iVar3 = jiffies + iVar3;
        do {
          iVar2 = mmc_send_status(param_1,local_1c);
          if (iVar2 != 0) {
            if (iVar3 - jiffies < 0) {
              iVar2 = -0x6e;
            }
            goto LAB_0001078c;
          }
          if ((local_1c[0] & 0x1fff) >> 9 == 4) goto LAB_0001078c;
        } while (-1 < iVar3 - jiffies);
        iVar2 = -0x6e;
      }
      goto LAB_0001078c;
    }
    iVar2 = -0x16;
  }
  else {
    iVar3 = *(int *)(*param_1 + 0x34);
    if (iVar3 == 0) {
      iVar3 = *(int *)(*param_1 + 0x10);
    }
    printk(&_LC3,iVar3);
  }
LAB_0001078c:
  mmc_release_host(*param_1);
  return iVar2;
}
