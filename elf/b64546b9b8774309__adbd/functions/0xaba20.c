// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_00040112、FUN_00040136、FUN_000ac0be，使用字符串 "ui_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000aba20
// 地址：0xaba20
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000aba20(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 < 0) {
    FUN_00020326(0x28,0x6b,0x67,"ui_lib.c",0x1ce);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00040112(*(undefined4 *)(param_1 + 4));
    if (param_2 < iVar1) {
      uVar2 = FUN_00040136(*(undefined4 *)(param_1 + 4),param_2);
      uVar2 = FUN_000ac0be(uVar2);
    }
    else {
      FUN_00020326(0x28,0x6b,0x66,"ui_lib.c",0x1d3);
      uVar2 = 0;
    }
  }
  return uVar2;
}
