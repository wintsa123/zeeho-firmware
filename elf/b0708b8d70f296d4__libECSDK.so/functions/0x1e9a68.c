// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB_001e9ab6、LAB_001e9ac8，根据条件分支处理，包含循环遍历。
// 名称：FUN_001e9a68
// 地址：0x1e9a68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001e9a68(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;

  if (param_2 != param_4) {
    return false;
  }
  if (param_2 == 0) {
LAB_001e9ab6:
    iVar3 = memcmp(param_1,param_3,param_2);
    bVar2 = iVar3 == 0;
  }
  else {
    sVar4 = param_2 - 1;
    uVar5 = (uint)*(byte *)((int)param_1 + sVar4);
    pbVar9 = (byte *)((int)param_1 + sVar4);
    pbVar8 = (byte *)((int)param_3 + sVar4);
    if (uVar5 == 0x40) {
LAB_001e9ac8:
      iVar3 = param_2 - sVar4;
      if (iVar3 == 0) {
LAB_001e9b20:
        if (sVar4 != 0) {
          param_2 = sVar4;
        }
        goto LAB_001e9ab6;
      }
      uVar7 = (uint)*pbVar8;
      uVar5 = 0x40;
LAB_001e9ad4:
      pbVar10 = pbVar9 + iVar3 + -1;
      do {
        uVar6 = uVar7 - 0x41 & 0xff;
        if (uVar7 != uVar5) {
          if (uVar5 - 0x41 < 0x1a) {
            uVar5 = uVar5 + 0x20 & 0xff;
            if (uVar6 < 0x1a) goto LAB_001e9b1a;
          }
          else {
            if (0x19 < uVar6) break;
LAB_001e9b1a:
            uVar7 = uVar7 + 0x20 & 0xff;
          }
          if (uVar5 != uVar7) break;
        }
        if (pbVar9 == pbVar10) goto LAB_001e9b20;
        pbVar9 = pbVar9 + 1;
        uVar5 = (uint)*pbVar9;
        pbVar8 = pbVar8 + 1;
        uVar7 = (uint)*pbVar8;
      } while (uVar5 != 0);
    }
    else {
      if (*(char *)((int)param_3 + sVar4) != '@') {
        pbVar10 = (byte *)((param_2 - 2) + (int)param_1);
        pbVar1 = (byte *)((int)param_3 + (param_2 - 2));
        do {
          pbVar8 = pbVar1;
          pbVar9 = pbVar10;
          if (sVar4 == 0) goto LAB_001e9ab6;
          uVar5 = (uint)*pbVar9;
          sVar4 = sVar4 - 1;
          if (uVar5 == 0x40) goto LAB_001e9ac8;
          pbVar10 = pbVar9 + -1;
          pbVar1 = pbVar8 + -1;
        } while (*pbVar8 != 0x40);
      }
      iVar3 = param_2 - sVar4;
      if (iVar3 == 0) goto LAB_001e9b20;
      if (uVar5 != 0) {
        uVar7 = 0x40;
        goto LAB_001e9ad4;
      }
    }
    bVar2 = false;
  }
  return bVar2;
}
