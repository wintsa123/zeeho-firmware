// 功能：实现 CsrBtCmRfcDetermineMtu：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmRfcDetermineMtu
// 地址：0x1b2d68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcDetermineMtu(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (param_4 == 0) {
    if ((*(byte *)(param_1 + 4) == 0) && ((int)((uint)*(byte *)(param_1 + 0x111) << 0x1f) < 0)) {
      local_20 = (uint)*(byte *)(param_1 + 4);
      returnAclConnectionElement(param_1,param_2,param_3,&local_20);
      param_4 = 0x7eb;
      if ((local_20 != 0) && (param_4 = 0x3f7, (*(byte *)(local_20 + 0xf) & 1) != 0)) {
        param_4 = 0x7eb;
      }
    }
    else {
      param_4 = 0x3f7;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_4);
  }
  return;
}
