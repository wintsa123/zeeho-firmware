// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BKV_JumpToKey、BKV_ReadSeparator、BKV_JumpToBlock、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00282f18
// 地址：0x282f18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00282f18(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  short local_26;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = BKV_JumpToKey(param_1,param_2,0);
  if (iVar1 == 0) {
    local_24 = *param_1;
    local_20 = param_1[1];
    local_26 = 0;
    iVar1 = BKV_ReadSeparator(local_24,local_20 & 0xffff,(int)&local_20 + 2,&local_26);
    uVar2 = 0;
    if ((((iVar1 != 0) && (local_26 != 0)) && (iVar1 = BKV_JumpToBlock(&local_24), iVar1 != 0)) &&
       (iVar1 = FUN_00282f18(&local_24,param_2), iVar1 != 0)) {
      uVar2 = 1;
      *(undefined2 *)((int)param_1 + 6) = local_20._2_2_;
    }
  }
  else {
    uVar2 = 1;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
