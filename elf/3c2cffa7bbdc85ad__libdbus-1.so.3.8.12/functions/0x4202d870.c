// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d47c、FUN_4202d3ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202d870
// 地址：0x4202d870
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
FUN_4202d870(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_3 == 0) {
    return 1;
  }
  if (((param_2 == 0) && (iVar3 = param_1[1], iVar3 == param_3)) && (param_4[1] == 0)) {
    uVar2 = 1;
    uVar5 = *param_1;
    uVar4 = param_1[2];
    *param_1 = *param_4;
    bVar1 = *(byte *)(param_1 + 3);
    param_1[1] = param_4[1];
    param_1[2] = param_4[2];
    *(byte *)(param_1 + 3) = bVar1 & 199 | *(byte *)(param_4 + 3) & 0x38;
    *param_4 = uVar5;
    param_4[2] = uVar4;
    param_4[1] = iVar3;
    *(byte *)(param_4 + 3) = *(byte *)(param_4 + 3) & 199 | bVar1 & 0x38;
  }
  else {
    iVar3 = FUN_4202d47c(param_1,param_2,param_3,param_4,param_5);
    uVar2 = 0;
    if (iVar3 != 0) {
      FUN_4202d3ac(param_1,param_1 + 1,param_2,param_3);
      return 1;
    }
  }
  return uVar2;
}
