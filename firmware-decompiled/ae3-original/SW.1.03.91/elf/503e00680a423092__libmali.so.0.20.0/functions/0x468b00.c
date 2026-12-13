// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00468b00
// address: 0x468b00
// body: available
// range: 0x468b00-0x469f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00468b00(undefined8 param_1,long param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  short sVar33;
  undefined8 uVar34;
  short sVar35;
  int iVar36;
  int iVar37;
  undefined8 uVar38;
  int iVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  uint uVar42;
  undefined8 uVar43;
  short sVar44;
  short sVar45;
  short sVar46;
  short sVar47;
  undefined8 uVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  ulong uVar56;
  ulong uVar57;
  int iVar58;
  uint uVar59;
  long lVar60;
  long lVar61;
  uint *puVar62;
  ulong *puVar63;
  ulong uVar64;
  byte *pbVar65;
  uint *puVar66;
  ulong *puVar67;
  byte *pbVar68;
  ushort *puVar69;
  ulong uVar70;
  ushort *puVar71;
  ushort uVar72;
  ushort uVar73;
  ushort uVar74;
  ushort uVar75;
  ushort uVar76;
  ushort uVar77;
  ushort uVar78;
  ushort uVar79;
  ushort uVar80;
  ushort uVar81;
  ushort uVar82;
  ushort uVar83;
  ushort uVar84;
  ushort uVar85;
  ushort uVar86;
  ushort uVar87;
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
  uint uVar100;
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 uVar105;
  undefined1 uVar106;
  undefined1 uVar107;
  undefined1 uVar108;
  undefined1 uVar109;
  undefined1 uVar110;
  undefined1 uVar111;
  undefined1 uVar112;
  undefined1 uVar113;
  undefined1 uVar114;
  undefined1 uVar115;
  undefined1 uVar116;
  undefined1 uVar117;
  undefined1 uVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  byte bVar123;
  byte bVar124;
  byte bVar125;
  byte bVar126;
  byte bVar127;
  byte bVar128;
  byte bVar129;
  byte bVar130;
  byte bVar131;
  byte bVar132;
  byte bVar133;
  byte bVar134;
  byte bVar135;
  byte bVar136;
  byte bVar137;
  byte bVar138;
  byte bVar139;
  byte bVar140;
  byte bVar141;
  byte bVar142;
  byte bVar143;
  byte bVar144;
  byte bVar145;
  byte bVar146;
  byte bVar147;
  byte bVar148;
  byte bVar149;
  byte bVar150;
  byte bVar151;
  byte bVar152;
  byte bVar153;
  byte bVar154;
  byte bVar155;
  byte bVar156;
  byte bVar157;
  byte bVar158;
  byte bVar159;
  byte bVar160;
  byte bVar161;
  byte bVar162;
  byte bVar163;
  byte bVar164;
  byte bVar165;
  byte bVar166;
  uint uVar167;
  uint uVar168;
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
  
  iVar58 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar58 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar60 = FUN_004c8ea0(param_2,0);
    lVar61 = FUN_004c8ea0(param_2,1);
    uVar59 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar38 = uStack_68;
    uVar70 = local_70;
    uVar34 = uStack_78;
    uVar64 = local_80;
    if (uVar59 != 0) {
      puVar69 = *(ushort **)(lVar61 + 0x98);
      puVar71 = *(ushort **)(lVar60 + 0x98);
      if ((&local_80 < puVar69 + 8 && puVar69 < &local_70 ||
           &local_80 < puVar71 + 8 && puVar71 < &local_70) || (uVar59 < 8)) {
        uVar72 = *puVar71;
        uVar73 = *puVar69;
        sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
        if (uVar72 <= uVar73) {
          sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
        }
        local_80 = CONCAT62(local_80._2_6_,sVar33);
        if (1 < uVar59) {
          uVar72 = puVar71[1];
          uVar73 = puVar69[1];
          sVar35 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
          if (uVar72 <= uVar73) {
            sVar35 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
          }
          local_80._4_4_ = SUB84(uVar64,4);
          local_80._0_4_ = CONCAT22(sVar35,sVar33);
          if (uVar59 != 2) {
            uVar72 = puVar71[2];
            uVar73 = puVar69[2];
            sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
            if (uVar72 <= uVar73) {
              sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
            }
            local_80._6_2_ = SUB82(uVar64,6);
            local_80._0_6_ = CONCAT24(sVar33,(uint)local_80);
            if (uVar59 != 3) {
              uVar72 = puVar71[3];
              uVar73 = puVar69[3];
              sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
              if (uVar72 <= uVar73) {
                sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
              }
              local_80 = CONCAT26(sVar33,(undefined6)local_80);
              if (uVar59 != 4) {
                uVar72 = puVar71[4];
                uVar73 = puVar69[4];
                sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
                if (uVar72 <= uVar73) {
                  sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
                }
                uStack_78 = CONCAT62(uStack_78._2_6_,sVar33);
                if (uVar59 != 5) {
                  uVar72 = puVar71[5];
                  uVar73 = puVar69[5];
                  sVar35 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
                  if (uVar72 <= uVar73) {
                    sVar35 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
                  }
                  uStack_78._4_4_ = SUB84(uVar34,4);
                  uStack_78._0_4_ = CONCAT22(sVar35,sVar33);
                  if (uVar59 != 6) {
                    uVar72 = puVar71[6];
                    uVar73 = puVar69[6];
                    sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
                    if (uVar72 <= uVar73) {
                      sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
                    }
                    uStack_78._6_2_ = SUB82(uVar34,6);
                    uStack_78._0_6_ = CONCAT24(sVar33,(undefined4)uStack_78);
                    if (uVar59 >= 8) {
                      uVar72 = puVar71[7];
                      uVar73 = puVar69[7];
                      sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
                      if (uVar72 <= uVar73) {
                        sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
                      }
                      uStack_78 = CONCAT26(sVar33,(undefined6)uStack_78);
                      if (8 < uVar59) {
                        uVar72 = puVar71[8];
                        uVar73 = puVar69[8];
                        sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
                        if (uVar72 <= uVar73) {
                          sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
                        }
                        local_70 = CONCAT62(local_70._2_6_,sVar33);
                        if (uVar59 != 9) {
                          uVar72 = puVar71[9];
                          uVar73 = puVar69[9];
                          sVar35 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
                          if (uVar72 <= uVar73) {
                            sVar35 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
                          }
                          local_70._4_4_ = SUB84(uVar70,4);
                          local_70._0_4_ = CONCAT22(sVar35,sVar33);
                          if (uVar59 != 10) {
                            uVar72 = puVar71[10];
                            uVar73 = puVar69[10];
                            sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
                            if (uVar72 <= uVar73) {
                              sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
                            }
                            local_70._6_2_ = SUB82(uVar70,6);
                            local_70._0_6_ = CONCAT24(sVar33,(uint)local_70);
                            if (uVar59 != 0xb) {
                              uVar72 = puVar71[0xb];
                              uVar73 = puVar69[0xb];
                              sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
                              if (uVar72 <= uVar73) {
                                sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
                              }
                              local_70 = CONCAT26(sVar33,(undefined6)local_70);
                              if (uVar59 != 0xc) {
                                uVar72 = puVar71[0xc];
                                uVar73 = puVar69[0xc];
                                sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
                                if (uVar72 <= uVar73) {
                                  sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1)
                                  ;
                                }
                                uStack_68 = CONCAT62(uStack_68._2_6_,sVar33);
                                if (uVar59 != 0xd) {
                                  uVar72 = puVar71[0xd];
                                  uVar73 = puVar69[0xd];
                                  sVar35 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1)
                                  ;
                                  if (uVar72 <= uVar73) {
                                    sVar35 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >>
                                                             1);
                                  }
                                  uStack_68._4_4_ = SUB84(uVar38,4);
                                  uStack_68._0_4_ = CONCAT22(sVar35,sVar33);
                                  if (uVar59 != 0xe) {
                                    uVar72 = puVar71[0xe];
                                    uVar73 = puVar69[0xe];
                                    sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >>
                                                             1);
                                    if (uVar72 <= uVar73) {
                                      sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72)
                                                               >> 1);
                                    }
                                    uStack_68._6_2_ = SUB82(uVar38,6);
                                    uStack_68._0_6_ = CONCAT24(sVar33,(undefined4)uStack_68);
                                    if (uVar59 != 0xf) {
                                      uVar72 = puVar71[0xf];
                                      uVar73 = puVar69[0xf];
                                      sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73)
                                                               >> 1);
                                      if (uVar72 <= uVar73) {
                                        sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72)
                                                                 >> 1);
                                      }
                                      uStack_68 = CONCAT26(sVar33,(undefined6)uStack_68);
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
        uVar38 = *(undefined8 *)(puVar71 + 4);
        uVar34 = *(undefined8 *)puVar71;
        uVar48 = *(undefined8 *)(puVar69 + 4);
        uVar43 = *(undefined8 *)puVar69;
        iVar58 = (uVar59 - 8 >> 3) + 1;
        uVar100 = iVar58 * 8;
        uVar72 = (ushort)uVar38;
        uVar76 = (ushort)((ulong)uVar38 >> 0x10);
        uVar80 = (ushort)((ulong)uVar38 >> 0x20);
        uVar84 = (ushort)((ulong)uVar38 >> 0x30);
        uVar73 = (ushort)uVar34;
        uVar77 = (ushort)((ulong)uVar34 >> 0x10);
        uVar81 = (ushort)((ulong)uVar34 >> 0x20);
        uVar85 = (ushort)((ulong)uVar34 >> 0x30);
        uVar74 = (ushort)uVar43;
        uVar78 = (ushort)((ulong)uVar43 >> 0x10);
        uVar82 = (ushort)((ulong)uVar43 >> 0x20);
        uVar86 = (ushort)((ulong)uVar43 >> 0x30);
        uVar75 = (ushort)uVar48;
        uVar79 = (ushort)((ulong)uVar48 >> 0x10);
        uVar83 = (ushort)((ulong)uVar48 >> 0x20);
        uVar87 = (ushort)((ulong)uVar48 >> 0x30);
        auVar101._0_2_ = -(ushort)(uVar74 < uVar73);
        auVar101._2_2_ = -(ushort)(uVar78 < uVar77);
        auVar101._4_2_ = -(ushort)(uVar82 < uVar81);
        auVar101._6_2_ = -(ushort)(uVar86 < uVar85);
        auVar101._8_2_ = -(ushort)(uVar75 < uVar72);
        auVar101._10_2_ = -(ushort)(uVar79 < uVar76);
        auVar101._12_2_ = -(ushort)(uVar83 < uVar80);
        auVar101._14_2_ = -(ushort)(uVar87 < uVar84);
        sVar44 = (short)((int)((uint)uVar77 - (uint)uVar78) >> 1) + uVar78;
        sVar45 = (short)((int)((uint)uVar81 - (uint)uVar82) >> 1) + uVar82;
        sVar46 = (short)((int)((uint)uVar85 - (uint)uVar86) >> 1) + uVar86;
        sVar47 = (short)((int)((uint)uVar72 - (uint)uVar75) >> 1) + uVar75;
        sVar49 = (short)((int)((uint)uVar76 - (uint)uVar79) >> 1) + uVar79;
        sVar50 = (short)((int)((uint)uVar80 - (uint)uVar83) >> 1) + uVar83;
        sVar51 = (short)((int)((uint)uVar84 - (uint)uVar87) >> 1) + uVar87;
        sVar33 = (short)((int)((uint)uVar74 - (uint)uVar73) >> 1) + uVar73;
        sVar35 = (short)((int)((uint)uVar78 - (uint)uVar77) >> 1) + uVar77;
        uVar105 = (undefined1)sVar35;
        uVar106 = (undefined1)((ushort)sVar35 >> 8);
        sVar35 = (short)((int)((uint)uVar82 - (uint)uVar81) >> 1) + uVar81;
        uVar107 = (undefined1)sVar35;
        uVar108 = (undefined1)((ushort)sVar35 >> 8);
        sVar35 = (short)((int)((uint)uVar86 - (uint)uVar85) >> 1) + uVar85;
        uVar109 = (undefined1)sVar35;
        uVar110 = (undefined1)((ushort)sVar35 >> 8);
        sVar35 = (short)((int)((uint)uVar75 - (uint)uVar72) >> 1) + uVar72;
        uVar111 = (undefined1)sVar35;
        uVar112 = (undefined1)((ushort)sVar35 >> 8);
        sVar35 = (short)((int)((uint)uVar79 - (uint)uVar76) >> 1) + uVar76;
        uVar113 = (undefined1)sVar35;
        uVar114 = (undefined1)((ushort)sVar35 >> 8);
        sVar35 = (short)((int)((uint)uVar83 - (uint)uVar80) >> 1) + uVar80;
        uVar115 = (undefined1)sVar35;
        uVar116 = (undefined1)((ushort)sVar35 >> 8);
        sVar35 = (short)((int)((uint)uVar87 - (uint)uVar84) >> 1) + uVar84;
        uVar117 = (undefined1)sVar35;
        uVar118 = (undefined1)((ushort)sVar35 >> 8);
        auVar31[2] = uVar105;
        auVar31._0_2_ = sVar33;
        auVar31[3] = uVar106;
        auVar31[4] = uVar107;
        auVar31[5] = uVar108;
        auVar31[6] = uVar109;
        auVar31[7] = uVar110;
        auVar31[8] = uVar111;
        auVar31[9] = uVar112;
        auVar31[10] = uVar113;
        auVar31[0xb] = uVar114;
        auVar31[0xc] = uVar115;
        auVar31[0xd] = uVar116;
        auVar31[0xe] = uVar117;
        auVar31[0xf] = uVar118;
        auVar40[2] = (char)sVar44;
        auVar40._0_2_ = (short)((int)((uint)uVar73 - (uint)uVar74) >> 1) + uVar74;
        auVar40[3] = (char)((ushort)sVar44 >> 8);
        auVar40[4] = (char)sVar45;
        auVar40[5] = (char)((ushort)sVar45 >> 8);
        auVar40[6] = (char)sVar46;
        auVar40[7] = (char)((ushort)sVar46 >> 8);
        auVar40[8] = (char)sVar47;
        auVar40[9] = (char)((ushort)sVar47 >> 8);
        auVar40[10] = (char)sVar49;
        auVar40[0xb] = (char)((ushort)sVar49 >> 8);
        auVar40[0xc] = (char)sVar50;
        auVar40[0xd] = (char)((ushort)sVar50 >> 8);
        auVar40[0xe] = (char)sVar51;
        auVar40[0xf] = (char)((ushort)sVar51 >> 8);
        auVar102[2] = uVar105;
        auVar102._0_2_ = sVar33;
        auVar102[3] = uVar106;
        auVar102[4] = uVar107;
        auVar102[5] = uVar108;
        auVar102[6] = uVar109;
        auVar102[7] = uVar110;
        auVar102[8] = uVar111;
        auVar102[9] = uVar112;
        auVar102[10] = uVar113;
        auVar102[0xb] = uVar114;
        auVar102[0xc] = uVar115;
        auVar102[0xd] = uVar116;
        auVar102[0xe] = uVar117;
        auVar102[0xf] = uVar118;
        auVar102 = auVar102 ^ (auVar31 ^ auVar40) & auVar101;
        uStack_78 = auVar102._8_8_;
        local_80 = auVar102._0_8_;
        if (iVar58 != 1) {
          uVar38 = *(undefined8 *)(puVar71 + 0xc);
          uVar34 = *(undefined8 *)(puVar71 + 8);
          uVar48 = *(undefined8 *)(puVar69 + 0xc);
          uVar43 = *(undefined8 *)(puVar69 + 8);
          uVar72 = (ushort)uVar38;
          uVar76 = (ushort)((ulong)uVar38 >> 0x10);
          uVar80 = (ushort)((ulong)uVar38 >> 0x20);
          uVar84 = (ushort)((ulong)uVar38 >> 0x30);
          uVar73 = (ushort)uVar34;
          uVar77 = (ushort)((ulong)uVar34 >> 0x10);
          uVar81 = (ushort)((ulong)uVar34 >> 0x20);
          uVar85 = (ushort)((ulong)uVar34 >> 0x30);
          uVar74 = (ushort)uVar43;
          uVar78 = (ushort)((ulong)uVar43 >> 0x10);
          uVar82 = (ushort)((ulong)uVar43 >> 0x20);
          uVar86 = (ushort)((ulong)uVar43 >> 0x30);
          uVar75 = (ushort)uVar48;
          uVar79 = (ushort)((ulong)uVar48 >> 0x10);
          uVar83 = (ushort)((ulong)uVar48 >> 0x20);
          uVar87 = (ushort)((ulong)uVar48 >> 0x30);
          auVar103._0_2_ = -(ushort)(uVar74 < uVar73);
          auVar103._2_2_ = -(ushort)(uVar78 < uVar77);
          auVar103._4_2_ = -(ushort)(uVar82 < uVar81);
          auVar103._6_2_ = -(ushort)(uVar86 < uVar85);
          auVar103._8_2_ = -(ushort)(uVar75 < uVar72);
          auVar103._10_2_ = -(ushort)(uVar79 < uVar76);
          auVar103._12_2_ = -(ushort)(uVar83 < uVar80);
          auVar103._14_2_ = -(ushort)(uVar87 < uVar84);
          sVar44 = (short)((int)((uint)uVar77 - (uint)uVar78) >> 1) + uVar78;
          sVar45 = (short)((int)((uint)uVar81 - (uint)uVar82) >> 1) + uVar82;
          sVar46 = (short)((int)((uint)uVar85 - (uint)uVar86) >> 1) + uVar86;
          sVar47 = (short)((int)((uint)uVar72 - (uint)uVar75) >> 1) + uVar75;
          sVar49 = (short)((int)((uint)uVar76 - (uint)uVar79) >> 1) + uVar79;
          sVar50 = (short)((int)((uint)uVar80 - (uint)uVar83) >> 1) + uVar83;
          sVar51 = (short)((int)((uint)uVar84 - (uint)uVar87) >> 1) + uVar87;
          sVar33 = (short)((int)((uint)uVar74 - (uint)uVar73) >> 1) + uVar73;
          sVar35 = (short)((int)((uint)uVar78 - (uint)uVar77) >> 1) + uVar77;
          uVar105 = (undefined1)sVar35;
          uVar106 = (undefined1)((ushort)sVar35 >> 8);
          sVar35 = (short)((int)((uint)uVar82 - (uint)uVar81) >> 1) + uVar81;
          uVar107 = (undefined1)sVar35;
          uVar108 = (undefined1)((ushort)sVar35 >> 8);
          sVar35 = (short)((int)((uint)uVar86 - (uint)uVar85) >> 1) + uVar85;
          uVar109 = (undefined1)sVar35;
          uVar110 = (undefined1)((ushort)sVar35 >> 8);
          sVar35 = (short)((int)((uint)uVar75 - (uint)uVar72) >> 1) + uVar72;
          uVar111 = (undefined1)sVar35;
          uVar112 = (undefined1)((ushort)sVar35 >> 8);
          sVar35 = (short)((int)((uint)uVar79 - (uint)uVar76) >> 1) + uVar76;
          uVar113 = (undefined1)sVar35;
          uVar114 = (undefined1)((ushort)sVar35 >> 8);
          sVar35 = (short)((int)((uint)uVar83 - (uint)uVar80) >> 1) + uVar80;
          uVar115 = (undefined1)sVar35;
          uVar116 = (undefined1)((ushort)sVar35 >> 8);
          sVar35 = (short)((int)((uint)uVar87 - (uint)uVar84) >> 1) + uVar84;
          uVar117 = (undefined1)sVar35;
          uVar118 = (undefined1)((ushort)sVar35 >> 8);
          auVar32[2] = uVar105;
          auVar32._0_2_ = sVar33;
          auVar32[3] = uVar106;
          auVar32[4] = uVar107;
          auVar32[5] = uVar108;
          auVar32[6] = uVar109;
          auVar32[7] = uVar110;
          auVar32[8] = uVar111;
          auVar32[9] = uVar112;
          auVar32[10] = uVar113;
          auVar32[0xb] = uVar114;
          auVar32[0xc] = uVar115;
          auVar32[0xd] = uVar116;
          auVar32[0xe] = uVar117;
          auVar32[0xf] = uVar118;
          auVar41[2] = (char)sVar44;
          auVar41._0_2_ = (short)((int)((uint)uVar73 - (uint)uVar74) >> 1) + uVar74;
          auVar41[3] = (char)((ushort)sVar44 >> 8);
          auVar41[4] = (char)sVar45;
          auVar41[5] = (char)((ushort)sVar45 >> 8);
          auVar41[6] = (char)sVar46;
          auVar41[7] = (char)((ushort)sVar46 >> 8);
          auVar41[8] = (char)sVar47;
          auVar41[9] = (char)((ushort)sVar47 >> 8);
          auVar41[10] = (char)sVar49;
          auVar41[0xb] = (char)((ushort)sVar49 >> 8);
          auVar41[0xc] = (char)sVar50;
          auVar41[0xd] = (char)((ushort)sVar50 >> 8);
          auVar41[0xe] = (char)sVar51;
          auVar41[0xf] = (char)((ushort)sVar51 >> 8);
          auVar104[2] = uVar105;
          auVar104._0_2_ = sVar33;
          auVar104[3] = uVar106;
          auVar104[4] = uVar107;
          auVar104[5] = uVar108;
          auVar104[6] = uVar109;
          auVar104[7] = uVar110;
          auVar104[8] = uVar111;
          auVar104[9] = uVar112;
          auVar104[10] = uVar113;
          auVar104[0xb] = uVar114;
          auVar104[0xc] = uVar115;
          auVar104[0xd] = uVar116;
          auVar104[0xe] = uVar117;
          auVar104[0xf] = uVar118;
          auVar104 = auVar104 ^ (auVar32 ^ auVar41) & auVar103;
          uStack_68 = auVar104._8_8_;
          local_70 = auVar104._0_8_;
        }
        if (uVar59 != uVar100) {
          uVar70 = (ulong)uVar100;
          uVar64 = (ulong)(uVar100 + 1);
          uVar72 = puVar71[uVar70];
          uVar73 = puVar69[uVar70];
          sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
          if (uVar72 <= uVar73) {
            sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
          }
          *(short *)((long)&local_80 + uVar70 * 2) = sVar33;
          if (uVar100 + 1 < uVar59) {
            uVar70 = (ulong)(uVar100 + 2);
            uVar72 = puVar71[uVar64];
            uVar73 = puVar69[uVar64];
            sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
            if (uVar72 <= uVar73) {
              sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
            }
            *(short *)((long)&local_80 + uVar64 * 2) = sVar33;
            if (uVar100 + 2 < uVar59) {
              uVar64 = (ulong)(uVar100 + 3);
              uVar72 = puVar71[uVar70];
              uVar73 = puVar69[uVar70];
              sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
              if (uVar72 <= uVar73) {
                sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
              }
              *(short *)((long)&local_80 + uVar70 * 2) = sVar33;
              if (uVar100 + 3 < uVar59) {
                uVar70 = (ulong)(uVar100 + 4);
                uVar72 = puVar71[uVar64];
                uVar73 = puVar69[uVar64];
                sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
                if (uVar72 <= uVar73) {
                  sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
                }
                *(short *)((long)&local_80 + uVar64 * 2) = sVar33;
                if (uVar100 + 4 < uVar59) {
                  uVar64 = (ulong)(uVar100 + 5);
                  uVar72 = puVar71[uVar70];
                  uVar73 = puVar69[uVar70];
                  sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
                  if (uVar72 <= uVar73) {
                    sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
                  }
                  *(short *)((long)&local_80 + uVar70 * 2) = sVar33;
                  if (uVar100 + 5 < uVar59) {
                    uVar70 = (ulong)(uVar100 + 6);
                    uVar72 = puVar71[uVar64];
                    uVar73 = puVar69[uVar64];
                    sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
                    if (uVar72 <= uVar73) {
                      sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
                    }
                    *(short *)((long)&local_80 + uVar64 * 2) = sVar33;
                    if (uVar100 + 6 < uVar59) {
                      uVar72 = puVar71[uVar70];
                      uVar73 = puVar69[uVar70];
                      sVar33 = uVar73 + (short)((int)((uint)uVar72 - (uint)uVar73) >> 1);
                      if (uVar72 <= uVar73) {
                        sVar33 = uVar72 + (short)((int)((uint)uVar73 - (uint)uVar72) >> 1);
                      }
                      *(short *)((long)&local_80 + uVar70 * 2) = sVar33;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar59,
                 &local_80);
    return;
  }
  if (iVar58 == 0) {
    local_80 = 0;
    uStack_78 = 0;
    lVar60 = FUN_004c8ea0(param_2,0);
    lVar61 = FUN_004c8ea0(param_2,1);
    uVar59 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar34 = uStack_78;
    uVar64 = local_80;
    if (uVar59 != 0) {
      pbVar65 = *(byte **)(lVar61 + 0x98);
      pbVar68 = *(byte **)(lVar60 + 0x98);
      if ((&local_80 < pbVar65 + 0x10 && pbVar65 < &local_70 ||
           &local_80 < pbVar68 + 0x10 && pbVar68 < &local_70) || (uVar59 < 0x10)) {
        bVar119 = *pbVar68;
        bVar120 = *pbVar65;
        cVar1 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >> 1);
        if (bVar119 <= bVar120) {
          cVar1 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119) >> 1);
        }
        local_80 = CONCAT71(local_80._1_7_,cVar1);
        if (1 < uVar59) {
          bVar119 = pbVar68[1];
          bVar120 = pbVar65[1];
          cVar2 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >> 1);
          if (bVar119 <= bVar120) {
            cVar2 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119) >> 1);
          }
          local_80._2_6_ = SUB86(uVar64,2);
          local_80._0_2_ = CONCAT11(cVar2,cVar1);
          if (uVar59 != 2) {
            bVar119 = pbVar68[2];
            bVar120 = pbVar65[2];
            cVar1 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >> 1);
            if (bVar119 <= bVar120) {
              cVar1 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119) >> 1);
            }
            local_80._3_5_ = SUB85(uVar64,3);
            local_80._0_3_ = CONCAT12(cVar1,(ushort)local_80);
            if (uVar59 != 3) {
              bVar119 = pbVar68[3];
              bVar120 = pbVar65[3];
              cVar1 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >> 1);
              if (bVar119 <= bVar120) {
                cVar1 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119) >> 1);
              }
              local_80._4_4_ = SUB84(uVar64,4);
              local_80._0_4_ = CONCAT13(cVar1,(undefined3)local_80);
              if (uVar59 != 4) {
                bVar119 = pbVar68[4];
                bVar120 = pbVar65[4];
                cVar1 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >> 1);
                if (bVar119 <= bVar120) {
                  cVar1 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119) >> 1);
                }
                local_80._5_3_ = SUB83(uVar64,5);
                local_80._0_5_ = CONCAT14(cVar1,(uint)local_80);
                if (uVar59 != 5) {
                  bVar119 = pbVar68[5];
                  bVar120 = pbVar65[5];
                  cVar1 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >> 1);
                  if (bVar119 <= bVar120) {
                    cVar1 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119) >> 1);
                  }
                  local_80._6_2_ = SUB82(uVar64,6);
                  local_80._0_6_ = CONCAT15(cVar1,(undefined5)local_80);
                  if (uVar59 != 6) {
                    bVar119 = pbVar68[6];
                    bVar120 = pbVar65[6];
                    cVar1 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >> 1);
                    if (bVar119 <= bVar120) {
                      cVar1 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119) >> 1);
                    }
                    local_80._7_1_ = SUB81(uVar64,7);
                    local_80._0_7_ = CONCAT16(cVar1,(undefined6)local_80);
                    if (uVar59 != 7) {
                      bVar119 = pbVar68[7];
                      bVar120 = pbVar65[7];
                      cVar1 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >> 1);
                      if (bVar119 <= bVar120) {
                        cVar1 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119) >> 1);
                      }
                      local_80 = CONCAT17(cVar1,(undefined7)local_80);
                      if (uVar59 != 8) {
                        bVar119 = pbVar68[8];
                        bVar120 = pbVar65[8];
                        cVar1 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >> 1);
                        if (bVar119 <= bVar120) {
                          cVar1 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119) >> 1);
                        }
                        uStack_78 = CONCAT71(uStack_78._1_7_,cVar1);
                        if (uVar59 != 9) {
                          bVar119 = pbVar68[9];
                          bVar120 = pbVar65[9];
                          cVar2 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >> 1);
                          if (bVar119 <= bVar120) {
                            cVar2 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119) >> 1);
                          }
                          uStack_78._2_6_ = SUB86(uVar34,2);
                          uStack_78._0_2_ = CONCAT11(cVar2,cVar1);
                          if (uVar59 != 10) {
                            bVar119 = pbVar68[10];
                            bVar120 = pbVar65[10];
                            cVar1 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >> 1);
                            if (bVar119 <= bVar120) {
                              cVar1 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119) >> 1);
                            }
                            uStack_78._3_5_ = SUB85(uVar34,3);
                            uStack_78._0_3_ = CONCAT12(cVar1,(undefined2)uStack_78);
                            if (uVar59 != 0xb) {
                              bVar119 = pbVar68[0xb];
                              bVar120 = pbVar65[0xb];
                              cVar1 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >> 1);
                              if (bVar119 <= bVar120) {
                                cVar1 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119) >> 1);
                              }
                              uStack_78._4_4_ = SUB84(uVar34,4);
                              uStack_78._0_4_ = CONCAT13(cVar1,(undefined3)uStack_78);
                              if (uVar59 != 0xc) {
                                bVar119 = pbVar68[0xc];
                                bVar120 = pbVar65[0xc];
                                cVar1 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >> 1);
                                if (bVar119 <= bVar120) {
                                  cVar1 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119) >> 1
                                                          );
                                }
                                uStack_78._5_3_ = SUB83(uVar34,5);
                                uStack_78._0_5_ = CONCAT14(cVar1,(undefined4)uStack_78);
                                if (uVar59 != 0xd) {
                                  bVar119 = pbVar68[0xd];
                                  bVar120 = pbVar65[0xd];
                                  cVar1 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >> 1
                                                          );
                                  if (bVar119 <= bVar120) {
                                    cVar1 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119) >>
                                                            1);
                                  }
                                  uStack_78._6_2_ = SUB82(uVar34,6);
                                  uStack_78._0_6_ = CONCAT15(cVar1,(undefined5)uStack_78);
                                  if (uVar59 != 0xe) {
                                    bVar119 = pbVar68[0xe];
                                    bVar120 = pbVar65[0xe];
                                    cVar1 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120) >>
                                                            1);
                                    if (bVar119 <= bVar120) {
                                      cVar1 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119)
                                                              >> 1);
                                    }
                                    uStack_78._7_1_ = SUB81(uVar34,7);
                                    uStack_78._0_7_ = CONCAT16(cVar1,(undefined6)uStack_78);
                                    if (uVar59 >= 0x10) {
                                      bVar119 = pbVar68[0xf];
                                      bVar120 = pbVar65[0xf];
                                      cVar1 = bVar120 + (char)((int)((uint)bVar119 - (uint)bVar120)
                                                              >> 1);
                                      if (bVar119 <= bVar120) {
                                        cVar1 = bVar119 + (char)((int)((uint)bVar120 - (uint)bVar119
                                                                      ) >> 1);
                                      }
                                      uStack_78 = CONCAT17(cVar1,(undefined7)uStack_78);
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
        uVar34 = *(undefined8 *)(pbVar68 + 8);
        bVar135 = (byte)uVar34;
        bVar137 = (byte)((ulong)uVar34 >> 8);
        bVar139 = (byte)((ulong)uVar34 >> 0x10);
        bVar141 = (byte)((ulong)uVar34 >> 0x18);
        bVar143 = (byte)((ulong)uVar34 >> 0x20);
        bVar145 = (byte)((ulong)uVar34 >> 0x28);
        bVar147 = (byte)((ulong)uVar34 >> 0x30);
        bVar149 = (byte)((ulong)uVar34 >> 0x38);
        uVar34 = *(undefined8 *)pbVar68;
        bVar119 = (byte)uVar34;
        bVar121 = (byte)((ulong)uVar34 >> 8);
        bVar123 = (byte)((ulong)uVar34 >> 0x10);
        bVar125 = (byte)((ulong)uVar34 >> 0x18);
        bVar127 = (byte)((ulong)uVar34 >> 0x20);
        bVar129 = (byte)((ulong)uVar34 >> 0x28);
        bVar131 = (byte)((ulong)uVar34 >> 0x30);
        bVar133 = (byte)((ulong)uVar34 >> 0x38);
        uVar34 = *(undefined8 *)(pbVar65 + 8);
        bVar159 = (byte)uVar34;
        bVar160 = (byte)((ulong)uVar34 >> 8);
        bVar161 = (byte)((ulong)uVar34 >> 0x10);
        bVar162 = (byte)((ulong)uVar34 >> 0x18);
        bVar163 = (byte)((ulong)uVar34 >> 0x20);
        bVar164 = (byte)((ulong)uVar34 >> 0x28);
        bVar165 = (byte)((ulong)uVar34 >> 0x30);
        bVar166 = (byte)((ulong)uVar34 >> 0x38);
        uVar34 = *(undefined8 *)pbVar65;
        bVar151 = (byte)uVar34;
        bVar152 = (byte)((ulong)uVar34 >> 8);
        bVar153 = (byte)((ulong)uVar34 >> 0x10);
        bVar154 = (byte)((ulong)uVar34 >> 0x18);
        bVar155 = (byte)((ulong)uVar34 >> 0x20);
        bVar156 = (byte)((ulong)uVar34 >> 0x28);
        bVar157 = (byte)((ulong)uVar34 >> 0x30);
        bVar158 = (byte)((ulong)uVar34 >> 0x38);
        uVar168 = CONCAT12(bVar121,(ushort)bVar119) & 0xffff;
        uVar167 = CONCAT12(bVar137,(ushort)bVar135) & 0xffff;
        uVar100 = CONCAT12(bVar160,(ushort)bVar159) & 0xffff;
        bVar120 = (char)((int)((CONCAT12(bVar152,(ushort)bVar151) & 0xffff) - uVar168) >> 1) +
                  bVar119;
        bVar122 = (char)((int)((uint)(ushort)bVar152 - (uint)bVar121) >> 1) + bVar121;
        bVar124 = (char)((int)((uint)(ushort)bVar153 - (uint)bVar123) >> 1) + bVar123;
        bVar126 = (char)((int)((uint)(ushort)bVar154 - (uint)bVar125) >> 1) + bVar125;
        bVar128 = (char)((int)((CONCAT12(bVar156,(ushort)bVar155) & 0xffff) -
                              (CONCAT12(bVar129,(ushort)bVar127) & 0xffff)) >> 1) + bVar127;
        bVar130 = (char)((int)((uint)(ushort)bVar156 - (uint)(ushort)bVar129) >> 1) + bVar129;
        bVar132 = (char)((int)((uint)(ushort)bVar157 - (uint)bVar131) >> 1) + bVar131;
        bVar134 = (char)((int)((uint)(ushort)bVar158 - (uint)bVar133) >> 1) + bVar133;
        bVar136 = (char)((int)(uVar100 - uVar167) >> 1) + bVar135;
        bVar138 = (char)((int)((uint)(ushort)bVar160 - (uint)bVar137) >> 1) + bVar137;
        bVar140 = (char)((int)((uint)(ushort)bVar161 - (uint)bVar139) >> 1) + bVar139;
        bVar142 = (char)((int)((uint)(ushort)bVar162 - (uint)bVar141) >> 1) + bVar141;
        bVar144 = (char)((int)((uint)bVar163 - (CONCAT12(bVar145,(ushort)bVar143) & 0xffff)) >> 1) +
                  bVar143;
        bVar146 = (char)((int)((uint)bVar164 - (uint)(ushort)bVar145) >> 1) + bVar145;
        bVar148 = (char)((int)((uint)bVar165 - (uint)(ushort)bVar147) >> 1) + bVar147;
        bVar150 = (char)((int)((uint)bVar166 - (uint)(ushort)bVar149) >> 1) + bVar149;
        uStack_78._0_2_ =
             CONCAT11(bVar138 ^ (bVar138 ^
                                (char)((int)((uint)bVar137 - (uint)(ushort)bVar160) >> 1) + bVar160)
                                & -(bVar160 < bVar137),
                      bVar136 ^ (bVar136 ^ (char)((int)(uVar167 - uVar100) >> 1) + bVar159) &
                                -(bVar159 < bVar135));
        uStack_78._0_3_ =
             CONCAT12(bVar140 ^ (bVar140 ^
                                (char)((int)((uint)bVar139 - (uint)(ushort)bVar161) >> 1) + bVar161)
                                & -(bVar161 < bVar139),(undefined2)uStack_78);
        uStack_78._0_4_ =
             CONCAT13(bVar142 ^ (bVar142 ^
                                (char)((int)((uint)bVar141 - (uint)(ushort)bVar162) >> 1) + bVar162)
                                & -(bVar162 < bVar141),(undefined3)uStack_78);
        uStack_78._0_5_ =
             CONCAT14(bVar144 ^ (bVar144 ^
                                (char)((int)((CONCAT12(bVar145,(ushort)bVar143) & 0xffff) -
                                            (uint)bVar163) >> 1) + bVar163) & -(bVar163 < bVar143),
                      (undefined4)uStack_78);
        uStack_78._0_6_ =
             CONCAT15(bVar146 ^ (bVar146 ^
                                (char)((int)((uint)(ushort)bVar145 - (uint)bVar164) >> 1) + bVar164)
                                & -(bVar164 < bVar145),(undefined5)uStack_78);
        uStack_78._0_7_ =
             CONCAT16(bVar148 ^ (bVar148 ^
                                (char)((int)((uint)(ushort)bVar147 - (uint)bVar165) >> 1) + bVar165)
                                & -(bVar165 < bVar147),(undefined6)uStack_78);
        uStack_78 = CONCAT17(bVar150 ^ (bVar150 ^
                                       (char)((int)((uint)(ushort)bVar149 - (uint)bVar166) >> 1) +
                                       bVar166) & -(bVar166 < bVar149),(undefined7)uStack_78);
        local_80._0_2_ =
             CONCAT11(bVar122 ^ (bVar122 ^
                                (char)((int)((uint)bVar121 - (uint)(ushort)bVar152) >> 1) + bVar152)
                                & -(bVar152 < bVar121),
                      bVar120 ^ (bVar120 ^
                                (char)((int)(uVar168 - (CONCAT12(bVar152,(ushort)bVar151) & 0xffff))
                                      >> 1) + bVar151) & -(bVar151 < bVar119));
        local_80._0_3_ =
             CONCAT12(bVar124 ^ (bVar124 ^
                                (char)((int)((uint)bVar123 - (uint)(ushort)bVar153) >> 1) + bVar153)
                                & -(bVar153 < bVar123),(ushort)local_80);
        local_80._0_4_ =
             CONCAT13(bVar126 ^ (bVar126 ^
                                (char)((int)((uint)bVar125 - (uint)(ushort)bVar154) >> 1) + bVar154)
                                & -(bVar154 < bVar125),(undefined3)local_80);
        local_80._0_5_ =
             CONCAT14(bVar128 ^ (bVar128 ^
                                (char)((int)((CONCAT12(bVar129,(ushort)bVar127) & 0xffff) -
                                            (CONCAT12(bVar156,(ushort)bVar155) & 0xffff)) >> 1) +
                                bVar155) & -(bVar155 < bVar127),(uint)local_80);
        local_80._0_6_ =
             CONCAT15(bVar130 ^ (bVar130 ^
                                (char)((int)((uint)(ushort)bVar129 - (uint)(ushort)bVar156) >> 1) +
                                bVar156) & -(bVar156 < bVar129),(undefined5)local_80);
        local_80._0_7_ =
             CONCAT16(bVar132 ^ (bVar132 ^
                                (char)((int)((uint)bVar131 - (uint)(ushort)bVar157) >> 1) + bVar157)
                                & -(bVar157 < bVar131),(undefined6)local_80);
        local_80 = CONCAT17(bVar134 ^ (bVar134 ^
                                      (char)((int)((uint)bVar133 - (uint)(ushort)bVar158) >> 1) +
                                      bVar158) & -(bVar158 < bVar133),(undefined7)local_80);
      }
    }
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar59,
                 &local_80);
    return;
  }
  if (iVar58 != 2) {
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
    lVar60 = FUN_004c8ea0(param_2,0);
    lVar61 = FUN_004c8ea0(param_2,1);
    uVar59 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar59 != 0) {
      puVar63 = *(ulong **)(lVar61 + 0x98);
      puVar67 = *(ulong **)(lVar60 + 0x98);
      if ((&local_80 < puVar63 + 2 && puVar63 < &local_70 ||
           &local_80 < puVar67 + 2 && puVar67 < &local_70) || (uVar59 < 3)) {
        uVar64 = *puVar67;
        uVar70 = *puVar63;
        local_80 = uVar70 + (uVar64 - uVar70 >> 1);
        if (uVar64 <= uVar70) {
          local_80 = uVar64 + (uVar70 - uVar64 >> 1);
        }
        if (1 < uVar59) {
          uVar64 = puVar67[1];
          uVar70 = puVar63[1];
          uStack_78 = uVar70 + (uVar64 - uVar70 >> 1);
          if (uVar64 <= uVar70) {
            uStack_78 = uVar64 + (uVar70 - uVar64 >> 1);
          }
          if (uVar59 >= 3) {
            uVar64 = puVar67[2];
            uVar70 = puVar63[2];
            local_70 = uVar70 + (uVar64 - uVar70 >> 1);
            if (uVar64 <= uVar70) {
              local_70 = uVar64 + (uVar70 - uVar64 >> 1);
            }
            if (3 < uVar59) {
              uVar64 = puVar67[3];
              uVar70 = puVar63[3];
              uStack_68 = uVar70 + (uVar64 - uVar70 >> 1);
              if (uVar64 <= uVar70) {
                uStack_68 = uVar64 + (uVar70 - uVar64 >> 1);
              }
              if (uVar59 != 4) {
                uVar64 = puVar67[4];
                uVar70 = puVar63[4];
                local_60 = uVar70 + (uVar64 - uVar70 >> 1);
                if (uVar64 <= uVar70) {
                  local_60 = uVar64 + (uVar70 - uVar64 >> 1);
                }
                if (uVar59 != 5) {
                  uVar64 = puVar67[5];
                  uVar70 = puVar63[5];
                  uStack_58 = uVar70 + (uVar64 - uVar70 >> 1);
                  if (uVar64 <= uVar70) {
                    uStack_58 = uVar64 + (uVar70 - uVar64 >> 1);
                  }
                  if (uVar59 != 6) {
                    uVar64 = puVar67[6];
                    uVar70 = puVar63[6];
                    local_50 = uVar70 + (uVar64 - uVar70 >> 1);
                    if (uVar64 <= uVar70) {
                      local_50 = uVar64 + (uVar70 - uVar64 >> 1);
                    }
                    if (uVar59 != 7) {
                      uVar64 = puVar67[7];
                      uVar70 = puVar63[7];
                      uStack_48 = uVar70 + (uVar64 - uVar70 >> 1);
                      if (uVar64 <= uVar70) {
                        uStack_48 = uVar64 + (uVar70 - uVar64 >> 1);
                      }
                      if (uVar59 != 8) {
                        uVar64 = puVar67[8];
                        uVar70 = puVar63[8];
                        local_40 = uVar70 + (uVar64 - uVar70 >> 1);
                        if (uVar64 <= uVar70) {
                          local_40 = uVar64 + (uVar70 - uVar64 >> 1);
                        }
                        if (uVar59 != 9) {
                          uVar64 = puVar67[9];
                          uVar70 = puVar63[9];
                          lStack_38 = uVar70 + (uVar64 - uVar70 >> 1);
                          if (uVar64 <= uVar70) {
                            lStack_38 = uVar64 + (uVar70 - uVar64 >> 1);
                          }
                          if (uVar59 != 10) {
                            uVar64 = puVar67[10];
                            uVar70 = puVar63[10];
                            local_30 = uVar70 + (uVar64 - uVar70 >> 1);
                            if (uVar64 <= uVar70) {
                              local_30 = uVar64 + (uVar70 - uVar64 >> 1);
                            }
                            if (uVar59 != 0xb) {
                              uVar64 = puVar67[0xb];
                              uVar70 = puVar63[0xb];
                              lStack_28 = uVar70 + (uVar64 - uVar70 >> 1);
                              if (uVar64 <= uVar70) {
                                lStack_28 = uVar64 + (uVar70 - uVar64 >> 1);
                              }
                              if (uVar59 != 0xc) {
                                uVar64 = puVar67[0xc];
                                uVar70 = puVar63[0xc];
                                local_20 = uVar70 + (uVar64 - uVar70 >> 1);
                                if (uVar64 <= uVar70) {
                                  local_20 = uVar64 + (uVar70 - uVar64 >> 1);
                                }
                                if (uVar59 != 0xd) {
                                  uVar64 = puVar67[0xd];
                                  uVar70 = puVar63[0xd];
                                  lStack_18 = uVar70 + (uVar64 - uVar70 >> 1);
                                  if (uVar64 <= uVar70) {
                                    lStack_18 = uVar64 + (uVar70 - uVar64 >> 1);
                                  }
                                  if (uVar59 != 0xe) {
                                    uVar64 = puVar67[0xe];
                                    uVar70 = puVar63[0xe];
                                    local_10 = uVar70 + (uVar64 - uVar70 >> 1);
                                    if (uVar64 <= uVar70) {
                                      local_10 = uVar64 + (uVar70 - uVar64 >> 1);
                                    }
                                    if (uVar59 != 0xf) {
                                      uVar64 = puVar67[0xf];
                                      uVar70 = puVar63[0xf];
                                      lStack_8 = uVar70 + (uVar64 - uVar70 >> 1);
                                      if (uVar64 <= uVar70) {
                                        lStack_8 = uVar64 + (uVar70 - uVar64 >> 1);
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
        uVar70 = puVar67[1];
        uVar64 = *puVar67;
        uVar56 = *puVar63;
        uVar57 = puVar63[1];
        iVar58 = (uVar59 - 2 >> 1) + 1;
        uVar100 = iVar58 * 2;
        lVar61 = -(ulong)(uVar57 < uVar70);
        auVar92._0_8_ =
             CONCAT17((byte)(uVar64 - uVar56 >> 0x39),(int7)(uVar64 - uVar56 >> 1)) + uVar56;
        auVar92._8_8_ =
             CONCAT17((byte)(uVar70 - uVar57 >> 0x39),(int7)(uVar70 - uVar57 >> 1)) + uVar57;
        lVar60 = (uVar57 - uVar70 >> 1) + uVar70;
        auVar8[8] = (char)lVar60;
        auVar8._0_8_ = (uVar56 - uVar64 >> 1) + uVar64;
        auVar8[9] = (char)((ulong)lVar60 >> 8);
        auVar8[10] = (char)((ulong)lVar60 >> 0x10);
        auVar8[0xb] = (char)((ulong)lVar60 >> 0x18);
        auVar8[0xc] = (char)((ulong)lVar60 >> 0x20);
        auVar8[0xd] = (char)((ulong)lVar60 >> 0x28);
        auVar8[0xe] = (char)((ulong)lVar60 >> 0x30);
        auVar8[0xf] = (char)((ulong)lVar60 >> 0x38);
        auVar23[8] = (char)lVar61;
        auVar23._0_8_ = -(ulong)(uVar56 < uVar64);
        auVar23[9] = (char)((ulong)lVar61 >> 8);
        auVar23[10] = (char)((ulong)lVar61 >> 0x10);
        auVar23[0xb] = (char)((ulong)lVar61 >> 0x18);
        auVar23[0xc] = (char)((ulong)lVar61 >> 0x20);
        auVar23[0xd] = (char)((ulong)lVar61 >> 0x28);
        auVar23[0xe] = (char)((ulong)lVar61 >> 0x30);
        auVar23[0xf] = (char)((ulong)lVar61 >> 0x38);
        auVar92 = auVar92 ^ (auVar92 ^ auVar8) & ~auVar23;
        uStack_78 = auVar92._8_8_;
        local_80 = auVar92._0_8_;
        if (iVar58 != 1) {
          uVar70 = puVar67[3];
          uVar64 = puVar67[2];
          uVar56 = puVar63[2];
          uVar57 = puVar63[3];
          lVar61 = -(ulong)(uVar57 < uVar70);
          auVar93._0_8_ =
               CONCAT17((byte)(uVar64 - uVar56 >> 0x39),(int7)(uVar64 - uVar56 >> 1)) + uVar56;
          auVar93._8_8_ =
               CONCAT17((byte)(uVar70 - uVar57 >> 0x39),(int7)(uVar70 - uVar57 >> 1)) + uVar57;
          lVar60 = (uVar57 - uVar70 >> 1) + uVar70;
          auVar9[8] = (char)lVar60;
          auVar9._0_8_ = (uVar56 - uVar64 >> 1) + uVar64;
          auVar9[9] = (char)((ulong)lVar60 >> 8);
          auVar9[10] = (char)((ulong)lVar60 >> 0x10);
          auVar9[0xb] = (char)((ulong)lVar60 >> 0x18);
          auVar9[0xc] = (char)((ulong)lVar60 >> 0x20);
          auVar9[0xd] = (char)((ulong)lVar60 >> 0x28);
          auVar9[0xe] = (char)((ulong)lVar60 >> 0x30);
          auVar9[0xf] = (char)((ulong)lVar60 >> 0x38);
          auVar24[8] = (char)lVar61;
          auVar24._0_8_ = -(ulong)(uVar56 < uVar64);
          auVar24[9] = (char)((ulong)lVar61 >> 8);
          auVar24[10] = (char)((ulong)lVar61 >> 0x10);
          auVar24[0xb] = (char)((ulong)lVar61 >> 0x18);
          auVar24[0xc] = (char)((ulong)lVar61 >> 0x20);
          auVar24[0xd] = (char)((ulong)lVar61 >> 0x28);
          auVar24[0xe] = (char)((ulong)lVar61 >> 0x30);
          auVar24[0xf] = (char)((ulong)lVar61 >> 0x38);
          auVar93 = auVar93 ^ (auVar93 ^ auVar9) & ~auVar24;
          uStack_68 = auVar93._8_8_;
          local_70 = auVar93._0_8_;
          if (iVar58 != 2) {
            uVar70 = puVar67[5];
            uVar64 = puVar67[4];
            uVar56 = puVar63[4];
            uVar57 = puVar63[5];
            lVar61 = -(ulong)(uVar57 < uVar70);
            auVar94._0_8_ =
                 CONCAT17((byte)(uVar64 - uVar56 >> 0x39),(int7)(uVar64 - uVar56 >> 1)) + uVar56;
            auVar94._8_8_ =
                 CONCAT17((byte)(uVar70 - uVar57 >> 0x39),(int7)(uVar70 - uVar57 >> 1)) + uVar57;
            lVar60 = (uVar57 - uVar70 >> 1) + uVar70;
            auVar10[8] = (char)lVar60;
            auVar10._0_8_ = (uVar56 - uVar64 >> 1) + uVar64;
            auVar10[9] = (char)((ulong)lVar60 >> 8);
            auVar10[10] = (char)((ulong)lVar60 >> 0x10);
            auVar10[0xb] = (char)((ulong)lVar60 >> 0x18);
            auVar10[0xc] = (char)((ulong)lVar60 >> 0x20);
            auVar10[0xd] = (char)((ulong)lVar60 >> 0x28);
            auVar10[0xe] = (char)((ulong)lVar60 >> 0x30);
            auVar10[0xf] = (char)((ulong)lVar60 >> 0x38);
            auVar25[8] = (char)lVar61;
            auVar25._0_8_ = -(ulong)(uVar56 < uVar64);
            auVar25[9] = (char)((ulong)lVar61 >> 8);
            auVar25[10] = (char)((ulong)lVar61 >> 0x10);
            auVar25[0xb] = (char)((ulong)lVar61 >> 0x18);
            auVar25[0xc] = (char)((ulong)lVar61 >> 0x20);
            auVar25[0xd] = (char)((ulong)lVar61 >> 0x28);
            auVar25[0xe] = (char)((ulong)lVar61 >> 0x30);
            auVar25[0xf] = (char)((ulong)lVar61 >> 0x38);
            auVar94 = auVar94 ^ (auVar94 ^ auVar10) & ~auVar25;
            uStack_58 = auVar94._8_8_;
            local_60 = auVar94._0_8_;
            if (iVar58 != 3) {
              uVar70 = puVar67[7];
              uVar64 = puVar67[6];
              uVar56 = puVar63[6];
              uVar57 = puVar63[7];
              lVar61 = -(ulong)(uVar57 < uVar70);
              auVar95._0_8_ =
                   CONCAT17((byte)(uVar64 - uVar56 >> 0x39),(int7)(uVar64 - uVar56 >> 1)) + uVar56;
              auVar95._8_8_ =
                   CONCAT17((byte)(uVar70 - uVar57 >> 0x39),(int7)(uVar70 - uVar57 >> 1)) + uVar57;
              lVar60 = (uVar57 - uVar70 >> 1) + uVar70;
              auVar11[8] = (char)lVar60;
              auVar11._0_8_ = (uVar56 - uVar64 >> 1) + uVar64;
              auVar11[9] = (char)((ulong)lVar60 >> 8);
              auVar11[10] = (char)((ulong)lVar60 >> 0x10);
              auVar11[0xb] = (char)((ulong)lVar60 >> 0x18);
              auVar11[0xc] = (char)((ulong)lVar60 >> 0x20);
              auVar11[0xd] = (char)((ulong)lVar60 >> 0x28);
              auVar11[0xe] = (char)((ulong)lVar60 >> 0x30);
              auVar11[0xf] = (char)((ulong)lVar60 >> 0x38);
              auVar26[8] = (char)lVar61;
              auVar26._0_8_ = -(ulong)(uVar56 < uVar64);
              auVar26[9] = (char)((ulong)lVar61 >> 8);
              auVar26[10] = (char)((ulong)lVar61 >> 0x10);
              auVar26[0xb] = (char)((ulong)lVar61 >> 0x18);
              auVar26[0xc] = (char)((ulong)lVar61 >> 0x20);
              auVar26[0xd] = (char)((ulong)lVar61 >> 0x28);
              auVar26[0xe] = (char)((ulong)lVar61 >> 0x30);
              auVar26[0xf] = (char)((ulong)lVar61 >> 0x38);
              auVar95 = auVar95 ^ (auVar95 ^ auVar11) & ~auVar26;
              uStack_48 = auVar95._8_8_;
              local_50 = auVar95._0_8_;
              if (iVar58 != 4) {
                uVar70 = puVar67[9];
                uVar64 = puVar67[8];
                uVar56 = puVar63[8];
                uVar57 = puVar63[9];
                lVar61 = -(ulong)(uVar57 < uVar70);
                auVar96._0_8_ =
                     CONCAT17((byte)(uVar64 - uVar56 >> 0x39),(int7)(uVar64 - uVar56 >> 1)) + uVar56
                ;
                auVar96._8_8_ =
                     CONCAT17((byte)(uVar70 - uVar57 >> 0x39),(int7)(uVar70 - uVar57 >> 1)) + uVar57
                ;
                lVar60 = (uVar57 - uVar70 >> 1) + uVar70;
                auVar12[8] = (char)lVar60;
                auVar12._0_8_ = (uVar56 - uVar64 >> 1) + uVar64;
                auVar12[9] = (char)((ulong)lVar60 >> 8);
                auVar12[10] = (char)((ulong)lVar60 >> 0x10);
                auVar12[0xb] = (char)((ulong)lVar60 >> 0x18);
                auVar12[0xc] = (char)((ulong)lVar60 >> 0x20);
                auVar12[0xd] = (char)((ulong)lVar60 >> 0x28);
                auVar12[0xe] = (char)((ulong)lVar60 >> 0x30);
                auVar12[0xf] = (char)((ulong)lVar60 >> 0x38);
                auVar27[8] = (char)lVar61;
                auVar27._0_8_ = -(ulong)(uVar56 < uVar64);
                auVar27[9] = (char)((ulong)lVar61 >> 8);
                auVar27[10] = (char)((ulong)lVar61 >> 0x10);
                auVar27[0xb] = (char)((ulong)lVar61 >> 0x18);
                auVar27[0xc] = (char)((ulong)lVar61 >> 0x20);
                auVar27[0xd] = (char)((ulong)lVar61 >> 0x28);
                auVar27[0xe] = (char)((ulong)lVar61 >> 0x30);
                auVar27[0xf] = (char)((ulong)lVar61 >> 0x38);
                auVar96 = auVar96 ^ (auVar96 ^ auVar12) & ~auVar27;
                lStack_38 = auVar96._8_8_;
                local_40 = auVar96._0_8_;
                if (iVar58 != 5) {
                  uVar70 = puVar67[0xb];
                  uVar64 = puVar67[10];
                  uVar56 = puVar63[10];
                  uVar57 = puVar63[0xb];
                  lVar61 = -(ulong)(uVar57 < uVar70);
                  auVar97._0_8_ =
                       CONCAT17((byte)(uVar64 - uVar56 >> 0x39),(int7)(uVar64 - uVar56 >> 1)) +
                       uVar56;
                  auVar97._8_8_ =
                       CONCAT17((byte)(uVar70 - uVar57 >> 0x39),(int7)(uVar70 - uVar57 >> 1)) +
                       uVar57;
                  lVar60 = (uVar57 - uVar70 >> 1) + uVar70;
                  auVar13[8] = (char)lVar60;
                  auVar13._0_8_ = (uVar56 - uVar64 >> 1) + uVar64;
                  auVar13[9] = (char)((ulong)lVar60 >> 8);
                  auVar13[10] = (char)((ulong)lVar60 >> 0x10);
                  auVar13[0xb] = (char)((ulong)lVar60 >> 0x18);
                  auVar13[0xc] = (char)((ulong)lVar60 >> 0x20);
                  auVar13[0xd] = (char)((ulong)lVar60 >> 0x28);
                  auVar13[0xe] = (char)((ulong)lVar60 >> 0x30);
                  auVar13[0xf] = (char)((ulong)lVar60 >> 0x38);
                  auVar28[8] = (char)lVar61;
                  auVar28._0_8_ = -(ulong)(uVar56 < uVar64);
                  auVar28[9] = (char)((ulong)lVar61 >> 8);
                  auVar28[10] = (char)((ulong)lVar61 >> 0x10);
                  auVar28[0xb] = (char)((ulong)lVar61 >> 0x18);
                  auVar28[0xc] = (char)((ulong)lVar61 >> 0x20);
                  auVar28[0xd] = (char)((ulong)lVar61 >> 0x28);
                  auVar28[0xe] = (char)((ulong)lVar61 >> 0x30);
                  auVar28[0xf] = (char)((ulong)lVar61 >> 0x38);
                  auVar97 = auVar97 ^ (auVar97 ^ auVar13) & ~auVar28;
                  lStack_28 = auVar97._8_8_;
                  local_30 = auVar97._0_8_;
                  if (iVar58 != 6) {
                    uVar70 = puVar67[0xd];
                    uVar64 = puVar67[0xc];
                    uVar56 = puVar63[0xc];
                    uVar57 = puVar63[0xd];
                    lVar61 = -(ulong)(uVar57 < uVar70);
                    auVar98._0_8_ =
                         CONCAT17((byte)(uVar64 - uVar56 >> 0x39),(int7)(uVar64 - uVar56 >> 1)) +
                         uVar56;
                    auVar98._8_8_ =
                         CONCAT17((byte)(uVar70 - uVar57 >> 0x39),(int7)(uVar70 - uVar57 >> 1)) +
                         uVar57;
                    lVar60 = (uVar57 - uVar70 >> 1) + uVar70;
                    auVar14[8] = (char)lVar60;
                    auVar14._0_8_ = (uVar56 - uVar64 >> 1) + uVar64;
                    auVar14[9] = (char)((ulong)lVar60 >> 8);
                    auVar14[10] = (char)((ulong)lVar60 >> 0x10);
                    auVar14[0xb] = (char)((ulong)lVar60 >> 0x18);
                    auVar14[0xc] = (char)((ulong)lVar60 >> 0x20);
                    auVar14[0xd] = (char)((ulong)lVar60 >> 0x28);
                    auVar14[0xe] = (char)((ulong)lVar60 >> 0x30);
                    auVar14[0xf] = (char)((ulong)lVar60 >> 0x38);
                    auVar29[8] = (char)lVar61;
                    auVar29._0_8_ = -(ulong)(uVar56 < uVar64);
                    auVar29[9] = (char)((ulong)lVar61 >> 8);
                    auVar29[10] = (char)((ulong)lVar61 >> 0x10);
                    auVar29[0xb] = (char)((ulong)lVar61 >> 0x18);
                    auVar29[0xc] = (char)((ulong)lVar61 >> 0x20);
                    auVar29[0xd] = (char)((ulong)lVar61 >> 0x28);
                    auVar29[0xe] = (char)((ulong)lVar61 >> 0x30);
                    auVar29[0xf] = (char)((ulong)lVar61 >> 0x38);
                    auVar98 = auVar98 ^ (auVar98 ^ auVar14) & ~auVar29;
                    lStack_18 = auVar98._8_8_;
                    local_20 = auVar98._0_8_;
                    if (iVar58 != 7) {
                      uVar70 = puVar67[0xf];
                      uVar64 = puVar67[0xe];
                      uVar56 = puVar63[0xe];
                      uVar57 = puVar63[0xf];
                      lVar61 = -(ulong)(uVar57 < uVar70);
                      auVar99._0_8_ =
                           CONCAT17((byte)(uVar64 - uVar56 >> 0x39),(int7)(uVar64 - uVar56 >> 1)) +
                           uVar56;
                      auVar99._8_8_ =
                           CONCAT17((byte)(uVar70 - uVar57 >> 0x39),(int7)(uVar70 - uVar57 >> 1)) +
                           uVar57;
                      lVar60 = (uVar57 - uVar70 >> 1) + uVar70;
                      auVar15[8] = (char)lVar60;
                      auVar15._0_8_ = (uVar56 - uVar64 >> 1) + uVar64;
                      auVar15[9] = (char)((ulong)lVar60 >> 8);
                      auVar15[10] = (char)((ulong)lVar60 >> 0x10);
                      auVar15[0xb] = (char)((ulong)lVar60 >> 0x18);
                      auVar15[0xc] = (char)((ulong)lVar60 >> 0x20);
                      auVar15[0xd] = (char)((ulong)lVar60 >> 0x28);
                      auVar15[0xe] = (char)((ulong)lVar60 >> 0x30);
                      auVar15[0xf] = (char)((ulong)lVar60 >> 0x38);
                      auVar30[8] = (char)lVar61;
                      auVar30._0_8_ = -(ulong)(uVar56 < uVar64);
                      auVar30[9] = (char)((ulong)lVar61 >> 8);
                      auVar30[10] = (char)((ulong)lVar61 >> 0x10);
                      auVar30[0xb] = (char)((ulong)lVar61 >> 0x18);
                      auVar30[0xc] = (char)((ulong)lVar61 >> 0x20);
                      auVar30[0xd] = (char)((ulong)lVar61 >> 0x28);
                      auVar30[0xe] = (char)((ulong)lVar61 >> 0x30);
                      auVar30[0xf] = (char)((ulong)lVar61 >> 0x38);
                      auVar99 = auVar99 ^ (auVar99 ^ auVar15) & ~auVar30;
                      lStack_8 = auVar99._8_8_;
                      local_10 = auVar99._0_8_;
                    }
                  }
                }
              }
            }
          }
        }
        if (uVar59 != uVar100) {
          uVar70 = puVar67[uVar100];
          uVar64 = puVar63[uVar100];
          lVar60 = uVar64 + (uVar70 - uVar64 >> 1);
          if (uVar70 <= uVar64) {
            lVar60 = uVar70 + (uVar64 - uVar70 >> 1);
          }
          (&local_80)[uVar100] = lVar60;
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar59,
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
  lVar60 = FUN_004c8ea0(param_2,0);
  lVar61 = FUN_004c8ea0(param_2,1);
  uVar59 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar59 != 0) {
    puVar62 = *(uint **)(lVar61 + 0x98);
    puVar66 = *(uint **)(lVar60 + 0x98);
    if ((&local_80 < puVar62 + 4 && puVar62 < &local_70 ||
         &local_80 < puVar66 + 4 && puVar66 < &local_70) || (uVar59 < 4)) {
      uVar100 = *puVar66;
      uVar167 = *puVar62;
      iVar58 = uVar167 + (uVar100 - uVar167 >> 1);
      if (uVar100 <= uVar167) {
        iVar58 = uVar100 + (uVar167 - uVar100 >> 1);
      }
      local_80 = CONCAT44(local_80._4_4_,iVar58);
      if (1 < uVar59) {
        uVar100 = puVar66[1];
        uVar167 = puVar62[1];
        iVar16 = uVar167 + (uVar100 - uVar167 >> 1);
        if (uVar100 <= uVar167) {
          iVar16 = uVar100 + (uVar167 - uVar100 >> 1);
        }
        local_80 = CONCAT44(iVar16,iVar58);
        if (uVar59 != 2) {
          uVar100 = puVar66[2];
          uVar167 = puVar62[2];
          iVar58 = uVar167 + (uVar100 - uVar167 >> 1);
          if (uVar100 <= uVar167) {
            iVar58 = uVar100 + (uVar167 - uVar100 >> 1);
          }
          uStack_78 = CONCAT44(uStack_78._4_4_,iVar58);
          if (uVar59 >= 4) {
            uVar100 = puVar66[3];
            uVar167 = puVar62[3];
            iVar16 = uVar167 + (uVar100 - uVar167 >> 1);
            if (uVar100 <= uVar167) {
              iVar16 = uVar100 + (uVar167 - uVar100 >> 1);
            }
            uStack_78 = CONCAT44(iVar16,iVar58);
            if (4 < uVar59) {
              uVar100 = puVar66[4];
              uVar167 = puVar62[4];
              iVar58 = uVar167 + (uVar100 - uVar167 >> 1);
              if (uVar100 <= uVar167) {
                iVar58 = uVar100 + (uVar167 - uVar100 >> 1);
              }
              local_70 = CONCAT44(local_70._4_4_,iVar58);
              if (uVar59 != 5) {
                uVar100 = puVar66[5];
                uVar167 = puVar62[5];
                iVar16 = uVar167 + (uVar100 - uVar167 >> 1);
                if (uVar100 <= uVar167) {
                  iVar16 = uVar100 + (uVar167 - uVar100 >> 1);
                }
                local_70 = CONCAT44(iVar16,iVar58);
                if (uVar59 != 6) {
                  uVar100 = puVar66[6];
                  uVar167 = puVar62[6];
                  iVar58 = uVar167 + (uVar100 - uVar167 >> 1);
                  if (uVar100 <= uVar167) {
                    iVar58 = uVar100 + (uVar167 - uVar100 >> 1);
                  }
                  uStack_68 = CONCAT44(uStack_68._4_4_,iVar58);
                  if (uVar59 != 7) {
                    uVar100 = puVar66[7];
                    uVar167 = puVar62[7];
                    iVar16 = uVar167 + (uVar100 - uVar167 >> 1);
                    if (uVar100 <= uVar167) {
                      iVar16 = uVar100 + (uVar167 - uVar100 >> 1);
                    }
                    uStack_68 = CONCAT44(iVar16,iVar58);
                    if (uVar59 != 8) {
                      uVar100 = puVar66[8];
                      uVar167 = puVar62[8];
                      iVar58 = uVar167 + (uVar100 - uVar167 >> 1);
                      if (uVar100 <= uVar167) {
                        iVar58 = uVar100 + (uVar167 - uVar100 >> 1);
                      }
                      local_60 = CONCAT44(local_60._4_4_,iVar58);
                      if (uVar59 != 9) {
                        uVar100 = puVar66[9];
                        uVar167 = puVar62[9];
                        iVar16 = uVar167 + (uVar100 - uVar167 >> 1);
                        if (uVar100 <= uVar167) {
                          iVar16 = uVar100 + (uVar167 - uVar100 >> 1);
                        }
                        local_60 = CONCAT44(iVar16,iVar58);
                        if (uVar59 != 10) {
                          uVar100 = puVar66[10];
                          uVar167 = puVar62[10];
                          iVar58 = uVar167 + (uVar100 - uVar167 >> 1);
                          if (uVar100 <= uVar167) {
                            iVar58 = uVar100 + (uVar167 - uVar100 >> 1);
                          }
                          uStack_58 = CONCAT44(uStack_58._4_4_,iVar58);
                          if (uVar59 != 0xb) {
                            uVar100 = puVar66[0xb];
                            uVar167 = puVar62[0xb];
                            iVar16 = uVar167 + (uVar100 - uVar167 >> 1);
                            if (uVar100 <= uVar167) {
                              iVar16 = uVar100 + (uVar167 - uVar100 >> 1);
                            }
                            uStack_58 = CONCAT44(iVar16,iVar58);
                            if (uVar59 != 0xc) {
                              uVar100 = puVar66[0xc];
                              uVar167 = puVar62[0xc];
                              iVar58 = uVar167 + (uVar100 - uVar167 >> 1);
                              if (uVar100 <= uVar167) {
                                iVar58 = uVar100 + (uVar167 - uVar100 >> 1);
                              }
                              local_50 = CONCAT44(local_50._4_4_,iVar58);
                              if (uVar59 != 0xd) {
                                uVar100 = puVar66[0xd];
                                uVar167 = puVar62[0xd];
                                iVar16 = uVar167 + (uVar100 - uVar167 >> 1);
                                if (uVar100 <= uVar167) {
                                  iVar16 = uVar100 + (uVar167 - uVar100 >> 1);
                                }
                                local_50 = CONCAT44(iVar16,iVar58);
                                if (uVar59 != 0xe) {
                                  uVar100 = puVar66[0xe];
                                  uVar167 = puVar62[0xe];
                                  iVar58 = uVar167 + (uVar100 - uVar167 >> 1);
                                  if (uVar100 <= uVar167) {
                                    iVar58 = uVar100 + (uVar167 - uVar100 >> 1);
                                  }
                                  uStack_48 = CONCAT44(uStack_48._4_4_,iVar58);
                                  if (uVar59 != 0xf) {
                                    uVar100 = puVar66[0xf];
                                    uVar167 = puVar62[0xf];
                                    iVar16 = uVar167 + (uVar100 - uVar167 >> 1);
                                    if (uVar100 <= uVar167) {
                                      iVar16 = uVar100 + (uVar167 - uVar100 >> 1);
                                    }
                                    uStack_48 = CONCAT44(iVar16,iVar58);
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
      uVar52 = *puVar62;
      uVar53 = puVar62[1];
      uVar54 = puVar62[2];
      uVar55 = puVar62[3];
      iVar58 = (uVar59 - 4 >> 2) + 1;
      uVar100 = iVar58 * 4;
      uVar167 = (uint)*(undefined8 *)puVar66;
      uVar168 = (uint)((ulong)*(undefined8 *)puVar66 >> 0x20);
      uVar3 = (uint)*(undefined8 *)(puVar66 + 2);
      uVar42 = (uint)((ulong)*(undefined8 *)(puVar66 + 2) >> 0x20);
      iVar36 = -(uint)(uVar53 < uVar168);
      iVar37 = -(uint)(uVar54 < uVar3);
      iVar39 = -(uint)(uVar55 < uVar42);
      auVar88._0_4_ =
           CONCAT13((byte)(uVar167 - uVar52 >> 0x19),(int3)(uVar167 - uVar52 >> 1)) + uVar52;
      auVar88._4_4_ =
           CONCAT13((byte)(uVar168 - uVar53 >> 0x19),(int3)(uVar168 - uVar53 >> 1)) + uVar53;
      auVar88._8_4_ = CONCAT13((byte)(uVar3 - uVar54 >> 0x19),(int3)(uVar3 - uVar54 >> 1)) + uVar54;
      auVar88._12_4_ =
           CONCAT13((byte)(uVar42 - uVar55 >> 0x19),(int3)(uVar42 - uVar55 >> 1)) + uVar55;
      iVar16 = (uVar53 - uVar168 >> 1) + uVar168;
      iVar17 = (uVar54 - uVar3 >> 1) + uVar3;
      iVar18 = (uVar55 - uVar42 >> 1) + uVar42;
      auVar4[4] = (char)iVar16;
      auVar4._0_4_ = (uVar52 - uVar167 >> 1) + uVar167;
      auVar4[5] = (char)((uint)iVar16 >> 8);
      auVar4[6] = (char)((uint)iVar16 >> 0x10);
      auVar4[7] = (char)((uint)iVar16 >> 0x18);
      auVar4[8] = (char)iVar17;
      auVar4[9] = (char)((uint)iVar17 >> 8);
      auVar4[10] = (char)((uint)iVar17 >> 0x10);
      auVar4[0xb] = (char)((uint)iVar17 >> 0x18);
      auVar4[0xc] = (char)iVar18;
      auVar4[0xd] = (char)((uint)iVar18 >> 8);
      auVar4[0xe] = (char)((uint)iVar18 >> 0x10);
      auVar4[0xf] = (char)((uint)iVar18 >> 0x18);
      auVar19[4] = (char)iVar36;
      auVar19._0_4_ = -(uint)(uVar52 < uVar167);
      auVar19[5] = (char)((uint)iVar36 >> 8);
      auVar19[6] = (char)((uint)iVar36 >> 0x10);
      auVar19[7] = (char)((uint)iVar36 >> 0x18);
      auVar19[8] = (char)iVar37;
      auVar19[9] = (char)((uint)iVar37 >> 8);
      auVar19[10] = (char)((uint)iVar37 >> 0x10);
      auVar19[0xb] = (char)((uint)iVar37 >> 0x18);
      auVar19[0xc] = (char)iVar39;
      auVar19[0xd] = (char)((uint)iVar39 >> 8);
      auVar19[0xe] = (char)((uint)iVar39 >> 0x10);
      auVar19[0xf] = (char)((uint)iVar39 >> 0x18);
      auVar88 = auVar88 ^ (auVar88 ^ auVar4) & ~auVar19;
      uStack_78 = auVar88._8_8_;
      local_80 = auVar88._0_8_;
      if (iVar58 != 1) {
        uVar52 = puVar62[4];
        uVar53 = puVar62[5];
        uVar54 = puVar62[6];
        uVar55 = puVar62[7];
        uVar167 = (uint)*(undefined8 *)(puVar66 + 4);
        uVar168 = (uint)((ulong)*(undefined8 *)(puVar66 + 4) >> 0x20);
        uVar3 = (uint)*(undefined8 *)(puVar66 + 6);
        uVar42 = (uint)((ulong)*(undefined8 *)(puVar66 + 6) >> 0x20);
        iVar36 = -(uint)(uVar53 < uVar168);
        iVar37 = -(uint)(uVar54 < uVar3);
        iVar39 = -(uint)(uVar55 < uVar42);
        auVar89._0_4_ =
             CONCAT13((byte)(uVar167 - uVar52 >> 0x19),(int3)(uVar167 - uVar52 >> 1)) + uVar52;
        auVar89._4_4_ =
             CONCAT13((byte)(uVar168 - uVar53 >> 0x19),(int3)(uVar168 - uVar53 >> 1)) + uVar53;
        auVar89._8_4_ =
             CONCAT13((byte)(uVar3 - uVar54 >> 0x19),(int3)(uVar3 - uVar54 >> 1)) + uVar54;
        auVar89._12_4_ =
             CONCAT13((byte)(uVar42 - uVar55 >> 0x19),(int3)(uVar42 - uVar55 >> 1)) + uVar55;
        iVar16 = (uVar53 - uVar168 >> 1) + uVar168;
        iVar17 = (uVar54 - uVar3 >> 1) + uVar3;
        iVar18 = (uVar55 - uVar42 >> 1) + uVar42;
        auVar5[4] = (char)iVar16;
        auVar5._0_4_ = (uVar52 - uVar167 >> 1) + uVar167;
        auVar5[5] = (char)((uint)iVar16 >> 8);
        auVar5[6] = (char)((uint)iVar16 >> 0x10);
        auVar5[7] = (char)((uint)iVar16 >> 0x18);
        auVar5[8] = (char)iVar17;
        auVar5[9] = (char)((uint)iVar17 >> 8);
        auVar5[10] = (char)((uint)iVar17 >> 0x10);
        auVar5[0xb] = (char)((uint)iVar17 >> 0x18);
        auVar5[0xc] = (char)iVar18;
        auVar5[0xd] = (char)((uint)iVar18 >> 8);
        auVar5[0xe] = (char)((uint)iVar18 >> 0x10);
        auVar5[0xf] = (char)((uint)iVar18 >> 0x18);
        auVar20[4] = (char)iVar36;
        auVar20._0_4_ = -(uint)(uVar52 < uVar167);
        auVar20[5] = (char)((uint)iVar36 >> 8);
        auVar20[6] = (char)((uint)iVar36 >> 0x10);
        auVar20[7] = (char)((uint)iVar36 >> 0x18);
        auVar20[8] = (char)iVar37;
        auVar20[9] = (char)((uint)iVar37 >> 8);
        auVar20[10] = (char)((uint)iVar37 >> 0x10);
        auVar20[0xb] = (char)((uint)iVar37 >> 0x18);
        auVar20[0xc] = (char)iVar39;
        auVar20[0xd] = (char)((uint)iVar39 >> 8);
        auVar20[0xe] = (char)((uint)iVar39 >> 0x10);
        auVar20[0xf] = (char)((uint)iVar39 >> 0x18);
        auVar89 = auVar89 ^ (auVar89 ^ auVar5) & ~auVar20;
        uStack_68 = auVar89._8_8_;
        local_70 = auVar89._0_8_;
        if (iVar58 != 2) {
          uVar52 = puVar62[8];
          uVar53 = puVar62[9];
          uVar54 = puVar62[10];
          uVar55 = puVar62[0xb];
          uVar167 = (uint)*(undefined8 *)(puVar66 + 8);
          uVar168 = (uint)((ulong)*(undefined8 *)(puVar66 + 8) >> 0x20);
          uVar3 = (uint)*(undefined8 *)(puVar66 + 10);
          uVar42 = (uint)((ulong)*(undefined8 *)(puVar66 + 10) >> 0x20);
          iVar36 = -(uint)(uVar53 < uVar168);
          iVar37 = -(uint)(uVar54 < uVar3);
          iVar39 = -(uint)(uVar55 < uVar42);
          auVar90._0_4_ =
               CONCAT13((byte)(uVar167 - uVar52 >> 0x19),(int3)(uVar167 - uVar52 >> 1)) + uVar52;
          auVar90._4_4_ =
               CONCAT13((byte)(uVar168 - uVar53 >> 0x19),(int3)(uVar168 - uVar53 >> 1)) + uVar53;
          auVar90._8_4_ =
               CONCAT13((byte)(uVar3 - uVar54 >> 0x19),(int3)(uVar3 - uVar54 >> 1)) + uVar54;
          auVar90._12_4_ =
               CONCAT13((byte)(uVar42 - uVar55 >> 0x19),(int3)(uVar42 - uVar55 >> 1)) + uVar55;
          iVar16 = (uVar53 - uVar168 >> 1) + uVar168;
          iVar17 = (uVar54 - uVar3 >> 1) + uVar3;
          iVar18 = (uVar55 - uVar42 >> 1) + uVar42;
          auVar6[4] = (char)iVar16;
          auVar6._0_4_ = (uVar52 - uVar167 >> 1) + uVar167;
          auVar6[5] = (char)((uint)iVar16 >> 8);
          auVar6[6] = (char)((uint)iVar16 >> 0x10);
          auVar6[7] = (char)((uint)iVar16 >> 0x18);
          auVar6[8] = (char)iVar17;
          auVar6[9] = (char)((uint)iVar17 >> 8);
          auVar6[10] = (char)((uint)iVar17 >> 0x10);
          auVar6[0xb] = (char)((uint)iVar17 >> 0x18);
          auVar6[0xc] = (char)iVar18;
          auVar6[0xd] = (char)((uint)iVar18 >> 8);
          auVar6[0xe] = (char)((uint)iVar18 >> 0x10);
          auVar6[0xf] = (char)((uint)iVar18 >> 0x18);
          auVar21[4] = (char)iVar36;
          auVar21._0_4_ = -(uint)(uVar52 < uVar167);
          auVar21[5] = (char)((uint)iVar36 >> 8);
          auVar21[6] = (char)((uint)iVar36 >> 0x10);
          auVar21[7] = (char)((uint)iVar36 >> 0x18);
          auVar21[8] = (char)iVar37;
          auVar21[9] = (char)((uint)iVar37 >> 8);
          auVar21[10] = (char)((uint)iVar37 >> 0x10);
          auVar21[0xb] = (char)((uint)iVar37 >> 0x18);
          auVar21[0xc] = (char)iVar39;
          auVar21[0xd] = (char)((uint)iVar39 >> 8);
          auVar21[0xe] = (char)((uint)iVar39 >> 0x10);
          auVar21[0xf] = (char)((uint)iVar39 >> 0x18);
          auVar90 = auVar90 ^ (auVar90 ^ auVar6) & ~auVar21;
          uStack_58 = auVar90._8_8_;
          local_60 = auVar90._0_8_;
          if (iVar58 != 3) {
            uVar52 = puVar62[0xc];
            uVar53 = puVar62[0xd];
            uVar54 = puVar62[0xe];
            uVar55 = puVar62[0xf];
            uVar167 = (uint)*(undefined8 *)(puVar66 + 0xc);
            uVar168 = (uint)((ulong)*(undefined8 *)(puVar66 + 0xc) >> 0x20);
            uVar3 = (uint)*(undefined8 *)(puVar66 + 0xe);
            uVar42 = (uint)((ulong)*(undefined8 *)(puVar66 + 0xe) >> 0x20);
            iVar18 = -(uint)(uVar53 < uVar168);
            iVar36 = -(uint)(uVar54 < uVar3);
            iVar37 = -(uint)(uVar55 < uVar42);
            auVar91._0_4_ =
                 CONCAT13((byte)(uVar167 - uVar52 >> 0x19),(int3)(uVar167 - uVar52 >> 1)) + uVar52;
            auVar91._4_4_ =
                 CONCAT13((byte)(uVar168 - uVar53 >> 0x19),(int3)(uVar168 - uVar53 >> 1)) + uVar53;
            auVar91._8_4_ =
                 CONCAT13((byte)(uVar3 - uVar54 >> 0x19),(int3)(uVar3 - uVar54 >> 1)) + uVar54;
            auVar91._12_4_ =
                 CONCAT13((byte)(uVar42 - uVar55 >> 0x19),(int3)(uVar42 - uVar55 >> 1)) + uVar55;
            iVar58 = (uVar53 - uVar168 >> 1) + uVar168;
            iVar16 = (uVar54 - uVar3 >> 1) + uVar3;
            iVar17 = (uVar55 - uVar42 >> 1) + uVar42;
            auVar7[4] = (char)iVar58;
            auVar7._0_4_ = (uVar52 - uVar167 >> 1) + uVar167;
            auVar7[5] = (char)((uint)iVar58 >> 8);
            auVar7[6] = (char)((uint)iVar58 >> 0x10);
            auVar7[7] = (char)((uint)iVar58 >> 0x18);
            auVar7[8] = (char)iVar16;
            auVar7[9] = (char)((uint)iVar16 >> 8);
            auVar7[10] = (char)((uint)iVar16 >> 0x10);
            auVar7[0xb] = (char)((uint)iVar16 >> 0x18);
            auVar7[0xc] = (char)iVar17;
            auVar7[0xd] = (char)((uint)iVar17 >> 8);
            auVar7[0xe] = (char)((uint)iVar17 >> 0x10);
            auVar7[0xf] = (char)((uint)iVar17 >> 0x18);
            auVar22[4] = (char)iVar18;
            auVar22._0_4_ = -(uint)(uVar52 < uVar167);
            auVar22[5] = (char)((uint)iVar18 >> 8);
            auVar22[6] = (char)((uint)iVar18 >> 0x10);
            auVar22[7] = (char)((uint)iVar18 >> 0x18);
            auVar22[8] = (char)iVar36;
            auVar22[9] = (char)((uint)iVar36 >> 8);
            auVar22[10] = (char)((uint)iVar36 >> 0x10);
            auVar22[0xb] = (char)((uint)iVar36 >> 0x18);
            auVar22[0xc] = (char)iVar37;
            auVar22[0xd] = (char)((uint)iVar37 >> 8);
            auVar22[0xe] = (char)((uint)iVar37 >> 0x10);
            auVar22[0xf] = (char)((uint)iVar37 >> 0x18);
            auVar91 = auVar91 ^ (auVar91 ^ auVar7) & ~auVar22;
            uStack_48 = auVar91._8_8_;
            local_50 = auVar91._0_8_;
          }
        }
      }
      if (uVar59 != uVar100) {
        uVar168 = puVar62[uVar100];
        uVar3 = puVar66[uVar100];
        uVar167 = uVar100 + 1;
        iVar58 = uVar168 + (uVar3 - uVar168 >> 1);
        if (uVar3 <= uVar168) {
          iVar58 = uVar3 + (uVar168 - uVar3 >> 1);
        }
        *(int *)((long)&local_80 + (ulong)uVar100 * 4) = iVar58;
        if (uVar167 < uVar59) {
          uVar168 = puVar62[uVar167];
          uVar100 = uVar100 + 2;
          uVar3 = puVar66[uVar167];
          iVar58 = uVar168 + (uVar3 - uVar168 >> 1);
          if (uVar3 <= uVar168) {
            iVar58 = uVar3 + (uVar168 - uVar3 >> 1);
          }
          *(int *)((long)&local_80 + (ulong)uVar167 * 4) = iVar58;
          if (uVar100 < uVar59) {
            uVar167 = puVar62[uVar100];
            uVar168 = puVar66[uVar100];
            iVar58 = uVar167 + (uVar168 - uVar167 >> 1);
            if (uVar168 <= uVar167) {
              iVar58 = uVar168 + (uVar167 - uVar168 >> 1);
            }
            *(int *)((long)&local_80 + (ulong)uVar100 * 4) = iVar58;
          }
        }
      }
    }
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar59,
               &local_80);
  return;
}

