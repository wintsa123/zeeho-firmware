// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，操作全局量 LAB_0009e672，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009e608
// 地址：0x9e608
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0009e608(int param_1,uint param_2,uint param_3,int param_4,uint param_5)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;

  uVar2 = 0xffffffff;
  uVar5 = param_2;
  if (param_2 != 0) {
    iVar3 = param_2 * 0x18 + param_1;
    iVar6 = *(int *)(iVar3 + -0xc);
    bVar8 = *(uint *)(iVar3 + -0x10) < param_3;
    if ((int)((iVar6 - param_4) - (uint)bVar8) < 0 ==
        (SBORROW4(iVar6,param_4) != SBORROW4(iVar6 - param_4,(uint)bVar8))) {
      uVar2 = 0xffffffff;
      if (0 < (int)param_2) {
        do {
          while( true ) {
            uVar4 = (int)(uVar5 + uVar2) >> 1;
            iVar3 = uVar4 * 0x18 + param_1;
            uVar7 = *(uint *)(iVar3 + 8);
            iVar3 = *(int *)(iVar3 + 0xc);
            if ((int)((iVar3 - param_4) - (uint)(uVar7 < param_3)) < 0 ==
                (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)(uVar7 < param_3))))
            break;
            uVar2 = uVar4;
            if ((int)(uVar5 - uVar4) < 2) goto LAB_0009e672;
          }
          uVar5 = uVar4;
          if (param_4 == iVar3 && param_3 == uVar7) {
            uVar2 = uVar4;
            break;
          }
        } while (1 < (int)(uVar4 - uVar2));
      }
    }
    else {
      uVar2 = param_2 - 1;
    }
  }
LAB_0009e672:
  if ((param_5 & 1) == 0) {
    uVar2 = uVar5;
  }
  if ((param_5 & 4) == 0) {
    uVar5 = ~uVar2 >> 0x1f;
    if ((int)param_2 <= (int)uVar2) {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
      param_1 = uVar2 * 0x18 + param_1;
      if ((param_5 & 1) == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = -1;
      }
      do {
        pbVar1 = (byte *)(param_1 + 0x10);
        param_1 = param_1 + iVar3 * 0x18;
        if ((int)((uint)*pbVar1 << 0x1f) < 0) {
          return uVar2;
        }
        uVar2 = uVar2 + iVar3;
        bVar8 = uVar2 == 0;
        if (-1 < (int)uVar2) {
          bVar8 = param_2 == uVar2;
        }
      } while (!bVar8 && (-1 < (int)uVar2 && (int)uVar2 <= (int)param_2));
    }
  }
  if (uVar2 == param_2) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
