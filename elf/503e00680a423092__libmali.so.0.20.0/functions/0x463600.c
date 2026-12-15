// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00463600
// address: 0x463600
// body: available
// range: 0x463600-0x4646f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00463600(undefined8 param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  int iVar26;
  int iVar27;
  int iVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  char cVar54;
  char cVar55;
  char cVar56;
  char cVar57;
  char cVar58;
  char cVar59;
  char cVar60;
  char cVar61;
  short sVar62;
  short sVar63;
  short sVar64;
  short sVar65;
  int iVar66;
  uint uVar67;
  long lVar68;
  long lVar69;
  long lVar70;
  int *piVar71;
  long *plVar72;
  char *pcVar73;
  int *piVar74;
  long *plVar75;
  char *pcVar76;
  ulong uVar77;
  short *psVar78;
  long lVar79;
  ulong uVar80;
  short *psVar81;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  char cVar112;
  char cVar118;
  short sVar113;
  char cVar119;
  int iVar114;
  int iVar115;
  char cVar121;
  short sVar120;
  char cVar122;
  char cVar125;
  short sVar123;
  char cVar126;
  int iVar124;
  long lVar116;
  undefined8 uVar117;
  char cVar128;
  short sVar127;
  char cVar129;
  char cVar134;
  short sVar130;
  char cVar135;
  int iVar131;
  char cVar137;
  short sVar136;
  char cVar138;
  char cVar141;
  short sVar139;
  char cVar142;
  int iVar140;
  long lVar132;
  undefined8 uVar133;
  char cVar144;
  short sVar143;
  undefined1 uVar145;
  undefined1 uVar146;
  undefined1 uVar147;
  undefined1 uVar148;
  undefined1 uVar149;
  undefined1 uVar150;
  undefined1 uVar151;
  undefined1 uVar152;
  undefined1 uVar153;
  undefined1 uVar154;
  undefined1 uVar155;
  undefined1 uVar156;
  undefined1 uVar157;
  undefined1 uVar158;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  long lStack_8;
  
  iVar66 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar66 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar79 = FUN_004c8ea0(param_2,0);
    lVar70 = FUN_004c8ea0(param_2,1);
    uVar67 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar133 = uStack_68;
    lVar69 = local_70;
    uVar117 = uStack_78;
    lVar68 = local_80;
    if (uVar67 != 0) {
      psVar81 = *(short **)(lVar70 + 0x98);
      psVar78 = *(short **)(lVar79 + 0x98);
      if ((&local_80 < psVar81 + 8 && psVar81 < &local_70 ||
           &local_80 < psVar78 + 8 && psVar78 < &local_70) || (uVar67 < 8)) {
        sVar8 = *psVar81;
        sVar9 = *psVar78;
        sVar3 = sVar8 - sVar9;
        if (sVar8 < sVar9) {
          sVar3 = sVar9 - sVar8;
        }
        local_80 = CONCAT62(local_80._2_6_,sVar3);
        if (1 < uVar67) {
          sVar9 = psVar81[1];
          sVar7 = psVar78[1];
          sVar8 = sVar9 - sVar7;
          if (sVar9 < sVar7) {
            sVar8 = sVar7 - sVar9;
          }
          local_80._4_4_ = SUB84(lVar68,4);
          local_80._0_4_ = CONCAT22(sVar8,sVar3);
          if (uVar67 != 2) {
            sVar8 = psVar81[2];
            sVar9 = psVar78[2];
            sVar3 = sVar8 - sVar9;
            if (sVar8 < sVar9) {
              sVar3 = sVar9 - sVar8;
            }
            local_80._6_2_ = SUB82(lVar68,6);
            local_80._0_6_ = CONCAT24(sVar3,(int)local_80);
            if (uVar67 != 3) {
              sVar8 = psVar81[3];
              sVar9 = psVar78[3];
              sVar3 = sVar8 - sVar9;
              if (sVar8 < sVar9) {
                sVar3 = sVar9 - sVar8;
              }
              local_80 = CONCAT26(sVar3,(undefined6)local_80);
              if (uVar67 != 4) {
                sVar8 = psVar81[4];
                sVar9 = psVar78[4];
                sVar3 = sVar8 - sVar9;
                if (sVar8 < sVar9) {
                  sVar3 = sVar9 - sVar8;
                }
                uStack_78 = CONCAT62(uStack_78._2_6_,sVar3);
                if (uVar67 != 5) {
                  sVar9 = psVar81[5];
                  sVar7 = psVar78[5];
                  sVar8 = sVar9 - sVar7;
                  if (sVar9 < sVar7) {
                    sVar8 = sVar7 - sVar9;
                  }
                  uStack_78._4_4_ = SUB84(uVar117,4);
                  uStack_78._0_4_ = CONCAT22(sVar8,sVar3);
                  if (uVar67 != 6) {
                    sVar8 = psVar81[6];
                    sVar9 = psVar78[6];
                    sVar3 = sVar8 - sVar9;
                    if (sVar8 < sVar9) {
                      sVar3 = sVar9 - sVar8;
                    }
                    uStack_78._6_2_ = SUB82(uVar117,6);
                    uStack_78._0_6_ = CONCAT24(sVar3,(undefined4)uStack_78);
                    if (uVar67 >= 8) {
                      sVar8 = psVar81[7];
                      sVar9 = psVar78[7];
                      sVar3 = sVar8 - sVar9;
                      if (sVar8 < sVar9) {
                        sVar3 = sVar9 - sVar8;
                      }
                      uStack_78 = CONCAT26(sVar3,(undefined6)uStack_78);
                      if (8 < uVar67) {
                        sVar8 = psVar81[8];
                        sVar9 = psVar78[8];
                        sVar3 = sVar8 - sVar9;
                        if (sVar8 < sVar9) {
                          sVar3 = sVar9 - sVar8;
                        }
                        local_70 = CONCAT62(local_70._2_6_,sVar3);
                        if (uVar67 != 9) {
                          sVar9 = psVar81[9];
                          sVar7 = psVar78[9];
                          sVar8 = sVar9 - sVar7;
                          if (sVar9 < sVar7) {
                            sVar8 = sVar7 - sVar9;
                          }
                          local_70._4_4_ = SUB84(lVar69,4);
                          local_70._0_4_ = CONCAT22(sVar8,sVar3);
                          if (uVar67 != 10) {
                            sVar8 = psVar81[10];
                            sVar9 = psVar78[10];
                            sVar3 = sVar8 - sVar9;
                            if (sVar8 < sVar9) {
                              sVar3 = sVar9 - sVar8;
                            }
                            local_70._6_2_ = SUB82(lVar69,6);
                            local_70._0_6_ = CONCAT24(sVar3,(int)local_70);
                            if (uVar67 != 0xb) {
                              sVar8 = psVar81[0xb];
                              sVar9 = psVar78[0xb];
                              sVar3 = sVar8 - sVar9;
                              if (sVar8 < sVar9) {
                                sVar3 = sVar9 - sVar8;
                              }
                              local_70 = CONCAT26(sVar3,(undefined6)local_70);
                              if (uVar67 != 0xc) {
                                sVar8 = psVar81[0xc];
                                sVar9 = psVar78[0xc];
                                sVar3 = sVar8 - sVar9;
                                if (sVar8 < sVar9) {
                                  sVar3 = sVar9 - sVar8;
                                }
                                uStack_68 = CONCAT62(uStack_68._2_6_,sVar3);
                                if (uVar67 != 0xd) {
                                  sVar9 = psVar81[0xd];
                                  sVar7 = psVar78[0xd];
                                  sVar8 = sVar9 - sVar7;
                                  if (sVar9 < sVar7) {
                                    sVar8 = sVar7 - sVar9;
                                  }
                                  uStack_68._4_4_ = SUB84(uVar133,4);
                                  uStack_68._0_4_ = CONCAT22(sVar8,sVar3);
                                  if (uVar67 != 0xe) {
                                    sVar8 = psVar81[0xe];
                                    sVar9 = psVar78[0xe];
                                    sVar3 = sVar8 - sVar9;
                                    if (sVar8 < sVar9) {
                                      sVar3 = sVar9 - sVar8;
                                    }
                                    uStack_68._6_2_ = SUB82(uVar133,6);
                                    uStack_68._0_6_ = CONCAT24(sVar3,(undefined4)uStack_68);
                                    if (uVar67 != 0xf) {
                                      sVar8 = psVar81[0xf];
                                      sVar9 = psVar78[0xf];
                                      sVar3 = sVar8 - sVar9;
                                      if (sVar8 < sVar9) {
                                        sVar3 = sVar9 - sVar8;
                                      }
                                      uStack_68 = CONCAT26(sVar3,(undefined6)uStack_68);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        sVar3 = *psVar78;
        sVar8 = psVar78[1];
        sVar9 = psVar78[2];
        sVar7 = psVar78[3];
        sVar62 = psVar78[4];
        sVar63 = psVar78[5];
        sVar64 = psVar78[6];
        sVar65 = psVar78[7];
        uVar133 = *(undefined8 *)(psVar81 + 4);
        uVar117 = *(undefined8 *)psVar81;
        iVar66 = (uVar67 - 8 >> 3) + 1;
        uVar10 = iVar66 * 8;
        sVar113 = (short)uVar117;
        sVar120 = (short)((ulong)uVar117 >> 0x10);
        sVar123 = (short)((ulong)uVar117 >> 0x20);
        sVar127 = (short)((ulong)uVar117 >> 0x30);
        sVar130 = (short)uVar133;
        sVar136 = (short)((ulong)uVar133 >> 0x10);
        sVar139 = (short)((ulong)uVar133 >> 0x20);
        sVar143 = (short)((ulong)uVar133 >> 0x30);
        uVar145 = (undefined1)(sVar120 - sVar8);
        uVar146 = (undefined1)((ushort)(sVar120 - sVar8) >> 8);
        uVar147 = (undefined1)(sVar123 - sVar9);
        uVar148 = (undefined1)((ushort)(sVar123 - sVar9) >> 8);
        uVar149 = (undefined1)(sVar127 - sVar7);
        uVar150 = (undefined1)((ushort)(sVar127 - sVar7) >> 8);
        uVar151 = (undefined1)(sVar130 - sVar62);
        uVar152 = (undefined1)((ushort)(sVar130 - sVar62) >> 8);
        uVar153 = (undefined1)(sVar136 - sVar63);
        uVar154 = (undefined1)((ushort)(sVar136 - sVar63) >> 8);
        uVar155 = (undefined1)(sVar139 - sVar64);
        uVar156 = (undefined1)((ushort)(sVar139 - sVar64) >> 8);
        uVar157 = (undefined1)(sVar143 - sVar65);
        uVar158 = (undefined1)((ushort)(sVar143 - sVar65) >> 8);
        auVar108._0_2_ = -(ushort)(sVar113 < sVar3);
        auVar108._2_2_ = -(ushort)(sVar120 < sVar8);
        auVar108._4_2_ = -(ushort)(sVar123 < sVar9);
        auVar108._6_2_ = -(ushort)(sVar127 < sVar7);
        auVar108._8_2_ = -(ushort)(sVar130 < sVar62);
        auVar108._10_2_ = -(ushort)(sVar136 < sVar63);
        auVar108._12_2_ = -(ushort)(sVar139 < sVar64);
        auVar108._14_2_ = -(ushort)(sVar143 < sVar65);
        auVar24[2] = (char)(sVar8 - sVar120);
        auVar24._0_2_ = sVar3 - sVar113;
        auVar24[3] = (char)((ushort)(sVar8 - sVar120) >> 8);
        auVar24[4] = (char)(sVar9 - sVar123);
        auVar24[5] = (char)((ushort)(sVar9 - sVar123) >> 8);
        auVar24[6] = (char)(sVar7 - sVar127);
        auVar24[7] = (char)((ushort)(sVar7 - sVar127) >> 8);
        auVar24[8] = (char)(sVar62 - sVar130);
        auVar24[9] = (char)((ushort)(sVar62 - sVar130) >> 8);
        auVar24[10] = (char)(sVar63 - sVar136);
        auVar24[0xb] = (char)((ushort)(sVar63 - sVar136) >> 8);
        auVar24[0xc] = (char)(sVar64 - sVar139);
        auVar24[0xd] = (char)((ushort)(sVar64 - sVar139) >> 8);
        auVar24[0xe] = (char)(sVar65 - sVar143);
        auVar24[0xf] = (char)((ushort)(sVar65 - sVar143) >> 8);
        auVar42[2] = uVar145;
        auVar42._0_2_ = sVar113 - sVar3;
        auVar42[3] = uVar146;
        auVar42[4] = uVar147;
        auVar42[5] = uVar148;
        auVar42[6] = uVar149;
        auVar42[7] = uVar150;
        auVar42[8] = uVar151;
        auVar42[9] = uVar152;
        auVar42[10] = uVar153;
        auVar42[0xb] = uVar154;
        auVar42[0xc] = uVar155;
        auVar42[0xd] = uVar156;
        auVar42[0xe] = uVar157;
        auVar42[0xf] = uVar158;
        auVar109[2] = uVar145;
        auVar109._0_2_ = sVar113 - sVar3;
        auVar109[3] = uVar146;
        auVar109[4] = uVar147;
        auVar109[5] = uVar148;
        auVar109[6] = uVar149;
        auVar109[7] = uVar150;
        auVar109[8] = uVar151;
        auVar109[9] = uVar152;
        auVar109[10] = uVar153;
        auVar109[0xb] = uVar154;
        auVar109[0xc] = uVar155;
        auVar109[0xd] = uVar156;
        auVar109[0xe] = uVar157;
        auVar109[0xf] = uVar158;
        auVar109 = auVar109 ^ (auVar42 ^ auVar24) & auVar108;
        uStack_78 = auVar109._8_8_;
        local_80 = auVar109._0_8_;
        if (iVar66 != 1) {
          sVar3 = psVar78[8];
          sVar8 = psVar78[9];
          sVar9 = psVar78[10];
          sVar7 = psVar78[0xb];
          sVar62 = psVar78[0xc];
          sVar63 = psVar78[0xd];
          sVar64 = psVar78[0xe];
          sVar65 = psVar78[0xf];
          uVar133 = *(undefined8 *)(psVar81 + 0xc);
          uVar117 = *(undefined8 *)(psVar81 + 8);
          sVar113 = (short)uVar117;
          sVar120 = (short)((ulong)uVar117 >> 0x10);
          sVar123 = (short)((ulong)uVar117 >> 0x20);
          sVar127 = (short)((ulong)uVar117 >> 0x30);
          sVar130 = (short)uVar133;
          sVar136 = (short)((ulong)uVar133 >> 0x10);
          sVar139 = (short)((ulong)uVar133 >> 0x20);
          sVar143 = (short)((ulong)uVar133 >> 0x30);
          uVar145 = (undefined1)(sVar120 - sVar8);
          uVar146 = (undefined1)((ushort)(sVar120 - sVar8) >> 8);
          uVar147 = (undefined1)(sVar123 - sVar9);
          uVar148 = (undefined1)((ushort)(sVar123 - sVar9) >> 8);
          uVar149 = (undefined1)(sVar127 - sVar7);
          uVar150 = (undefined1)((ushort)(sVar127 - sVar7) >> 8);
          uVar151 = (undefined1)(sVar130 - sVar62);
          uVar152 = (undefined1)((ushort)(sVar130 - sVar62) >> 8);
          uVar153 = (undefined1)(sVar136 - sVar63);
          uVar154 = (undefined1)((ushort)(sVar136 - sVar63) >> 8);
          uVar155 = (undefined1)(sVar139 - sVar64);
          uVar156 = (undefined1)((ushort)(sVar139 - sVar64) >> 8);
          uVar157 = (undefined1)(sVar143 - sVar65);
          uVar158 = (undefined1)((ushort)(sVar143 - sVar65) >> 8);
          auVar110._0_2_ = -(ushort)(sVar113 < sVar3);
          auVar110._2_2_ = -(ushort)(sVar120 < sVar8);
          auVar110._4_2_ = -(ushort)(sVar123 < sVar9);
          auVar110._6_2_ = -(ushort)(sVar127 < sVar7);
          auVar110._8_2_ = -(ushort)(sVar130 < sVar62);
          auVar110._10_2_ = -(ushort)(sVar136 < sVar63);
          auVar110._12_2_ = -(ushort)(sVar139 < sVar64);
          auVar110._14_2_ = -(ushort)(sVar143 < sVar65);
          auVar25[2] = (char)(sVar8 - sVar120);
          auVar25._0_2_ = sVar3 - sVar113;
          auVar25[3] = (char)((ushort)(sVar8 - sVar120) >> 8);
          auVar25[4] = (char)(sVar9 - sVar123);
          auVar25[5] = (char)((ushort)(sVar9 - sVar123) >> 8);
          auVar25[6] = (char)(sVar7 - sVar127);
          auVar25[7] = (char)((ushort)(sVar7 - sVar127) >> 8);
          auVar25[8] = (char)(sVar62 - sVar130);
          auVar25[9] = (char)((ushort)(sVar62 - sVar130) >> 8);
          auVar25[10] = (char)(sVar63 - sVar136);
          auVar25[0xb] = (char)((ushort)(sVar63 - sVar136) >> 8);
          auVar25[0xc] = (char)(sVar64 - sVar139);
          auVar25[0xd] = (char)((ushort)(sVar64 - sVar139) >> 8);
          auVar25[0xe] = (char)(sVar65 - sVar143);
          auVar25[0xf] = (char)((ushort)(sVar65 - sVar143) >> 8);
          auVar43[2] = uVar145;
          auVar43._0_2_ = sVar113 - sVar3;
          auVar43[3] = uVar146;
          auVar43[4] = uVar147;
          auVar43[5] = uVar148;
          auVar43[6] = uVar149;
          auVar43[7] = uVar150;
          auVar43[8] = uVar151;
          auVar43[9] = uVar152;
          auVar43[10] = uVar153;
          auVar43[0xb] = uVar154;
          auVar43[0xc] = uVar155;
          auVar43[0xd] = uVar156;
          auVar43[0xe] = uVar157;
          auVar43[0xf] = uVar158;
          auVar111[2] = uVar145;
          auVar111._0_2_ = sVar113 - sVar3;
          auVar111[3] = uVar146;
          auVar111[4] = uVar147;
          auVar111[5] = uVar148;
          auVar111[6] = uVar149;
          auVar111[7] = uVar150;
          auVar111[8] = uVar151;
          auVar111[9] = uVar152;
          auVar111[10] = uVar153;
          auVar111[0xb] = uVar154;
          auVar111[0xc] = uVar155;
          auVar111[0xd] = uVar156;
          auVar111[0xe] = uVar157;
          auVar111[0xf] = uVar158;
          auVar111 = auVar111 ^ (auVar43 ^ auVar25) & auVar110;
          uStack_68 = auVar111._8_8_;
          local_70 = auVar111._0_8_;
        }
        if (uVar67 != uVar10) {
          uVar80 = (ulong)uVar10;
          uVar77 = (ulong)(uVar10 + 1);
          sVar8 = psVar81[uVar80];
          sVar9 = psVar78[uVar80];
          sVar3 = sVar8 - sVar9;
          if (sVar8 < sVar9) {
            sVar3 = sVar9 - sVar8;
          }
          *(short *)((long)&local_80 + uVar80 * 2) = sVar3;
          if (uVar10 + 1 < uVar67) {
            uVar80 = (ulong)(uVar10 + 2);
            sVar8 = psVar81[uVar77];
            sVar9 = psVar78[uVar77];
            sVar3 = sVar8 - sVar9;
            if (sVar8 < sVar9) {
              sVar3 = sVar9 - sVar8;
            }
            *(short *)((long)&local_80 + uVar77 * 2) = sVar3;
            if (uVar10 + 2 < uVar67) {
              uVar77 = (ulong)(uVar10 + 3);
              sVar8 = psVar81[uVar80];
              sVar9 = psVar78[uVar80];
              sVar3 = sVar8 - sVar9;
              if (sVar8 < sVar9) {
                sVar3 = sVar9 - sVar8;
              }
              *(short *)((long)&local_80 + uVar80 * 2) = sVar3;
              if (uVar10 + 3 < uVar67) {
                uVar80 = (ulong)(uVar10 + 4);
                sVar8 = psVar81[uVar77];
                sVar9 = psVar78[uVar77];
                sVar3 = sVar8 - sVar9;
                if (sVar8 < sVar9) {
                  sVar3 = sVar9 - sVar8;
                }
                *(short *)((long)&local_80 + uVar77 * 2) = sVar3;
                if (uVar10 + 4 < uVar67) {
                  uVar77 = (ulong)(uVar10 + 5);
                  sVar8 = psVar81[uVar80];
                  sVar9 = psVar78[uVar80];
                  sVar3 = sVar8 - sVar9;
                  if (sVar8 < sVar9) {
                    sVar3 = sVar9 - sVar8;
                  }
                  *(short *)((long)&local_80 + uVar80 * 2) = sVar3;
                  if (uVar10 + 5 < uVar67) {
                    uVar80 = (ulong)(uVar10 + 6);
                    sVar8 = psVar81[uVar77];
                    sVar9 = psVar78[uVar77];
                    sVar3 = sVar8 - sVar9;
                    if (sVar8 < sVar9) {
                      sVar3 = sVar9 - sVar8;
                    }
                    *(short *)((long)&local_80 + uVar77 * 2) = sVar3;
                    if (uVar10 + 6 < uVar67) {
                      sVar8 = psVar81[uVar80];
                      sVar9 = psVar78[uVar80];
                      sVar3 = sVar8 - sVar9;
                      if (sVar8 < sVar9) {
                        sVar3 = sVar9 - sVar8;
                      }
                      *(short *)((long)&local_80 + uVar80 * 2) = sVar3;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar67,
                 &local_80);
    return;
  }
  if (iVar66 == 0) {
    local_80 = 0;
    uStack_78 = 0;
    lVar69 = FUN_004c8ea0(param_2,0);
    lVar79 = FUN_004c8ea0(param_2,1);
    uVar67 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar117 = uStack_78;
    lVar68 = local_80;
    if (uVar67 != 0) {
      pcVar76 = *(char **)(lVar79 + 0x98);
      pcVar73 = *(char **)(lVar69 + 0x98);
      if ((&local_80 < pcVar76 + 0x10 && pcVar76 < &local_70 ||
           &local_80 < pcVar73 + 0x10 && pcVar73 < &local_70) || (uVar67 < 0x10)) {
        cVar4 = *pcVar76;
        cVar5 = *pcVar73;
        cVar2 = cVar4 - cVar5;
        if (cVar4 < cVar5) {
          cVar2 = cVar5 - cVar4;
        }
        local_80 = CONCAT71(local_80._1_7_,cVar2);
        if (1 < uVar67) {
          cVar5 = pcVar76[1];
          cVar6 = pcVar73[1];
          cVar4 = cVar5 - cVar6;
          if (cVar5 < cVar6) {
            cVar4 = cVar6 - cVar5;
          }
          local_80._2_6_ = SUB86(lVar68,2);
          local_80._0_2_ = CONCAT11(cVar4,cVar2);
          if (uVar67 != 2) {
            cVar4 = pcVar76[2];
            cVar5 = pcVar73[2];
            cVar2 = cVar4 - cVar5;
            if (cVar4 < cVar5) {
              cVar2 = cVar5 - cVar4;
            }
            local_80._3_5_ = SUB85(lVar68,3);
            local_80._0_3_ = CONCAT12(cVar2,(short)local_80);
            if (uVar67 != 3) {
              cVar4 = pcVar76[3];
              cVar5 = pcVar73[3];
              cVar2 = cVar4 - cVar5;
              if (cVar4 < cVar5) {
                cVar2 = cVar5 - cVar4;
              }
              local_80._4_4_ = SUB84(lVar68,4);
              local_80._0_4_ = CONCAT13(cVar2,(undefined3)local_80);
              if (uVar67 != 4) {
                cVar4 = pcVar76[4];
                cVar5 = pcVar73[4];
                cVar2 = cVar4 - cVar5;
                if (cVar4 < cVar5) {
                  cVar2 = cVar5 - cVar4;
                }
                local_80._5_3_ = SUB83(lVar68,5);
                local_80._0_5_ = CONCAT14(cVar2,(int)local_80);
                if (uVar67 != 5) {
                  cVar4 = pcVar76[5];
                  cVar5 = pcVar73[5];
                  cVar2 = cVar4 - cVar5;
                  if (cVar4 < cVar5) {
                    cVar2 = cVar5 - cVar4;
                  }
                  local_80._6_2_ = SUB82(lVar68,6);
                  local_80._0_6_ = CONCAT15(cVar2,(undefined5)local_80);
                  if (uVar67 != 6) {
                    cVar4 = pcVar76[6];
                    cVar5 = pcVar73[6];
                    cVar2 = cVar4 - cVar5;
                    if (cVar4 < cVar5) {
                      cVar2 = cVar5 - cVar4;
                    }
                    local_80._7_1_ = SUB81(lVar68,7);
                    local_80._0_7_ = CONCAT16(cVar2,(undefined6)local_80);
                    if (uVar67 != 7) {
                      cVar4 = pcVar76[7];
                      cVar5 = pcVar73[7];
                      cVar2 = cVar4 - cVar5;
                      if (cVar4 < cVar5) {
                        cVar2 = cVar5 - cVar4;
                      }
                      local_80 = CONCAT17(cVar2,(undefined7)local_80);
                      if (uVar67 != 8) {
                        cVar4 = pcVar76[8];
                        cVar5 = pcVar73[8];
                        cVar2 = cVar4 - cVar5;
                        if (cVar4 < cVar5) {
                          cVar2 = cVar5 - cVar4;
                        }
                        uStack_78 = CONCAT71(uStack_78._1_7_,cVar2);
                        if (uVar67 != 9) {
                          cVar5 = pcVar76[9];
                          cVar6 = pcVar73[9];
                          cVar4 = cVar5 - cVar6;
                          if (cVar5 < cVar6) {
                            cVar4 = cVar6 - cVar5;
                          }
                          uStack_78._2_6_ = SUB86(uVar117,2);
                          uStack_78._0_2_ = CONCAT11(cVar4,cVar2);
                          if (uVar67 != 10) {
                            cVar4 = pcVar76[10];
                            cVar5 = pcVar73[10];
                            cVar2 = cVar4 - cVar5;
                            if (cVar4 < cVar5) {
                              cVar2 = cVar5 - cVar4;
                            }
                            uStack_78._3_5_ = SUB85(uVar117,3);
                            uStack_78._0_3_ = CONCAT12(cVar2,(undefined2)uStack_78);
                            if (uVar67 != 0xb) {
                              cVar4 = pcVar76[0xb];
                              cVar5 = pcVar73[0xb];
                              cVar2 = cVar4 - cVar5;
                              if (cVar4 < cVar5) {
                                cVar2 = cVar5 - cVar4;
                              }
                              uStack_78._4_4_ = SUB84(uVar117,4);
                              uStack_78._0_4_ = CONCAT13(cVar2,(undefined3)uStack_78);
                              if (uVar67 != 0xc) {
                                cVar4 = pcVar76[0xc];
                                cVar5 = pcVar73[0xc];
                                cVar2 = cVar4 - cVar5;
                                if (cVar4 < cVar5) {
                                  cVar2 = cVar5 - cVar4;
                                }
                                uStack_78._5_3_ = SUB83(uVar117,5);
                                uStack_78._0_5_ = CONCAT14(cVar2,(undefined4)uStack_78);
                                if (uVar67 != 0xd) {
                                  cVar4 = pcVar76[0xd];
                                  cVar5 = pcVar73[0xd];
                                  cVar2 = cVar4 - cVar5;
                                  if (cVar4 < cVar5) {
                                    cVar2 = cVar5 - cVar4;
                                  }
                                  uStack_78._6_2_ = SUB82(uVar117,6);
                                  uStack_78._0_6_ = CONCAT15(cVar2,(undefined5)uStack_78);
                                  if (uVar67 != 0xe) {
                                    cVar4 = pcVar76[0xe];
                                    cVar5 = pcVar73[0xe];
                                    cVar2 = cVar4 - cVar5;
                                    if (cVar4 < cVar5) {
                                      cVar2 = cVar5 - cVar4;
                                    }
                                    uStack_78._7_1_ = SUB81(uVar117,7);
                                    uStack_78._0_7_ = CONCAT16(cVar2,(undefined6)uStack_78);
                                    if (uVar67 >= 0x10) {
                                      cVar4 = pcVar76[0xf];
                                      cVar5 = pcVar73[0xf];
                                      cVar2 = cVar4 - cVar5;
                                      if (cVar4 < cVar5) {
                                        cVar2 = cVar5 - cVar4;
                                      }
                                      uStack_78 = CONCAT17(cVar2,(undefined7)uStack_78);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        cVar2 = *pcVar73;
        cVar4 = pcVar73[1];
        cVar5 = pcVar73[2];
        cVar6 = pcVar73[3];
        cVar50 = pcVar73[4];
        cVar51 = pcVar73[5];
        cVar52 = pcVar73[6];
        cVar53 = pcVar73[7];
        cVar54 = pcVar73[8];
        cVar55 = pcVar73[9];
        cVar56 = pcVar73[10];
        cVar57 = pcVar73[0xb];
        cVar58 = pcVar73[0xc];
        cVar59 = pcVar73[0xd];
        cVar60 = pcVar73[0xe];
        cVar61 = pcVar73[0xf];
        uVar133 = *(undefined8 *)(pcVar76 + 8);
        uVar117 = *(undefined8 *)pcVar76;
        cVar112 = (char)uVar117;
        cVar118 = (char)((ulong)uVar117 >> 8);
        cVar119 = (char)((ulong)uVar117 >> 0x10);
        cVar121 = (char)((ulong)uVar117 >> 0x18);
        cVar122 = (char)((ulong)uVar117 >> 0x20);
        cVar125 = (char)((ulong)uVar117 >> 0x28);
        cVar126 = (char)((ulong)uVar117 >> 0x30);
        cVar128 = (char)((ulong)uVar117 >> 0x38);
        cVar129 = (char)uVar133;
        cVar134 = (char)((ulong)uVar133 >> 8);
        cVar135 = (char)((ulong)uVar133 >> 0x10);
        cVar137 = (char)((ulong)uVar133 >> 0x18);
        cVar138 = (char)((ulong)uVar133 >> 0x20);
        cVar141 = (char)((ulong)uVar133 >> 0x28);
        cVar142 = (char)((ulong)uVar133 >> 0x30);
        cVar144 = (char)((ulong)uVar133 >> 0x38);
        auVar106[0] = -(cVar112 < cVar2);
        auVar106[1] = -(cVar118 < cVar4);
        auVar106[2] = -(cVar119 < cVar5);
        auVar106[3] = -(cVar121 < cVar6);
        auVar106[4] = -(cVar122 < cVar50);
        auVar106[5] = -(cVar125 < cVar51);
        auVar106[6] = -(cVar126 < cVar52);
        auVar106[7] = -(cVar128 < cVar53);
        auVar106[8] = -(cVar129 < cVar54);
        auVar106[9] = -(cVar134 < cVar55);
        auVar106[10] = -(cVar135 < cVar56);
        auVar106[0xb] = -(cVar137 < cVar57);
        auVar106[0xc] = -(cVar138 < cVar58);
        auVar106[0xd] = -(cVar141 < cVar59);
        auVar106[0xe] = -(cVar142 < cVar60);
        auVar106[0xf] = -(cVar144 < cVar61);
        auVar23[1] = cVar4 - cVar118;
        auVar23[0] = cVar2 - cVar112;
        auVar23[2] = cVar5 - cVar119;
        auVar23[3] = cVar6 - cVar121;
        auVar23[4] = cVar50 - cVar122;
        auVar23[5] = cVar51 - cVar125;
        auVar23[6] = cVar52 - cVar126;
        auVar23[7] = cVar53 - cVar128;
        auVar23[8] = cVar54 - cVar129;
        auVar23[9] = cVar55 - cVar134;
        auVar23[10] = cVar56 - cVar135;
        auVar23[0xb] = cVar57 - cVar137;
        auVar23[0xc] = cVar58 - cVar138;
        auVar23[0xd] = cVar59 - cVar141;
        auVar23[0xe] = cVar60 - cVar142;
        auVar23[0xf] = cVar61 - cVar144;
        auVar41[1] = cVar118 - cVar4;
        auVar41[0] = cVar112 - cVar2;
        auVar41[2] = cVar119 - cVar5;
        auVar41[3] = cVar121 - cVar6;
        auVar41[4] = cVar122 - cVar50;
        auVar41[5] = cVar125 - cVar51;
        auVar41[6] = cVar126 - cVar52;
        auVar41[7] = cVar128 - cVar53;
        auVar41[8] = cVar129 - cVar54;
        auVar41[9] = cVar134 - cVar55;
        auVar41[10] = cVar135 - cVar56;
        auVar41[0xb] = cVar137 - cVar57;
        auVar41[0xc] = cVar138 - cVar58;
        auVar41[0xd] = cVar141 - cVar59;
        auVar41[0xe] = cVar142 - cVar60;
        auVar41[0xf] = cVar144 - cVar61;
        auVar107[1] = cVar118 - cVar4;
        auVar107[0] = cVar112 - cVar2;
        auVar107[2] = cVar119 - cVar5;
        auVar107[3] = cVar121 - cVar6;
        auVar107[4] = cVar122 - cVar50;
        auVar107[5] = cVar125 - cVar51;
        auVar107[6] = cVar126 - cVar52;
        auVar107[7] = cVar128 - cVar53;
        auVar107[8] = cVar129 - cVar54;
        auVar107[9] = cVar134 - cVar55;
        auVar107[10] = cVar135 - cVar56;
        auVar107[0xb] = cVar137 - cVar57;
        auVar107[0xc] = cVar138 - cVar58;
        auVar107[0xd] = cVar141 - cVar59;
        auVar107[0xe] = cVar142 - cVar60;
        auVar107[0xf] = cVar144 - cVar61;
        auVar107 = auVar107 ^ (auVar41 ^ auVar23) & auVar106;
        uStack_78 = auVar107._8_8_;
        local_80 = auVar107._0_8_;
      }
    }
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar67,
                 &local_80);
    return;
  }
  if (iVar66 != 2) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    lStack_38 = 0;
    local_30 = 0;
    lStack_28 = 0;
    local_20 = 0;
    lStack_18 = 0;
    local_10 = 0;
    lStack_8 = 0;
    lVar68 = FUN_004c8ea0(param_2,0);
    lVar69 = FUN_004c8ea0(param_2,1);
    uVar67 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar67 != 0) {
      plVar72 = *(long **)(lVar69 + 0x98);
      plVar75 = *(long **)(lVar68 + 0x98);
      if ((&local_80 < plVar72 + 2 && plVar72 < &local_70 ||
           &local_80 < plVar75 + 2 && plVar75 < &local_70) || (uVar67 < 3)) {
        lVar69 = *plVar75;
        lVar68 = *plVar72;
        local_80 = lVar69 - lVar68;
        if (lVar69 <= lVar68) {
          local_80 = lVar68 - lVar69;
        }
        if (1 < uVar67) {
          lVar69 = plVar75[1];
          lVar68 = plVar72[1];
          uStack_78 = lVar69 - lVar68;
          if (lVar69 <= lVar68) {
            uStack_78 = lVar68 - lVar69;
          }
          if (uVar67 >= 3) {
            lVar69 = plVar75[2];
            lVar68 = plVar72[2];
            local_70 = lVar69 - lVar68;
            if (lVar69 <= lVar68) {
              local_70 = lVar68 - lVar69;
            }
            if (3 < uVar67) {
              lVar69 = plVar75[3];
              lVar68 = plVar72[3];
              uStack_68 = lVar69 - lVar68;
              if (lVar69 <= lVar68) {
                uStack_68 = lVar68 - lVar69;
              }
              if (uVar67 != 4) {
                lVar69 = plVar75[4];
                lVar68 = plVar72[4];
                local_60 = lVar69 - lVar68;
                if (lVar69 <= lVar68) {
                  local_60 = lVar68 - lVar69;
                }
                if (uVar67 != 5) {
                  lVar69 = plVar75[5];
                  lVar68 = plVar72[5];
                  uStack_58 = lVar69 - lVar68;
                  if (lVar69 <= lVar68) {
                    uStack_58 = lVar68 - lVar69;
                  }
                  if (uVar67 != 6) {
                    lVar69 = plVar75[6];
                    lVar68 = plVar72[6];
                    local_50 = lVar69 - lVar68;
                    if (lVar69 <= lVar68) {
                      local_50 = lVar68 - lVar69;
                    }
                    if (uVar67 != 7) {
                      lVar69 = plVar75[7];
                      lVar68 = plVar72[7];
                      uStack_48 = lVar69 - lVar68;
                      if (lVar69 <= lVar68) {
                        uStack_48 = lVar68 - lVar69;
                      }
                      if (uVar67 != 8) {
                        lVar69 = plVar75[8];
                        lVar68 = plVar72[8];
                        local_40 = lVar69 - lVar68;
                        if (lVar69 <= lVar68) {
                          local_40 = lVar68 - lVar69;
                        }
                        if (uVar67 != 9) {
                          lVar69 = plVar75[9];
                          lVar68 = plVar72[9];
                          lStack_38 = lVar69 - lVar68;
                          if (lVar69 <= lVar68) {
                            lStack_38 = lVar68 - lVar69;
                          }
                          if (uVar67 != 10) {
                            lVar69 = plVar75[10];
                            lVar68 = plVar72[10];
                            local_30 = lVar69 - lVar68;
                            if (lVar69 <= lVar68) {
                              local_30 = lVar68 - lVar69;
                            }
                            if (uVar67 != 0xb) {
                              lVar69 = plVar75[0xb];
                              lVar68 = plVar72[0xb];
                              lStack_28 = lVar69 - lVar68;
                              if (lVar69 <= lVar68) {
                                lStack_28 = lVar68 - lVar69;
                              }
                              if (uVar67 != 0xc) {
                                lVar69 = plVar75[0xc];
                                lVar68 = plVar72[0xc];
                                local_20 = lVar69 - lVar68;
                                if (lVar69 <= lVar68) {
                                  local_20 = lVar68 - lVar69;
                                }
                                if (uVar67 != 0xd) {
                                  lVar69 = plVar75[0xd];
                                  lVar68 = plVar72[0xd];
                                  lStack_18 = lVar69 - lVar68;
                                  if (lVar69 <= lVar68) {
                                    lStack_18 = lVar68 - lVar69;
                                  }
                                  if (uVar67 != 0xe) {
                                    lVar69 = plVar75[0xe];
                                    lVar68 = plVar72[0xe];
                                    local_10 = lVar69 - lVar68;
                                    if (lVar69 <= lVar68) {
                                      local_10 = lVar68 - lVar69;
                                    }
                                    if (uVar67 != 0xf) {
                                      lVar69 = plVar75[0xf];
                                      lVar68 = plVar72[0xf];
                                      lStack_8 = lVar69 - lVar68;
                                      if (lVar69 <= lVar68) {
                                        lStack_8 = lVar68 - lVar69;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        lVar79 = *plVar75;
        lVar70 = plVar75[1];
        lVar132 = plVar72[1];
        lVar116 = *plVar72;
        iVar66 = (uVar67 - 2 >> 1) + 1;
        uVar10 = iVar66 * 2;
        lVar68 = lVar70 - lVar132;
        lVar69 = lVar132 - lVar70;
        uVar145 = (undefined1)((ulong)lVar69 >> 8);
        uVar146 = (undefined1)((ulong)lVar69 >> 0x10);
        uVar147 = (undefined1)((ulong)lVar69 >> 0x18);
        uVar148 = (undefined1)((ulong)lVar69 >> 0x20);
        uVar149 = (undefined1)((ulong)lVar69 >> 0x28);
        uVar150 = (undefined1)((ulong)lVar69 >> 0x30);
        uVar151 = (undefined1)((ulong)lVar69 >> 0x38);
        auVar90._0_8_ = -(ulong)(lVar116 < lVar79);
        auVar90._8_8_ = -(ulong)(lVar132 < lVar70);
        auVar15[8] = (char)lVar68;
        auVar15._0_8_ = lVar79 - lVar116;
        auVar15[9] = (char)((ulong)lVar68 >> 8);
        auVar15[10] = (char)((ulong)lVar68 >> 0x10);
        auVar15[0xb] = (char)((ulong)lVar68 >> 0x18);
        auVar15[0xc] = (char)((ulong)lVar68 >> 0x20);
        auVar15[0xd] = (char)((ulong)lVar68 >> 0x28);
        auVar15[0xe] = (char)((ulong)lVar68 >> 0x30);
        auVar15[0xf] = (char)((ulong)lVar68 >> 0x38);
        auVar33[8] = (char)lVar69;
        auVar33._0_8_ = lVar116 - lVar79;
        auVar33[9] = uVar145;
        auVar33[10] = uVar146;
        auVar33[0xb] = uVar147;
        auVar33[0xc] = uVar148;
        auVar33[0xd] = uVar149;
        auVar33[0xe] = uVar150;
        auVar33[0xf] = uVar151;
        auVar91[8] = (char)lVar69;
        auVar91._0_8_ = lVar116 - lVar79;
        auVar91[9] = uVar145;
        auVar91[10] = uVar146;
        auVar91[0xb] = uVar147;
        auVar91[0xc] = uVar148;
        auVar91[0xd] = uVar149;
        auVar91[0xe] = uVar150;
        auVar91[0xf] = uVar151;
        auVar91 = auVar91 ^ (auVar33 ^ auVar15) & auVar90;
        uStack_78 = auVar91._8_8_;
        local_80 = auVar91._0_8_;
        if (iVar66 != 1) {
          lVar79 = plVar75[2];
          lVar70 = plVar75[3];
          lVar132 = plVar72[3];
          lVar116 = plVar72[2];
          lVar68 = lVar70 - lVar132;
          lVar69 = lVar132 - lVar70;
          uVar145 = (undefined1)((ulong)lVar69 >> 8);
          uVar146 = (undefined1)((ulong)lVar69 >> 0x10);
          uVar147 = (undefined1)((ulong)lVar69 >> 0x18);
          uVar148 = (undefined1)((ulong)lVar69 >> 0x20);
          uVar149 = (undefined1)((ulong)lVar69 >> 0x28);
          uVar150 = (undefined1)((ulong)lVar69 >> 0x30);
          uVar151 = (undefined1)((ulong)lVar69 >> 0x38);
          auVar92._0_8_ = -(ulong)(lVar116 < lVar79);
          auVar92._8_8_ = -(ulong)(lVar132 < lVar70);
          auVar16[8] = (char)lVar68;
          auVar16._0_8_ = lVar79 - lVar116;
          auVar16[9] = (char)((ulong)lVar68 >> 8);
          auVar16[10] = (char)((ulong)lVar68 >> 0x10);
          auVar16[0xb] = (char)((ulong)lVar68 >> 0x18);
          auVar16[0xc] = (char)((ulong)lVar68 >> 0x20);
          auVar16[0xd] = (char)((ulong)lVar68 >> 0x28);
          auVar16[0xe] = (char)((ulong)lVar68 >> 0x30);
          auVar16[0xf] = (char)((ulong)lVar68 >> 0x38);
          auVar34[8] = (char)lVar69;
          auVar34._0_8_ = lVar116 - lVar79;
          auVar34[9] = uVar145;
          auVar34[10] = uVar146;
          auVar34[0xb] = uVar147;
          auVar34[0xc] = uVar148;
          auVar34[0xd] = uVar149;
          auVar34[0xe] = uVar150;
          auVar34[0xf] = uVar151;
          auVar93[8] = (char)lVar69;
          auVar93._0_8_ = lVar116 - lVar79;
          auVar93[9] = uVar145;
          auVar93[10] = uVar146;
          auVar93[0xb] = uVar147;
          auVar93[0xc] = uVar148;
          auVar93[0xd] = uVar149;
          auVar93[0xe] = uVar150;
          auVar93[0xf] = uVar151;
          auVar93 = auVar93 ^ (auVar34 ^ auVar16) & auVar92;
          uStack_68 = auVar93._8_8_;
          local_70 = auVar93._0_8_;
          if (iVar66 != 2) {
            lVar79 = plVar75[4];
            lVar70 = plVar75[5];
            lVar132 = plVar72[5];
            lVar116 = plVar72[4];
            lVar68 = lVar70 - lVar132;
            lVar69 = lVar132 - lVar70;
            uVar145 = (undefined1)((ulong)lVar69 >> 8);
            uVar146 = (undefined1)((ulong)lVar69 >> 0x10);
            uVar147 = (undefined1)((ulong)lVar69 >> 0x18);
            uVar148 = (undefined1)((ulong)lVar69 >> 0x20);
            uVar149 = (undefined1)((ulong)lVar69 >> 0x28);
            uVar150 = (undefined1)((ulong)lVar69 >> 0x30);
            uVar151 = (undefined1)((ulong)lVar69 >> 0x38);
            auVar94._0_8_ = -(ulong)(lVar116 < lVar79);
            auVar94._8_8_ = -(ulong)(lVar132 < lVar70);
            auVar17[8] = (char)lVar68;
            auVar17._0_8_ = lVar79 - lVar116;
            auVar17[9] = (char)((ulong)lVar68 >> 8);
            auVar17[10] = (char)((ulong)lVar68 >> 0x10);
            auVar17[0xb] = (char)((ulong)lVar68 >> 0x18);
            auVar17[0xc] = (char)((ulong)lVar68 >> 0x20);
            auVar17[0xd] = (char)((ulong)lVar68 >> 0x28);
            auVar17[0xe] = (char)((ulong)lVar68 >> 0x30);
            auVar17[0xf] = (char)((ulong)lVar68 >> 0x38);
            auVar35[8] = (char)lVar69;
            auVar35._0_8_ = lVar116 - lVar79;
            auVar35[9] = uVar145;
            auVar35[10] = uVar146;
            auVar35[0xb] = uVar147;
            auVar35[0xc] = uVar148;
            auVar35[0xd] = uVar149;
            auVar35[0xe] = uVar150;
            auVar35[0xf] = uVar151;
            auVar95[8] = (char)lVar69;
            auVar95._0_8_ = lVar116 - lVar79;
            auVar95[9] = uVar145;
            auVar95[10] = uVar146;
            auVar95[0xb] = uVar147;
            auVar95[0xc] = uVar148;
            auVar95[0xd] = uVar149;
            auVar95[0xe] = uVar150;
            auVar95[0xf] = uVar151;
            auVar95 = auVar95 ^ (auVar35 ^ auVar17) & auVar94;
            uStack_58 = auVar95._8_8_;
            local_60 = auVar95._0_8_;
            if (iVar66 != 3) {
              lVar79 = plVar75[6];
              lVar70 = plVar75[7];
              lVar132 = plVar72[7];
              lVar116 = plVar72[6];
              lVar68 = lVar70 - lVar132;
              lVar69 = lVar132 - lVar70;
              uVar145 = (undefined1)((ulong)lVar69 >> 8);
              uVar146 = (undefined1)((ulong)lVar69 >> 0x10);
              uVar147 = (undefined1)((ulong)lVar69 >> 0x18);
              uVar148 = (undefined1)((ulong)lVar69 >> 0x20);
              uVar149 = (undefined1)((ulong)lVar69 >> 0x28);
              uVar150 = (undefined1)((ulong)lVar69 >> 0x30);
              uVar151 = (undefined1)((ulong)lVar69 >> 0x38);
              auVar96._0_8_ = -(ulong)(lVar116 < lVar79);
              auVar96._8_8_ = -(ulong)(lVar132 < lVar70);
              auVar18[8] = (char)lVar68;
              auVar18._0_8_ = lVar79 - lVar116;
              auVar18[9] = (char)((ulong)lVar68 >> 8);
              auVar18[10] = (char)((ulong)lVar68 >> 0x10);
              auVar18[0xb] = (char)((ulong)lVar68 >> 0x18);
              auVar18[0xc] = (char)((ulong)lVar68 >> 0x20);
              auVar18[0xd] = (char)((ulong)lVar68 >> 0x28);
              auVar18[0xe] = (char)((ulong)lVar68 >> 0x30);
              auVar18[0xf] = (char)((ulong)lVar68 >> 0x38);
              auVar36[8] = (char)lVar69;
              auVar36._0_8_ = lVar116 - lVar79;
              auVar36[9] = uVar145;
              auVar36[10] = uVar146;
              auVar36[0xb] = uVar147;
              auVar36[0xc] = uVar148;
              auVar36[0xd] = uVar149;
              auVar36[0xe] = uVar150;
              auVar36[0xf] = uVar151;
              auVar97[8] = (char)lVar69;
              auVar97._0_8_ = lVar116 - lVar79;
              auVar97[9] = uVar145;
              auVar97[10] = uVar146;
              auVar97[0xb] = uVar147;
              auVar97[0xc] = uVar148;
              auVar97[0xd] = uVar149;
              auVar97[0xe] = uVar150;
              auVar97[0xf] = uVar151;
              auVar97 = auVar97 ^ (auVar36 ^ auVar18) & auVar96;
              uStack_48 = auVar97._8_8_;
              local_50 = auVar97._0_8_;
              if (iVar66 != 4) {
                lVar79 = plVar75[8];
                lVar70 = plVar75[9];
                lVar132 = plVar72[9];
                lVar116 = plVar72[8];
                lVar68 = lVar70 - lVar132;
                lVar69 = lVar132 - lVar70;
                uVar145 = (undefined1)((ulong)lVar69 >> 8);
                uVar146 = (undefined1)((ulong)lVar69 >> 0x10);
                uVar147 = (undefined1)((ulong)lVar69 >> 0x18);
                uVar148 = (undefined1)((ulong)lVar69 >> 0x20);
                uVar149 = (undefined1)((ulong)lVar69 >> 0x28);
                uVar150 = (undefined1)((ulong)lVar69 >> 0x30);
                uVar151 = (undefined1)((ulong)lVar69 >> 0x38);
                auVar98._0_8_ = -(ulong)(lVar116 < lVar79);
                auVar98._8_8_ = -(ulong)(lVar132 < lVar70);
                auVar19[8] = (char)lVar68;
                auVar19._0_8_ = lVar79 - lVar116;
                auVar19[9] = (char)((ulong)lVar68 >> 8);
                auVar19[10] = (char)((ulong)lVar68 >> 0x10);
                auVar19[0xb] = (char)((ulong)lVar68 >> 0x18);
                auVar19[0xc] = (char)((ulong)lVar68 >> 0x20);
                auVar19[0xd] = (char)((ulong)lVar68 >> 0x28);
                auVar19[0xe] = (char)((ulong)lVar68 >> 0x30);
                auVar19[0xf] = (char)((ulong)lVar68 >> 0x38);
                auVar37[8] = (char)lVar69;
                auVar37._0_8_ = lVar116 - lVar79;
                auVar37[9] = uVar145;
                auVar37[10] = uVar146;
                auVar37[0xb] = uVar147;
                auVar37[0xc] = uVar148;
                auVar37[0xd] = uVar149;
                auVar37[0xe] = uVar150;
                auVar37[0xf] = uVar151;
                auVar99[8] = (char)lVar69;
                auVar99._0_8_ = lVar116 - lVar79;
                auVar99[9] = uVar145;
                auVar99[10] = uVar146;
                auVar99[0xb] = uVar147;
                auVar99[0xc] = uVar148;
                auVar99[0xd] = uVar149;
                auVar99[0xe] = uVar150;
                auVar99[0xf] = uVar151;
                auVar99 = auVar99 ^ (auVar37 ^ auVar19) & auVar98;
                lStack_38 = auVar99._8_8_;
                local_40 = auVar99._0_8_;
                if (iVar66 != 5) {
                  lVar79 = plVar75[10];
                  lVar70 = plVar75[0xb];
                  lVar132 = plVar72[0xb];
                  lVar116 = plVar72[10];
                  lVar68 = lVar70 - lVar132;
                  lVar69 = lVar132 - lVar70;
                  uVar145 = (undefined1)((ulong)lVar69 >> 8);
                  uVar146 = (undefined1)((ulong)lVar69 >> 0x10);
                  uVar147 = (undefined1)((ulong)lVar69 >> 0x18);
                  uVar148 = (undefined1)((ulong)lVar69 >> 0x20);
                  uVar149 = (undefined1)((ulong)lVar69 >> 0x28);
                  uVar150 = (undefined1)((ulong)lVar69 >> 0x30);
                  uVar151 = (undefined1)((ulong)lVar69 >> 0x38);
                  auVar100._0_8_ = -(ulong)(lVar116 < lVar79);
                  auVar100._8_8_ = -(ulong)(lVar132 < lVar70);
                  auVar20[8] = (char)lVar68;
                  auVar20._0_8_ = lVar79 - lVar116;
                  auVar20[9] = (char)((ulong)lVar68 >> 8);
                  auVar20[10] = (char)((ulong)lVar68 >> 0x10);
                  auVar20[0xb] = (char)((ulong)lVar68 >> 0x18);
                  auVar20[0xc] = (char)((ulong)lVar68 >> 0x20);
                  auVar20[0xd] = (char)((ulong)lVar68 >> 0x28);
                  auVar20[0xe] = (char)((ulong)lVar68 >> 0x30);
                  auVar20[0xf] = (char)((ulong)lVar68 >> 0x38);
                  auVar38[8] = (char)lVar69;
                  auVar38._0_8_ = lVar116 - lVar79;
                  auVar38[9] = uVar145;
                  auVar38[10] = uVar146;
                  auVar38[0xb] = uVar147;
                  auVar38[0xc] = uVar148;
                  auVar38[0xd] = uVar149;
                  auVar38[0xe] = uVar150;
                  auVar38[0xf] = uVar151;
                  auVar101[8] = (char)lVar69;
                  auVar101._0_8_ = lVar116 - lVar79;
                  auVar101[9] = uVar145;
                  auVar101[10] = uVar146;
                  auVar101[0xb] = uVar147;
                  auVar101[0xc] = uVar148;
                  auVar101[0xd] = uVar149;
                  auVar101[0xe] = uVar150;
                  auVar101[0xf] = uVar151;
                  auVar101 = auVar101 ^ (auVar38 ^ auVar20) & auVar100;
                  lStack_28 = auVar101._8_8_;
                  local_30 = auVar101._0_8_;
                  if (iVar66 != 6) {
                    lVar79 = plVar75[0xc];
                    lVar70 = plVar75[0xd];
                    lVar132 = plVar72[0xd];
                    lVar116 = plVar72[0xc];
                    lVar68 = lVar70 - lVar132;
                    lVar69 = lVar132 - lVar70;
                    uVar145 = (undefined1)((ulong)lVar69 >> 8);
                    uVar146 = (undefined1)((ulong)lVar69 >> 0x10);
                    uVar147 = (undefined1)((ulong)lVar69 >> 0x18);
                    uVar148 = (undefined1)((ulong)lVar69 >> 0x20);
                    uVar149 = (undefined1)((ulong)lVar69 >> 0x28);
                    uVar150 = (undefined1)((ulong)lVar69 >> 0x30);
                    uVar151 = (undefined1)((ulong)lVar69 >> 0x38);
                    auVar102._0_8_ = -(ulong)(lVar116 < lVar79);
                    auVar102._8_8_ = -(ulong)(lVar132 < lVar70);
                    auVar21[8] = (char)lVar68;
                    auVar21._0_8_ = lVar79 - lVar116;
                    auVar21[9] = (char)((ulong)lVar68 >> 8);
                    auVar21[10] = (char)((ulong)lVar68 >> 0x10);
                    auVar21[0xb] = (char)((ulong)lVar68 >> 0x18);
                    auVar21[0xc] = (char)((ulong)lVar68 >> 0x20);
                    auVar21[0xd] = (char)((ulong)lVar68 >> 0x28);
                    auVar21[0xe] = (char)((ulong)lVar68 >> 0x30);
                    auVar21[0xf] = (char)((ulong)lVar68 >> 0x38);
                    auVar39[8] = (char)lVar69;
                    auVar39._0_8_ = lVar116 - lVar79;
                    auVar39[9] = uVar145;
                    auVar39[10] = uVar146;
                    auVar39[0xb] = uVar147;
                    auVar39[0xc] = uVar148;
                    auVar39[0xd] = uVar149;
                    auVar39[0xe] = uVar150;
                    auVar39[0xf] = uVar151;
                    auVar103[8] = (char)lVar69;
                    auVar103._0_8_ = lVar116 - lVar79;
                    auVar103[9] = uVar145;
                    auVar103[10] = uVar146;
                    auVar103[0xb] = uVar147;
                    auVar103[0xc] = uVar148;
                    auVar103[0xd] = uVar149;
                    auVar103[0xe] = uVar150;
                    auVar103[0xf] = uVar151;
                    auVar103 = auVar103 ^ (auVar39 ^ auVar21) & auVar102;
                    lStack_18 = auVar103._8_8_;
                    local_20 = auVar103._0_8_;
                    if (iVar66 != 7) {
                      lVar79 = plVar75[0xe];
                      lVar70 = plVar75[0xf];
                      lVar132 = plVar72[0xf];
                      lVar116 = plVar72[0xe];
                      lVar68 = lVar70 - lVar132;
                      lVar69 = lVar132 - lVar70;
                      uVar145 = (undefined1)((ulong)lVar69 >> 8);
                      uVar146 = (undefined1)((ulong)lVar69 >> 0x10);
                      uVar147 = (undefined1)((ulong)lVar69 >> 0x18);
                      uVar148 = (undefined1)((ulong)lVar69 >> 0x20);
                      uVar149 = (undefined1)((ulong)lVar69 >> 0x28);
                      uVar150 = (undefined1)((ulong)lVar69 >> 0x30);
                      uVar151 = (undefined1)((ulong)lVar69 >> 0x38);
                      auVar104._0_8_ = -(ulong)(lVar116 < lVar79);
                      auVar104._8_8_ = -(ulong)(lVar132 < lVar70);
                      auVar22[8] = (char)lVar68;
                      auVar22._0_8_ = lVar79 - lVar116;
                      auVar22[9] = (char)((ulong)lVar68 >> 8);
                      auVar22[10] = (char)((ulong)lVar68 >> 0x10);
                      auVar22[0xb] = (char)((ulong)lVar68 >> 0x18);
                      auVar22[0xc] = (char)((ulong)lVar68 >> 0x20);
                      auVar22[0xd] = (char)((ulong)lVar68 >> 0x28);
                      auVar22[0xe] = (char)((ulong)lVar68 >> 0x30);
                      auVar22[0xf] = (char)((ulong)lVar68 >> 0x38);
                      auVar40[8] = (char)lVar69;
                      auVar40._0_8_ = lVar116 - lVar79;
                      auVar40[9] = uVar145;
                      auVar40[10] = uVar146;
                      auVar40[0xb] = uVar147;
                      auVar40[0xc] = uVar148;
                      auVar40[0xd] = uVar149;
                      auVar40[0xe] = uVar150;
                      auVar40[0xf] = uVar151;
                      auVar105[8] = (char)lVar69;
                      auVar105._0_8_ = lVar116 - lVar79;
                      auVar105[9] = uVar145;
                      auVar105[10] = uVar146;
                      auVar105[0xb] = uVar147;
                      auVar105[0xc] = uVar148;
                      auVar105[0xd] = uVar149;
                      auVar105[0xe] = uVar150;
                      auVar105[0xf] = uVar151;
                      auVar105 = auVar105 ^ (auVar40 ^ auVar22) & auVar104;
                      lStack_8 = auVar105._8_8_;
                      local_10 = auVar105._0_8_;
                    }
                  }
                }
              }
            }
          }
        }
        if (uVar67 != uVar10) {
          lVar79 = plVar75[uVar10];
          lVar69 = plVar72[uVar10];
          lVar68 = lVar79 - lVar69;
          if (lVar79 <= lVar69) {
            lVar68 = lVar69 - lVar79;
          }
          (&local_80)[uVar10] = lVar68;
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar67,
                 &local_80);
    return;
  }
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  lVar68 = FUN_004c8ea0(param_2,0);
  lVar69 = FUN_004c8ea0(param_2,1);
  uVar67 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar67 != 0) {
    piVar71 = *(int **)(lVar69 + 0x98);
    piVar74 = *(int **)(lVar68 + 0x98);
    if ((&local_80 < piVar71 + 4 && piVar71 < &local_70 ||
         &local_80 < piVar74 + 4 && piVar74 < &local_70) || (uVar67 < 4)) {
      iVar26 = *piVar74;
      iVar27 = *piVar71;
      iVar66 = iVar26 - iVar27;
      if (iVar26 <= iVar27) {
        iVar66 = iVar27 - iVar26;
      }
      local_80 = CONCAT44(local_80._4_4_,iVar66);
      if (1 < uVar67) {
        iVar27 = piVar74[1];
        iVar28 = piVar71[1];
        iVar26 = iVar27 - iVar28;
        if (iVar27 <= iVar28) {
          iVar26 = iVar28 - iVar27;
        }
        local_80 = CONCAT44(iVar26,iVar66);
        if (uVar67 != 2) {
          iVar26 = piVar74[2];
          iVar27 = piVar71[2];
          iVar66 = iVar26 - iVar27;
          if (iVar26 <= iVar27) {
            iVar66 = iVar27 - iVar26;
          }
          uStack_78 = CONCAT44(uStack_78._4_4_,iVar66);
          if (uVar67 >= 4) {
            iVar27 = piVar74[3];
            iVar28 = piVar71[3];
            iVar26 = iVar27 - iVar28;
            if (iVar27 <= iVar28) {
              iVar26 = iVar28 - iVar27;
            }
            uStack_78 = CONCAT44(iVar26,iVar66);
            if (4 < uVar67) {
              iVar26 = piVar74[4];
              iVar27 = piVar71[4];
              iVar66 = iVar26 - iVar27;
              if (iVar26 <= iVar27) {
                iVar66 = iVar27 - iVar26;
              }
              local_70 = CONCAT44(local_70._4_4_,iVar66);
              if (uVar67 != 5) {
                iVar27 = piVar74[5];
                iVar28 = piVar71[5];
                iVar26 = iVar27 - iVar28;
                if (iVar27 <= iVar28) {
                  iVar26 = iVar28 - iVar27;
                }
                local_70 = CONCAT44(iVar26,iVar66);
                if (uVar67 != 6) {
                  iVar26 = piVar74[6];
                  iVar27 = piVar71[6];
                  iVar66 = iVar26 - iVar27;
                  if (iVar26 <= iVar27) {
                    iVar66 = iVar27 - iVar26;
                  }
                  uStack_68 = CONCAT44(uStack_68._4_4_,iVar66);
                  if (uVar67 != 7) {
                    iVar27 = piVar74[7];
                    iVar28 = piVar71[7];
                    iVar26 = iVar27 - iVar28;
                    if (iVar27 <= iVar28) {
                      iVar26 = iVar28 - iVar27;
                    }
                    uStack_68 = CONCAT44(iVar26,iVar66);
                    if (uVar67 != 8) {
                      iVar26 = piVar74[8];
                      iVar27 = piVar71[8];
                      iVar66 = iVar26 - iVar27;
                      if (iVar26 <= iVar27) {
                        iVar66 = iVar27 - iVar26;
                      }
                      local_60 = CONCAT44(local_60._4_4_,iVar66);
                      if (uVar67 != 9) {
                        iVar27 = piVar74[9];
                        iVar28 = piVar71[9];
                        iVar26 = iVar27 - iVar28;
                        if (iVar27 <= iVar28) {
                          iVar26 = iVar28 - iVar27;
                        }
                        local_60 = CONCAT44(iVar26,iVar66);
                        if (uVar67 != 10) {
                          iVar26 = piVar74[10];
                          iVar27 = piVar71[10];
                          iVar66 = iVar26 - iVar27;
                          if (iVar26 <= iVar27) {
                            iVar66 = iVar27 - iVar26;
                          }
                          uStack_58 = CONCAT44(uStack_58._4_4_,iVar66);
                          if (uVar67 != 0xb) {
                            iVar27 = piVar74[0xb];
                            iVar28 = piVar71[0xb];
                            iVar26 = iVar27 - iVar28;
                            if (iVar27 <= iVar28) {
                              iVar26 = iVar28 - iVar27;
                            }
                            uStack_58 = CONCAT44(iVar26,iVar66);
                            if (uVar67 != 0xc) {
                              iVar26 = piVar74[0xc];
                              iVar27 = piVar71[0xc];
                              iVar66 = iVar26 - iVar27;
                              if (iVar26 <= iVar27) {
                                iVar66 = iVar27 - iVar26;
                              }
                              local_50 = CONCAT44(local_50._4_4_,iVar66);
                              if (uVar67 != 0xd) {
                                iVar27 = piVar74[0xd];
                                iVar28 = piVar71[0xd];
                                iVar26 = iVar27 - iVar28;
                                if (iVar27 <= iVar28) {
                                  iVar26 = iVar28 - iVar27;
                                }
                                local_50 = CONCAT44(iVar26,iVar66);
                                if (uVar67 != 0xe) {
                                  iVar26 = piVar74[0xe];
                                  iVar27 = piVar71[0xe];
                                  iVar66 = iVar26 - iVar27;
                                  if (iVar26 <= iVar27) {
                                    iVar66 = iVar27 - iVar26;
                                  }
                                  uStack_48 = CONCAT44(uStack_48._4_4_,iVar66);
                                  if (uVar67 != 0xf) {
                                    iVar27 = piVar74[0xf];
                                    iVar28 = piVar71[0xf];
                                    iVar26 = iVar27 - iVar28;
                                    if (iVar27 <= iVar28) {
                                      iVar26 = iVar28 - iVar27;
                                    }
                                    uStack_48 = CONCAT44(iVar26,iVar66);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar47 = *piVar74;
      iVar48 = piVar74[1];
      iVar49 = piVar74[2];
      iVar115 = piVar74[3];
      iVar66 = (uVar67 - 4 >> 2) + 1;
      uVar10 = iVar66 * 4;
      iVar114 = (int)*(undefined8 *)piVar71;
      iVar124 = (int)((ulong)*(undefined8 *)piVar71 >> 0x20);
      iVar26 = iVar48 - iVar124;
      iVar131 = (int)*(undefined8 *)(piVar71 + 2);
      iVar27 = iVar49 - iVar131;
      iVar140 = (int)((ulong)*(undefined8 *)(piVar71 + 2) >> 0x20);
      iVar28 = iVar115 - iVar140;
      iVar44 = iVar124 - iVar48;
      uVar145 = (undefined1)((uint)iVar44 >> 8);
      uVar146 = (undefined1)((uint)iVar44 >> 0x10);
      uVar147 = (undefined1)((uint)iVar44 >> 0x18);
      iVar45 = iVar131 - iVar49;
      uVar148 = (undefined1)((uint)iVar45 >> 8);
      uVar149 = (undefined1)((uint)iVar45 >> 0x10);
      uVar150 = (undefined1)((uint)iVar45 >> 0x18);
      iVar46 = iVar140 - iVar115;
      uVar151 = (undefined1)((uint)iVar46 >> 8);
      uVar152 = (undefined1)((uint)iVar46 >> 0x10);
      uVar153 = (undefined1)((uint)iVar46 >> 0x18);
      auVar82._0_4_ = -(uint)(iVar114 < iVar47);
      auVar82._4_4_ = -(uint)(iVar124 < iVar48);
      auVar82._8_4_ = -(uint)(iVar131 < iVar49);
      auVar82._12_4_ = -(uint)(iVar140 < iVar115);
      auVar11[4] = (char)iVar26;
      auVar11._0_4_ = iVar47 - iVar114;
      auVar11[5] = (char)((uint)iVar26 >> 8);
      auVar11[6] = (char)((uint)iVar26 >> 0x10);
      auVar11[7] = (char)((uint)iVar26 >> 0x18);
      auVar11[8] = (char)iVar27;
      auVar11[9] = (char)((uint)iVar27 >> 8);
      auVar11[10] = (char)((uint)iVar27 >> 0x10);
      auVar11[0xb] = (char)((uint)iVar27 >> 0x18);
      auVar11[0xc] = (char)iVar28;
      auVar11[0xd] = (char)((uint)iVar28 >> 8);
      auVar11[0xe] = (char)((uint)iVar28 >> 0x10);
      auVar11[0xf] = (char)((uint)iVar28 >> 0x18);
      auVar29[4] = (char)iVar44;
      auVar29._0_4_ = iVar114 - iVar47;
      auVar29[5] = uVar145;
      auVar29[6] = uVar146;
      auVar29[7] = uVar147;
      auVar29[8] = (char)iVar45;
      auVar29[9] = uVar148;
      auVar29[10] = uVar149;
      auVar29[0xb] = uVar150;
      auVar29[0xc] = (char)iVar46;
      auVar29[0xd] = uVar151;
      auVar29[0xe] = uVar152;
      auVar29[0xf] = uVar153;
      auVar83[4] = (char)iVar44;
      auVar83._0_4_ = iVar114 - iVar47;
      auVar83[5] = uVar145;
      auVar83[6] = uVar146;
      auVar83[7] = uVar147;
      auVar83[8] = (char)iVar45;
      auVar83[9] = uVar148;
      auVar83[10] = uVar149;
      auVar83[0xb] = uVar150;
      auVar83[0xc] = (char)iVar46;
      auVar83[0xd] = uVar151;
      auVar83[0xe] = uVar152;
      auVar83[0xf] = uVar153;
      auVar83 = auVar83 ^ (auVar29 ^ auVar11) & auVar82;
      uStack_78 = auVar83._8_8_;
      local_80 = auVar83._0_8_;
      if (iVar66 != 1) {
        iVar47 = piVar74[4];
        iVar48 = piVar74[5];
        iVar49 = piVar74[6];
        iVar115 = piVar74[7];
        iVar114 = (int)*(undefined8 *)(piVar71 + 4);
        iVar124 = (int)((ulong)*(undefined8 *)(piVar71 + 4) >> 0x20);
        iVar26 = iVar48 - iVar124;
        iVar131 = (int)*(undefined8 *)(piVar71 + 6);
        iVar27 = iVar49 - iVar131;
        iVar140 = (int)((ulong)*(undefined8 *)(piVar71 + 6) >> 0x20);
        iVar28 = iVar115 - iVar140;
        iVar44 = iVar124 - iVar48;
        uVar145 = (undefined1)((uint)iVar44 >> 8);
        uVar146 = (undefined1)((uint)iVar44 >> 0x10);
        uVar147 = (undefined1)((uint)iVar44 >> 0x18);
        iVar45 = iVar131 - iVar49;
        uVar148 = (undefined1)((uint)iVar45 >> 8);
        uVar149 = (undefined1)((uint)iVar45 >> 0x10);
        uVar150 = (undefined1)((uint)iVar45 >> 0x18);
        iVar46 = iVar140 - iVar115;
        uVar151 = (undefined1)((uint)iVar46 >> 8);
        uVar152 = (undefined1)((uint)iVar46 >> 0x10);
        uVar153 = (undefined1)((uint)iVar46 >> 0x18);
        auVar84._0_4_ = -(uint)(iVar114 < iVar47);
        auVar84._4_4_ = -(uint)(iVar124 < iVar48);
        auVar84._8_4_ = -(uint)(iVar131 < iVar49);
        auVar84._12_4_ = -(uint)(iVar140 < iVar115);
        auVar12[4] = (char)iVar26;
        auVar12._0_4_ = iVar47 - iVar114;
        auVar12[5] = (char)((uint)iVar26 >> 8);
        auVar12[6] = (char)((uint)iVar26 >> 0x10);
        auVar12[7] = (char)((uint)iVar26 >> 0x18);
        auVar12[8] = (char)iVar27;
        auVar12[9] = (char)((uint)iVar27 >> 8);
        auVar12[10] = (char)((uint)iVar27 >> 0x10);
        auVar12[0xb] = (char)((uint)iVar27 >> 0x18);
        auVar12[0xc] = (char)iVar28;
        auVar12[0xd] = (char)((uint)iVar28 >> 8);
        auVar12[0xe] = (char)((uint)iVar28 >> 0x10);
        auVar12[0xf] = (char)((uint)iVar28 >> 0x18);
        auVar30[4] = (char)iVar44;
        auVar30._0_4_ = iVar114 - iVar47;
        auVar30[5] = uVar145;
        auVar30[6] = uVar146;
        auVar30[7] = uVar147;
        auVar30[8] = (char)iVar45;
        auVar30[9] = uVar148;
        auVar30[10] = uVar149;
        auVar30[0xb] = uVar150;
        auVar30[0xc] = (char)iVar46;
        auVar30[0xd] = uVar151;
        auVar30[0xe] = uVar152;
        auVar30[0xf] = uVar153;
        auVar85[4] = (char)iVar44;
        auVar85._0_4_ = iVar114 - iVar47;
        auVar85[5] = uVar145;
        auVar85[6] = uVar146;
        auVar85[7] = uVar147;
        auVar85[8] = (char)iVar45;
        auVar85[9] = uVar148;
        auVar85[10] = uVar149;
        auVar85[0xb] = uVar150;
        auVar85[0xc] = (char)iVar46;
        auVar85[0xd] = uVar151;
        auVar85[0xe] = uVar152;
        auVar85[0xf] = uVar153;
        auVar85 = auVar85 ^ (auVar30 ^ auVar12) & auVar84;
        uStack_68 = auVar85._8_8_;
        local_70 = auVar85._0_8_;
        if (iVar66 != 2) {
          iVar47 = piVar74[8];
          iVar48 = piVar74[9];
          iVar49 = piVar74[10];
          iVar115 = piVar74[0xb];
          iVar114 = (int)*(undefined8 *)(piVar71 + 8);
          iVar124 = (int)((ulong)*(undefined8 *)(piVar71 + 8) >> 0x20);
          iVar26 = iVar48 - iVar124;
          iVar131 = (int)*(undefined8 *)(piVar71 + 10);
          iVar27 = iVar49 - iVar131;
          iVar140 = (int)((ulong)*(undefined8 *)(piVar71 + 10) >> 0x20);
          iVar28 = iVar115 - iVar140;
          iVar44 = iVar124 - iVar48;
          uVar145 = (undefined1)((uint)iVar44 >> 8);
          uVar146 = (undefined1)((uint)iVar44 >> 0x10);
          uVar147 = (undefined1)((uint)iVar44 >> 0x18);
          iVar45 = iVar131 - iVar49;
          uVar148 = (undefined1)((uint)iVar45 >> 8);
          uVar149 = (undefined1)((uint)iVar45 >> 0x10);
          uVar150 = (undefined1)((uint)iVar45 >> 0x18);
          iVar46 = iVar140 - iVar115;
          uVar151 = (undefined1)((uint)iVar46 >> 8);
          uVar152 = (undefined1)((uint)iVar46 >> 0x10);
          uVar153 = (undefined1)((uint)iVar46 >> 0x18);
          auVar86._0_4_ = -(uint)(iVar114 < iVar47);
          auVar86._4_4_ = -(uint)(iVar124 < iVar48);
          auVar86._8_4_ = -(uint)(iVar131 < iVar49);
          auVar86._12_4_ = -(uint)(iVar140 < iVar115);
          auVar13[4] = (char)iVar26;
          auVar13._0_4_ = iVar47 - iVar114;
          auVar13[5] = (char)((uint)iVar26 >> 8);
          auVar13[6] = (char)((uint)iVar26 >> 0x10);
          auVar13[7] = (char)((uint)iVar26 >> 0x18);
          auVar13[8] = (char)iVar27;
          auVar13[9] = (char)((uint)iVar27 >> 8);
          auVar13[10] = (char)((uint)iVar27 >> 0x10);
          auVar13[0xb] = (char)((uint)iVar27 >> 0x18);
          auVar13[0xc] = (char)iVar28;
          auVar13[0xd] = (char)((uint)iVar28 >> 8);
          auVar13[0xe] = (char)((uint)iVar28 >> 0x10);
          auVar13[0xf] = (char)((uint)iVar28 >> 0x18);
          auVar31[4] = (char)iVar44;
          auVar31._0_4_ = iVar114 - iVar47;
          auVar31[5] = uVar145;
          auVar31[6] = uVar146;
          auVar31[7] = uVar147;
          auVar31[8] = (char)iVar45;
          auVar31[9] = uVar148;
          auVar31[10] = uVar149;
          auVar31[0xb] = uVar150;
          auVar31[0xc] = (char)iVar46;
          auVar31[0xd] = uVar151;
          auVar31[0xe] = uVar152;
          auVar31[0xf] = uVar153;
          auVar87[4] = (char)iVar44;
          auVar87._0_4_ = iVar114 - iVar47;
          auVar87[5] = uVar145;
          auVar87[6] = uVar146;
          auVar87[7] = uVar147;
          auVar87[8] = (char)iVar45;
          auVar87[9] = uVar148;
          auVar87[10] = uVar149;
          auVar87[0xb] = uVar150;
          auVar87[0xc] = (char)iVar46;
          auVar87[0xd] = uVar151;
          auVar87[0xe] = uVar152;
          auVar87[0xf] = uVar153;
          auVar87 = auVar87 ^ (auVar31 ^ auVar13) & auVar86;
          uStack_58 = auVar87._8_8_;
          local_60 = auVar87._0_8_;
          if (iVar66 != 3) {
            iVar46 = piVar74[0xc];
            iVar47 = piVar74[0xd];
            iVar48 = piVar74[0xe];
            iVar49 = piVar74[0xf];
            iVar115 = (int)*(undefined8 *)(piVar71 + 0xc);
            iVar114 = (int)((ulong)*(undefined8 *)(piVar71 + 0xc) >> 0x20);
            iVar66 = iVar47 - iVar114;
            iVar124 = (int)*(undefined8 *)(piVar71 + 0xe);
            iVar26 = iVar48 - iVar124;
            iVar131 = (int)((ulong)*(undefined8 *)(piVar71 + 0xe) >> 0x20);
            iVar27 = iVar49 - iVar131;
            iVar28 = iVar114 - iVar47;
            uVar145 = (undefined1)((uint)iVar28 >> 8);
            uVar146 = (undefined1)((uint)iVar28 >> 0x10);
            uVar147 = (undefined1)((uint)iVar28 >> 0x18);
            iVar44 = iVar124 - iVar48;
            uVar148 = (undefined1)((uint)iVar44 >> 8);
            uVar149 = (undefined1)((uint)iVar44 >> 0x10);
            uVar150 = (undefined1)((uint)iVar44 >> 0x18);
            iVar45 = iVar131 - iVar49;
            uVar151 = (undefined1)((uint)iVar45 >> 8);
            uVar152 = (undefined1)((uint)iVar45 >> 0x10);
            uVar153 = (undefined1)((uint)iVar45 >> 0x18);
            auVar88._0_4_ = -(uint)(iVar115 < iVar46);
            auVar88._4_4_ = -(uint)(iVar114 < iVar47);
            auVar88._8_4_ = -(uint)(iVar124 < iVar48);
            auVar88._12_4_ = -(uint)(iVar131 < iVar49);
            auVar14[4] = (char)iVar66;
            auVar14._0_4_ = iVar46 - iVar115;
            auVar14[5] = (char)((uint)iVar66 >> 8);
            auVar14[6] = (char)((uint)iVar66 >> 0x10);
            auVar14[7] = (char)((uint)iVar66 >> 0x18);
            auVar14[8] = (char)iVar26;
            auVar14[9] = (char)((uint)iVar26 >> 8);
            auVar14[10] = (char)((uint)iVar26 >> 0x10);
            auVar14[0xb] = (char)((uint)iVar26 >> 0x18);
            auVar14[0xc] = (char)iVar27;
            auVar14[0xd] = (char)((uint)iVar27 >> 8);
            auVar14[0xe] = (char)((uint)iVar27 >> 0x10);
            auVar14[0xf] = (char)((uint)iVar27 >> 0x18);
            auVar32[4] = (char)iVar28;
            auVar32._0_4_ = iVar115 - iVar46;
            auVar32[5] = uVar145;
            auVar32[6] = uVar146;
            auVar32[7] = uVar147;
            auVar32[8] = (char)iVar44;
            auVar32[9] = uVar148;
            auVar32[10] = uVar149;
            auVar32[0xb] = uVar150;
            auVar32[0xc] = (char)iVar45;
            auVar32[0xd] = uVar151;
            auVar32[0xe] = uVar152;
            auVar32[0xf] = uVar153;
            auVar89[4] = (char)iVar28;
            auVar89._0_4_ = iVar115 - iVar46;
            auVar89[5] = uVar145;
            auVar89[6] = uVar146;
            auVar89[7] = uVar147;
            auVar89[8] = (char)iVar44;
            auVar89[9] = uVar148;
            auVar89[10] = uVar149;
            auVar89[0xb] = uVar150;
            auVar89[0xc] = (char)iVar45;
            auVar89[0xd] = uVar151;
            auVar89[0xe] = uVar152;
            auVar89[0xf] = uVar153;
            auVar89 = auVar89 ^ (auVar32 ^ auVar14) & auVar88;
            uStack_48 = auVar89._8_8_;
            local_50 = auVar89._0_8_;
          }
        }
      }
      if (uVar67 != uVar10) {
        iVar26 = piVar74[uVar10];
        uVar1 = uVar10 + 1;
        iVar27 = piVar71[uVar10];
        iVar66 = iVar26 - iVar27;
        if (iVar26 <= iVar27) {
          iVar66 = iVar27 - iVar26;
        }
        *(int *)((long)&local_80 + (ulong)uVar10 * 4) = iVar66;
        if (uVar1 < uVar67) {
          iVar26 = piVar74[uVar1];
          iVar27 = piVar71[uVar1];
          uVar10 = uVar10 + 2;
          iVar66 = iVar26 - iVar27;
          if (iVar26 <= iVar27) {
            iVar66 = iVar27 - iVar26;
          }
          *(int *)((long)&local_80 + (ulong)uVar1 * 4) = iVar66;
          if (uVar10 < uVar67) {
            iVar26 = piVar74[uVar10];
            iVar27 = piVar71[uVar10];
            iVar66 = iVar26 - iVar27;
            if (iVar26 <= iVar27) {
              iVar66 = iVar27 - iVar26;
            }
            *(int *)((long)&local_80 + (ulong)uVar10 * 4) = iVar66;
          }
        }
      }
    }
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar67,
               &local_80);
  return;
}

