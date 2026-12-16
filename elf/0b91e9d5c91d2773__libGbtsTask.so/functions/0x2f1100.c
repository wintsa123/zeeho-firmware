// 功能：实现 sbc_decoder_bitunpacking：处理相关业务逻辑；调用 sbc_decoder_extract_sbc_header、sbc_decoder_get_scale_factor_indexs、sbc_decoder_derive_bit_allocation、sbc_decoder_reconst_normalization_8、sbc_decoder_reconst_normalization_4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sbc_decoder_bitunpacking
// 地址：0x2f1100
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_decoder_bitunpacking(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int local_30;
  int local_2c;

  iVar11 = *(int *)(param_1 + 0x8c8);
  local_2c = __stack_chk_guard;
  local_30 = sbc_decoder_extract_sbc_header(param_1 + 0x8c0,param_2,iVar11);
  if (local_30 == 0) {
    iVar11 = 0x1109;
  }
  else {
    bVar1 = *(byte *)(param_2 + 3);
    bVar2 = *(byte *)(param_2 + 1);
    bVar3 = *(byte *)(param_2 + 5);
    uVar13 = (uint)bVar3;
    *(ushort *)(param_1 + 0x8d0) = (ushort)bVar1 * (ushort)bVar2 * 2 * (ushort)bVar3;
    cVar4 = *(char *)(param_2 + 2);
    if (cVar4 == '\x03') {
      if (uVar13 == 8) {
        uVar12 = (uint)(byte)sbc_crc_table
                             [sbc_crc_table
                              [sbc_crc_table
                               [sbc_crc_table
                                [sbc_crc_table
                                 [sbc_crc_table
                                  [sbc_crc_table
                                   [sbc_crc_table
                                    [sbc_crc_table
                                     [sbc_crc_table
                                      [sbc_crc_table[*(byte *)(iVar11 + 1) ^ 0xf] ^
                                       *(byte *)(iVar11 + 2)] ^ *(byte *)(iVar11 + 4)] ^
                                     *(byte *)(iVar11 + 5)] ^ *(byte *)(iVar11 + 6)] ^
                                   *(byte *)(iVar11 + 7)] ^ *(byte *)(iVar11 + 8)] ^
                                 *(byte *)(iVar11 + 9)] ^ *(byte *)(iVar11 + 10)] ^
                               *(byte *)(iVar11 + 0xb)] ^ *(byte *)(iVar11 + 0xc)];
        sbc_decoder_get_scale_factor_indexs(param_1,param_2,iVar11,&local_30);
      }
      else {
        uVar12 = (uint)(byte)sbc_crc_table
                             [sbc_crc_table
                              [sbc_crc_table
                               [sbc_crc_table
                                [sbc_crc_table
                                 [sbc_crc_table[*(byte *)(iVar11 + 1) ^ 0xf] ^ *(byte *)(iVar11 + 2)
                                 ] ^ *(byte *)(iVar11 + 4)] ^ *(byte *)(iVar11 + 5)] ^
                               *(byte *)(iVar11 + 6)] ^ *(byte *)(iVar11 + 7)];
        sbc_decoder_get_scale_factor_indexs(param_1,param_2,iVar11,&local_30);
        uVar6 = (uint)*(byte *)(iVar11 + 8);
        iVar9 = 4;
        do {
          uVar7 = uVar6 ^ uVar12;
          uVar12 = (uVar12 & 0x7f) << 1;
          uVar6 = (uVar6 & 0x7f) << 1;
          if ((int)(uVar7 << 0x18) < 0) {
            uVar12 = uVar12 ^ 0x1d;
          }
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        *(byte *)(iVar11 + 8) = *(byte *)(iVar11 + 8) & 0xf;
      }
    }
    else {
      uVar6 = (uint)((int)(short)(ushort)bVar1 * (int)(short)(ushort)bVar3) >> 1;
      uVar12 = (uint)(byte)sbc_crc_table
                           [*(byte *)(iVar11 + 2) ^ sbc_crc_table[*(byte *)(iVar11 + 1) ^ 0xf]];
      if (uVar6 != 0) {
        pbVar8 = (byte *)(iVar11 + 3);
        do {
          pbVar8 = pbVar8 + 1;
          uVar12 = (uint)(byte)sbc_crc_table[uVar12 ^ *pbVar8];
        } while (pbVar8 != (byte *)(uVar6 + 3 + iVar11));
      }
      sbc_decoder_get_scale_factor_indexs(param_1,param_2,iVar11,&local_30);
    }
    if (*(byte *)(iVar11 + 3) == uVar12) {
      iVar11 = sbc_decoder_derive_bit_allocation(param_1,param_2);
      if (iVar11 == 1) {
        if (uVar13 == 8) {
          sbc_decoder_reconst_normalization_8(param_1,local_30,param_2);
        }
        else {
          sbc_decoder_reconst_normalization_4();
        }
        if (cVar4 == '\x03') {
          uVar12 = *(uint *)(param_1 + 0x8c0);
          uVar6 = uVar13 - 2;
          param_1 = param_1 + (uVar13 + 0x3ffffff6 + (uint)bVar2 * 0x10) * 4;
          do {
            if ((0x80 >> (uVar6 & 0xff) & uVar12) != 0) {
              iVar5 = bVar2 - 1;
              iVar11 = param_1 + 0x20;
              iVar9 = param_1;
              do {
                iVar5 = iVar5 + -1;
                iVar10 = *(int *)(iVar9 + 0x20) + *(int *)(iVar11 + -0x20);
                *(int *)(iVar11 + -0x20) = iVar10;
                *(int *)(iVar9 + 0x20) = iVar10 + *(int *)(iVar9 + 0x20) * -2;
                iVar11 = iVar11 + -0x40;
                iVar9 = iVar9 + -0x40;
              } while (-1 < iVar5);
            }
            uVar6 = uVar6 - 1;
            param_1 = param_1 + -4;
          } while (-1 < (int)uVar6);
        }
        iVar11 = 1;
      }
    }
    else {
      iVar11 = 0x1101;
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar11);
  }
  return;
}
