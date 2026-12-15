// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000307e8、FUN_00033448、FUN_00030abc、FUN_00030d44，根据条件分支处理。
// 名称：FUN_00033844
// 地址：0x33844
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00033844(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1d0 [440];

  if (param_1 != 0) {
    iVar1 = FUN_000307e8(auStack_1d0,0);
    if (iVar1 == 0) {
      iVar1 = FUN_00033448(auStack_1d0,param_1,param_3,param_4,param_5,param_6,param_7);
      uVar2 = 0;
      if (iVar1 == 0) {
        uVar2 = FUN_00030abc(auStack_1d0);
      }
      FUN_00030d44(auStack_1d0);
      return uVar2;
    }
  }
  return 0;
}
