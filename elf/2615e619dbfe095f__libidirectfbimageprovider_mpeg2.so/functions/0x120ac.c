// 功能：实现 MPEG2_Decode_MPEG1_Non_Intra_Block：解析输入并执行相应处理流程；调用 MPEG2_Show_Bits、puts、MPEG2_Flush_Buffer、MPEG2_Get_Bits、fwrite，使用字符串 "invalid Huffman code in MPEG2_Decode_MPEG1_No…"，并访问全局量 LAB_000121b0，根据条件分支处理。
// 名称：MPEG2_Decode_MPEG1_Non_Intra_Block
// 地址：0x120ac
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Decode_MPEG1_Non_Intra_Block(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;

  iVar1 = param_2 * 0x80 + 0x12d0;
  iVar9 = 0;
  while( true ) {
    uVar4 = MPEG2_Show_Bits(param_1,0x10);
    if (uVar4 < 0x4000) {
      if (uVar4 < 0x400) {
        if (uVar4 < 0x200) {
          if (uVar4 < 0x100) {
            if (uVar4 < 0x80) {
              if (uVar4 < 0x40) {
                if (uVar4 < 0x20) {
                  if (uVar4 < 0x10) {
                    if (MPEG2_Quiet_Flag == 0) {
                      puts("invalid Huffman code in MPEG2_Decode_MPEG1_Non_Intra_Block()");
                    }
                    goto LAB_000121b0;
                  }
                  pbVar8 = DCTtab6 + (uVar4 - 0x10) * 3;
                }
                else {
                  pbVar8 = DCTtab5 + ((uVar4 >> 1) - 0x10) * 3;
                }
              }
              else {
                pbVar8 = DCTtab4 + ((uVar4 >> 2) - 0x10) * 3;
              }
            }
            else {
              pbVar8 = DCTtab3 + ((uVar4 >> 3) - 0x10) * 3;
            }
          }
          else {
            pbVar8 = DCTtab2 + ((uVar4 >> 4) - 0x10) * 3;
          }
        }
        else {
          pbVar8 = DCTtab1 + ((uVar4 >> 6) - 8) * 3;
        }
      }
      else {
        pbVar8 = DCTtab0 + ((uVar4 >> 8) - 4) * 3;
      }
    }
    else {
      iVar6 = 0x140;
      if (iVar9 != 0) {
        iVar6 = 0x10c;
      }
      pbVar8 = (byte *)(*(int *)((int)&__DT_PLTGOT + iVar6) + ((uVar4 >> 0xc) - 4) * 3);
    }
    MPEG2_Flush_Buffer(param_1,pbVar8[2]);
    uVar4 = (uint)*pbVar8;
    if (uVar4 == 0x40) {
      return;
    }
    if (uVar4 == 0x41) {
      uVar4 = MPEG2_Get_Bits(param_1,6);
      uVar7 = MPEG2_Get_Bits(param_1,8);
      if (uVar7 == 0) {
        uVar7 = MPEG2_Get_Bits(param_1,8);
      }
      else if (uVar7 == 0x80) {
        iVar6 = MPEG2_Get_Bits(param_1,8);
        uVar7 = iVar6 - 0x100;
      }
      else if (0x80 < (int)uVar7) {
        uVar7 = uVar7 - 0x100;
      }
      uVar3 = uVar7 >> 0x1f;
      if ((int)uVar7 < 0) {
        uVar7 = -uVar7;
      }
    }
    else {
      uVar7 = (uint)pbVar8[1];
      uVar3 = MPEG2_Get_Bits(param_1,1);
    }
    iVar9 = iVar9 + uVar4;
    if (0x3f < iVar9) break;
    uVar4 = (uint)(byte)(&MPEG2_scan)[iVar9];
    iVar6 = (int)(param_1[uVar4 + 0x3ea] * (uVar7 * 2 * param_1[0x4b2] + param_1[0x4b2])) >> 4;
    if (iVar6 == 0) {
      sVar5 = 0;
      uVar2 = 0;
      if (uVar3 == 0) goto LAB_00012140;
LAB_0001216e:
      *(short *)((int)param_1 + uVar4 * 2 + iVar1) = sVar5;
    }
    else {
      uVar7 = iVar6 - 1U | 1;
      if (uVar3 != 0) {
        if ((int)uVar7 < 0x801) {
          sVar5 = -(short)uVar7;
        }
        else {
          sVar5 = -0x800;
        }
        goto LAB_0001216e;
      }
      if (0x7fe < (int)uVar7) {
        uVar7 = 0x7ff;
      }
      uVar2 = (undefined2)uVar7;
LAB_00012140:
      *(undefined2 *)((int)param_1 + uVar4 * 2 + iVar1) = uVar2;
    }
    iVar9 = iVar9 + 1;
  }
  if (MPEG2_Quiet_Flag == 0) {
    fwrite("DCT coeff index (i) out of bounds (inter)\n",1,0x2a,stderr);
  }
LAB_000121b0:
  *param_1 = 1;
  return;
}
