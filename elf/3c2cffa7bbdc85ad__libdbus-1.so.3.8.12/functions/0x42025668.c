// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d4dc、FUN_42025664、FUN_420253b8、FUN_4202f1cc、FUN_4202e7e8，根据条件分支处理，返回处理结果。
// 名称：FUN_42025668
// 地址：0x42025668
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42025668(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  iVar1 = FUN_4202d4dc(auStack_20);
  if (iVar1 != 0) {
    uVar2 = FUN_42025664(param_2);
    iVar1 = FUN_420253b8(uVar2,auStack_20,0);
    if (iVar1 == 1) {
      uVar2 = FUN_4202f1cc(param_1);
      iVar1 = FUN_4202e7e8();
      if (iVar1 != 0) {
        return uVar2;
      }
      iVar1 = FUN_420252b0(uVar2,auStack_20,0);
      if (iVar1 == 1) {
        return uVar2;
      }
      thunk_FUN_4202f2a0(uVar2,0);
    }
  }
  return 0xffffffff;
}
