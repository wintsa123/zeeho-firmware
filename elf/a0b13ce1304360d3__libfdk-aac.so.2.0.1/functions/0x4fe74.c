// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00052004、memcpy，操作全局量 LAB_0004ff3e、LAB_0004feee，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004fe74
// 地址：0x4fe74
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004fe74(undefined4 param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;

  if (0 < (int)param_2) {
    iVar1 = FUN_00052004(param_1,1);
    if (iVar1 == 0) {
      return 0;
    }
    pbVar8 = (byte *)*param_3;
    iVar7 = 0;
    if (*pbVar8 == 0) {
LAB_0004ff3e:
      if (*(char *)*param_4 == '\0') {
        return 0;
      }
      *param_3 = (char *)*param_4;
      *param_4 = pbVar8;
      *pbVar8 = 0;
      return 0;
    }
    do {
      uVar4 = (uint)*(byte *)(*(int *)(pbVar8 + iVar7 * 0x14 + 0x14) + 0x1e3);
      if (uVar4 != 0) {
        pcVar5 = (char *)(*(int *)(pbVar8 + iVar7 * 0x14 + 0x14) + 0x1e3);
        pcVar9 = pcVar5 + uVar4;
        do {
          pcVar5 = pcVar5 + 1;
          if ((int)(uint)*(byte *)(iVar1 + 0x179) <= (int)*pcVar5) {
            return 0;
          }
          iVar2 = *pcVar5 * 0x26 + iVar1;
          pbVar6 = (byte *)(iVar2 + 0x182);
          if (*pbVar6 != 0) {
            iVar3 = 0;
            do {
              iVar3 = iVar3 + 1;
              if ((*(char *)(iVar2 + 0x189) != '\0') && (*(byte *)(iVar2 + 0x18a) == param_2)) {
                pbVar6 = (byte *)*param_4;
                if (0x12 < *pbVar6) {
                  return 0xfffff830;
                }
                memcpy(pbVar6 + (uint)*pbVar6 * 0x14 + 4,pbVar8 + iVar7 * 0x14 + 4,0x14);
                *pbVar6 = *pbVar6 + 1;
                pbVar8 = (byte *)*param_3;
                goto LAB_0004feee;
              }
              iVar2 = iVar2 + 4;
            } while (iVar3 < (int)(uint)*pbVar6);
          }
        } while (pcVar9 != pcVar5);
      }
LAB_0004feee:
      iVar7 = iVar7 + 1;
      if ((int)(uint)*pbVar8 <= iVar7) goto LAB_0004ff3e;
    } while (iVar7 != 0x13);
  }
  return 0xfffff830;
}
