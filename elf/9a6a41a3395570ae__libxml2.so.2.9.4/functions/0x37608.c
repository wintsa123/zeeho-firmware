// 功能：实现 xmlCheckLanguageID：检查条件或比较数据并返回判断结果；操作全局量 LAB_0003775e、LAB_00037762，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlCheckLanguageID
// 地址：0x37608
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlCheckLanguageID(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;

  if (param_1 == (byte *)0x0) {
    return false;
  }
  uVar6 = *param_1 & 0xdf;
  if ((uVar6 == 0x58 || uVar6 == 0x49) && (param_1[1] == 0x2d)) {
    pbVar7 = param_1 + 2;
    bVar1 = param_1[2];
    while ((bVar1 & 0xffffffdf) - 0x41 < 0x1a) {
      pbVar7 = pbVar7 + 1;
      bVar1 = *pbVar7;
    }
    return bVar1 == 0;
  }
  if (0x19 < uVar6 - 0x41) {
    return false;
  }
  pbVar7 = param_1;
  do {
    pbVar5 = pbVar7;
    pbVar7 = pbVar5 + 1;
    uVar6 = (uint)*pbVar7;
  } while ((uVar6 & 0xffffffdf) - 0x41 < 0x1a);
  iVar3 = (int)pbVar7 - (int)param_1;
  if (3 < iVar3) {
    return uVar6 == 0 && iVar3 < 9;
  }
  if (iVar3 < 2) {
    return false;
  }
  if (uVar6 == 0) {
LAB_0003775e:
    bVar2 = true;
  }
  else {
    if (uVar6 != 0x2d) {
      return false;
    }
    pbVar7 = pbVar5 + 2;
    if (pbVar5[2] - 0x30 < 10) {
LAB_00037762:
      if (9 < pbVar7[1] - 0x30) {
        return false;
      }
      if (9 < pbVar7[2] - 0x30) {
        return false;
      }
      pbVar5 = pbVar7 + 3;
      uVar6 = (uint)pbVar7[3];
LAB_0003771e:
      if (uVar6 == 0) goto LAB_0003775e;
      if ((uVar6 != 0x2d) || (0x19 < (pbVar5[1] & 0xffffffdf) - 0x41)) {
        return false;
      }
      pbVar7 = pbVar5 + 1;
      do {
        pbVar7 = pbVar7 + 1;
        uVar6 = (uint)*pbVar7;
      } while ((uVar6 & 0xffffffdf) - 0x41 < 0x1a);
      if ((byte *)0x3 < pbVar7 + (-5 - (int)(pbVar5 + 1))) {
        return false;
      }
    }
    else {
      if (0x19 < (pbVar5[2] & 0xffffffdf) - 0x41) {
        return false;
      }
      pbVar5 = pbVar7;
      do {
        pbVar4 = pbVar5;
        pbVar5 = pbVar4 + 1;
        uVar6 = (uint)*pbVar5;
      } while ((uVar6 & 0xffffffdf) - 0x41 < 0x1a);
      iVar3 = (int)pbVar5 - (int)pbVar7;
      if (iVar3 == 4) {
LAB_000376e6:
        if (uVar6 == 0) goto LAB_0003775e;
        if (uVar6 != 0x2d) {
          return false;
        }
        pbVar7 = pbVar5 + 1;
        if (pbVar5[1] - 0x30 < 10) goto LAB_00037762;
        if (0x19 < (pbVar5[1] & 0xffffffdf) - 0x41) {
          return false;
        }
        pbVar5 = pbVar7;
        do {
          pbVar5 = pbVar5 + 1;
          uVar6 = (uint)*pbVar5;
        } while ((uVar6 & 0xffffffdf) - 0x41 < 0x1a);
        if (((int)pbVar5 - (int)pbVar7) - 5U < 4) goto LAB_0003774a;
        if ((int)pbVar5 - (int)pbVar7 != 2) {
          return false;
        }
        goto LAB_0003771e;
      }
      if (iVar3 == 2) goto LAB_0003771e;
      if (3 < iVar3 - 5U) {
        if (iVar3 != 3) {
          return false;
        }
        if (uVar6 == 0) goto LAB_0003775e;
        if (uVar6 != 0x2d) {
          return false;
        }
        pbVar7 = pbVar4 + 2;
        if (pbVar4[2] - 0x30 < 10) goto LAB_00037762;
        if (0x19 < (pbVar4[2] & 0xffffffdf) - 0x41) {
          return false;
        }
        pbVar5 = pbVar7;
        do {
          pbVar5 = pbVar5 + 1;
          uVar6 = (uint)*pbVar5;
        } while ((uVar6 & 0xffffffdf) - 0x41 < 0x1a);
        iVar3 = (int)pbVar5 - (int)pbVar7;
        if (iVar3 == 2) goto LAB_0003771e;
        if (3 < iVar3 - 5U) {
          if (iVar3 != 4) {
            return false;
          }
          goto LAB_000376e6;
        }
      }
    }
LAB_0003774a:
    bVar2 = uVar6 == 0 || uVar6 == 0x2d;
  }
  return bVar2;
}
