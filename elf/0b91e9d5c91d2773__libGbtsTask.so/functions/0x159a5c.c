// 功能：实现 CsrBtObexGetObjectHeaderIndexAndLength：检查条件或比较数据并返回判断结果；调用 FUN_00159890、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtObexGetObjectHeaderIndexAndLength
// 地址：0x159a5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexGetObjectHeaderIndexAndLength
               (undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int iVar1;
  undefined1 auStack_1e [2];
  int local_1c;

  local_1c = __stack_chk_guard;
  *param_4 = 0;
  iVar1 = FUN_00159890(param_1,param_3,auStack_1e,param_2,0,0);
  if (iVar1 != 0) {
    param_3 = param_3 + iVar1;
    *param_4 = (uint)*(byte *)(param_3 + 3) << 8 | (uint)*(byte *)(param_3 + 2) << 0x10 |
               (uint)*(byte *)(param_3 + 4) | (uint)*(byte *)(param_3 + 1) << 0x18;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
