// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000139e8、FUN_00013ce0、FUN_000148d0，操作全局量 DAT_0002a104，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001492c
// 地址：0x1492c
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0001492c(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;

  iVar1 = FUN_000139e8();
  pbVar3 = (byte *)0x0;
  puVar4 = &DAT_0002a104;
  DAT_0002a104 = 0;
  if (iVar1 != 0) {
    if (param_1 != (byte *)0x0) {
      pbVar3 = param_1;
      do {
        param_1 = pbVar3;
        pbVar3 = param_1 + 1;
        puVar4 = (undefined4 *)(*param_1 - 1);
      } while (puVar4 < (undefined4 *)0x20);
    }
    iVar2 = FUN_00013ce0(iVar1,param_1,pbVar3,puVar4,param_4);
    if (iVar2 == 0) {
      FUN_000148d0(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
