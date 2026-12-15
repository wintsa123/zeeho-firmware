// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0xffffffdf。
// 名称：FUN_4202103c
// 地址：0x4202103c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202103c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;

  if (param_3 <= param_1[1] - param_2 && (param_3 < 0x100 && param_3 != 0)) {
    iVar1 = *param_1 + param_2;
    uVar5 = (uint)*(byte *)(*param_1 + param_2);
    uVar2 = (uVar5 & 0xffffffdf) - 0x41;
    bVar6 = 0x5e < uVar5;
    if (uVar5 != 0x5f) {
      bVar6 = 0x18 < uVar2;
    }
    if (!bVar6 || (uVar5 == 0x5f || uVar2 == 0x19)) {
      pbVar3 = (byte *)(iVar1 + 1);
      do {
        if ((byte *)(param_3 + iVar1) == pbVar3) {
          return 1;
        }
        pbVar4 = pbVar3 + 1;
        uVar2 = (uint)*pbVar3;
        uVar5 = (uVar2 & 0xffffffdf) - 0x41;
        bVar7 = 0x18 < uVar5;
        bVar6 = uVar5 == 0x19;
        if (0x19 < uVar5) {
          bVar7 = 8 < uVar2 - 0x30;
          bVar6 = uVar2 - 0x30 == 9;
        }
        pbVar3 = pbVar4;
      } while ((!bVar7 || bVar6) || (uVar2 == 0x5f));
    }
  }
  return 0;
}
