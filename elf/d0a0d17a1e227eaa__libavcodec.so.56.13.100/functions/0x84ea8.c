// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00340694、av_log、small、memset、VectorSignedToFloat，使用字符串 "Frame too small (%d bytes). Truncated file? "，并访问全局量 DAT_003fb38c，按多分支选择处理路径。
// 名称：FUN_00084ea8
// 地址：0x84ea8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0008603e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_00084ea8(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  uint uVar22;
  char *__src;
  char *pcVar23;
  char cVar24;
  ushort *puVar26;
  ushort *puVar25;
  float *pfVar27;
  undefined *puVar28;
  char *__s;
  float *pfVar29;
  float *pfVar30;
  float *__dest;
  float *__dest_00;
  int iVar31;
  float *pfVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  float *pfVar36;
  float *pfVar37;
  byte *pbVar38;
  uint uVar39;
  code *pcVar40;
  uint uVar41;
  uint uVar42;
  float *pfVar43;
  ushort *puVar44;
  char *pcVar45;
  char *pcVar46;
  uint uVar47;
  int iVar48;
  ushort *puVar49;
  int iVar50;
  float *pfVar51;
  float *__src_00;
  char *pcVar52;
  int iVar53;
  ushort *puVar54;
  bool bVar55;
  uint in_fpscr;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  undefined8 uVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  undefined4 uVar73;
  double dVar74;
  double dVar75;
  ushort *local_800;
  ushort *local_7fc;
  float *local_7ec;
  uint local_7e4;
  float *local_7e0;
  float *local_790;
  int local_744;
  char *local_734;
  float local_730;
  float local_72c;
  float local_728;
  float local_724;
  float local_720;
  float local_71c;
  float local_718;
  float local_714;
  float local_710;
  float local_70c;
  float local_708;
  float local_704;
  float local_700;
  float local_6fc;
  float local_6f8;
  float local_6f4;
  float local_6e0 [4];
  float local_6d0;
  float local_6cc;
  float local_6c8;
  float local_6c4;
  float local_6c0;
  float local_6bc;
  float local_6b8;
  float local_6b4;
  float local_6b0;
  float local_6ac;
  float local_6a8;
  float local_6a4;
  float local_6a0;
  float local_69c;
  float local_698;
  float local_694;
  float local_690 [64];
  float local_590 [64];
  float local_490 [80];
  float local_350;
  undefined1 auStack_34c [316];
  float local_210 [6];
  uint local_1f8;
  uint local_1f4;
  uint local_1e0;
  uint local_1dc;
  uint local_1c8;
  uint local_1c4;
  undefined1 auStack_198 [200];
  undefined1 auStack_d0 [124];

  __s = *(char **)(param_1 + 0x3c);
  pbVar38 = *(byte **)(param_4 + 0x18);
  iVar50 = *(int *)(param_4 + 0x1c);
  param_2[0x13] = 0x140;
  local_744 = FUN_00340694(param_1,param_2,0);
  if (-1 < local_744) {
    uVar42 = (*pbVar38 & 0x7f) >> 3;
    local_7ec = (float *)*param_2;
    *(uint *)(__s + 0x70) = uVar42;
    bVar1 = *pbVar38;
    __s[0x74] = (char)((bVar1 & 7) >> 2);
    if (uVar42 < 10) {
      iVar33 = ((int)(*(ushort *)(&DAT_003fb38c + uVar42 * 2) + 7) >> 3) + 1;
      if (iVar50 < iVar33) {
        av_log(param_1,0x10,"Frame too small (%d bytes). Truncated file?\n",iVar50);
        local_744 = -0x41444e49;
        *param_3 = 0;
      }
      else {
        if ((bVar1 & 4) == 0) {
          av_log(param_1,0x10,"Encountered a bad or corrupted frame\n");
          uVar42 = *(uint *)(__s + 0x70);
        }
        if (uVar42 != 9) {
          puVar44 = (ushort *)(&PTR_DAT_005ad814)[uVar42];
          memset(__s,0,0x70);
          uVar2 = *puVar44;
          while (uVar35 = (uint)uVar2, uVar35 != 0) {
            puVar54 = puVar44 + 2;
            puVar49 = puVar44 + 1;
            uVar22 = 0;
            puVar25 = puVar54;
            do {
              puVar26 = puVar25 + 1;
              uVar22 = (int)(uint)pbVar38[(*puVar25 >> 3) + 1] >> (*puVar25 & 7) & 1U | uVar22 << 1;
              puVar25 = puVar26;
            } while (puVar26 != puVar44 + uVar35 + 2);
            puVar44 = puVar54 + uVar35;
            *(short *)(__s + ((int)(uint)*puVar49 >> 1) * 2) = (short)uVar22;
            uVar2 = puVar54[uVar35];
          }
          if (uVar42 == 0) {
            iVar31 = (uint)*(ushort *)(__s + 6) * 10;
            iVar50 = (uint)*(ushort *)(__s + 8) * 8;
            iVar34 = (uint)*(ushort *)(__s + 2) * 0x12;
            sVar3 = *(short *)(&DAT_003fc6a0 + iVar50);
            fVar58 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fc1a0 + iVar31),
                                                (byte)(in_fpscr >> 0x16) & 3);
            sVar4 = *(short *)(&DAT_003fc1a6 + iVar31);
            sVar5 = *(short *)(&DAT_003fc1a8 + iVar31);
            fVar56 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fc1a2 + iVar31),
                                                (byte)(in_fpscr >> 0x16) & 3);
            sVar6 = *(short *)(&DAT_003fe06a + iVar34);
            sVar7 = *(short *)(&DAT_003fe06c + iVar34);
            fVar57 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fc1a4 + iVar31),
                                                (byte)(in_fpscr >> 0x16) & 3);
            sVar8 = *(short *)(&DAT_003fe066 + iVar34);
            sVar9 = *(short *)(&DAT_003fe06e + iVar34);
            sVar10 = *(short *)(&DAT_003fe068 + iVar34);
            sVar11 = *(short *)(&DAT_003fe070 + iVar34);
            iVar31 = (uint)*(ushort *)(__s + 4) * 0xe;
            sVar12 = *(short *)(&DAT_003fb3a0 + iVar31);
            sVar13 = *(short *)(&DAT_003fb3a2 + iVar31);
            sVar14 = *(short *)(&DAT_003fb3a4 + iVar31);
            sVar15 = *(short *)(&DAT_003fb3a6 + iVar31);
            sVar16 = *(short *)(&DAT_003fb3a8 + iVar31);
            sVar17 = *(short *)(&DAT_003fb3aa + iVar31);
            sVar18 = *(short *)(&DAT_003fb3ac + iVar31);
            fVar59 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fe064 + iVar34),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar61 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fe060 + iVar34),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar60 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fe062 + iVar34),
                                                (byte)(in_fpscr >> 0x16) & 3);
            *(float *)(__s + 0x78) = fVar58 * 3.0517578e-05 + fVar61 * 3.0517578e-05;
            fVar58 = (float)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(__s + 0x7c) = fVar56 * 3.0517578e-05 + fVar60 * 3.0517578e-05;
            fVar61 = (float)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(__s + 0x80) = fVar57 * 3.0517578e-05 + fVar59 * 3.0517578e-05;
            sVar3 = *(short *)(&DAT_003fc6a4 + iVar50);
            sVar4 = *(short *)(&DAT_003fc6a6 + iVar50);
            fVar60 = (float)VectorSignedToFloat((int)sVar5,(byte)(in_fpscr >> 0x16) & 3);
            iVar31 = (uint)*(ushort *)(__s + 10) * 0xe;
            sVar5 = *(short *)(&DAT_003fcaa0 + iVar31);
            fVar56 = (float)VectorSignedToFloat((int)sVar8,(byte)(in_fpscr >> 0x16) & 3);
            fVar63 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fc6a2 + iVar50),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar57 = (float)VectorSignedToFloat((int)sVar10,(byte)(in_fpscr >> 0x16) & 3);
            fVar59 = (float)VectorSignedToFloat((int)sVar6,(byte)(in_fpscr >> 0x16) & 3);
            sVar6 = *(short *)(&DAT_003fcaa2 + iVar31);
            sVar8 = *(short *)(&DAT_003fcaa4 + iVar31);
            *(float *)(__s + 0x84) = fVar58 * 3.0517578e-05 + fVar56 * 3.0517578e-05;
            sVar10 = *(short *)(&DAT_003fcaa6 + iVar31);
            sVar19 = *(short *)(&DAT_003fcaa8 + iVar31);
            sVar20 = *(short *)(&DAT_003fcaaa + iVar31);
            sVar21 = *(short *)(&DAT_003fcaac + iVar31);
            *(float *)(__s + 0x88) = fVar60 * 3.0517578e-05 + fVar57 * 3.0517578e-05;
            fVar56 = (float)VectorSignedToFloat((int)sVar7,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(__s + 0x8c) = fVar61 * 3.0517578e-05 + fVar59 * 3.0517578e-05;
            fVar57 = (float)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(__s + 0x90) = fVar63 * 3.0517578e-05 + fVar56 * 3.0517578e-05;
            fVar56 = (float)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
            fVar60 = (float)VectorSignedToFloat((int)sVar9,(byte)(in_fpscr >> 0x16) & 3);
            fVar59 = (float)VectorSignedToFloat((int)sVar5,(byte)(in_fpscr >> 0x16) & 3);
            fVar61 = (float)VectorSignedToFloat((int)sVar6,(byte)(in_fpscr >> 0x16) & 3);
            fVar65 = (float)VectorSignedToFloat((int)sVar8,(byte)(in_fpscr >> 0x16) & 3);
            fVar70 = (float)VectorSignedToFloat((int)sVar10,(byte)(in_fpscr >> 0x16) & 3);
            fVar72 = (float)VectorSignedToFloat((int)sVar19,(byte)(in_fpscr >> 0x16) & 3);
            fVar64 = (float)VectorSignedToFloat((int)sVar20,(byte)(in_fpscr >> 0x16) & 3);
            fVar66 = (float)VectorSignedToFloat((int)sVar21,(byte)(in_fpscr >> 0x16) & 3);
            fVar58 = (float)VectorSignedToFloat((int)sVar11,(byte)(in_fpscr >> 0x16) & 3);
            fVar69 = fVar57 * 3.0517578e-05 + fVar60 * 3.0517578e-05;
            fVar57 = fVar56 * 3.0517578e-05 + fVar58 * 3.0517578e-05;
            fVar56 = (float)VectorSignedToFloat((int)sVar12,(byte)(in_fpscr >> 0x16) & 3);
            fVar58 = (float)VectorSignedToFloat((int)sVar13,(byte)(in_fpscr >> 0x16) & 3);
            fVar60 = (float)VectorSignedToFloat((int)sVar14,(byte)(in_fpscr >> 0x16) & 3);
            fVar63 = (float)VectorSignedToFloat((int)sVar15,(byte)(in_fpscr >> 0x16) & 3);
            fVar68 = (float)VectorSignedToFloat((int)sVar16,(byte)(in_fpscr >> 0x16) & 3);
            fVar71 = (float)VectorSignedToFloat((int)sVar17,(byte)(in_fpscr >> 0x16) & 3);
            fVar62 = (float)VectorSignedToFloat((int)sVar18,(byte)(in_fpscr >> 0x16) & 3);
          }
          else {
            iVar50 = (uint)*(ushort *)(__s + 6) * 6;
            iVar31 = (uint)*(ushort *)(__s + 8) * 6;
            iVar53 = (uint)*(ushort *)(__s + 2) * 0x12;
            iVar34 = (uint)*(ushort *)(__s + 4) * 0xe;
            fVar70 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fce20 + iVar50),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar56 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fce22 + iVar50),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar58 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fce24 + iVar50),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar60 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fcfa0 + iVar31),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar63 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fcfa2 + iVar31),
                                                (byte)(in_fpscr >> 0x16) & 3);
            sVar3 = *(short *)(&DAT_003fe06c + iVar53);
            fVar65 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fcfa4 + iVar31),
                                                (byte)(in_fpscr >> 0x16) & 3);
            sVar4 = *(short *)(&DAT_003fe06e + iVar53);
            sVar5 = *(short *)(&DAT_003fe070 + iVar53);
            sVar6 = *(short *)(&DAT_003fb3a0 + iVar34);
            sVar7 = *(short *)(&DAT_003fb3a2 + iVar34);
            sVar8 = *(short *)(&DAT_003fb3a4 + iVar34);
            sVar9 = *(short *)(&DAT_003fb3a6 + iVar34);
            sVar10 = *(short *)(&DAT_003fb3a8 + iVar34);
            sVar11 = *(short *)(&DAT_003fb3aa + iVar34);
            sVar12 = *(short *)(&DAT_003fb3ac + iVar34);
            fVar68 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fe064 + iVar53),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar57 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fe066 + iVar53),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar72 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fe060 + iVar53),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar71 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fe062 + iVar53),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar59 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fe068 + iVar53),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar61 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fe06a + iVar53),
                                                (byte)(in_fpscr >> 0x16) & 3);
            *(float *)(__s + 0x80) = fVar58 * 3.0517578e-05 + fVar68 * 3.0517578e-05;
            *(float *)(__s + 0x78) = fVar70 * 3.0517578e-05 + fVar72 * 3.0517578e-05;
            *(float *)(__s + 0x7c) = fVar56 * 3.0517578e-05 + fVar71 * 3.0517578e-05;
            *(float *)(__s + 0x84) = fVar60 * 3.0517578e-05 + fVar57 * 3.0517578e-05;
            iVar31 = (uint)*(ushort *)(__s + 10) * 6;
            iVar34 = (uint)*(ushort *)(__s + 0xc) * 6;
            *(float *)(__s + 0x88) = fVar63 * 3.0517578e-05 + fVar59 * 3.0517578e-05;
            fVar63 = (float)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(__s + 0x8c) = fVar65 * 3.0517578e-05 + fVar61 * 3.0517578e-05;
            fVar60 = (float)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
            iVar50 = (uint)*(ushort *)(__s + 0xe) * 8;
            sVar3 = *(short *)(&DAT_003fd660 + iVar50);
            fVar59 = (float)VectorSignedToFloat((int)sVar5,(byte)(in_fpscr >> 0x16) & 3);
            fVar58 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fd2a0 + iVar31),
                                                (byte)(in_fpscr >> 0x16) & 3);
            sVar4 = *(short *)(&DAT_003fd5a0 + iVar34);
            sVar5 = *(short *)(&DAT_003fd5a2 + iVar34);
            sVar13 = *(short *)(&DAT_003fd5a4 + iVar34);
            fVar57 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fd2a2 + iVar31),
                                                (byte)(in_fpscr >> 0x16) & 3);
            sVar14 = *(short *)(&DAT_003fd662 + iVar50);
            sVar15 = *(short *)(&DAT_003fd664 + iVar50);
            sVar16 = *(short *)(&DAT_003fd666 + iVar50);
            fVar56 = (float)VectorSignedToFloat((int)*(short *)(&DAT_003fd2a4 + iVar31),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar69 = fVar57 * 3.0517578e-05 + fVar60 * 3.0517578e-05;
            *(float *)(__s + 0x90) = fVar58 * 3.0517578e-05 + fVar63 * 3.0517578e-05;
            fVar57 = fVar56 * 3.0517578e-05 + fVar59 * 3.0517578e-05;
            fVar59 = (float)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
            fVar61 = (float)VectorSignedToFloat((int)sVar5,(byte)(in_fpscr >> 0x16) & 3);
            fVar65 = (float)VectorSignedToFloat((int)sVar13,(byte)(in_fpscr >> 0x16) & 3);
            fVar70 = (float)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
            fVar72 = (float)VectorSignedToFloat((int)sVar14,(byte)(in_fpscr >> 0x16) & 3);
            fVar64 = (float)VectorSignedToFloat((int)sVar15,(byte)(in_fpscr >> 0x16) & 3);
            fVar66 = (float)VectorSignedToFloat((int)sVar16,(byte)(in_fpscr >> 0x16) & 3);
            fVar56 = (float)VectorSignedToFloat((int)sVar6,(byte)(in_fpscr >> 0x16) & 3);
            fVar58 = (float)VectorSignedToFloat((int)sVar7,(byte)(in_fpscr >> 0x16) & 3);
            fVar60 = (float)VectorSignedToFloat((int)sVar8,(byte)(in_fpscr >> 0x16) & 3);
            fVar63 = (float)VectorSignedToFloat((int)sVar9,(byte)(in_fpscr >> 0x16) & 3);
            fVar68 = (float)VectorSignedToFloat((int)sVar10,(byte)(in_fpscr >> 0x16) & 3);
            fVar71 = (float)VectorSignedToFloat((int)sVar11,(byte)(in_fpscr >> 0x16) & 3);
            fVar62 = (float)VectorSignedToFloat((int)sVar12,(byte)(in_fpscr >> 0x16) & 3);
          }
          local_790 = (float *)(__s + 0x78);
          *(float *)(__s + 0x94) = fVar69;
          *(float *)(__s + 0x98) = fVar57;
          *(float *)(__s + 0x9c) = fVar59 * 3.0517578e-05 + fVar56 * 3.0517578e-05;
          *(float *)(__s + 0xa0) = fVar61 * 3.0517578e-05 + fVar58 * 3.0517578e-05;
          *(float *)(__s + 0xa4) = fVar65 * 3.0517578e-05 + fVar60 * 3.0517578e-05;
          *(float *)(__s + 0xa8) = fVar70 * 3.0517578e-05 + fVar63 * 3.0517578e-05;
          *(float *)(__s + 0xac) = fVar72 * 3.0517578e-05 + fVar68 * 3.0517578e-05;
          *(float *)(__s + 0xb0) = fVar64 * 3.0517578e-05 + fVar71 * 3.0517578e-05;
          *(float *)(__s + 0xb4) = fVar66 * 3.0517578e-05 + fVar62 * 3.0517578e-05;
          fVar58 = *local_790;
          fVar56 = fVar58 + 0.022521973;
          *local_790 = fVar56;
          *local_790 = fVar56 + *(float *)(__s + 0xb8) * 0.33333334;
          *(float *)(__s + 0xb8) = fVar58;
          fVar58 = *(float *)(__s + 0x7c);
          fVar56 = fVar58 + 0.04046631;
          *(float *)(__s + 0x7c) = fVar56;
          *(float *)(__s + 0x7c) = fVar56 + *(float *)(__s + 0xbc) * 0.33333334;
          *(float *)(__s + 0xbc) = fVar58;
          fVar58 = *(float *)(__s + 0x80);
          fVar56 = fVar58 + 0.07128906;
          *(float *)(__s + 0x80) = fVar56;
          *(float *)(__s + 0x80) = fVar56 + *(float *)(__s + 0xc0) * 0.33333334;
          *(float *)(__s + 0xc0) = fVar58;
          fVar56 = *(float *)(__s + 0x84);
          fVar58 = fVar56 + 0.109191895;
          *(float *)(__s + 0x84) = fVar58;
          *(float *)(__s + 0x84) = fVar58 + *(float *)(__s + 0xc4) * 0.33333334;
          *(float *)(__s + 0xc4) = fVar56;
          fVar56 = *(float *)(__s + 0x88);
          fVar58 = fVar56 + 0.14025879;
          *(float *)(__s + 0x88) = fVar58;
          *(float *)(__s + 0x88) = fVar58 + *(float *)(__s + 200) * 0.33333334;
          *(float *)(__s + 200) = fVar56;
          fVar56 = *(float *)(__s + 0x8c);
          fVar58 = fVar56 + 0.17279053;
          *(float *)(__s + 0x8c) = fVar58;
          *(float *)(__s + 0x8c) = fVar58 + *(float *)(__s + 0xcc) * 0.33333334;
          *(float *)(__s + 0xcc) = fVar56;
          fVar56 = *(float *)(__s + 0x90);
          fVar58 = fVar56 + 0.20480347;
          *(float *)(__s + 0x90) = fVar58;
          *(float *)(__s + 0x90) = fVar58 + *(float *)(__s + 0xd0) * 0.33333334;
          *(float *)(__s + 0xd0) = fVar56;
          fVar56 = *(float *)(__s + 0x94);
          fVar58 = fVar56 + 0.23590088;
          *(float *)(__s + 0x94) = fVar58;
          *(float *)(__s + 0x94) = fVar58 + *(float *)(__s + 0xd4) * 0.33333334;
          *(float *)(__s + 0xd4) = fVar56;
          fVar56 = *(float *)(__s + 0x98);
          fVar58 = fVar56 + 0.2670288;
          *(float *)(__s + 0x98) = fVar58;
          *(float *)(__s + 0x98) = fVar58 + *(float *)(__s + 0xd8) * 0.33333334;
          *(float *)(__s + 0xd8) = fVar56;
          fVar56 = *(float *)(__s + 0x9c);
          fVar58 = fVar56 + 0.29763794;
          *(float *)(__s + 0x9c) = fVar58;
          *(float *)(__s + 0x9c) = fVar58 + *(float *)(__s + 0xdc) * 0.33333334;
          *(float *)(__s + 0xdc) = fVar56;
          fVar56 = *(float *)(__s + 0xa0);
          fVar58 = fVar56 + 0.32669067;
          *(float *)(__s + 0xa0) = fVar58;
          *(float *)(__s + 0xa0) = fVar58 + *(float *)(__s + 0xe0) * 0.33333334;
          *(float *)(__s + 0xe0) = fVar56;
          fVar56 = *(float *)(__s + 0xa4);
          fVar58 = fVar56 + 0.35791016;
          *(float *)(__s + 0xa4) = fVar58;
          *(float *)(__s + 0xa4) = fVar58 + *(float *)(__s + 0xe4) * 0.33333334;
          *(float *)(__s + 0xe4) = fVar56;
          fVar56 = *(float *)(__s + 0xa8);
          fVar58 = fVar56 + 0.39163208;
          *(float *)(__s + 0xa8) = fVar58;
          *(float *)(__s + 0xa8) = fVar58 + *(float *)(__s + 0xe8) * 0.33333334;
          *(float *)(__s + 0xe8) = fVar56;
          fVar56 = *(float *)(__s + 0xac);
          fVar58 = fVar56 + 0.42636108;
          *(float *)(__s + 0xac) = fVar58;
          *(float *)(__s + 0xac) = fVar58 + *(float *)(__s + 0xec) * 0.33333334;
          *(float *)(__s + 0xec) = fVar56;
          fVar56 = *(float *)(__s + 0xb0);
          fVar58 = fVar56 + 0.45907593;
          *(float *)(__s + 0xb0) = fVar58;
          *(float *)(__s + 0xb0) = fVar58 + *(float *)(__s + 0xf0) * 0.33333334;
          *(float *)(__s + 0xf0) = fVar56;
          fVar56 = *(float *)(__s + 0xb4);
          fVar58 = fVar56 + 0.12319946;
          *(float *)(__s + 0xb4) = fVar58;
          *(float *)(__s + 0xb4) = fVar58 + *(float *)(__s + 0xf4) * 0.33333334;
          *(float *)(__s + 0xf4) = fVar56;
          FUN_0023dd7c(0,local_790,0xf);
          __src = __s + 0x2b8;
          *(float *)(__s + 0xb4) = *(float *)(__s + 0xb4) + *(float *)(__s + 0xb4);
          in_fpscr = in_fpscr & 0xfffffff;
          FUN_0023de14(__src,local_790,0x10);
          if (__s[0x121c] != '\0') {
            __s[0x121c] = '\0';
            memcpy(__s + 0x338,__src,0x80);
          }
          local_734 = __s + 0x338;
          fVar56 = 0.45;
          pfVar29 = (float *)&DAT_003fd764;
          pcVar45 = __s;
          while( true ) {
            dVar74 = (double)fVar56;
            dVar75 = 1.0 - dVar74;
            *(double *)(pcVar45 + 0x138) =
                 dVar74 * *(double *)(__s + 0x2b8) + dVar75 * *(double *)(__s + 0x338);
            *(double *)(pcVar45 + 0x140) =
                 dVar74 * *(double *)(__s + 0x2c0) + dVar75 * *(double *)(__s + 0x340);
            *(double *)(pcVar45 + 0x148) =
                 dVar74 * *(double *)(__s + 0x2c8) + dVar75 * *(double *)(__s + 0x348);
            *(double *)(pcVar45 + 0x150) =
                 dVar74 * *(double *)(__s + 0x2d0) + dVar75 * *(double *)(__s + 0x350);
            *(double *)(pcVar45 + 0x158) =
                 dVar74 * *(double *)(__s + 0x2d8) + dVar75 * *(double *)(__s + 0x358);
            *(double *)(pcVar45 + 0x160) =
                 dVar74 * *(double *)(__s + 0x2e0) + dVar75 * *(double *)(__s + 0x360);
            *(double *)(pcVar45 + 0x168) =
                 dVar74 * *(double *)(__s + 0x2e8) + dVar75 * *(double *)(__s + 0x368);
            *(double *)(pcVar45 + 0x170) =
                 dVar74 * *(double *)(__s + 0x2f0) + dVar75 * *(double *)(__s + 0x370);
            *(double *)(pcVar45 + 0x178) =
                 dVar74 * *(double *)(__s + 0x2f8) + dVar75 * *(double *)(__s + 0x378);
            *(double *)(pcVar45 + 0x180) =
                 dVar74 * *(double *)(__s + 0x300) + dVar75 * *(double *)(__s + 0x380);
            *(double *)(pcVar45 + 0x188) =
                 dVar74 * *(double *)(__s + 0x308) + dVar75 * *(double *)(__s + 0x388);
            *(double *)(pcVar45 + 400) =
                 dVar74 * *(double *)(__s + 0x310) + dVar75 * *(double *)(__s + 0x390);
            *(double *)(pcVar45 + 0x198) =
                 dVar74 * *(double *)(__s + 0x318) + dVar75 * *(double *)(__s + 0x398);
            *(double *)(pcVar45 + 0x1a0) =
                 dVar74 * *(double *)(__s + 800) + dVar75 * *(double *)(__s + 0x3a0);
            *(double *)(pcVar45 + 0x1a8) =
                 dVar74 * *(double *)(__s + 0x328) + dVar75 * *(double *)(__s + 0x3a8);
            *(double *)(pcVar45 + 0x1b0) =
                 dVar74 * *(double *)(__s + 0x330) + dVar75 * *(double *)(__s + 0x3b0);
            if (pcVar45 + 0x80 == __s + 0x180) break;
            fVar56 = *pfVar29;
            pfVar29 = pfVar29 + 1;
            pcVar45 = pcVar45 + 0x80;
          }
          pcVar45 = __s + 0x138;
          local_7e0 = (float *)(__s + 0x3b8);
          pfVar29 = local_7e0;
          do {
            pfVar27 = pfVar29 + 0x10;
            FUN_0023e3ac(pcVar45,pfVar29,0x10);
            pcVar45 = pcVar45 + 0x80;
            pfVar29 = pfVar27;
          } while (pfVar27 != (float *)(__s + 0x4b8));
          local_800 = *(ushort **)(__s + 0x70);
          pcVar45 = __s + 0x1234;
          pcVar23 = __s + 0x122c;
          pfVar29 = (float *)(__s + 0xaa4);
          pfVar27 = (float *)(__s + 0xd24);
          __src_00 = (float *)(__s + 0xbb4);
          pfVar30 = (float *)(__s + 0xd84);
          __dest = (float *)(__s + 0x9a4);
          __dest_00 = (float *)(__s + 3000);
          local_7fc = (ushort *)(__s + 0x20);
          pfVar51 = (float *)(__s + 0xbcc);
          local_7e4 = 0;
          do {
            uVar42 = (uint)local_7fc[-8];
            pfVar43 = *(float **)(__s + 0x9a0);
            if (local_800 < 2) {
              if (local_7e4 != 0) {
                if (local_7e4 == 2) {
                  uVar35 = (uint)local_800 & 1;
                }
                else {
                  uVar35 = 0;
                }
                if (uVar35 == 0) {
                  iVar31 = (uint)(byte)__s[0x4b8] + (uVar42 + 1 >> 1);
                  iVar50 = iVar31;
                  if (0 < (int)((uVar42 - (uVar42 + 1 & 0xfffffffe)) * 2)) {
                    iVar50 = iVar31 + 1;
                  }
                  goto LAB_00085c7e;
                }
              }
              if (uVar42 < 0x74) {
                iVar31 = (int)(uVar42 + 0x45) >> 1;
                iVar53 = (uVar42 - (uVar42 + 0x45 & 0xfffffffe)) + 0x44;
                iVar34 = -(iVar53 >> 0x1f);
                iVar50 = iVar31;
                if (0 < iVar53 * 2) {
                  iVar50 = iVar31 + 1;
                }
              }
              else {
                iVar31 = uVar42 - 0x18;
                iVar34 = 0;
                iVar50 = iVar31;
              }
LAB_00085c66:
              iVar34 = (iVar31 + -8) - iVar34;
              if (0xd7 < iVar34) {
                iVar34 = 0xd8;
              }
              if (iVar34 < 0x22) {
                iVar34 = 0x22;
              }
              __s[0x4b8] = (char)iVar34;
            }
            else {
              if ((local_7e4 & 0xfffffffd) == 0) {
                if (uVar42 < 0x178) {
                  iVar31 = (int)(uVar42 + 0x89) >> 2;
                  iVar34 = (uVar42 - (uVar42 + 0x89 & 0xfffffffc)) + 0x88;
                  iVar50 = iVar31;
                  if (0 < iVar34) {
                    iVar50 = iVar31 + 1;
                  }
                  iVar34 = -(iVar34 >> 0x1f);
                }
                else if (uVar42 < 0x1b8) {
                  iVar31 = (int)(uVar42 - 0x77) >> 1;
                  iVar53 = (uVar42 - (uVar42 - 0x77 & 0xfffffffe)) + -0x78;
                  iVar34 = -(iVar53 >> 0x1f);
                  iVar50 = iVar31;
                  if (0 < iVar53 * 2) {
                    iVar50 = iVar31 + 1;
                  }
                }
                else {
                  iVar31 = uVar42 - 0x118;
                  iVar34 = 0;
                  iVar50 = iVar31;
                }
                goto LAB_00085c66;
              }
              iVar31 = (uint)(byte)__s[0x4b8] + (uVar42 + 1 >> 2);
              iVar50 = iVar31;
              if (0 < (int)(uVar42 - (uVar42 + 1 & 0xfffffffc))) {
                iVar50 = iVar31 + 1;
              }
            }
LAB_00085c7e:
            __s[0x4b9] = (char)iVar31;
            (**(code **)(__s + 0x1220))(pfVar43,pfVar43 + (1 - iVar50),&DAT_003fd770,4);
            if (local_7fc[-7] == 0) {
              pfVar32 = __dest;
              pfVar36 = pfVar43;
              do {
                pfVar37 = pfVar36 + 1;
                *pfVar32 = *pfVar36 * 0.64 + pfVar36[-1] * 0.18 + *pfVar37 * 0.18;
                pfVar32 = pfVar32 + 1;
                pfVar36 = pfVar37;
              } while (pfVar37 != pfVar43 + 0x40);
              memcpy(pfVar43,__dest,0x100);
              uVar42 = *(uint *)(__s + 0x70);
              if (uVar42 == 0) goto LAB_00086dce;
LAB_00085d14:
              uVar35 = uVar42;
              switch(uVar42) {
              case 1:
                uVar22 = *local_7fc & 0xf;
                if ((int)((uint)*local_7fc << 0x1b) < 0) {
                  local_210[0] = (float)~uVar22;
                }
                else {
                  local_210[0] = (float)(uVar22 + 1);
                }
                local_1f8 = local_7fc[1] & 0xf;
                if ((int)((uint)local_7fc[1] << 0x1b) < 0) {
                  local_1f8 = ~local_1f8;
                }
                else {
                  local_1f8 = local_1f8 + 1;
                }
                iVar50 = 4;
                local_1e0 = local_7fc[2] & 0xf;
                if ((int)((uint)local_7fc[2] << 0x1b) < 0) {
                  local_1e0 = ~local_1e0;
                }
                else {
                  local_1e0 = local_1e0 + 1;
                }
                local_1c8 = local_7fc[3] & 0xf;
                if ((int)((uint)local_7fc[3] << 0x1b) < 0) {
                  local_1c8 = ~local_1c8;
                }
                else {
                  local_1c8 = local_1c8 + 1;
                }
                break;
              case 2:
                uVar47 = (uint)*local_7fc;
                uVar22 = (uVar47 & 0xff) >> 4;
                uVar41 = uVar47 & 0xf;
                if ((int)(uVar47 << 0x17) < 0) {
                  local_210[0] = (float)~uVar22;
                  local_210[1] = (float)~uVar41;
                }
                else {
                  local_210[0] = (float)(uVar22 + 1);
                  local_210[1] = (float)(uVar41 + 1);
                }
                if (uVar41 < uVar22) {
                  local_210[1] = (float)-(int)local_210[1];
                }
                uVar22 = (uint)local_7fc[1];
                uVar41 = (uVar22 & 0xff) >> 4;
                uVar47 = uVar22 & 0xf;
                if ((int)(uVar22 << 0x17) < 0) {
                  local_1f4 = ~uVar47;
                  local_1f8 = ~uVar41;
                }
                else {
                  local_1f4 = uVar47 + 1;
                  local_1f8 = uVar41 + 1;
                }
                if (uVar47 < uVar41) {
                  local_1f4 = -local_1f4;
                }
                uVar22 = (uint)local_7fc[2];
                uVar41 = (uVar22 & 0xff) >> 4;
                uVar47 = uVar22 & 0xf;
                if ((int)(uVar22 << 0x17) < 0) {
                  local_1dc = ~uVar47;
                  local_1e0 = ~uVar41;
                }
                else {
                  local_1dc = uVar47 + 1;
                  local_1e0 = uVar41 + 1;
                }
                if (uVar47 < uVar41) {
                  local_1dc = -local_1dc;
                }
                uVar22 = (uint)local_7fc[3];
                uVar41 = (uVar22 & 0xff) >> 4;
                uVar47 = uVar22 & 0xf;
                if ((int)(uVar22 << 0x17) < 0) {
                  local_1c8 = ~uVar41;
                  local_1c4 = ~uVar47;
                }
                else {
                  local_1c8 = uVar41 + 1;
                  local_1c4 = uVar47 + 1;
                }
                if (uVar47 < uVar41) {
                  local_1c4 = -local_1c4;
                }
                iVar50 = 4;
                break;
              case 3:
                FUN_00084c58(local_210,*local_7fc,4,1);
                FUN_00084c58(&local_1f8,local_7fc[1],4,1);
                uVar41 = (uint)local_7fc[2];
                uVar35 = (uVar41 & 0xff) >> 4;
                uVar22 = uVar41 & 0xf;
                if ((int)(uVar41 << 0x17) < 0) {
                  local_1e0 = ~uVar35;
                  local_1dc = ~uVar22;
                }
                else {
                  local_1e0 = uVar35 + 1;
                  local_1dc = uVar22 + 1;
                }
                if (uVar22 < uVar35) {
                  local_1dc = -local_1dc;
                }
                uVar35 = (uint)local_7fc[3];
                uVar22 = (uVar35 & 0xff) >> 4;
                uVar41 = uVar35 & 0xf;
                if ((int)(uVar35 << 0x17) < 0) {
                  local_1c4 = ~uVar41;
                  local_1c8 = ~uVar22;
                }
                else {
                  local_1c4 = uVar41 + 1;
                  local_1c8 = uVar22 + 1;
                }
                if (uVar41 < uVar22) {
                  local_1c4 = -local_1c4;
                }
                iVar50 = 4;
                uVar35 = *(uint *)(__s + 0x70);
                break;
              case 4:
                puVar44 = local_7fc + -1;
                pfVar43 = local_210;
                do {
                  puVar44 = puVar44 + 1;
                  iVar50 = FUN_00084c58(pfVar43,*puVar44,4,1);
                  pfVar43 = (float *)(iVar50 + 0x18);
                } while (puVar44 != local_7fc + 3);
                iVar50 = 4;
                uVar35 = *(uint *)(__s + 0x70);
                break;
              case 5:
                puVar44 = local_7fc + -5;
                puVar49 = local_7fc + -1;
                pfVar43 = local_210;
                do {
                  puVar44 = puVar44 + 1;
                  puVar49 = puVar49 + 1;
                  FUN_00084ce0(pfVar43,(uint)*puVar49 + (uint)*puVar44 * 0x4000,4,1);
                  pfVar43 = pfVar43 + 6;
                } while (puVar49 != local_7fc + 3);
                iVar50 = 4;
                uVar35 = *(uint *)(__s + 0x70);
                break;
              case 6:
                local_800 = local_7fc + -5;
                pfVar43 = local_210;
                puVar44 = local_7fc + -1;
                do {
                  uVar35 = (uint)puVar44[1];
                  local_800 = local_800 + 1;
                  uVar47 = uVar35 + (uint)*local_800 * 0x400;
                  iVar50 = FUN_00084c58(pfVar43,(uVar47 & 0x7ffff) >> 9,3,(uVar47 >> 0x10 & 8) + 1);
                  uVar41 = uVar47 & 0xf;
                  uVar22 = (uVar35 & 0xff) >> 4;
                  uVar35 = uVar41 + 1;
                  uVar39 = ~uVar22;
                  if ((uVar47 & 0x100) == 0) {
                    uVar39 = uVar22 + 1;
                  }
                  else {
                    uVar35 = ~uVar41;
                  }
                  if (uVar41 < uVar22) {
                    uVar35 = -uVar35;
                  }
                  *(uint *)(iVar50 + 0x10) = uVar35;
                  pfVar43 = (float *)(iVar50 + 0x18);
                  *(uint *)(iVar50 + 0xc) = uVar39;
                  bVar55 = puVar44 != local_7fc;
                  puVar44 = puVar44 + 1;
                } while (bVar55);
                iVar50 = 4;
                FUN_00084ce0(&local_1e0,(uint)local_7fc[2] + (uint)local_7fc[-2] * 0x4000,4,1);
                FUN_00084ce0(&local_1c8,(uint)local_7fc[3] + (uint)local_7fc[-1] * 0x4000,4,1);
                uVar35 = *(uint *)(__s + 0x70);
                break;
              case 7:
              case 8:
                puVar49 = local_7fc + -1;
                puVar44 = local_7fc + -5;
                pfVar43 = local_210;
                do {
                  puVar44 = puVar44 + 1;
                  puVar49 = puVar49 + 1;
                  uVar22 = (uint)*puVar49;
                  uVar41 = uVar22 + (uint)*puVar44 * 0x800;
                  uVar47 = (uVar41 & 0x3fffff) >> 0x14;
                  uVar35 = uVar41 >> 0x10 & 8;
                  if (uVar47 == 2) {
                    uVar22 = (uVar22 & 0x3f) >> 3;
                    fVar56 = (float)((9 - uVar35) + uVar22);
                    fVar58 = (float)((9 - uVar35) + (uVar41 & 7));
                    if ((uVar41 & 0x40) != 0) {
                      fVar56 = (float)-(int)fVar56;
                      fVar58 = (float)-(int)fVar58;
                    }
                    *pfVar43 = fVar56;
                    if ((uVar41 & 7) < uVar22) {
                      fVar58 = (float)-(int)fVar58;
                    }
                    pfVar43[1] = fVar58;
                    FUN_00084ce0(pfVar43 + 2,(uVar41 & 0x7ffff) >> 7,3,uVar35 + 1);
                  }
                  else if (uVar47 == 3) {
                    FUN_00084c58(pfVar43,(uVar41 & 0xfffff) >> 10,3,1);
                    FUN_00084c58(pfVar43 + 3,uVar22 & 0x3ff,3,9);
                  }
                  else {
                    if (uVar47 == 1) {
                      fVar56 = (float)((9 - uVar35) + (uVar41 & 7));
                      if ((int)(uVar22 << 0x1c) < 0) {
                        fVar56 = (float)-(int)fVar56;
                      }
                      iVar50 = uVar35 + 1 + ((uVar41 & 0x7ffff) >> 0x12) * 4;
                      *pfVar43 = fVar56;
                    }
                    else {
                      fVar56 = (float)((uVar41 & 7) + uVar35 + 1);
                      iVar50 = uVar35 + 1 + ((uVar41 & 0x7ffff) >> 0x12) * 4;
                      if ((int)(uVar22 << 0x1c) < 0) {
                        fVar56 = (float)-(int)fVar56;
                      }
                      *pfVar43 = fVar56;
                    }
                    uVar47 = (int)uVar41 >> 4;
                    FUN_00084c58(pfVar43 + 1,(uVar41 & 0x3ffff) >> 0xb,2,iVar50);
                    uVar22 = (uVar47 & 0x3f) >> 3;
                    fVar58 = (float)(uVar35 + 1 + uVar22);
                    fVar56 = (float)(uVar35 + 1 + (uVar47 & 7));
                    if ((int)(uVar47 << 0x19) < 0) {
                      fVar56 = (float)-(int)fVar56;
                      fVar58 = (float)-(int)fVar58;
                    }
                    pfVar43[4] = fVar58;
                    if ((uVar47 & 7) < uVar22) {
                      fVar56 = (float)-(int)fVar56;
                    }
                    pfVar43[5] = fVar56;
                  }
                  pfVar43 = pfVar43 + 6;
                } while (puVar49 != local_7fc + 3);
                iVar50 = 4;
                uVar35 = *(uint *)(__s + 0x70);
                break;
              default:
                iVar50 = 4;
              }
            }
            else {
              memcpy(__dest,pfVar43,0x100);
              uVar42 = *(uint *)(__s + 0x70);
              if (uVar42 != 0) goto LAB_00085d14;
LAB_00086dce:
              uVar35 = *local_7fc & 0x1f;
              if ((int)((uint)*local_7fc << 0x1a) < 0) {
                local_210[0] = (float)~uVar35;
              }
              else {
                local_210[0] = (float)(uVar35 + 1);
              }
              bVar55 = -1 < (int)((uint)local_7fc[1] << 0x1a);
              local_1f8 = local_7fc[1] & 0x1f;
              if (bVar55) {
                local_1f8 = local_1f8 + 1;
              }
              iVar50 = 2;
              if (!bVar55) {
                local_1f8 = ~local_1f8;
              }
              uVar35 = 0;
            }
            memset(pfVar29,0,0x100);
            iVar31 = 0;
            pfVar43 = local_210;
            pcVar46 = &DAT_003fd874 + uVar42 * 4;
            do {
              cVar24 = *pcVar46;
              if (cVar24 != '\0') {
                fVar56 = *pfVar43;
                if ((int)fVar56 < 0) {
                  fVar58 = -1.0;
                }
                else {
                  fVar58 = 1.0;
                }
                pfVar29[iVar50 * ((((uint)fVar56 ^ (int)fVar56 >> 0x1f) - ((int)fVar56 >> 0x1f)) +
                                 -1) + iVar31] =
                     fVar58 + pfVar29[iVar50 * ((((uint)fVar56 ^ (int)fVar56 >> 0x1f) -
                                                ((int)fVar56 >> 0x1f)) + -1) + iVar31];
                if (cVar24 != '\x01') {
                  fVar56 = pfVar43[1];
                  if ((int)fVar56 < 0) {
                    fVar58 = -1.0;
                  }
                  else {
                    fVar58 = 1.0;
                  }
                  pfVar29[iVar50 * ((((uint)fVar56 ^ (int)fVar56 >> 0x1f) - ((int)fVar56 >> 0x1f)) +
                                   -1) + iVar31] =
                       fVar58 + pfVar29[iVar50 * ((((uint)fVar56 ^ (int)fVar56 >> 0x1f) -
                                                  ((int)fVar56 >> 0x1f)) + -1) + iVar31];
                  if (cVar24 != '\x02') {
                    fVar56 = pfVar43[2];
                    if ((int)fVar56 < 0) {
                      fVar58 = -1.0;
                    }
                    else {
                      fVar58 = 1.0;
                    }
                    pfVar29[iVar50 * ((((uint)fVar56 ^ (int)fVar56 >> 0x1f) - ((int)fVar56 >> 0x1f))
                                     + -1) + iVar31] =
                         fVar58 + pfVar29[iVar50 * ((((uint)fVar56 ^ (int)fVar56 >> 0x1f) -
                                                    ((int)fVar56 >> 0x1f)) + -1) + iVar31];
                    if (cVar24 != '\x03') {
                      fVar56 = pfVar43[3];
                      if ((int)fVar56 < 0) {
                        fVar58 = -1.0;
                      }
                      else {
                        fVar58 = 1.0;
                      }
                      pfVar29[iVar50 * ((((uint)fVar56 ^ (int)fVar56 >> 0x1f) -
                                        ((int)fVar56 >> 0x1f)) + -1) + iVar31] =
                           fVar58 + pfVar29[iVar50 * ((((uint)fVar56 ^ (int)fVar56 >> 0x1f) -
                                                      ((int)fVar56 >> 0x1f)) + -1) + iVar31];
                      if (cVar24 != '\x04') {
                        fVar56 = pfVar43[4];
                        if ((int)fVar56 < 0) {
                          fVar58 = -1.0;
                        }
                        else {
                          fVar58 = 1.0;
                        }
                        pfVar29[iVar50 * ((((uint)fVar56 ^ (int)fVar56 >> 0x1f) -
                                          ((int)fVar56 >> 0x1f)) + -1) + iVar31] =
                             fVar58 + pfVar29[iVar50 * ((((uint)fVar56 ^ (int)fVar56 >> 0x1f) -
                                                        ((int)fVar56 >> 0x1f)) + -1) + iVar31];
                        if (cVar24 != '\x05') {
                          fVar56 = pfVar43[5];
                          if ((int)fVar56 < 0) {
                            fVar58 = -1.0;
                          }
                          else {
                            fVar58 = 1.0;
                          }
                          pfVar29[iVar50 * ((((uint)fVar56 ^ (int)fVar56 >> 0x1f) -
                                            ((int)fVar56 >> 0x1f)) + -1) + iVar31] =
                               pfVar29[iVar50 * ((((uint)fVar56 ^ (int)fVar56 >> 0x1f) -
                                                 ((int)fVar56 >> 0x1f)) + -1) + iVar31] + fVar58;
                        }
                      }
                    }
                  }
                }
              }
              iVar31 = iVar31 + 1;
              pfVar43 = pfVar43 + 6;
              pcVar46 = pcVar46 + 1;
            } while (iVar31 != 4);
            pfVar43 = (float *)(__s + 0xba0);
            fVar56 = *(float *)(__s + 0xba0);
            do {
              pfVar32 = pfVar43 + -1;
              *pfVar43 = fVar56 - *pfVar32 * *(float *)(__s + 0xbd4);
              pfVar43 = pfVar32;
              fVar56 = *pfVar32;
            } while (pfVar29 != pfVar32);
            uVar42 = (uint)(byte)__s[0x4b9];
            if (uVar42 < 0x40) {
              pfVar43 = pfVar29 + uVar42;
              uVar22 = uVar42;
              while( true ) {
                iVar50 = uVar42 - uVar22;
                uVar42 = uVar42 + 1;
                *pfVar43 = *pfVar43 + pfVar29[iVar50] * 0.85;
                pfVar43 = pfVar43 + 1;
                if (uVar42 == 0x40) break;
                uVar22 = (uint)(byte)__s[0x4b9];
              }
            }
            uVar42 = (uint)(byte)local_7fc[-6];
            if (uVar35 < 2) {
              puVar28 = &DAT_003fd898 + uVar42 * 4;
              sVar3 = *(short *)(&DAT_003fd898 + uVar42 * 4);
            }
            else {
              puVar28 = &DAT_003fd998 + uVar42 * 4;
              sVar3 = *(short *)(&DAT_003fd998 + uVar42 * 4);
            }
            fVar56 = (float)VectorSignedFixedToFloat((int)sVar3,0x20,0xe);
            sVar3 = *(short *)(puVar28 + 2);
            *__src_00 = fVar56;
            (**(code **)pcVar45)(pfVar29,pfVar29,0x40);
            uVar73 = VectorSignedFixedToFloat((int)sVar3,0x20,0xb);
            fVar58 = (float)FUN_00077cc0(uVar73,fVar57,0x41f00000,__s + 0xba4,&DAT_003fdb98);
            fVar56 = *__src_00;
            *pfVar51 = fVar58;
            fVar59 = (float)(**(code **)pcVar45)(__dest,__dest,0x40);
            fVar56 = fVar59 * fVar56 * fVar56;
            fVar59 = (float)(**(code **)pcVar45)(pfVar29,pfVar29,0x40);
            fVar58 = fVar59 * fVar58 * fVar58;
            fVar56 = (fVar56 - fVar58) / (fVar56 + fVar58);
            *(float *)(__s + 0xbd4) = fVar56 * 0.25 + 0.25;
            pfVar43 = pfVar29;
            pfVar32 = *(float **)(__s + 0x9a0);
            do {
              fVar60 = *__src_00;
              fVar58 = *pfVar32;
              *pfVar32 = fVar58 * fVar60;
              fVar59 = *pfVar43;
              pfVar43 = pfVar43 + 1;
              fVar58 = truncf(fVar58 * fVar60 + fVar59 * *pfVar51);
              *pfVar32 = fVar58;
              pfVar32 = pfVar32 + 1;
            } while (pfVar43 != (float *)(__s + 0xba4));
            fVar59 = *pfVar51;
            fVar58 = *(float *)(__s + 0xbe0);
            in_fpscr = in_fpscr & 0xfffffff;
            if ((int)(in_fpscr | (uint)(fVar59 < fVar58) << 0x1f | (uint)(fVar59 == fVar58) << 0x1e
                     | (uint)(fVar58 <= fVar59) << 0x1d) < 0) {
              fVar60 = fVar59 + fVar59 * 0.19000244;
              uVar35 = in_fpscr | (uint)(fVar58 < fVar60) << 0x1f | (uint)(fVar58 == fVar60) << 0x1e
              ;
              uVar42 = uVar35 | (uint)(NAN(fVar58) || NAN(fVar60)) << 0x1c;
              bVar1 = (byte)(uVar35 >> 0x18);
              if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar42 >> 0x1c) & 1)) {
                fVar58 = fVar60;
              }
            }
            else {
              fVar60 = fVar59 * 0.84033203;
              uVar35 = in_fpscr | (uint)(fVar58 < fVar60) << 0x1f | (uint)(fVar58 == fVar60) << 0x1e
              ;
              uVar42 = uVar35 | (uint)(NAN(fVar58) || NAN(fVar60)) << 0x1c;
              bVar1 = (byte)(uVar35 >> 0x18);
              if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar42 >> 0x1c) & 1)) {
                fVar58 = fVar60;
              }
            }
            uVar35 = *(uint *)(__s + 0x70);
            *(float *)(__s + 0xbe0) = fVar58;
            pfVar43 = pfVar29;
            if (uVar35 < 2) {
              fVar58 = *__src_00;
              uVar42 = uVar42 & 0xfffffff;
              if ((int)(uVar42 | (uint)(fVar58 < 0.6) << 0x1f | (uint)(fVar58 == 0.6) << 0x1e |
                       (uint)(0.6 <= fVar58) << 0x1d) < 0) {
                fVar60 = *(float *)(__s + 0xbd0) * 3.0;
                uVar42 = uVar42 | (uint)(fVar60 < fVar59) << 0x1f | (uint)(fVar60 == fVar59) << 0x1e
                         | (uint)(fVar59 <= fVar60) << 0x1d;
                if (-1 < (int)uVar42) {
                  uVar22 = 0;
                  goto LAB_00086186;
                }
LAB_0008623a:
                cVar24 = '\x01';
                uVar22 = 1;
LAB_0008623e:
                uVar35 = uVar35 + uVar22;
                __s[0xbdc] = cVar24;
                if (1 < (int)uVar35) goto LAB_0008624e;
              }
              else {
                if ((int)(uVar42 | (uint)(fVar58 < 0.9) << 0x1f | (uint)(fVar58 == 0.9) << 0x1e |
                         (uint)(0.9 <= fVar58) << 0x1d) < 0) {
                  fVar60 = *(float *)(__s + 0xbd0) * 3.0;
                  uVar42 = uVar42 | (uint)(fVar60 < fVar59) << 0x1f |
                           (uint)(fVar60 == fVar59) << 0x1e | (uint)(fVar59 <= fVar60) << 0x1d;
                  if ((int)uVar42 < 0) goto LAB_00086e78;
                  uVar22 = 1;
                }
                else {
                  fVar60 = *(float *)(__s + 0xbd0) * 3.0;
                  uVar42 = uVar42 | (uint)(fVar60 < fVar59) << 0x1f |
                           (uint)(fVar60 == fVar59) << 0x1e | (uint)(fVar59 <= fVar60) << 0x1d;
                  if ((int)uVar42 < 0) {
LAB_00086e78:
                    __s[0xbdc] = '\x02';
                    goto LAB_0008624e;
                  }
                  uVar22 = 2;
                }
LAB_00086186:
                cVar24 = (char)uVar22;
                fVar59 = *__dest_00;
                uVar42 = uVar42 & 0xfffffff;
                uVar41 = uVar42 | (uint)(fVar58 < 0.6) << 0x1f | (uint)(fVar58 == 0.6) << 0x1e |
                         (uint)(0.6 <= fVar58) << 0x1d;
                fVar58 = *(float *)(__s + 0xbbc);
                pfVar32 = __dest_00;
                if ((int)uVar41 < 0) {
                  pfVar32 = (float *)0x1;
                }
                if (-1 < (int)uVar41) {
                  pfVar32 = (float *)0x0;
                }
                fVar60 = *(float *)(__s + 0xbc0);
                if ((int)(uVar42 | (uint)(fVar59 < 0.6) << 0x1f | (uint)(fVar59 == 0.6) << 0x1e |
                         (uint)(0.6 <= fVar59) << 0x1d) < 0) {
                  pfVar32 = (float *)((int)pfVar32 + 1);
                }
                fVar59 = *(float *)(__s + 0xbc4);
                if ((int)(uVar42 | (uint)(fVar58 < 0.6) << 0x1f | (uint)(fVar58 == 0.6) << 0x1e |
                         (uint)(0.6 <= fVar58) << 0x1d) < 0) {
                  pfVar32 = (float *)((int)pfVar32 + 1);
                }
                fVar58 = *(float *)(__s + 0xbc8);
                if ((int)(uVar42 | (uint)(fVar60 < 0.6) << 0x1f | (uint)(fVar60 == 0.6) << 0x1e |
                         (uint)(0.6 <= fVar60) << 0x1d) < 0) {
                  pfVar32 = (float *)((int)pfVar32 + 1);
                }
                if ((int)(uVar42 | (uint)(fVar59 < 0.6) << 0x1f | (uint)(fVar59 == 0.6) << 0x1e |
                         (uint)(0.6 <= fVar59) << 0x1d) < 0) {
                  pfVar32 = (float *)((int)pfVar32 + 1);
                }
                uVar42 = uVar42 | (uint)(fVar58 < 0.6) << 0x1f | (uint)(fVar58 == 0.6) << 0x1e |
                         (uint)(0.6 <= fVar58) << 0x1d;
                if ((int)uVar42 < 0) {
                  pfVar32 = (float *)((int)pfVar32 + 1);
                }
                if ((int)pfVar32 < 3) {
                  if ((byte)__s[0xbdc] + 1 < uVar22) goto LAB_0008623a;
                  goto LAB_0008623e;
                }
                __s[0xbdc] = '\0';
              }
              puVar28 = (&PTR_DAT_005ad838)[uVar35];
              memset(local_690,0,0x100);
              iVar50 = 0;
              do {
                while( true ) {
                  fVar58 = *pfVar43;
                  pfVar43 = pfVar43 + 1;
                  uVar42 = uVar42 & 0xfffffff | (uint)(fVar58 == 0.0) << 0x1e;
                  if ((byte)(uVar42 >> 0x1e) != 0) break;
                  iVar31 = iVar50 + 1;
                  FUN_000af498(local_690,local_690,puVar28,iVar50);
                  iVar50 = iVar31;
                  if (iVar31 == 0x40) goto LAB_00086ee6;
                }
                iVar50 = iVar50 + 1;
              } while (iVar50 != 0x40);
LAB_00086ee6:
              pfVar43 = local_690;
            }
