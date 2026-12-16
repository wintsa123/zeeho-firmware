// 功能：实现 CsrBtObexConnectionIdHeaderIndex：处理相关业务逻辑；调用 FUN_00159890、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtObexConnectionIdHeaderIndex
// 地址：0x159b64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexConnectionIdHeaderIndex(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined1 auStack_1e [2];
  int local_1c;

  local_1c = __stack_chk_guard;
  *param_3 = 0;
  iVar1 = FUN_00159890(param_1,param_2,auStack_1e,0xcb,0,0);
  if (iVar1 != 0) {
    param_2 = param_2 + iVar1;
    *param_3 = (uint)*(byte *)(param_2 + 3) << 8 | (uint)*(byte *)(param_2 + 2) << 0x10 |
               (uint)*(byte *)(param_2 + 4) | (uint)*(byte *)(param_2 + 1) << 0x18;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
