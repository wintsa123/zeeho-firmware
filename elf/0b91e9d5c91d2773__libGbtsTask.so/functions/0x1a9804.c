// 功能：实现 CsrBtCmL2caConftabMtu：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caConftabMtu
// 地址：0x1a9804
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConftabMtu(int param_1,ushort *param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_4 != 0) {
    if (param_3 == 0) {
      *(undefined2 *)(param_1 + (uint)*param_2 * 2) = 2;
      *(short *)(param_1 + (*param_2 + 1) * 2) = (short)param_4;
      *param_2 = *param_2 + 2;
    }
    else {
      *(undefined2 *)(param_1 + (uint)*param_2 * 2) = 1;
      *(short *)(param_1 + (*param_2 + 1) * 2) = (short)param_4;
      *param_2 = *param_2 + 2;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
