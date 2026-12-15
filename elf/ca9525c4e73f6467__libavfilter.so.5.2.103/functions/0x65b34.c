// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_pix_fmt_desc_get、VectorSignedToFloat、FUN_0003fd64、FUN_0003ce48、av_get_bits_per_pixel，使用字符串 "Error when parsing the expression \'%s\' for …"，并访问全局量 DAT_0008b1a0，按多分支选择处理路径。
// 名称：FUN_00065b34
// 地址：0x65b34
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00065b34(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint in_fpscr;
  undefined4 uVar13;
  undefined4 extraout_s1;
  double dVar14;
  undefined8 uVar15;
  double dVar16;
  undefined8 uVar17;
  undefined4 *local_94;
  uint local_7c;
  uint *local_78;
  uint *local_74;
  byte abStack_5c [4];
  uint local_58 [9];

  iVar12 = *(int *)(param_1 + 8);
  iVar8 = *(int *)(iVar12 + 0x2c);
  iVar2 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  uVar17 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
  uVar15 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  *(uint *)(iVar8 + 0x424) = (uint)*(byte *)(iVar2 + 5);
  iVar3 = *(int *)(param_1 + 0x34);
  *(uint *)(iVar8 + 0x428) = (uint)*(byte *)(iVar2 + 6);
  *(undefined8 *)(iVar8 + 0x430) = uVar17;
  *(undefined8 *)(iVar8 + 0x438) = uVar15;
  if (iVar3 < 0x24) {
    switch(iVar3) {
    case 0:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0x21:
    case 0x23:
      goto switchD_00065b8c_caseD_0;
    default:
switchD_00065b8c_caseD_1:
      local_58[2] = 0;
      local_58[0] = 0;
      local_58[1] = 0;
      local_58[6] = 0xff;
      local_58[4] = 0xff;
      local_58[5] = 0xff;
    }
  }
  else {
    if (1 < iVar3 - 299U) goto switchD_00065b8c_caseD_1;
switchD_00065b8c_caseD_0:
    local_58[1] = 0x10;
    local_58[2] = 0x10;
    local_58[0] = 0x10;
    local_58[4] = 0xeb;
    local_58[5] = 0xf0;
    local_58[6] = 0xf0;
  }
  local_58[7] = 0xff;
  local_58[3] = 0;
  *(undefined4 *)(iVar8 + 0x468) = 0;
  *(undefined4 *)(iVar8 + 0x46c) = 0;
  iVar3 = FUN_0003fd64(iVar3,&DAT_0008b1a0);
  if (iVar3 == 0) {
    iVar3 = FUN_0003fd64(*(undefined4 *)(param_1 + 0x34),&DAT_0008b184);
    if (iVar3 == 0) goto LAB_00065c1a;
    *(undefined4 *)(iVar8 + 0x468) = 1;
  }
  else {
    *(undefined4 *)(iVar8 + 0x46c) = 1;
LAB_00065c1a:
    if (*(int *)(iVar8 + 0x468) == 0) goto LAB_00065c24;
  }
  FUN_0003ce48(abStack_5c,*(undefined4 *)(param_1 + 0x34));
  iVar3 = av_get_bits_per_pixel(iVar2);
  *(int *)(iVar8 + 0x470) = iVar3 >> 3;
LAB_00065c24:
  if (*(char *)(iVar2 + 4) != '\0') {
    local_7c = 0;
    local_94 = (undefined4 *)(iVar8 + 0x410);
    local_78 = local_58;
    local_74 = local_58 + 4;
    do {
      uVar11 = local_7c;
      if (*(int *)(iVar8 + 0x468) != 0) {
        uVar11 = (uint)abStack_5c[local_7c];
      }
      puVar1 = local_94 + 1;
      av_expr_free(*puVar1);
      *puVar1 = 0;
      iVar3 = av_expr_parse(puVar1,local_94[-3],&DAT_000ae2a0,&PTR_DAT_000ae290,
                            &PTR_LAB_00065ab0_1_000ae2c0,0,0,0,iVar12);
      if (iVar3 < 0) {
        av_log(iVar12,0x10,
               "Error when parsing the expression \'%s\' for the component %d and color %d.\n",
               *(undefined4 *)(iVar8 + uVar11 * 4 + 0x404),uVar11,local_7c);
        return 0xffffffea;
      }
      uVar10 = *local_74;
      puVar9 = (undefined1 *)(iVar8 + uVar11 * 0x100 + 3);
      uVar17 = VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
      uVar7 = *local_78;
      uVar15 = VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined8 *)(iVar8 + 0x448) = uVar17;
      dVar14 = (double)VectorSignedToFloat(uVar10 + uVar7,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined8 *)(iVar8 + 0x450) = uVar15;
      uVar4 = 0;
      do {
        while( true ) {
          dVar16 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
          *(double *)(iVar8 + 0x440) = dVar16;
          uVar17 = uVar15;
          if ((int)uVar7 <= (int)uVar4) {
            uVar6 = uVar10;
            if ((int)uVar4 <= (int)uVar10) {
              uVar6 = uVar4;
            }
            uVar17 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          }
          *(undefined8 *)(iVar8 + 0x460) = uVar17;
          uVar6 = (uint)(longlong)(dVar14 - dVar16);
          uVar17 = uVar15;
          if ((int)uVar7 <= (int)uVar6) {
            if ((int)uVar10 <= (int)uVar6) {
              uVar6 = uVar10;
            }
            uVar17 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          }
          *(undefined8 *)(iVar8 + 0x458) = uVar17;
          uVar13 = av_expr_eval(*puVar1,(undefined8 *)(iVar8 + 0x430),iVar8);
          in_fpscr = in_fpscr & 0xfffffff;
          if (NAN((double)CONCAT44(extraout_s1,uVar13))) {
            av_log(iVar12,0x10,
                   "Error when evaluating the expression \'%s\' for the value %d for the component %d.\n"
                   ,*(undefined4 *)(iVar8 + local_7c * 4 + 0x404),uVar4,uVar11);
            return 0xffffffea;
          }
          uVar6 = (uint)(longlong)(double)CONCAT44(extraout_s1,uVar13);
          if ((int)uVar6 < (int)uVar7) break;
          if ((int)uVar10 <= (int)uVar6) {
            uVar6 = uVar10;
          }
          puVar9 = puVar9 + 1;
          *puVar9 = (char)uVar6;
          uVar5 = uVar4 + 1;
          av_log(iVar12,0x30,"val[%d][%d] = %d\n",uVar11,uVar4,uVar6 & 0xff);
          uVar4 = uVar5;
          if (uVar5 == 0x100) goto LAB_00065d92;
        }
        puVar9 = puVar9 + 1;
        *puVar9 = (char)uVar7;
        uVar6 = uVar4 + 1;
        av_log(iVar12,0x30,"val[%d][%d] = %d\n",uVar11,uVar4,uVar7 & 0xff);
        uVar4 = uVar6;
      } while (uVar6 != 0x100);
LAB_00065d92:
      local_7c = local_7c + 1;
      local_94 = puVar1;
      local_78 = local_78 + 1;
      local_74 = local_74 + 1;
    } while ((int)local_7c < (int)(uint)*(byte *)(iVar2 + 4));
  }
  return 0;
}
