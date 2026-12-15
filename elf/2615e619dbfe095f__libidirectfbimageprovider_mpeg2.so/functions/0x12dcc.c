// 功能：实现 MPEG2_Get_Hdr：查询、读取或获取所需数据；调用 MPEG2_next_start_code、MPEG2_Get_Bits32、MPEG2_Get_Bits、FUN_00012748、FUN_00012834，使用字符串 "sequence_header()"，并访问全局量 DAT_00016471，根据条件分支处理。
// 名称：MPEG2_Get_Hdr
// 地址：0x12dcc
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

undefined4 MPEG2_Get_Hdr(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  byte *pbVar7;

  do {
    while( true ) {
      MPEG2_next_start_code(param_1);
      uVar2 = MPEG2_Get_Bits32(param_1);
      if (uVar2 == 0x1b7) {
        return 0;
      }
      if (0x1b7 < uVar2) break;
      if (uVar2 == 0x100) {
        uVar3 = MPEG2_Get_Bits(param_1,10);
        *(undefined4 *)(param_1 + 0x5c0) = uVar3;
        uVar3 = MPEG2_Get_Bits(param_1,3);
        *(undefined4 *)(param_1 + 0x5c4) = uVar3;
        uVar3 = MPEG2_Get_Bits(param_1,0x10);
        *(undefined4 *)(param_1 + 0x5c8) = uVar3;
        if (*(int *)(param_1 + 0x5c4) - 2U < 2) {
          uVar3 = MPEG2_Get_Bits(param_1,1);
          *(undefined4 *)(param_1 + 0x5cc) = uVar3;
          uVar3 = MPEG2_Get_Bits(param_1,3);
          *(undefined4 *)(param_1 + 0x5d0) = uVar3;
          if (*(int *)(param_1 + 0x5c4) == 3) {
            uVar3 = MPEG2_Get_Bits(param_1,1);
            *(undefined4 *)(param_1 + 0x5d4) = uVar3;
            uVar3 = MPEG2_Get_Bits(param_1,3);
            *(undefined4 *)(param_1 + 0x5d8) = uVar3;
            FUN_00012748(param_1);
            FUN_00012834(param_1);
            return 1;
          }
        }
        FUN_00012748(param_1);
        FUN_00012834(param_1);
        return 1;
      }
      if (uVar2 == 0x1b3) {
        uVar3 = MPEG2_Get_Bits(param_1,0xc);
        *(undefined4 *)(param_1 + 0x558) = uVar3;
        uVar3 = MPEG2_Get_Bits(param_1,0xc);
        *(undefined4 *)(param_1 + 0x55c) = uVar3;
        uVar3 = MPEG2_Get_Bits(param_1,4);
        *(undefined4 *)(param_1 + 0x578) = uVar3;
        uVar3 = MPEG2_Get_Bits(param_1,4);
        *(undefined4 *)(param_1 + 0x57c) = uVar3;
        uVar3 = MPEG2_Get_Bits(param_1,0x12);
        *(undefined4 *)(param_1 + 0x580) = uVar3;
        MPEG2_marker_bit(param_1,"sequence_header()");
        uVar3 = MPEG2_Get_Bits(param_1,10);
        *(undefined4 *)(param_1 + 0x584) = uVar3;
        uVar3 = MPEG2_Get_Bits(param_1,1);
        *(undefined4 *)(param_1 + 0x588) = uVar3;
        iVar4 = MPEG2_Get_Bits(param_1,1);
        *(int *)(param_1 + 0x12a8) = iVar4;
        if (iVar4 == 0) {
          puVar6 = (uint *)(param_1 + 0xea4);
          uVar2 = 8;
          pbVar7 = &DAT_00016471;
          while( true ) {
            puVar6 = puVar6 + 1;
            *puVar6 = uVar2;
            if (pbVar7 == (byte *)0x164b0) break;
            uVar2 = (uint)*pbVar7;
            pbVar7 = pbVar7 + 1;
          }
        }
        else {
          pbVar7 = MPEG2_Non_Linear_quantizer_scale + 0x1f;
          do {
            uVar3 = MPEG2_Get_Bits(param_1,8);
            pbVar7 = pbVar7 + 1;
            *(undefined4 *)(param_1 + (*pbVar7 + 0x3aa) * 4) = uVar3;
          } while (pbVar7 != &UNK_00016f6f);
        }
        iVar4 = MPEG2_Get_Bits(param_1,1);
        *(int *)(param_1 + 0x12ac) = iVar4;
        if (iVar4 == 0) {
          puVar5 = (undefined4 *)(param_1 + 0xfa4);
          do {
            puVar5 = puVar5 + 1;
            *puVar5 = 0x10;
          } while (puVar5 != (undefined4 *)(param_1 + 0x10a4));
        }
        else {
          pbVar7 = MPEG2_Non_Linear_quantizer_scale + 0x1f;
          do {
            uVar3 = MPEG2_Get_Bits(param_1,8);
            pbVar7 = pbVar7 + 1;
            *(undefined4 *)(param_1 + (*pbVar7 + 0x3ea) * 4) = uVar3;
          } while (pbVar7 != &UNK_00016f6f);
        }
        puVar5 = (undefined4 *)(param_1 + 0xea4);
        do {
          puVar1 = puVar5 + 1;
          puVar5[0x81] = *puVar1;
          puVar5[0xc1] = puVar5[0x41];
          puVar5 = puVar1;
        } while (puVar1 != (undefined4 *)(param_1 + 0xfa4));
        FUN_00012834(param_1);
      }
      else {
LAB_00012f6c:
        if (MPEG2_Quiet_Flag == 0) {
          fprintf(stderr,"Unexpected MPEG2_next_start_code %08x (ignored)\n",uVar2);
        }
      }
    }
    if (uVar2 != 0x1b8) goto LAB_00012f6c;
    uVar3 = MPEG2_Get_Bits(param_1,1);
    *(undefined4 *)(param_1 + 0x658) = uVar3;
    uVar3 = MPEG2_Get_Bits(param_1,5);
    *(undefined4 *)(param_1 + 0x65c) = uVar3;
    uVar3 = MPEG2_Get_Bits(param_1,6);
    *(undefined4 *)(param_1 + 0x660) = uVar3;
    MPEG2_marker_bit(param_1,"group_of_pictures_header()");
    uVar3 = MPEG2_Get_Bits(param_1,6);
    *(undefined4 *)(param_1 + 0x664) = uVar3;
    uVar3 = MPEG2_Get_Bits(param_1,6);
    *(undefined4 *)(param_1 + 0x668) = uVar3;
    uVar3 = MPEG2_Get_Bits(param_1,1);
    *(undefined4 *)(param_1 + 0x66c) = uVar3;
    uVar3 = MPEG2_Get_Bits(param_1,1);
    *(undefined4 *)(param_1 + 0x670) = uVar3;
    FUN_00012834(param_1);
  } while( true );
}
