// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0xffffffdf。
// 名称：FUN_420210a8
// 地址：0x420210a8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_420210a8(int *param_1,int param_2,int param_3,byte param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;

  if (param_3 < 0x100) {
    param_4 = 0;
  }
  if (0xff < param_3) {
    param_4 = 1;
  }
  if (param_3 == 0) {
    param_4 = 1;
  }
  if (param_1[1] - param_2 < param_3) {
    param_4 = param_4 | 1;
  }
  if (param_4 != 0) {
    return false;
  }
  uVar4 = (uint)*(byte *)(*param_1 + param_2);
  pbVar1 = (byte *)(param_2 + *param_1);
  pbVar3 = pbVar1 + param_3;
  if (uVar4 == 0x3a) {
    do {
      while( true ) {
        pbVar6 = pbVar1 + 1;
        if (pbVar3 == pbVar6) {
          return true;
        }
        uVar5 = (uint)*pbVar6;
        uVar4 = (uVar5 & 0xffffffdf) - 0x41;
        if (uVar5 == 0x2e) break;
        bVar8 = 0x18 < uVar4;
        bVar7 = uVar4 == 0x19;
        if (0x19 < uVar4) {
          bVar8 = 8 < uVar5 - 0x30;
          bVar7 = uVar5 - 0x30 == 9;
        }
        pbVar1 = pbVar6;
        if ((bVar8 && !bVar7) && (uVar5 != 0x5f && uVar5 != 0x2d)) {
          return false;
        }
      }
      pbVar6 = pbVar1 + 2;
      if (pbVar3 == pbVar6) {
        return false;
      }
      uVar4 = (uint)pbVar1[2];
      uVar5 = (uVar4 & 0xffffffdf) - 0x41;
      bVar8 = 0x18 < uVar5;
      bVar7 = uVar5 == 0x19;
      if (0x19 < uVar5) {
        bVar8 = 8 < uVar4 - 0x30;
        bVar7 = uVar4 - 0x30 == 9;
      }
      pbVar1 = pbVar6;
    } while ((!bVar8 || bVar7) || (uVar4 == 0x5f || uVar4 == 0x2d));
  }
  else if (uVar4 != 0x2e) {
    pbVar6 = (byte *)(uint)(uVar4 != 0x2d && uVar4 != 0x5f);
    if ((uVar4 & 0xffffffdf) - 0x41 < 0x1a) {
      pbVar6 = (byte *)0x0;
    }
    if (pbVar6 == (byte *)0x0) {
      do {
        while( true ) {
          pbVar2 = pbVar1 + 1;
          if (pbVar3 == pbVar2) {
            return pbVar6 != (byte *)0x0;
          }
          uVar4 = (uint)*pbVar2;
          uVar5 = (uVar4 & 0xffffffdf) - 0x41;
          if (uVar4 != 0x2e) break;
          if (pbVar3 == pbVar1 + 2) {
            return false;
          }
          uVar4 = (uint)pbVar1[2];
          pbVar1 = pbVar1 + 2;
          pbVar6 = pbVar2;
          if (0x19 < (uVar4 & 0xffffffdf) - 0x41 && (uVar4 != 0x5f && uVar4 != 0x2d)) {
            return false;
          }
        }
        bVar8 = 0x18 < uVar5;
        bVar7 = uVar5 == 0x19;
        if (0x19 < uVar5) {
          bVar8 = 8 < uVar4 - 0x30;
          bVar7 = uVar4 - 0x30 == 9;
        }
        pbVar1 = pbVar2;
      } while ((!bVar8 || bVar7) || (uVar4 == 0x2d || uVar4 == 0x5f));
    }
  }
  return false;
}
