// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000397b0、FUN_00018c78、FUN_00018d00、FUN_0002cf84、FUN_000274a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003ac6c
// 地址：0x3ac6c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_0003ac6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,byte param_8)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  uVar2 = FUN_000397b0();
  uVar3 = FUN_00018c78(param_3);
  bVar1 = FUN_00018d00(param_2,uVar3);
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar3 = FUN_0002cf84(uVar5,param_4,param_6,param_7,param_5);
  FUN_000274a4(uVar5,uVar3,uVar2,0xfffffffc);
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x88);
  if (0 < iVar4) {
    *(byte *)(iVar4 * 0x14 + *(int *)(*(int *)(param_1 + 8) + 0x58) + -0x11) = param_8 | bVar1;
  }
  return uVar3;
}
