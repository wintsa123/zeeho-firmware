// 功能：设置 Sco_status。
// 名称：set_Sco_status
// 地址：0x1655c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* set_Sco_status(BTAddr_*, unsigned char) */

void set_Sco_status(BTAddr_ *param_1,uchar param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BTAddr_ *pBVar4;

  iVar1 = __stack_chk_guard;
  if (0 < bt_paired_devices_num) {
    iVar3 = 1;
    pBVar4 = (BTAddr_ *)paired_devices;
    do {
      iVar2 = addr_equal(param_1,pBVar4 + 0x2c8);
      if (iVar2 != 0) {
        pBVar4[0x304] = (BTAddr_)param_2;
      }
      iVar3 = iVar3 + 1;
      pBVar4 = pBVar4 + 0x2c8;
    } while (iVar3 < 0x15 && iVar3 <= bt_paired_devices_num);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
