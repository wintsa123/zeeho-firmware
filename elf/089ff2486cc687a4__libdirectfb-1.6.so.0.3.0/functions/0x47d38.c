// 功能：实现 dfb_font_decode_text：解析输入并执行相应处理流程；操作全局量 DAT_0009d09c、LAB_00047ec6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_font_decode_text
// 地址：0x47d38
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_font_decode_text(int param_1,uint param_2,int param_3,int param_4,int param_5,int *param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;

  if (param_2 != 0) {
    if (*(uint *)(param_1 + 0x470) < param_2) {
      return 0x192fa3bc;
    }
                    /* WARNING: Could not recover jumptable at 0x00047d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x46c) + param_2 * 4) + 0x14) + 4))
                      (param_1,param_3,param_4,param_5);
    return uVar1;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x468);
  if (puVar5 == (undefined4 *)0x0) {
    if (param_4 < 1) {
      iVar7 = 0;
    }
    else {
      iVar6 = 0;
      iVar2 = 1;
      do {
        while( true ) {
          iVar7 = iVar2;
          uVar3 = (uint)*(byte *)(param_3 + iVar6);
          pbVar10 = (byte *)(param_3 + iVar6);
          if (-1 < (int)(uVar3 << 0x18)) break;
          if (0xbf < uVar3) {
            if (uVar3 < 0xfe) {
              uVar4 = (uint)(byte)(&DAT_0009d09c)[uVar3 & 0x3f];
              uVar3 = uVar3 & 0x7c >> uVar4;
              if (uVar4 != 1) {
                pbVar9 = pbVar10;
                do {
                  pbVar9 = pbVar9 + 1;
                  uVar3 = *pbVar9 & 0x3f | uVar3 << 6;
                  if ((*pbVar9 & 0xc0) != 0x80) goto LAB_00047ec6;
                } while (pbVar10 + uVar4 + ~(uint)pbVar9 != (byte *)0x0);
              }
            }
            else {
LAB_00047ec6:
              uVar3 = 0xffffffff;
            }
          }
          *(uint *)(param_5 + -4 + iVar7 * 4) = uVar3;
          if (*pbVar10 < 0xc0) {
            uVar3 = 1;
          }
          else {
            uVar3 = (uint)(byte)(&DAT_0009d09c)[*pbVar10 & 0x3f];
          }
          iVar6 = iVar6 + uVar3;
          iVar2 = iVar7 + 1;
          if (param_4 <= iVar6) goto LAB_00047eec;
        }
        iVar6 = iVar6 + 1;
        *(uint *)(param_5 + -4 + iVar7 * 4) = uVar3;
        iVar2 = iVar7 + 1;
      } while (iVar6 < param_4);
    }
  }
  else {
    if ((code *)puVar5[1] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00047d94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)puVar5[1])(param_1,param_3,param_4,param_5);
      return uVar1;
    }
    iVar7 = 0;
    if (0 < param_4) {
      iVar6 = 0;
      do {
        uVar3 = (uint)*(byte *)(param_3 + iVar6);
        if ((int)(uVar3 << 0x18) < 0) {
          if (uVar3 < 0xc0) {
            uVar4 = 1;
          }
          else {
            uVar4 = uVar3 & 0x3f;
            if (uVar3 < 0xfe) {
              uVar8 = (uint)(byte)(&DAT_0009d09c)[uVar4];
              uVar3 = uVar3 & 0x7c >> uVar8;
              if (uVar8 != 1) {
                pbVar10 = (byte *)(param_3 + iVar6);
                do {
                  pbVar10 = pbVar10 + 1;
                  uVar3 = *pbVar10 & 0x3f | uVar3 << 6;
                  if ((*pbVar10 & 0xc0) != 0x80) {
                    uVar3 = 0xffffffff;
                    break;
                  }
                } while ((byte *)(param_3 + iVar6) + uVar8 + ~(uint)pbVar10 != (byte *)0x0);
              }
            }
            else {
              uVar3 = 0xffffffff;
            }
            uVar4 = (uint)(byte)(&DAT_0009d09c)[uVar4];
          }
          iVar6 = iVar6 + uVar4;
        }
        else {
          iVar6 = iVar6 + 1;
        }
        iVar2 = (*(code *)*puVar5)(param_1,uVar3,param_5 + iVar7 * 4);
        if (iVar2 == 0) {
          iVar7 = iVar7 + 1;
        }
      } while (iVar6 < param_4);
    }
  }
LAB_00047eec:
  *param_6 = iVar7;
  return 0;
}
