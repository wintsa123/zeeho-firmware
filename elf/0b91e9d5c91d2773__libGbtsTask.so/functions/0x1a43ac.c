// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtBdAddrEq、FUN_001a434c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a43ac
// 地址：0x1a43ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a43ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_24;

  local_24 = __stack_chk_guard;
  local_30 = param_3;
  uStack_2c = param_4;
  if (*(byte *)(param_1 + 0x7c2) < 8) {
    iVar1 = (uint)*(byte *)(param_1 + 0x7c2) * 0x30;
    iVar3 = iVar1 + 0x628 + param_1;
    iVar2 = CsrBtBdAddrEq(&local_30,iVar3 + 8,__stack_chk_guard,&__DT_PLTGOT);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + iVar1 + 0x62c) == 0x25) {
        FUN_001a434c(*(undefined2 *)(param_1 + 0x7ba),iVar3 + 0x10,param_2,param_5,param_6);
      }
      *(undefined1 *)(param_1 + 0x7c2) = 0xff;
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
