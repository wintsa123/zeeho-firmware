// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017548，操作全局量 DAT_0001ad84、DAT_0001adbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017748
// 地址：0x17748
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00017748(uint param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 *puVar6;

  if ((param_3 != 0) || (param_2 - 1U <= param_1)) {
    iVar1 = FUN_00017548(&DAT_0001ad84,2,param_4,param_5,param_4);
    if (iVar1 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 1;
    }
    return uVar3;
  }
  uVar3 = *param_5;
  uVar4 = *param_4;
  uVar2 = (param_2 - param_1) - 1 >> 3;
  puVar6 = param_4;
  do {
    iVar1 = FUN_00017548(&DAT_0001adbc,1,param_4,param_5,puVar6);
    if (iVar1 < 0) {
      *param_5 = uVar3;
      *param_4 = uVar4;
      return 0xffffffff;
    }
    bVar5 = uVar2 != 0;
    uVar2 = uVar2 - 1;
  } while (bVar5);
  return 0;
}
