// 功能：实现 MPEG2_Decode_MPEG2_Non_Intra_Block：解析输入并执行相应处理流程；调用 MPEG2_Show_Bits、puts、MPEG2_Flush_Buffer、MPEG2_Get_Bits、MPEG2_Decode_MPEG2_Intra_Block，使用字符串 "invalid Huffman code in MPEG2_Decode_MPEG2_No…"，并访问全局量 LAB_0001263e，根据条件分支处理。
// 名称：MPEG2_Decode_MPEG2_Non_Intra_Block
// 地址：0x12534
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Decode_MPEG2_Non_Intra_Block(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;

  iVar3 = param_4;
  if ((param_2 < 4) || (iVar3 = param_1[0x165], iVar3 == 1)) {
    puVar6 = param_1 + 0x3ea;
  }
  else {
    puVar6 = param_1 + 0x46a;
  }
  iVar5 = 0;
  while( true ) {
    uVar2 = MPEG2_Show_Bits(param_1,0x10,param_3,iVar3,param_4);
    if (uVar2 < 0x4000) {
      if (uVar2 < 0x400) {
        if (uVar2 < 0x200) {
          if (uVar2 < 0x100) {
            if (uVar2 < 0x80) {
              if (uVar2 < 0x40) {
                if (uVar2 < 0x20) {
                  if (uVar2 < 0x10) {
                    if (MPEG2_Quiet_Flag == 0) {
                      puts("invalid Huffman code in MPEG2_Decode_MPEG2_Non_Intra_Block()");
                    }
                    goto LAB_0001263e;
                  }
                  pbVar4 = DCTtab6 + (uVar2 - 0x10) * 3;
                }
                else {
                  pbVar4 = DCTtab5 + ((uVar2 >> 1) - 0x10) * 3;
                }
              }
              else {
                pbVar4 = DCTtab4 + ((uVar2 >> 2) - 0x10) * 3;
              }
            }
            else {
              pbVar4 = DCTtab3 + ((uVar2 >> 3) - 0x10) * 3;
            }
          }
          else {
            pbVar4 = DCTtab2 + ((uVar2 >> 4) - 0x10) * 3;
          }
        }
        else {
          pbVar4 = DCTtab1 + ((uVar2 >> 6) - 8) * 3;
        }
      }
      else {
        pbVar4 = DCTtab0 + ((uVar2 >> 8) - 4) * 3;
      }
    }
    else {
      iVar3 = 0x140;
      if (iVar5 != 0) {
        iVar3 = 0x10c;
      }
      pbVar4 = (byte *)(*(int *)((int)&__DT_PLTGOT + iVar3) + ((uVar2 >> 0xc) - 4) * 3);
    }
    MPEG2_Flush_Buffer(param_1,pbVar4[2]);
    uVar2 = (uint)*pbVar4;
    if (uVar2 == 0x40) {
      return;
    }
    if (uVar2 == 0x41) {
      iVar3 = MPEG2_Get_Bits(param_1,6);
      iVar5 = iVar5 + iVar3;
      uVar7 = MPEG2_Get_Bits(param_1,0xc);
      if ((uVar7 & 0x7ff) == 0) {
        if (MPEG2_Quiet_Flag == 0) {
          puts("invalid escape in MPEG2_Decode_MPEG2_Intra_Block()");
        }
        goto LAB_0001263e;
      }
      if ((int)uVar7 < 0x800) {
        iVar3 = 0;
      }
      else {
        uVar7 = 0x1000 - uVar7;
        iVar3 = 1;
      }
    }
    else {
      uVar7 = (uint)pbVar4[1];
      iVar5 = iVar5 + uVar2;
      iVar3 = MPEG2_Get_Bits(param_1,1);
    }
    if (0x3f < iVar5) break;
    sVar1 = (short)((int)(puVar6[(byte)(&MPEG2_scan)[iVar5 + param_1[0x4b0] * 0x40]] *
                         (uVar7 * 2 * param_1[0x4b2] + param_1[0x4b2])) >> 5);
    if (iVar3 != 0) {
      sVar1 = -sVar1;
    }
    iVar3 = (int)sVar1;
    param_3 = param_2 * 0x80 + 0x12d0 + (uint)(byte)(&MPEG2_scan)[iVar5 + param_1[0x4b0] * 0x40] * 2
    ;
    iVar5 = iVar5 + 1;
    *(short *)((int)param_1 + param_3) = sVar1;
  }
  if (MPEG2_Quiet_Flag == 0) {
    fwrite("DCT coeff index (i) out of bounds (inter2)\n",1,0x2b,stderr);
  }
LAB_0001263e:
  *param_1 = 1;
  return;
}
