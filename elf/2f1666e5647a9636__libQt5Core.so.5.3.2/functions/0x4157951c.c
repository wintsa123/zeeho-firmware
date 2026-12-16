// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、FUN_414de02c、operator_new，操作全局量 DAT_4178d798、DAT_4178d79c，根据条件分支处理，返回处理结果。
// 名称：FUN_4157951c
// 地址：0x4157951c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4157951c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  DataMemoryBarrier(0x1b);
  uStack_14 = param_2;
  uStack_10 = param_3;
  if ((-1 < (int)((uint)DAT_4178d798 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_4178d798), iVar1 != 0)) {
    __cxa_guard_release(&DAT_4178d798);
  }
  FUN_414de02c(&uStack_14,&DAT_4178d79c);
  if (DAT_4178d794 == 0) {
    operator_new(0x10);
    FUN_41579480();
  }
  iVar1 = DAT_4178d794;
  FUN_415785a0(&uStack_14);
  return iVar1;
}
