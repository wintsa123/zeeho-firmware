// 功能：实现 CsrBtAccess：处理相关业务逻辑；调用 CsrDirStat、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtAccess
// 地址：0x13dd34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAccess(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_44 [4];
  ushort local_40;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = CsrDirStat(param_1,auStack_44);
  if ((iVar1 == 0) && ((-1 < (int)(param_2 << 0x1e) || ((int)((uint)local_40 << 0x1c) < 0)))) {
    iVar1 = 0;
    if ((param_2 & 4) != 0) {
      iVar1 = (int)((local_40 ^ 4) << 0x1d) >> 0x1f;
    }
  }
  else {
    iVar1 = -1;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