LAB_0008624e:
            iVar50 = 1;
            uVar67 = *(undefined8 *)pfVar43;
            fVar56 = (fVar56 + 1.0) * 0.125;
            *pfVar43 = (float)uVar67 - fVar56 * (float)((ulonglong)uVar67 >> 0x20);
            pfVar32 = pfVar43;
            do {
              iVar50 = iVar50 + 2;
              pfVar36 = pfVar32 + 2;
              fVar58 = (float)uVar67;
              fVar59 = (float)((ulonglong)uVar67 >> 0x20);
              uVar67 = *(undefined8 *)pfVar36;
              pfVar32[1] = fVar59 - (*pfVar36 + fVar58) * fVar56;
              *pfVar36 = (float)uVar67 - ((float)((ulonglong)uVar67 >> 0x20) + fVar59) * fVar56;
              pfVar32 = pfVar36;
            } while (iVar50 != 0x3d);
            pfVar36 = pfVar43 + 0x3d;
            pfVar32 = pfVar43 + 0x3e;
            do {
              fVar59 = *pfVar32;
              pfVar32 = pfVar32 + 1;
              fVar58 = *pfVar36;
              fVar59 = fVar59 + (float)uVar67;
              uVar67 = CONCAT44(fVar59,fVar58);
              *pfVar36 = fVar58 - fVar59 * fVar56;
              pfVar36 = pfVar36 + 1;
            } while (pfVar36 != pfVar43 + 0x3f);
            pcVar40 = *(code **)(__s + 0x1228);
            pfVar43[0x3f] = pfVar43[0x3f] - fVar56 * fVar58;
            (*pcVar40)(*__src_00,local_590,__dest,pfVar43,0x40);
            fVar56 = *__src_00;
            uVar42 = uVar42 & 0xfffffff | (uint)(fVar56 < 0.5) << 0x1f |
                     (uint)(fVar56 == 0.5) << 0x1e;
            in_fpscr = uVar42 | (uint)NAN(fVar56) << 0x1c;
            bVar1 = (byte)(uVar42 >> 0x18);
            if ((!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
               (*(uint *)(__s + 0x70) < 2)) {
              (**(code **)pcVar45)(local_590,local_590,0x40);
              fVar56 = *__src_00;
              pfVar43 = __dest;
              pfVar32 = local_590;
              do {
                fVar58 = *pfVar43;
                pfVar43 = pfVar43 + 1;
                *pfVar32 = *pfVar32 + fVar56 * 0.25 * fVar56 * fVar58;
                pfVar32 = pfVar32 + 1;
              } while (local_490 != pfVar32);
              FUN_0007812c(local_590,local_590,0x40);
            }
            (**(code **)pcVar23)(__s + 0xc24,local_7e0,local_590,0x40);
            fVar56 = *(float *)(__s + 0xc24) + *(float *)(__s + 0x1024) * 0.68;
            *pfVar30 = fVar56;
            pfVar43 = (float *)(__s + 0xc28);
            do {
              pfVar32 = pfVar43 + 1;
              fVar56 = *pfVar43 + fVar56 * 0.68;
              pfVar43[0x58] = fVar56;
              pfVar43 = pfVar32;
            } while (pfVar32 != pfVar27);
            *(float *)(__s + 0x1024) = *(float *)(__s + 0xe80);
            pfVar43 = local_7ec + 1;
            (**(code **)(__s + 0x1224))(0x3f7d5000,pfVar30,pfVar30,&DAT_003fdbb0,&DAT_003fdba8);
            iVar50 = 0;
            pcVar46 = __s + 0xd28;
            do {
              puVar28 = &DAT_003fdbb8;
              pfVar43[-1] = *(float *)(pcVar46 + 0x2c);
              pfVar32 = pfVar43;
              pcVar52 = pcVar46;
              do {
                fVar56 = (float)(**(code **)pcVar45)(pcVar52,puVar28,0x18);
                puVar28 = puVar28 + 0x60;
                pcVar52 = pcVar52 + 4;
                *pfVar32 = fVar56;
                pfVar32 = pfVar32 + 1;
              } while (puVar28 != &DAT_003fdd38);
              iVar50 = iVar50 + 4;
              pcVar46 = pcVar46 + 0x10;
              pfVar43 = pfVar43 + 5;
            } while (iVar50 != 0x40);
            (**(code **)(__s + 0x1224))(0x3f64c000,&local_350,pfVar30,&DAT_003fdbb0,&DAT_003fdd38);
            cVar24 = *__s;
            if (*(int *)(__s + 0x70) == 8) {
              fVar56 = (float)VectorSignedFixedToFloat
                                        ((uint)*(ushort *)(&DAT_003fdd40 + (uint)local_7fc[-5] * 2),
                                         0x20,0xe);
            }
            else {
              fVar56 = (float)(**(code **)pcVar45)(&local_350,auStack_34c,0x3f);
              fVar58 = (float)(**(code **)pcVar45)(&local_350,&local_350,0x40);
              fVar56 = fVar56 / fVar58;
              uVar42 = in_fpscr & 0xfffffff;
              uVar35 = uVar42 | (uint)(fVar56 < 0.0) << 0x1f | (uint)(fVar56 == 0.0) << 0x1e |
                       (uint)(0.0 <= fVar56) << 0x1d;
              if ((int)uVar35 < 0) {
                dVar74 = 1.0;
              }
              else {
                dVar74 = 1.0 - (double)fVar56;
              }
              fVar56 = 0.1;
              dVar75 = (double)VectorSignedToFloat((uint)(cVar24 != '\0'),(byte)(uVar35 >> 0x16) & 3
                                                  );
              fVar58 = (float)((1.25 - dVar75 * 0.25) * dVar74);
              in_fpscr = uVar42 | (uint)(fVar58 < 0.1) << 0x1f | (uint)(fVar58 == 0.1) << 0x1e |
                         (uint)(0.1 <= fVar58) << 0x1d;
              if (-1 < (int)in_fpscr) {
                uVar42 = uVar42 | (uint)(fVar58 < 1.0) << 0x1f | (uint)(fVar58 == 1.0) << 0x1e;
                in_fpscr = uVar42 | (uint)NAN(fVar58) << 0x1c;
                bVar1 = (byte)(uVar42 >> 0x18);
                fVar56 = fVar58;
                if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                  fVar56 = 1.0;
                }
              }
            }
            fVar58 = (float)(**(code **)pcVar45)(local_590,local_590,0x40);
            uVar35 = *(uint *)(__s + 0x1218);
            pfVar43 = local_490;
            uVar42 = uVar35;
            do {
              uVar22 = uVar42 - 0x18;
              uVar47 = uVar42 - 0x37;
              uVar41 = uVar42 & 0x3f;
              uVar42 = uVar42 + 1;
              iVar50 = *(int *)(__s + (uVar22 & 0x3f) * 4 + 0x1118);
              iVar31 = *(int *)(__s + (uVar47 & 0x3f) * 4 + 0x1118);
              *(int *)(__s + uVar41 * 4 + 0x1118) = iVar50 + iVar31;
              dVar74 = (double)VectorSignedToFloat(iVar50 + iVar31 & 0xffff,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              *pfVar43 = (float)(32768.0 - dVar74);
              pfVar43 = pfVar43 + 1;
            } while (pfVar43 != &local_350);
            *(uint *)(__s + 0x1218) = uVar35 + 0x50;
            FUN_0007812c(fVar58 * fVar56 * fVar56,local_490,local_490,0x50);
            if (*(int *)(__s + 0x70) == 0) {
              (**(code **)(__s + 0x1228))
                        (*(undefined4 *)(&DAT_003fd760 + local_7e4 * 4),local_6e0,__s + 0xf8,
                         local_790,0x10);
              local_694 = local_6a4;
              fVar60 = (local_6d0 - local_6e0[3]) * 0.083333336 +
                       (local_6e0[3] - local_6e0[2]) * 0.083333336 +
                       (local_6cc - local_6d0) * 0.083333336 + (local_6c8 - local_6cc) * 0.083333336
                       + (local_6c4 - local_6c8) * 0.083333336 +
                       (local_6c0 - local_6c4) * 0.083333336 + (local_6bc - local_6c0) * 0.083333336
                       + (local_6b8 - local_6bc) * 0.083333336 +
                       (local_6b4 - local_6b8) * 0.083333336 + (local_6b0 - local_6b4) * 0.083333336
                       + (local_6ac - local_6b0) * 0.083333336 +
                       (local_6a8 - local_6ac) * 0.083333336;
              fVar61 = (local_6bc - local_6c0) - fVar60;
              fVar72 = (local_6c8 - local_6cc) - fVar60;
              fVar56 = (local_6c4 - local_6c8) - fVar60;
              fVar59 = (local_6cc - local_6d0) - fVar60;
              fVar71 = (local_6c0 - local_6c4) - fVar60;
              fVar70 = fVar61 * fVar59;
              fVar59 = fVar71 * fVar59;
              fVar62 = ((local_6d0 - local_6e0[3]) - fVar60) * fVar71;
              fVar68 = (local_6b8 - local_6bc) - fVar60;
              fVar65 = (local_6b4 - local_6b8) - fVar60;
              fVar63 = (local_6b0 - local_6b4) - fVar60;
              fVar58 = (local_6ac - local_6b0) - fVar60;
              fVar60 = (local_6a8 - local_6ac) - fVar60;
              local_210[0] = fVar61 * fVar56 * fVar61 * fVar56 + fVar71 * fVar72 * fVar71 * fVar72 +
                             fVar71 * fVar68 * fVar71 * fVar68 + fVar61 * fVar65 * fVar61 * fVar65 +
                             fVar68 * fVar63 * fVar68 * fVar63 + fVar65 * fVar58 * fVar65 * fVar58 +
                             fVar63 * fVar60 * fVar63 * fVar60;
              local_210[1] = fVar72 * fVar61 * fVar72 * fVar61 + fVar59 * fVar59 +
                             fVar56 * fVar68 * fVar56 * fVar68 + fVar71 * fVar65 * fVar71 * fVar65 +
                             fVar61 * fVar63 * fVar61 * fVar63 + fVar68 * fVar58 * fVar68 * fVar58 +
                             fVar65 * fVar60 * fVar65 * fVar60;
              in_fpscr = in_fpscr & 0xfffffff;
              uVar42 = in_fpscr | (uint)(local_210[0] < local_210[1]) << 0x1f |
                       (uint)(local_210[0] == local_210[1]) << 0x1e |
                       (uint)(local_210[1] <= local_210[0]) << 0x1d;
              pfVar43 = local_210;
              if ((int)uVar42 < 0) {
                pfVar43 = (float *)0x1;
              }
              if (-1 < (int)uVar42) {
                pfVar43 = (float *)0x0;
              }
              if (local_210[(int)pfVar43] <
                  fVar70 * fVar70 + fVar62 * fVar62 + fVar72 * fVar68 * fVar72 * fVar68 +
                  fVar56 * fVar65 * fVar56 * fVar65 + fVar71 * fVar63 * fVar71 * fVar63 +
                  fVar61 * fVar58 * fVar61 * fVar58 + fVar68 * fVar60 * fVar68 * fVar60) {
                iVar34 = 0x38;
                iVar48 = 0x34;
                iVar31 = 0x30;
                iVar53 = 0x28;
                iVar50 = 0x2c;
              }
              else {
                iVar50 = (0xd - (int)pfVar43) * 4;
                iVar53 = (0xc - (int)pfVar43) * 4;
                iVar31 = (0xe - (int)pfVar43) * 4;
                iVar48 = (0xf - (int)pfVar43) * 4;
                iVar34 = (0x10 - (int)pfVar43) * 4;
              }
              pfVar43 = (float *)(iVar50 + (int)local_6e0);
              pfVar32 = (float *)(iVar31 + (int)local_6e0);
              pfVar36 = (float *)((int)local_6e0 + iVar48);
              fVar63 = *(float *)(iVar53 + (int)local_6e0);
              fVar58 = local_6a8 + *pfVar43;
              local_6a4 = fVar58 - fVar63;
              fVar65 = *pfVar43;
              fVar59 = local_6a4 + *pfVar32;
              local_6a0 = fVar59 - fVar65;
              fVar56 = ((local_6e0[2] - local_6e0[3]) - local_6d0) / 6.0 + 7965.0;
              fVar61 = *pfVar32;
              fVar60 = local_6a0 + *pfVar36;
              local_69c = fVar60 - fVar61;
              if (7600.0 < fVar56) {
                fVar56 = 7600.0;
              }
              fVar68 = (local_69c + *(float *)(iVar34 + (int)local_6e0)) - *pfVar36;
              fVar56 = ((fVar56 - local_6a8) * 0.5) / (fVar68 - local_6a8);
              fVar70 = ((fVar63 - fVar58) + local_6a0) * fVar56;
              fVar63 = (local_6a4 - local_6a8) * fVar56;
              fVar58 = fVar70 + fVar63;
              uVar42 = in_fpscr | (uint)(fVar58 < 5.0) << 0x1f | (uint)(fVar58 == 5.0) << 0x1e |
                       (uint)(5.0 <= fVar58) << 0x1d;
              fVar58 = ((fVar65 - fVar59) + local_69c) * fVar56;
              fVar56 = ((fVar61 - fVar60) + fVar68) * fVar56;
              if ((int)uVar42 < 0) {
                uVar35 = in_fpscr | (uint)(fVar70 < fVar63) << 0x1f |
                         (uint)(fVar70 == fVar63) << 0x1e;
                uVar42 = uVar35 | (uint)(NAN(fVar70) || NAN(fVar63)) << 0x1c;
                bVar1 = (byte)(uVar35 >> 0x18);
                if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar42 >> 0x1c) & 1)) {
                  fVar70 = 5.0 - fVar63;
                }
                else {
                  fVar63 = 5.0 - fVar70;
                }
              }
              if (fVar70 + fVar58 < 5.0) {
                if (fVar58 <= fVar70) {
                  fVar58 = 5.0 - fVar70;
                }
                else {
                  fVar70 = 5.0 - fVar58;
                }
              }
              fVar59 = fVar56 + fVar58;
              in_fpscr = uVar42 & 0xfffffff | (uint)(fVar59 < 5.0) << 0x1f |
                         (uint)(fVar59 == 5.0) << 0x1e | (uint)(5.0 <= fVar59) << 0x1d;
              if ((int)in_fpscr < 0) {
                uVar42 = uVar42 & 0xfffffff | (uint)(fVar56 < fVar58) << 0x1f |
                         (uint)(fVar56 == fVar58) << 0x1e;
                in_fpscr = uVar42 | (uint)(NAN(fVar56) || NAN(fVar58)) << 0x1c;
                bVar1 = (byte)(uVar42 >> 0x18);
                if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                  fVar56 = 5.0 - fVar58;
                }
                else {
                  fVar58 = 5.0 - fVar56;
                }
              }
              local_6a4 = local_6a8 + fVar63 * 3.0517578e-05;
              local_6a0 = local_6a4 + fVar70 * 3.0517578e-05;
              local_69c = local_6a0 + fVar58 * 3.0517578e-05;
              local_698 = local_69c + fVar56 * 3.0517578e-05;
              pfVar43 = local_6e0;
              do {
                *pfVar43 = *pfVar43 * 0.8;
                pfVar43 = pfVar43 + 1;
              } while (pfVar43 != &local_694);
              local_694 = local_694 + local_694;
              FUN_0023de14(local_210,local_6e0,0x14);
              FUN_0023e3ac(local_210,&local_730,0x14);
              fVar56 = 0.9;
              pfVar43 = &local_730;
              do {
                *pfVar43 = *pfVar43 * fVar56;
                pfVar43 = pfVar43 + 1;
                fVar56 = fVar56 * 0.9;
              } while (pfVar43 != local_6e0);
              pcVar40 = *(code **)pcVar23;
            }
            else {
              local_730 = *local_7e0 * 0.6;
              local_72c = local_7e0[1] * 0.36;
              local_728 = local_7e0[2] * 0.21600002;
              local_724 = local_7e0[3] * 0.12960002;
              local_720 = local_7e0[4] * 0.07776001;
              local_71c = local_7e0[5] * 0.04665601;
              local_718 = local_7e0[6] * 0.027993606;
              local_714 = local_7e0[7] * 0.016796164;
              local_710 = local_7e0[8] * 0.010077699;
              local_70c = local_7e0[9] * 0.0060466197;
              local_708 = local_7e0[10] * 0.003627972;
              local_704 = local_7e0[0xb] * 0.0021767833;
              local_700 = local_7e0[0xc] * 0.00130607;
              local_6fc = local_7e0[0xd] * 0.00078364206;
              local_6f8 = local_7e0[0xe] * 0.00047018524;
              local_6f4 = local_7e0[0xf] * 0.00028211117;
              pcVar40 = *(code **)pcVar23;
            }
            (*pcVar40)(__s + 0xed4,&local_730,local_490,0x50);
            memcpy(local_210,__s + 0x1028,0x78);
            memcpy(auStack_198,__s + 0xed4,0x140);
            memset(&local_350,0,0x140);
            iVar50 = 0;
            pfVar43 = local_210;
            pfVar32 = &local_350;
            do {
              fVar58 = 0.0;
              pfVar37 = (float *)&DAT_003fdd64;
              fVar56 = -0.0002441406;
              pfVar36 = pfVar43;
              while( true ) {
                fVar59 = *pfVar36;
                pfVar36 = pfVar36 + 1;
                fVar58 = fVar58 + fVar59 * fVar56;
                if (pfVar37 == (float *)&UNK_003fdddc) break;
                fVar56 = *pfVar37;
                pfVar37 = pfVar37 + 1;
              }
              iVar50 = iVar50 + 1;
              *pfVar32 = fVar58;
              pfVar32 = pfVar32 + 1;
              pfVar43 = pfVar43 + 1;
            } while (iVar50 != 0x50);
            memcpy(__s + 0x1028,auStack_d0,0x78);
            local_800 = *(ushort **)(__s + 0x70);
            if (local_800 == (ushort *)0x8) {
              memcpy(local_210,__s + 0x10a0,0x78);
              memcpy(auStack_198,&local_350,0x140);
              memset(&local_350,0,0x140);
              iVar50 = 0;
              pfVar43 = local_210;
              pfVar32 = &local_350;
              do {
                fVar58 = 0.0;
                pfVar37 = (float *)&DAT_003fdde0;
                fVar56 = -0.0006408691;
                pfVar36 = pfVar43;
                while( true ) {
                  fVar59 = *pfVar36;
                  pfVar36 = pfVar36 + 1;
                  fVar58 = fVar58 + fVar59 * fVar56;
                  if (pfVar37 == (float *)&UNK_003fde58) break;
                  fVar56 = *pfVar37;
                  pfVar37 = pfVar37 + 1;
                }
                iVar50 = iVar50 + 1;
                *pfVar32 = fVar58;
                pfVar32 = pfVar32 + 1;
                pfVar43 = pfVar43 + 1;
              } while (iVar50 != 0x50);
              memcpy(__s + 0x10a0,auStack_d0,0x78);
            }
            pfVar43 = local_7ec;
            pfVar32 = &local_350;
            do {
              fVar56 = *pfVar32;
              pfVar32 = pfVar32 + 1;
              *pfVar43 = (*pfVar43 + fVar56) * 3.0517578e-05;
              pfVar43 = pfVar43 + 1;
            } while (pfVar32 != local_210);
            memmove(__s + 0x4bc,__s + 0x5bc,0x3e0);
            memmove(__dest_00,__src_00,0x14);
            *(undefined4 *)(__s + 0xbd0) = *(undefined4 *)(__s + 0xbcc);
            pfVar43 = (float *)(__s + 0xbe4);
            pfVar32 = (float *)(__s + 0xce4);
            do {
              pfVar36 = pfVar32 + 4;
              fVar59 = pfVar32[1];
              fVar56 = pfVar32[2];
              fVar58 = pfVar32[3];
              *pfVar43 = *pfVar32;
              pfVar43[1] = fVar59;
              pfVar43[2] = fVar56;
              pfVar43[3] = fVar58;
              pfVar43 = pfVar43 + 4;
              pfVar32 = pfVar36;
            } while (pfVar36 != pfVar27);
            local_7e4 = local_7e4 + 1;
            memcpy(pfVar27,__s + 0xe24,0x60);
            local_7ec = local_7ec + 0x50;
            local_7e0 = local_7e0 + 0x10;
            local_7fc = local_7fc + 0xc;
            memcpy(__s + 0xe84,__s + 0xfc4,0x50);
            if (local_7e4 == 4) {
              memcpy(local_734,__src,0x80);
              pfVar29 = (float *)(__s + 0xf8);
              do {
                pfVar27 = local_790 + 4;
                fVar58 = local_790[1];
                fVar56 = local_790[2];
                fVar57 = local_790[3];
                *pfVar29 = *local_790;
                pfVar29[1] = fVar58;
                pfVar29[2] = fVar56;
                pfVar29[3] = fVar57;
                pfVar29 = pfVar29 + 4;
                local_790 = pfVar27;
              } while (pfVar27 != (float *)(__s + 0xb8));
              *param_3 = 1;
              return iVar33;
            }
          } while( true );
        }
        avpriv_request_sample(param_1,"SID mode");
        local_744 = -0x45574150;
      }
    }
    else {
      av_log(param_1,0x10,"Invalid mode %d\n",uVar42);
      local_744 = -0x41444e49;
    }
  }
  return local_744;
}
