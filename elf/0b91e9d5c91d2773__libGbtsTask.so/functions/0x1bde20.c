// 功能：实现 CsrBtResamplingStereo：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtResamplingStereo
// 地址：0x1bde20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtResamplingStereo(int *param_1,int param_2,short *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short *psVar5;
  short *psVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0x10) == '\x01') {
    (**(code **)(iVar2 + 0x30))(iVar2,param_2,param_4);
    iVar2 = param_1[1];
  }
  else if (0 < param_4) {
    psVar3 = (short *)(param_2 + -2);
    psVar4 = param_3;
    do {
      psVar5 = psVar4 + 1;
      psVar3 = psVar3 + 1;
      *psVar3 = (short)((int)*psVar4 + (int)*psVar3 >> 1);
      psVar4 = psVar5;
    } while (psVar5 != param_3 + param_4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2,iVar1,__stack_chk_guard);
  }
                    /* WARNING: Could not recover jumptable at 0x001bde78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x30))();
  return;
}
