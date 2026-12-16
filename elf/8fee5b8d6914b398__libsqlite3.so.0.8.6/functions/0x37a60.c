// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000355e4、FUN_0001cfe0、FUN_000379e4、FUN_00037930，使用字符串 "%s %T cannot reference objects in database %s"，并访问全局量 DAT_000842d0，根据条件分支处理。
// 名称：FUN_00037a60
// 地址：0x37a60
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00037a60(undefined4 *param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  byte *pbVar8;

  if (param_2 == (int *)0x0) {
    return 0;
  }
  pbVar6 = (byte *)param_1[3];
  if (0 < *param_2) {
    piVar7 = param_2 + 0x14;
    iVar5 = 0;
    do {
      if (param_1[2] == 0) {
        pbVar3 = (byte *)piVar7[-0x11];
        if (pbVar3 != (byte *)0x0) {
          uVar4 = (uint)*pbVar3;
          if ((&DAT_000842d0)[*pbVar6] != (&DAT_000842d0)[uVar4]) {
LAB_00037ac8:
            FUN_000355e4(*param_1,"%s %T cannot reference objects in database %s",param_1[4],
                         param_1[5],pbVar3);
            return 1;
          }
          pbVar1 = pbVar3;
          pbVar8 = pbVar6;
          while (uVar4 != 0) {
            pbVar1 = pbVar1 + 1;
            uVar4 = (uint)*pbVar1;
            pbVar8 = pbVar8 + 1;
            if ((&DAT_000842d0)[uVar4] != (&DAT_000842d0)[*pbVar8]) goto LAB_00037ac8;
          }
        }
        FUN_0001cfe0(*(undefined4 *)*param_1);
        piVar7[-0x12] = param_1[1];
        piVar7[-0x11] = 0;
      }
      iVar2 = FUN_000379e4(param_1,piVar7[-0xd]);
      if ((iVar2 != 0) || (iVar2 = FUN_00037930(param_1,piVar7[-6]), iVar2 != 0)) {
        return 1;
      }
      iVar5 = iVar5 + 1;
      piVar7 = piVar7 + 0x12;
    } while (iVar5 < *param_2);
  }
  return 0;
}
