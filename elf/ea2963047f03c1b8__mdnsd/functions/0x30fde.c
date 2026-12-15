// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030f98，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00030fde
// 地址：0x30fde
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00030fde(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;

  pbVar2 = param_1;
  while( true ) {
    bVar1 = *pbVar2;
    if ((bVar1 == 0) && (*param_2 == 0)) {
      return 1;
    }
    if (param_1 + 0x100 <= pbVar2 + bVar1 + 1) {
      return 0;
    }
    iVar3 = FUN_00030f98(pbVar2,param_2);
    if (iVar3 == 0) break;
    param_2 = param_2 + *param_2 + 1;
    pbVar2 = pbVar2 + bVar1 + 1;
  }
  return 0;
}
