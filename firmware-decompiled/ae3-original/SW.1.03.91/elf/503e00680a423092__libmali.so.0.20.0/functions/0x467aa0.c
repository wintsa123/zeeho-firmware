// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00467aa0
// address: 0x467aa0
// body: available
// range: 0x467aa0-0x468aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00467aa0(undefined8 param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  ushort uVar11;
  uint uVar12;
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
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  int iVar28;
  int iVar29;
  int iVar30;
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
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  int iVar46;
  int iVar47;
  int iVar48;
  uint uVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  ushort uVar64;
  ushort uVar65;
  ushort uVar66;
  ushort uVar67;
  ushort uVar68;
  ushort uVar69;
  int iVar70;
  uint uVar71;
  long lVar72;
  long lVar73;
  uint *puVar74;
  ulong *puVar75;
  byte *pbVar76;
  uint *puVar77;
  ulong *puVar78;
  ulong uVar79;
  byte *pbVar80;
  ushort *puVar81;
  ulong uVar82;
  ushort *puVar83;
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
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  byte bVar114;
  byte bVar119;
  ushort uVar115;
  byte bVar120;
  uint uVar116;
  byte bVar122;
  ushort uVar121;
  byte bVar123;
  byte bVar126;
  ushort uVar124;
  byte bVar127;
  uint uVar125;
  ulong uVar117;
  undefined8 uVar118;
  byte bVar129;
  ushort uVar128;
  byte bVar130;
  byte bVar135;
  ushort uVar131;
  byte bVar136;
  uint uVar132;
  byte bVar138;
  ushort uVar137;
  byte bVar139;
  byte bVar142;
  ushort uVar140;
  byte bVar143;
  uint uVar141;
  ulong uVar133;
  undefined8 uVar134;
  byte bVar145;
  ushort uVar144;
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
  undefined1 uVar159;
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
  
  iVar70 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar70 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar72 = FUN_004c8ea0(param_2,0);
    lVar73 = FUN_004c8ea0(param_2,1);
    uVar71 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar134 = uStack_68;
    uVar82 = local_70;
    uVar118 = uStack_78;
    uVar79 = local_80;
    if (uVar71 != 0) {
      puVar81 = *(ushort **)(lVar73 + 0x98);
      puVar83 = *(ushort **)(lVar72 + 0x98);
      if ((&local_80 < puVar81 + 8 && puVar81 < &local_70 ||
           &local_80 < puVar83 + 8 && puVar83 < &local_70) || (uVar71 < 8)) {
        uVar10 = *puVar83;
        uVar11 = *puVar81;
        sVar4 = uVar10 - uVar11;
        if (uVar10 <= uVar11) {
          sVar4 = uVar11 - uVar10;
        }
        local_80 = CONCAT62(local_80._2_6_,sVar4);
        if (1 < uVar71) {
          uVar10 = puVar83[1];
          uVar11 = puVar81[1];
          sVar5 = uVar10 - uVar11;
          if (uVar10 <= uVar11) {
            sVar5 = uVar11 - uVar10;
          }
          local_80._4_4_ = SUB84(uVar79,4);
          local_80._0_4_ = CONCAT22(sVar5,sVar4);
          if (uVar71 != 2) {
            uVar10 = puVar83[2];
            uVar11 = puVar81[2];
            sVar4 = uVar10 - uVar11;
            if (uVar10 <= uVar11) {
              sVar4 = uVar11 - uVar10;
            }
            local_80._6_2_ = SUB82(uVar79,6);
            local_80._0_6_ = CONCAT24(sVar4,(uint)local_80);
            if (uVar71 != 3) {
              uVar10 = puVar83[3];
              uVar11 = puVar81[3];
              sVar4 = uVar10 - uVar11;
              if (uVar10 <= uVar11) {
                sVar4 = uVar11 - uVar10;
              }
              local_80 = CONCAT26(sVar4,(undefined6)local_80);
              if (uVar71 != 4) {
                uVar10 = puVar83[4];
                uVar11 = puVar81[4];
                sVar4 = uVar10 - uVar11;
                if (uVar10 <= uVar11) {
                  sVar4 = uVar11 - uVar10;
                }
                uStack_78 = CONCAT62(uStack_78._2_6_,sVar4);
                if (uVar71 != 5) {
                  uVar10 = puVar83[5];
                  uVar11 = puVar81[5];
                  sVar5 = uVar10 - uVar11;
                  if (uVar10 <= uVar11) {
                    sVar5 = uVar11 - uVar10;
                  }
                  uStack_78._4_4_ = SUB84(uVar118,4);
                  uStack_78._0_4_ = CONCAT22(sVar5,sVar4);
                  if (uVar71 != 6) {
                    uVar10 = puVar83[6];
                    uVar11 = puVar81[6];
                    sVar4 = uVar10 - uVar11;
                    if (uVar10 <= uVar11) {
                      sVar4 = uVar11 - uVar10;
                    }
                    uStack_78._6_2_ = SUB82(uVar118,6);
                    uStack_78._0_6_ = CONCAT24(sVar4,(undefined4)uStack_78);
                    if (uVar71 >= 8) {
                      uVar10 = puVar83[7];
                      uVar11 = puVar81[7];
                      sVar4 = uVar10 - uVar11;
                      if (uVar10 <= uVar11) {
                        sVar4 = uVar11 - uVar10;
                      }
                      uStack_78 = CONCAT26(sVar4,(undefined6)uStack_78);
                      if (8 < uVar71) {
                        uVar10 = puVar83[8];
                        uVar11 = puVar81[8];
                        sVar4 = uVar10 - uVar11;
                        if (uVar10 <= uVar11) {
                          sVar4 = uVar11 - uVar10;
                        }
                        local_70 = CONCAT62(local_70._2_6_,sVar4);
                        if (uVar71 != 9) {
                          uVar10 = puVar83[9];
                          uVar11 = puVar81[9];
                          sVar5 = uVar10 - uVar11;
                          if (uVar10 <= uVar11) {
                            sVar5 = uVar11 - uVar10;
                          }
                          local_70._4_4_ = SUB84(uVar82,4);
                          local_70._0_4_ = CONCAT22(sVar5,sVar4);
                          if (uVar71 != 10) {
                            uVar10 = puVar83[10];
                            uVar11 = puVar81[10];
                            sVar4 = uVar10 - uVar11;
                            if (uVar10 <= uVar11) {
                              sVar4 = uVar11 - uVar10;
                            }
                            local_70._6_2_ = SUB82(uVar82,6);
                            local_70._0_6_ = CONCAT24(sVar4,(uint)local_70);
                            if (uVar71 != 0xb) {
                              uVar10 = puVar83[0xb];
                              uVar11 = puVar81[0xb];
                              sVar4 = uVar10 - uVar11;
                              if (uVar10 <= uVar11) {
                                sVar4 = uVar11 - uVar10;
                              }
                              local_70 = CONCAT26(sVar4,(undefined6)local_70);
                              if (uVar71 != 0xc) {
                                uVar10 = puVar83[0xc];
                                uVar11 = puVar81[0xc];
                                sVar4 = uVar10 - uVar11;
                                if (uVar10 <= uVar11) {
                                  sVar4 = uVar11 - uVar10;
                                }
                                uStack_68 = CONCAT62(uStack_68._2_6_,sVar4);
                                if (uVar71 != 0xd) {
                                  uVar10 = puVar83[0xd];
                                  uVar11 = puVar81[0xd];
                                  sVar5 = uVar10 - uVar11;
                                  if (uVar10 <= uVar11) {
                                    sVar5 = uVar11 - uVar10;
                                  }
                                  uStack_68._4_4_ = SUB84(uVar134,4);
                                  uStack_68._0_4_ = CONCAT22(sVar5,sVar4);
                                  if (uVar71 != 0xe) {
                                    uVar10 = puVar83[0xe];
                                    uVar11 = puVar81[0xe];
                                    sVar4 = uVar10 - uVar11;
                                    if (uVar10 <= uVar11) {
                                      sVar4 = uVar11 - uVar10;
                                    }
                                    uStack_68._6_2_ = SUB82(uVar134,6);
                                    uStack_68._0_6_ = CONCAT24(sVar4,(undefined4)uStack_68);
                                    if (uVar71 != 0xf) {
                                      uVar10 = puVar83[0xf];
                                      uVar11 = puVar81[0xf];
                                      sVar4 = uVar10 - uVar11;
                                      if (uVar10 <= uVar11) {
                                        sVar4 = uVar11 - uVar10;
                                      }
                                      uStack_68 = CONCAT26(sVar4,(undefined6)uStack_68);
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
        uVar10 = *puVar83;
        uVar11 = puVar83[1];
        uVar64 = puVar83[2];
        uVar65 = puVar83[3];
        uVar66 = puVar83[4];
        uVar67 = puVar83[5];
        uVar68 = puVar83[6];
        uVar69 = puVar83[7];
        uVar134 = *(undefined8 *)(puVar81 + 4);
        uVar118 = *(undefined8 *)puVar81;
        iVar70 = (uVar71 - 8 >> 3) + 1;
        uVar12 = iVar70 * 8;
        uVar115 = (ushort)uVar118;
        uVar121 = (ushort)((ulong)uVar118 >> 0x10);
        uVar124 = (ushort)((ulong)uVar118 >> 0x20);
        uVar128 = (ushort)((ulong)uVar118 >> 0x30);
        uVar131 = (ushort)uVar134;
        uVar137 = (ushort)((ulong)uVar134 >> 0x10);
        uVar140 = (ushort)((ulong)uVar134 >> 0x20);
        uVar144 = (ushort)((ulong)uVar134 >> 0x30);
        uVar146 = (undefined1)(uVar121 - uVar11);
        uVar147 = (undefined1)((ushort)(uVar121 - uVar11) >> 8);
        uVar148 = (undefined1)(uVar124 - uVar64);
        uVar149 = (undefined1)((ushort)(uVar124 - uVar64) >> 8);
        uVar150 = (undefined1)(uVar128 - uVar65);
        uVar151 = (undefined1)((ushort)(uVar128 - uVar65) >> 8);
        uVar152 = (undefined1)(uVar131 - uVar66);
        uVar153 = (undefined1)((ushort)(uVar131 - uVar66) >> 8);
        uVar154 = (undefined1)(uVar137 - uVar67);
        uVar155 = (undefined1)((ushort)(uVar137 - uVar67) >> 8);
        uVar156 = (undefined1)(uVar140 - uVar68);
        uVar157 = (undefined1)((ushort)(uVar140 - uVar68) >> 8);
        uVar158 = (undefined1)(uVar144 - uVar69);
        uVar159 = (undefined1)((ushort)(uVar144 - uVar69) >> 8);
        auVar110._0_2_ = -(ushort)(uVar115 < uVar10);
        auVar110._2_2_ = -(ushort)(uVar121 < uVar11);
        auVar110._4_2_ = -(ushort)(uVar124 < uVar64);
        auVar110._6_2_ = -(ushort)(uVar128 < uVar65);
        auVar110._8_2_ = -(ushort)(uVar131 < uVar66);
        auVar110._10_2_ = -(ushort)(uVar137 < uVar67);
        auVar110._12_2_ = -(ushort)(uVar140 < uVar68);
        auVar110._14_2_ = -(ushort)(uVar144 < uVar69);
        auVar26[2] = (char)(uVar11 - uVar121);
        auVar26._0_2_ = uVar10 - uVar115;
        auVar26[3] = (char)((ushort)(uVar11 - uVar121) >> 8);
        auVar26[4] = (char)(uVar64 - uVar124);
        auVar26[5] = (char)((ushort)(uVar64 - uVar124) >> 8);
        auVar26[6] = (char)(uVar65 - uVar128);
        auVar26[7] = (char)((ushort)(uVar65 - uVar128) >> 8);
        auVar26[8] = (char)(uVar66 - uVar131);
        auVar26[9] = (char)((ushort)(uVar66 - uVar131) >> 8);
        auVar26[10] = (char)(uVar67 - uVar137);
        auVar26[0xb] = (char)((ushort)(uVar67 - uVar137) >> 8);
        auVar26[0xc] = (char)(uVar68 - uVar140);
        auVar26[0xd] = (char)((ushort)(uVar68 - uVar140) >> 8);
        auVar26[0xe] = (char)(uVar69 - uVar144);
        auVar26[0xf] = (char)((ushort)(uVar69 - uVar144) >> 8);
        auVar44[2] = uVar146;
        auVar44._0_2_ = uVar115 - uVar10;
        auVar44[3] = uVar147;
        auVar44[4] = uVar148;
        auVar44[5] = uVar149;
        auVar44[6] = uVar150;
        auVar44[7] = uVar151;
        auVar44[8] = uVar152;
        auVar44[9] = uVar153;
        auVar44[10] = uVar154;
        auVar44[0xb] = uVar155;
        auVar44[0xc] = uVar156;
        auVar44[0xd] = uVar157;
        auVar44[0xe] = uVar158;
        auVar44[0xf] = uVar159;
        auVar111[2] = uVar146;
        auVar111._0_2_ = uVar115 - uVar10;
        auVar111[3] = uVar147;
        auVar111[4] = uVar148;
        auVar111[5] = uVar149;
        auVar111[6] = uVar150;
        auVar111[7] = uVar151;
        auVar111[8] = uVar152;
        auVar111[9] = uVar153;
        auVar111[10] = uVar154;
        auVar111[0xb] = uVar155;
        auVar111[0xc] = uVar156;
        auVar111[0xd] = uVar157;
        auVar111[0xe] = uVar158;
        auVar111[0xf] = uVar159;
        auVar111 = auVar111 ^ (auVar44 ^ auVar26) & auVar110;
        uStack_78 = auVar111._8_8_;
        local_80 = auVar111._0_8_;
        if (iVar70 != 1) {
          uVar10 = puVar83[8];
          uVar11 = puVar83[9];
          uVar64 = puVar83[10];
          uVar65 = puVar83[0xb];
          uVar66 = puVar83[0xc];
          uVar67 = puVar83[0xd];
          uVar68 = puVar83[0xe];
          uVar69 = puVar83[0xf];
          uVar134 = *(undefined8 *)(puVar81 + 0xc);
          uVar118 = *(undefined8 *)(puVar81 + 8);
          uVar115 = (ushort)uVar118;
          uVar121 = (ushort)((ulong)uVar118 >> 0x10);
          uVar124 = (ushort)((ulong)uVar118 >> 0x20);
          uVar128 = (ushort)((ulong)uVar118 >> 0x30);
          uVar131 = (ushort)uVar134;
          uVar137 = (ushort)((ulong)uVar134 >> 0x10);
          uVar140 = (ushort)((ulong)uVar134 >> 0x20);
          uVar144 = (ushort)((ulong)uVar134 >> 0x30);
          uVar146 = (undefined1)(uVar121 - uVar11);
          uVar147 = (undefined1)((ushort)(uVar121 - uVar11) >> 8);
          uVar148 = (undefined1)(uVar124 - uVar64);
          uVar149 = (undefined1)((ushort)(uVar124 - uVar64) >> 8);
          uVar150 = (undefined1)(uVar128 - uVar65);
          uVar151 = (undefined1)((ushort)(uVar128 - uVar65) >> 8);
          uVar152 = (undefined1)(uVar131 - uVar66);
          uVar153 = (undefined1)((ushort)(uVar131 - uVar66) >> 8);
          uVar154 = (undefined1)(uVar137 - uVar67);
          uVar155 = (undefined1)((ushort)(uVar137 - uVar67) >> 8);
          uVar156 = (undefined1)(uVar140 - uVar68);
          uVar157 = (undefined1)((ushort)(uVar140 - uVar68) >> 8);
          uVar158 = (undefined1)(uVar144 - uVar69);
          uVar159 = (undefined1)((ushort)(uVar144 - uVar69) >> 8);
          auVar112._0_2_ = -(ushort)(uVar115 < uVar10);
          auVar112._2_2_ = -(ushort)(uVar121 < uVar11);
          auVar112._4_2_ = -(ushort)(uVar124 < uVar64);
          auVar112._6_2_ = -(ushort)(uVar128 < uVar65);
          auVar112._8_2_ = -(ushort)(uVar131 < uVar66);
          auVar112._10_2_ = -(ushort)(uVar137 < uVar67);
          auVar112._12_2_ = -(ushort)(uVar140 < uVar68);
          auVar112._14_2_ = -(ushort)(uVar144 < uVar69);
          auVar27[2] = (char)(uVar11 - uVar121);
          auVar27._0_2_ = uVar10 - uVar115;
          auVar27[3] = (char)((ushort)(uVar11 - uVar121) >> 8);
          auVar27[4] = (char)(uVar64 - uVar124);
          auVar27[5] = (char)((ushort)(uVar64 - uVar124) >> 8);
          auVar27[6] = (char)(uVar65 - uVar128);
          auVar27[7] = (char)((ushort)(uVar65 - uVar128) >> 8);
          auVar27[8] = (char)(uVar66 - uVar131);
          auVar27[9] = (char)((ushort)(uVar66 - uVar131) >> 8);
          auVar27[10] = (char)(uVar67 - uVar137);
          auVar27[0xb] = (char)((ushort)(uVar67 - uVar137) >> 8);
          auVar27[0xc] = (char)(uVar68 - uVar140);
          auVar27[0xd] = (char)((ushort)(uVar68 - uVar140) >> 8);
          auVar27[0xe] = (char)(uVar69 - uVar144);
          auVar27[0xf] = (char)((ushort)(uVar69 - uVar144) >> 8);
          auVar45[2] = uVar146;
          auVar45._0_2_ = uVar115 - uVar10;
          auVar45[3] = uVar147;
          auVar45[4] = uVar148;
          auVar45[5] = uVar149;
          auVar45[6] = uVar150;
          auVar45[7] = uVar151;
          auVar45[8] = uVar152;
          auVar45[9] = uVar153;
          auVar45[10] = uVar154;
          auVar45[0xb] = uVar155;
          auVar45[0xc] = uVar156;
          auVar45[0xd] = uVar157;
          auVar45[0xe] = uVar158;
          auVar45[0xf] = uVar159;
          auVar113[2] = uVar146;
          auVar113._0_2_ = uVar115 - uVar10;
          auVar113[3] = uVar147;
          auVar113[4] = uVar148;
          auVar113[5] = uVar149;
          auVar113[6] = uVar150;
          auVar113[7] = uVar151;
          auVar113[8] = uVar152;
          auVar113[9] = uVar153;
          auVar113[10] = uVar154;
          auVar113[0xb] = uVar155;
          auVar113[0xc] = uVar156;
          auVar113[0xd] = uVar157;
          auVar113[0xe] = uVar158;
          auVar113[0xf] = uVar159;
          auVar113 = auVar113 ^ (auVar45 ^ auVar27) & auVar112;
          uStack_68 = auVar113._8_8_;
          local_70 = auVar113._0_8_;
        }
        if (uVar71 != uVar12) {
          uVar82 = (ulong)uVar12;
          uVar79 = (ulong)(uVar12 + 1);
          uVar10 = puVar83[uVar82];
          uVar11 = puVar81[uVar82];
          sVar4 = uVar10 - uVar11;
          if (uVar10 <= uVar11) {
            sVar4 = uVar11 - uVar10;
          }
          *(short *)((long)&local_80 + uVar82 * 2) = sVar4;
          if (uVar12 + 1 < uVar71) {
            uVar82 = (ulong)(uVar12 + 2);
            uVar10 = puVar83[uVar79];
            uVar11 = puVar81[uVar79];
            sVar4 = uVar10 - uVar11;
            if (uVar10 <= uVar11) {
              sVar4 = uVar11 - uVar10;
            }
            *(short *)((long)&local_80 + uVar79 * 2) = sVar4;
            if (uVar12 + 2 < uVar71) {
              uVar79 = (ulong)(uVar12 + 3);
              uVar10 = puVar83[uVar82];
              uVar11 = puVar81[uVar82];
              sVar4 = uVar10 - uVar11;
              if (uVar10 <= uVar11) {
                sVar4 = uVar11 - uVar10;
              }
              *(short *)((long)&local_80 + uVar82 * 2) = sVar4;
              if (uVar12 + 3 < uVar71) {
                uVar82 = (ulong)(uVar12 + 4);
                uVar10 = puVar83[uVar79];
                uVar11 = puVar81[uVar79];
                sVar4 = uVar10 - uVar11;
                if (uVar10 <= uVar11) {
                  sVar4 = uVar11 - uVar10;
                }
                *(short *)((long)&local_80 + uVar79 * 2) = sVar4;
                if (uVar12 + 4 < uVar71) {
                  uVar79 = (ulong)(uVar12 + 5);
                  uVar10 = puVar83[uVar82];
                  uVar11 = puVar81[uVar82];
                  sVar4 = uVar10 - uVar11;
                  if (uVar10 <= uVar11) {
                    sVar4 = uVar11 - uVar10;
                  }
                  *(short *)((long)&local_80 + uVar82 * 2) = sVar4;
                  if (uVar12 + 5 < uVar71) {
                    uVar82 = (ulong)(uVar12 + 6);
                    uVar10 = puVar83[uVar79];
                    uVar11 = puVar81[uVar79];
                    sVar4 = uVar10 - uVar11;
                    if (uVar10 <= uVar11) {
                      sVar4 = uVar11 - uVar10;
                    }
                    *(short *)((long)&local_80 + uVar79 * 2) = sVar4;
                    if (uVar12 + 6 < uVar71) {
                      uVar10 = puVar83[uVar82];
                      uVar11 = puVar81[uVar82];
                      sVar4 = uVar10 - uVar11;
                      if (uVar10 <= uVar11) {
                        sVar4 = uVar11 - uVar10;
                      }
                      *(short *)((long)&local_80 + uVar82 * 2) = sVar4;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar71,
                 &local_80);
    return;
  }
  if (iVar70 == 0) {
    local_80 = 0;
    uStack_78 = 0;
    lVar72 = FUN_004c8ea0(param_2,0);
    lVar73 = FUN_004c8ea0(param_2,1);
    uVar71 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar118 = uStack_78;
    uVar79 = local_80;
    if (uVar71 != 0) {
      pbVar76 = *(byte **)(lVar73 + 0x98);
      pbVar80 = *(byte **)(lVar72 + 0x98);
      if ((&local_80 < pbVar76 + 0x10 && pbVar76 < &local_70 ||
           &local_80 < pbVar80 + 0x10 && pbVar80 < &local_70) || (uVar71 < 0x10)) {
        bVar8 = *pbVar80;
        bVar9 = *pbVar76;
        cVar2 = bVar8 - bVar9;
        if (bVar8 <= bVar9) {
          cVar2 = bVar9 - bVar8;
        }
        local_80 = CONCAT71(local_80._1_7_,cVar2);
        if (1 < uVar71) {
          bVar8 = pbVar80[1];
          bVar9 = pbVar76[1];
          cVar3 = bVar8 - bVar9;
          if (bVar8 <= bVar9) {
            cVar3 = bVar9 - bVar8;
          }
          local_80._2_6_ = SUB86(uVar79,2);
          local_80._0_2_ = CONCAT11(cVar3,cVar2);
          if (uVar71 != 2) {
            bVar8 = pbVar80[2];
            bVar9 = pbVar76[2];
            cVar2 = bVar8 - bVar9;
            if (bVar8 <= bVar9) {
              cVar2 = bVar9 - bVar8;
            }
            local_80._3_5_ = SUB85(uVar79,3);
            local_80._0_3_ = CONCAT12(cVar2,(ushort)local_80);
            if (uVar71 != 3) {
              bVar8 = pbVar80[3];
              bVar9 = pbVar76[3];
              cVar2 = bVar8 - bVar9;
              if (bVar8 <= bVar9) {
                cVar2 = bVar9 - bVar8;
              }
              local_80._4_4_ = SUB84(uVar79,4);
              local_80._0_4_ = CONCAT13(cVar2,(undefined3)local_80);
              if (uVar71 != 4) {
                bVar8 = pbVar80[4];
                bVar9 = pbVar76[4];
                cVar2 = bVar8 - bVar9;
                if (bVar8 <= bVar9) {
                  cVar2 = bVar9 - bVar8;
                }
                local_80._5_3_ = SUB83(uVar79,5);
                local_80._0_5_ = CONCAT14(cVar2,(uint)local_80);
                if (uVar71 != 5) {
                  bVar8 = pbVar80[5];
                  bVar9 = pbVar76[5];
                  cVar2 = bVar8 - bVar9;
                  if (bVar8 <= bVar9) {
                    cVar2 = bVar9 - bVar8;
                  }
                  local_80._6_2_ = SUB82(uVar79,6);
                  local_80._0_6_ = CONCAT15(cVar2,(undefined5)local_80);
                  if (uVar71 != 6) {
                    bVar8 = pbVar80[6];
                    bVar9 = pbVar76[6];
                    cVar2 = bVar8 - bVar9;
                    if (bVar8 <= bVar9) {
                      cVar2 = bVar9 - bVar8;
                    }
                    local_80._7_1_ = SUB81(uVar79,7);
                    local_80._0_7_ = CONCAT16(cVar2,(undefined6)local_80);
                    if (uVar71 != 7) {
                      bVar8 = pbVar80[7];
                      bVar9 = pbVar76[7];
                      cVar2 = bVar8 - bVar9;
                      if (bVar8 <= bVar9) {
                        cVar2 = bVar9 - bVar8;
                      }
                      local_80 = CONCAT17(cVar2,(undefined7)local_80);
                      if (uVar71 != 8) {
                        bVar8 = pbVar80[8];
                        bVar9 = pbVar76[8];
                        cVar2 = bVar8 - bVar9;
                        if (bVar8 <= bVar9) {
                          cVar2 = bVar9 - bVar8;
                        }
                        uStack_78 = CONCAT71(uStack_78._1_7_,cVar2);
                        if (uVar71 != 9) {
                          bVar8 = pbVar80[9];
                          bVar9 = pbVar76[9];
                          cVar3 = bVar8 - bVar9;
                          if (bVar8 <= bVar9) {
                            cVar3 = bVar9 - bVar8;
                          }
                          uStack_78._2_6_ = SUB86(uVar118,2);
                          uStack_78._0_2_ = CONCAT11(cVar3,cVar2);
                          if (uVar71 != 10) {
                            bVar8 = pbVar80[10];
                            bVar9 = pbVar76[10];
                            cVar2 = bVar8 - bVar9;
                            if (bVar8 <= bVar9) {
                              cVar2 = bVar9 - bVar8;
                            }
                            uStack_78._3_5_ = SUB85(uVar118,3);
                            uStack_78._0_3_ = CONCAT12(cVar2,(undefined2)uStack_78);
                            if (uVar71 != 0xb) {
                              bVar8 = pbVar80[0xb];
                              bVar9 = pbVar76[0xb];
                              cVar2 = bVar8 - bVar9;
                              if (bVar8 <= bVar9) {
                                cVar2 = bVar9 - bVar8;
                              }
                              uStack_78._4_4_ = SUB84(uVar118,4);
                              uStack_78._0_4_ = CONCAT13(cVar2,(undefined3)uStack_78);
                              if (uVar71 != 0xc) {
                                bVar8 = pbVar80[0xc];
                                bVar9 = pbVar76[0xc];
                                cVar2 = bVar8 - bVar9;
                                if (bVar8 <= bVar9) {
                                  cVar2 = bVar9 - bVar8;
                                }
                                uStack_78._5_3_ = SUB83(uVar118,5);
                                uStack_78._0_5_ = CONCAT14(cVar2,(undefined4)uStack_78);
                                if (uVar71 != 0xd) {
                                  bVar8 = pbVar80[0xd];
                                  bVar9 = pbVar76[0xd];
                                  cVar2 = bVar8 - bVar9;
                                  if (bVar8 <= bVar9) {
                                    cVar2 = bVar9 - bVar8;
                                  }
                                  uStack_78._6_2_ = SUB82(uVar118,6);
                                  uStack_78._0_6_ = CONCAT15(cVar2,(undefined5)uStack_78);
                                  if (uVar71 != 0xe) {
                                    bVar8 = pbVar80[0xe];
                                    bVar9 = pbVar76[0xe];
                                    cVar2 = bVar8 - bVar9;
                                    if (bVar8 <= bVar9) {
                                      cVar2 = bVar9 - bVar8;
                                    }
                                    uStack_78._7_1_ = SUB81(uVar118,7);
                                    uStack_78._0_7_ = CONCAT16(cVar2,(undefined6)uStack_78);
                                    if (uVar71 >= 0x10) {
                                      bVar8 = pbVar80[0xf];
                                      bVar9 = pbVar76[0xf];
                                      cVar2 = bVar8 - bVar9;
                                      if (bVar8 <= bVar9) {
                                        cVar2 = bVar9 - bVar8;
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
        bVar8 = *pbVar80;
        bVar9 = pbVar80[1];
        bVar50 = pbVar80[2];
        bVar51 = pbVar80[3];
        bVar52 = pbVar80[4];
        bVar53 = pbVar80[5];
        bVar54 = pbVar80[6];
        bVar55 = pbVar80[7];
        bVar56 = pbVar80[8];
        bVar57 = pbVar80[9];
        bVar58 = pbVar80[10];
        bVar59 = pbVar80[0xb];
        bVar60 = pbVar80[0xc];
        bVar61 = pbVar80[0xd];
        bVar62 = pbVar80[0xe];
        bVar63 = pbVar80[0xf];
        uVar134 = *(undefined8 *)(pbVar76 + 8);
        uVar118 = *(undefined8 *)pbVar76;
        bVar114 = (byte)uVar118;
        bVar119 = (byte)((ulong)uVar118 >> 8);
        bVar120 = (byte)((ulong)uVar118 >> 0x10);
        bVar122 = (byte)((ulong)uVar118 >> 0x18);
        bVar123 = (byte)((ulong)uVar118 >> 0x20);
        bVar126 = (byte)((ulong)uVar118 >> 0x28);
        bVar127 = (byte)((ulong)uVar118 >> 0x30);
        bVar129 = (byte)((ulong)uVar118 >> 0x38);
        bVar130 = (byte)uVar134;
        bVar135 = (byte)((ulong)uVar134 >> 8);
        bVar136 = (byte)((ulong)uVar134 >> 0x10);
        bVar138 = (byte)((ulong)uVar134 >> 0x18);
        bVar139 = (byte)((ulong)uVar134 >> 0x20);
        bVar142 = (byte)((ulong)uVar134 >> 0x28);
        bVar143 = (byte)((ulong)uVar134 >> 0x30);
        bVar145 = (byte)((ulong)uVar134 >> 0x38);
        auVar108[0] = -(bVar114 < bVar8);
        auVar108[1] = -(bVar119 < bVar9);
        auVar108[2] = -(bVar120 < bVar50);
        auVar108[3] = -(bVar122 < bVar51);
        auVar108[4] = -(bVar123 < bVar52);
        auVar108[5] = -(bVar126 < bVar53);
        auVar108[6] = -(bVar127 < bVar54);
        auVar108[7] = -(bVar129 < bVar55);
        auVar108[8] = -(bVar130 < bVar56);
        auVar108[9] = -(bVar135 < bVar57);
        auVar108[10] = -(bVar136 < bVar58);
        auVar108[0xb] = -(bVar138 < bVar59);
        auVar108[0xc] = -(bVar139 < bVar60);
        auVar108[0xd] = -(bVar142 < bVar61);
        auVar108[0xe] = -(bVar143 < bVar62);
        auVar108[0xf] = -(bVar145 < bVar63);
        auVar25[1] = bVar9 - bVar119;
        auVar25[0] = bVar8 - bVar114;
        auVar25[2] = bVar50 - bVar120;
        auVar25[3] = bVar51 - bVar122;
        auVar25[4] = bVar52 - bVar123;
        auVar25[5] = bVar53 - bVar126;
        auVar25[6] = bVar54 - bVar127;
        auVar25[7] = bVar55 - bVar129;
        auVar25[8] = bVar56 - bVar130;
        auVar25[9] = bVar57 - bVar135;
        auVar25[10] = bVar58 - bVar136;
        auVar25[0xb] = bVar59 - bVar138;
        auVar25[0xc] = bVar60 - bVar139;
        auVar25[0xd] = bVar61 - bVar142;
        auVar25[0xe] = bVar62 - bVar143;
        auVar25[0xf] = bVar63 - bVar145;
        auVar43[1] = bVar119 - bVar9;
        auVar43[0] = bVar114 - bVar8;
        auVar43[2] = bVar120 - bVar50;
        auVar43[3] = bVar122 - bVar51;
        auVar43[4] = bVar123 - bVar52;
        auVar43[5] = bVar126 - bVar53;
        auVar43[6] = bVar127 - bVar54;
        auVar43[7] = bVar129 - bVar55;
        auVar43[8] = bVar130 - bVar56;
        auVar43[9] = bVar135 - bVar57;
        auVar43[10] = bVar136 - bVar58;
        auVar43[0xb] = bVar138 - bVar59;
        auVar43[0xc] = bVar139 - bVar60;
        auVar43[0xd] = bVar142 - bVar61;
        auVar43[0xe] = bVar143 - bVar62;
        auVar43[0xf] = bVar145 - bVar63;
        auVar109[1] = bVar119 - bVar9;
        auVar109[0] = bVar114 - bVar8;
        auVar109[2] = bVar120 - bVar50;
        auVar109[3] = bVar122 - bVar51;
        auVar109[4] = bVar123 - bVar52;
        auVar109[5] = bVar126 - bVar53;
        auVar109[6] = bVar127 - bVar54;
        auVar109[7] = bVar129 - bVar55;
        auVar109[8] = bVar130 - bVar56;
        auVar109[9] = bVar135 - bVar57;
        auVar109[10] = bVar136 - bVar58;
        auVar109[0xb] = bVar138 - bVar59;
        auVar109[0xc] = bVar139 - bVar60;
        auVar109[0xd] = bVar142 - bVar61;
        auVar109[0xe] = bVar143 - bVar62;
        auVar109[0xf] = bVar145 - bVar63;
        auVar109 = auVar109 ^ (auVar43 ^ auVar25) & auVar108;
        uStack_78 = auVar109._8_8_;
        local_80 = auVar109._0_8_;
      }
    }
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar71,
                 &local_80);
    return;
  }
  if (iVar70 != 2) {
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
    lVar72 = FUN_004c8ea0(param_2,0);
    lVar73 = FUN_004c8ea0(param_2,1);
    uVar71 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar71 != 0) {
      puVar78 = *(ulong **)(lVar72 + 0x98);
      puVar75 = *(ulong **)(lVar73 + 0x98);
      if ((&local_80 < puVar78 + 2 && puVar78 < &local_70 ||
           &local_80 < puVar75 + 2 && puVar75 < &local_70) || (uVar71 < 4)) {
        uVar82 = *puVar78;
        uVar79 = *puVar75;
        local_80 = uVar82 - uVar79;
        if (uVar82 <= uVar79) {
          local_80 = uVar79 - uVar82;
        }
        if (1 < uVar71) {
          uVar82 = puVar78[1];
          uVar79 = puVar75[1];
          uStack_78 = uVar82 - uVar79;
          if (uVar82 <= uVar79) {
            uStack_78 = uVar79 - uVar82;
          }
          if (uVar71 != 2) {
            uVar82 = puVar78[2];
            uVar79 = puVar75[2];
            local_70 = uVar82 - uVar79;
            if (uVar82 <= uVar79) {
              local_70 = uVar79 - uVar82;
            }
            if (uVar71 >= 4) {
              uVar82 = puVar78[3];
              uVar79 = puVar75[3];
              uStack_68 = uVar82 - uVar79;
              if (uVar82 <= uVar79) {
                uStack_68 = uVar79 - uVar82;
              }
              if (4 < uVar71) {
                uVar82 = puVar78[4];
                uVar79 = puVar75[4];
                local_60 = uVar82 - uVar79;
                if (uVar82 <= uVar79) {
                  local_60 = uVar79 - uVar82;
                }
                if (uVar71 != 5) {
                  uVar82 = puVar78[5];
                  uVar79 = puVar75[5];
                  uStack_58 = uVar82 - uVar79;
                  if (uVar82 <= uVar79) {
                    uStack_58 = uVar79 - uVar82;
                  }
                  if (uVar71 != 6) {
                    uVar82 = puVar78[6];
                    uVar79 = puVar75[6];
                    local_50 = uVar82 - uVar79;
                    if (uVar82 <= uVar79) {
                      local_50 = uVar79 - uVar82;
                    }
                    if (uVar71 != 7) {
                      uVar82 = puVar78[7];
                      uVar79 = puVar75[7];
                      uStack_48 = uVar82 - uVar79;
                      if (uVar82 <= uVar79) {
                        uStack_48 = uVar79 - uVar82;
                      }
                      if (uVar71 != 8) {
                        uVar82 = puVar78[8];
                        uVar79 = puVar75[8];
                        local_40 = uVar82 - uVar79;
                        if (uVar82 <= uVar79) {
                          local_40 = uVar79 - uVar82;
                        }
                        if (uVar71 != 9) {
                          uVar82 = puVar78[9];
                          uVar79 = puVar75[9];
                          lStack_38 = uVar82 - uVar79;
                          if (uVar82 <= uVar79) {
                            lStack_38 = uVar79 - uVar82;
                          }
                          if (uVar71 != 10) {
                            uVar82 = puVar78[10];
                            uVar79 = puVar75[10];
                            local_30 = uVar82 - uVar79;
                            if (uVar82 <= uVar79) {
                              local_30 = uVar79 - uVar82;
                            }
                            if (uVar71 != 0xb) {
                              uVar82 = puVar78[0xb];
                              uVar79 = puVar75[0xb];
                              lStack_28 = uVar82 - uVar79;
                              if (uVar82 <= uVar79) {
                                lStack_28 = uVar79 - uVar82;
                              }
                              if (uVar71 != 0xc) {
                                uVar82 = puVar78[0xc];
                                uVar79 = puVar75[0xc];
                                local_20 = uVar82 - uVar79;
                                if (uVar82 <= uVar79) {
                                  local_20 = uVar79 - uVar82;
                                }
                                if (uVar71 != 0xd) {
                                  uVar82 = puVar78[0xd];
                                  uVar79 = puVar75[0xd];
                                  lStack_18 = uVar82 - uVar79;
                                  if (uVar82 <= uVar79) {
                                    lStack_18 = uVar79 - uVar82;
                                  }
                                  if (uVar71 != 0xe) {
                                    uVar82 = puVar78[0xe];
                                    uVar79 = puVar75[0xe];
                                    local_10 = uVar82 - uVar79;
                                    if (uVar82 <= uVar79) {
                                      local_10 = uVar79 - uVar82;
                                    }
                                    if (uVar71 != 0xf) {
                                      uVar82 = puVar78[0xf];
                                      uVar79 = puVar75[0xf];
                                      lStack_8 = uVar82 - uVar79;
                                      if (uVar82 <= uVar79) {
                                        lStack_8 = uVar79 - uVar82;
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
        uVar133 = puVar75[1];
        uVar117 = *puVar75;
        uVar79 = *puVar78;
        uVar82 = puVar78[1];
        iVar70 = (uVar71 - 2 >> 1) + 1;
        uVar12 = iVar70 * 2;
        lVar72 = uVar82 - uVar133;
        lVar73 = uVar133 - uVar82;
        uVar146 = (undefined1)((ulong)lVar73 >> 8);
        uVar147 = (undefined1)((ulong)lVar73 >> 0x10);
        uVar148 = (undefined1)((ulong)lVar73 >> 0x18);
        uVar149 = (undefined1)((ulong)lVar73 >> 0x20);
        uVar150 = (undefined1)((ulong)lVar73 >> 0x28);
        uVar151 = (undefined1)((ulong)lVar73 >> 0x30);
        uVar152 = (undefined1)((ulong)lVar73 >> 0x38);
        auVar92._0_8_ = -(ulong)(uVar117 < uVar79);
        auVar92._8_8_ = -(ulong)(uVar133 < uVar82);
        auVar17[8] = (char)lVar72;
        auVar17._0_8_ = uVar79 - uVar117;
        auVar17[9] = (char)((ulong)lVar72 >> 8);
        auVar17[10] = (char)((ulong)lVar72 >> 0x10);
        auVar17[0xb] = (char)((ulong)lVar72 >> 0x18);
        auVar17[0xc] = (char)((ulong)lVar72 >> 0x20);
        auVar17[0xd] = (char)((ulong)lVar72 >> 0x28);
        auVar17[0xe] = (char)((ulong)lVar72 >> 0x30);
        auVar17[0xf] = (char)((ulong)lVar72 >> 0x38);
        auVar35[8] = (char)lVar73;
        auVar35._0_8_ = uVar117 - uVar79;
        auVar35[9] = uVar146;
        auVar35[10] = uVar147;
        auVar35[0xb] = uVar148;
        auVar35[0xc] = uVar149;
        auVar35[0xd] = uVar150;
        auVar35[0xe] = uVar151;
        auVar35[0xf] = uVar152;
        auVar93[8] = (char)lVar73;
        auVar93._0_8_ = uVar117 - uVar79;
        auVar93[9] = uVar146;
        auVar93[10] = uVar147;
        auVar93[0xb] = uVar148;
        auVar93[0xc] = uVar149;
        auVar93[0xd] = uVar150;
        auVar93[0xe] = uVar151;
        auVar93[0xf] = uVar152;
        auVar93 = auVar93 ^ (auVar35 ^ auVar17) & auVar92;
        uStack_78 = auVar93._8_8_;
        local_80 = auVar93._0_8_;
        uVar79 = puVar78[2];
        uVar82 = puVar78[3];
        uVar133 = puVar75[3];
        uVar117 = puVar75[2];
        lVar72 = uVar82 - uVar133;
        lVar73 = uVar133 - uVar82;
        uVar146 = (undefined1)((ulong)lVar73 >> 8);
        uVar147 = (undefined1)((ulong)lVar73 >> 0x10);
        uVar148 = (undefined1)((ulong)lVar73 >> 0x18);
        uVar149 = (undefined1)((ulong)lVar73 >> 0x20);
        uVar150 = (undefined1)((ulong)lVar73 >> 0x28);
        uVar151 = (undefined1)((ulong)lVar73 >> 0x30);
        uVar152 = (undefined1)((ulong)lVar73 >> 0x38);
        auVar94._0_8_ = -(ulong)(uVar117 < uVar79);
        auVar94._8_8_ = -(ulong)(uVar133 < uVar82);
        auVar18[8] = (char)lVar72;
        auVar18._0_8_ = uVar79 - uVar117;
        auVar18[9] = (char)((ulong)lVar72 >> 8);
        auVar18[10] = (char)((ulong)lVar72 >> 0x10);
        auVar18[0xb] = (char)((ulong)lVar72 >> 0x18);
        auVar18[0xc] = (char)((ulong)lVar72 >> 0x20);
        auVar18[0xd] = (char)((ulong)lVar72 >> 0x28);
        auVar18[0xe] = (char)((ulong)lVar72 >> 0x30);
        auVar18[0xf] = (char)((ulong)lVar72 >> 0x38);
        auVar36[8] = (char)lVar73;
        auVar36._0_8_ = uVar117 - uVar79;
        auVar36[9] = uVar146;
        auVar36[10] = uVar147;
        auVar36[0xb] = uVar148;
        auVar36[0xc] = uVar149;
        auVar36[0xd] = uVar150;
        auVar36[0xe] = uVar151;
        auVar36[0xf] = uVar152;
        auVar95[8] = (char)lVar73;
        auVar95._0_8_ = uVar117 - uVar79;
        auVar95[9] = uVar146;
        auVar95[10] = uVar147;
        auVar95[0xb] = uVar148;
        auVar95[0xc] = uVar149;
        auVar95[0xd] = uVar150;
        auVar95[0xe] = uVar151;
        auVar95[0xf] = uVar152;
        auVar95 = auVar95 ^ (auVar36 ^ auVar18) & auVar94;
        uStack_68 = auVar95._8_8_;
        local_70 = auVar95._0_8_;
        if (iVar70 != 2) {
          uVar79 = puVar78[4];
          uVar82 = puVar78[5];
          uVar133 = puVar75[5];
          uVar117 = puVar75[4];
          lVar72 = uVar82 - uVar133;
          lVar73 = uVar133 - uVar82;
          uVar146 = (undefined1)((ulong)lVar73 >> 8);
          uVar147 = (undefined1)((ulong)lVar73 >> 0x10);
          uVar148 = (undefined1)((ulong)lVar73 >> 0x18);
          uVar149 = (undefined1)((ulong)lVar73 >> 0x20);
          uVar150 = (undefined1)((ulong)lVar73 >> 0x28);
          uVar151 = (undefined1)((ulong)lVar73 >> 0x30);
          uVar152 = (undefined1)((ulong)lVar73 >> 0x38);
          auVar96._0_8_ = -(ulong)(uVar117 < uVar79);
          auVar96._8_8_ = -(ulong)(uVar133 < uVar82);
          auVar19[8] = (char)lVar72;
          auVar19._0_8_ = uVar79 - uVar117;
          auVar19[9] = (char)((ulong)lVar72 >> 8);
          auVar19[10] = (char)((ulong)lVar72 >> 0x10);
          auVar19[0xb] = (char)((ulong)lVar72 >> 0x18);
          auVar19[0xc] = (char)((ulong)lVar72 >> 0x20);
          auVar19[0xd] = (char)((ulong)lVar72 >> 0x28);
          auVar19[0xe] = (char)((ulong)lVar72 >> 0x30);
          auVar19[0xf] = (char)((ulong)lVar72 >> 0x38);
          auVar37[8] = (char)lVar73;
          auVar37._0_8_ = uVar117 - uVar79;
          auVar37[9] = uVar146;
          auVar37[10] = uVar147;
          auVar37[0xb] = uVar148;
          auVar37[0xc] = uVar149;
          auVar37[0xd] = uVar150;
          auVar37[0xe] = uVar151;
          auVar37[0xf] = uVar152;
          auVar97[8] = (char)lVar73;
          auVar97._0_8_ = uVar117 - uVar79;
          auVar97[9] = uVar146;
          auVar97[10] = uVar147;
          auVar97[0xb] = uVar148;
          auVar97[0xc] = uVar149;
          auVar97[0xd] = uVar150;
          auVar97[0xe] = uVar151;
          auVar97[0xf] = uVar152;
          auVar97 = auVar97 ^ (auVar37 ^ auVar19) & auVar96;
          uStack_58 = auVar97._8_8_;
          local_60 = auVar97._0_8_;
          if (iVar70 != 3) {
            uVar79 = puVar78[6];
            uVar82 = puVar78[7];
            uVar133 = puVar75[7];
            uVar117 = puVar75[6];
            lVar72 = uVar82 - uVar133;
            lVar73 = uVar133 - uVar82;
            uVar146 = (undefined1)((ulong)lVar73 >> 8);
            uVar147 = (undefined1)((ulong)lVar73 >> 0x10);
            uVar148 = (undefined1)((ulong)lVar73 >> 0x18);
            uVar149 = (undefined1)((ulong)lVar73 >> 0x20);
            uVar150 = (undefined1)((ulong)lVar73 >> 0x28);
            uVar151 = (undefined1)((ulong)lVar73 >> 0x30);
            uVar152 = (undefined1)((ulong)lVar73 >> 0x38);
            auVar98._0_8_ = -(ulong)(uVar117 < uVar79);
            auVar98._8_8_ = -(ulong)(uVar133 < uVar82);
            auVar20[8] = (char)lVar72;
            auVar20._0_8_ = uVar79 - uVar117;
            auVar20[9] = (char)((ulong)lVar72 >> 8);
            auVar20[10] = (char)((ulong)lVar72 >> 0x10);
            auVar20[0xb] = (char)((ulong)lVar72 >> 0x18);
            auVar20[0xc] = (char)((ulong)lVar72 >> 0x20);
            auVar20[0xd] = (char)((ulong)lVar72 >> 0x28);
            auVar20[0xe] = (char)((ulong)lVar72 >> 0x30);
            auVar20[0xf] = (char)((ulong)lVar72 >> 0x38);
            auVar38[8] = (char)lVar73;
            auVar38._0_8_ = uVar117 - uVar79;
            auVar38[9] = uVar146;
            auVar38[10] = uVar147;
            auVar38[0xb] = uVar148;
            auVar38[0xc] = uVar149;
            auVar38[0xd] = uVar150;
            auVar38[0xe] = uVar151;
            auVar38[0xf] = uVar152;
            auVar99[8] = (char)lVar73;
            auVar99._0_8_ = uVar117 - uVar79;
            auVar99[9] = uVar146;
            auVar99[10] = uVar147;
            auVar99[0xb] = uVar148;
            auVar99[0xc] = uVar149;
            auVar99[0xd] = uVar150;
            auVar99[0xe] = uVar151;
            auVar99[0xf] = uVar152;
            auVar99 = auVar99 ^ (auVar38 ^ auVar20) & auVar98;
            uStack_48 = auVar99._8_8_;
            local_50 = auVar99._0_8_;
            if (iVar70 != 4) {
              uVar79 = puVar78[8];
              uVar82 = puVar78[9];
              uVar133 = puVar75[9];
              uVar117 = puVar75[8];
              lVar72 = uVar82 - uVar133;
              lVar73 = uVar133 - uVar82;
              uVar146 = (undefined1)((ulong)lVar73 >> 8);
              uVar147 = (undefined1)((ulong)lVar73 >> 0x10);
              uVar148 = (undefined1)((ulong)lVar73 >> 0x18);
              uVar149 = (undefined1)((ulong)lVar73 >> 0x20);
              uVar150 = (undefined1)((ulong)lVar73 >> 0x28);
              uVar151 = (undefined1)((ulong)lVar73 >> 0x30);
              uVar152 = (undefined1)((ulong)lVar73 >> 0x38);
              auVar100._0_8_ = -(ulong)(uVar117 < uVar79);
              auVar100._8_8_ = -(ulong)(uVar133 < uVar82);
              auVar21[8] = (char)lVar72;
              auVar21._0_8_ = uVar79 - uVar117;
              auVar21[9] = (char)((ulong)lVar72 >> 8);
              auVar21[10] = (char)((ulong)lVar72 >> 0x10);
              auVar21[0xb] = (char)((ulong)lVar72 >> 0x18);
              auVar21[0xc] = (char)((ulong)lVar72 >> 0x20);
              auVar21[0xd] = (char)((ulong)lVar72 >> 0x28);
              auVar21[0xe] = (char)((ulong)lVar72 >> 0x30);
              auVar21[0xf] = (char)((ulong)lVar72 >> 0x38);
              auVar39[8] = (char)lVar73;
              auVar39._0_8_ = uVar117 - uVar79;
              auVar39[9] = uVar146;
              auVar39[10] = uVar147;
              auVar39[0xb] = uVar148;
              auVar39[0xc] = uVar149;
              auVar39[0xd] = uVar150;
              auVar39[0xe] = uVar151;
              auVar39[0xf] = uVar152;
              auVar101[8] = (char)lVar73;
              auVar101._0_8_ = uVar117 - uVar79;
              auVar101[9] = uVar146;
              auVar101[10] = uVar147;
              auVar101[0xb] = uVar148;
              auVar101[0xc] = uVar149;
              auVar101[0xd] = uVar150;
              auVar101[0xe] = uVar151;
              auVar101[0xf] = uVar152;
              auVar101 = auVar101 ^ (auVar39 ^ auVar21) & auVar100;
              lStack_38 = auVar101._8_8_;
              local_40 = auVar101._0_8_;
              if (iVar70 != 5) {
                uVar79 = puVar78[10];
                uVar82 = puVar78[0xb];
                uVar133 = puVar75[0xb];
                uVar117 = puVar75[10];
                lVar72 = uVar82 - uVar133;
                lVar73 = uVar133 - uVar82;
                uVar146 = (undefined1)((ulong)lVar73 >> 8);
                uVar147 = (undefined1)((ulong)lVar73 >> 0x10);
                uVar148 = (undefined1)((ulong)lVar73 >> 0x18);
                uVar149 = (undefined1)((ulong)lVar73 >> 0x20);
                uVar150 = (undefined1)((ulong)lVar73 >> 0x28);
                uVar151 = (undefined1)((ulong)lVar73 >> 0x30);
                uVar152 = (undefined1)((ulong)lVar73 >> 0x38);
                auVar102._0_8_ = -(ulong)(uVar117 < uVar79);
                auVar102._8_8_ = -(ulong)(uVar133 < uVar82);
                auVar22[8] = (char)lVar72;
                auVar22._0_8_ = uVar79 - uVar117;
                auVar22[9] = (char)((ulong)lVar72 >> 8);
                auVar22[10] = (char)((ulong)lVar72 >> 0x10);
                auVar22[0xb] = (char)((ulong)lVar72 >> 0x18);
                auVar22[0xc] = (char)((ulong)lVar72 >> 0x20);
                auVar22[0xd] = (char)((ulong)lVar72 >> 0x28);
                auVar22[0xe] = (char)((ulong)lVar72 >> 0x30);
                auVar22[0xf] = (char)((ulong)lVar72 >> 0x38);
                auVar40[8] = (char)lVar73;
                auVar40._0_8_ = uVar117 - uVar79;
                auVar40[9] = uVar146;
                auVar40[10] = uVar147;
                auVar40[0xb] = uVar148;
                auVar40[0xc] = uVar149;
                auVar40[0xd] = uVar150;
                auVar40[0xe] = uVar151;
                auVar40[0xf] = uVar152;
                auVar103[8] = (char)lVar73;
                auVar103._0_8_ = uVar117 - uVar79;
                auVar103[9] = uVar146;
                auVar103[10] = uVar147;
                auVar103[0xb] = uVar148;
                auVar103[0xc] = uVar149;
                auVar103[0xd] = uVar150;
                auVar103[0xe] = uVar151;
                auVar103[0xf] = uVar152;
                auVar103 = auVar103 ^ (auVar40 ^ auVar22) & auVar102;
                lStack_28 = auVar103._8_8_;
                local_30 = auVar103._0_8_;
                if (iVar70 != 6) {
                  uVar79 = puVar78[0xc];
                  uVar82 = puVar78[0xd];
                  uVar133 = puVar75[0xd];
                  uVar117 = puVar75[0xc];
                  lVar72 = uVar82 - uVar133;
                  lVar73 = uVar133 - uVar82;
                  uVar146 = (undefined1)((ulong)lVar73 >> 8);
                  uVar147 = (undefined1)((ulong)lVar73 >> 0x10);
                  uVar148 = (undefined1)((ulong)lVar73 >> 0x18);
                  uVar149 = (undefined1)((ulong)lVar73 >> 0x20);
                  uVar150 = (undefined1)((ulong)lVar73 >> 0x28);
                  uVar151 = (undefined1)((ulong)lVar73 >> 0x30);
                  uVar152 = (undefined1)((ulong)lVar73 >> 0x38);
                  auVar104._0_8_ = -(ulong)(uVar117 < uVar79);
                  auVar104._8_8_ = -(ulong)(uVar133 < uVar82);
                  auVar23[8] = (char)lVar72;
                  auVar23._0_8_ = uVar79 - uVar117;
                  auVar23[9] = (char)((ulong)lVar72 >> 8);
                  auVar23[10] = (char)((ulong)lVar72 >> 0x10);
                  auVar23[0xb] = (char)((ulong)lVar72 >> 0x18);
                  auVar23[0xc] = (char)((ulong)lVar72 >> 0x20);
                  auVar23[0xd] = (char)((ulong)lVar72 >> 0x28);
                  auVar23[0xe] = (char)((ulong)lVar72 >> 0x30);
                  auVar23[0xf] = (char)((ulong)lVar72 >> 0x38);
                  auVar41[8] = (char)lVar73;
                  auVar41._0_8_ = uVar117 - uVar79;
                  auVar41[9] = uVar146;
                  auVar41[10] = uVar147;
                  auVar41[0xb] = uVar148;
                  auVar41[0xc] = uVar149;
                  auVar41[0xd] = uVar150;
                  auVar41[0xe] = uVar151;
                  auVar41[0xf] = uVar152;
                  auVar105[8] = (char)lVar73;
                  auVar105._0_8_ = uVar117 - uVar79;
                  auVar105[9] = uVar146;
                  auVar105[10] = uVar147;
                  auVar105[0xb] = uVar148;
                  auVar105[0xc] = uVar149;
                  auVar105[0xd] = uVar150;
                  auVar105[0xe] = uVar151;
                  auVar105[0xf] = uVar152;
                  auVar105 = auVar105 ^ (auVar41 ^ auVar23) & auVar104;
                  lStack_18 = auVar105._8_8_;
                  local_20 = auVar105._0_8_;
                  if (iVar70 != 7) {
                    uVar79 = puVar78[0xe];
                    uVar82 = puVar78[0xf];
                    uVar133 = puVar75[0xf];
                    uVar117 = puVar75[0xe];
                    lVar72 = uVar82 - uVar133;
                    lVar73 = uVar133 - uVar82;
                    uVar146 = (undefined1)((ulong)lVar73 >> 8);
                    uVar147 = (undefined1)((ulong)lVar73 >> 0x10);
                    uVar148 = (undefined1)((ulong)lVar73 >> 0x18);
                    uVar149 = (undefined1)((ulong)lVar73 >> 0x20);
                    uVar150 = (undefined1)((ulong)lVar73 >> 0x28);
                    uVar151 = (undefined1)((ulong)lVar73 >> 0x30);
                    uVar152 = (undefined1)((ulong)lVar73 >> 0x38);
                    auVar106._0_8_ = -(ulong)(uVar117 < uVar79);
                    auVar106._8_8_ = -(ulong)(uVar133 < uVar82);
                    auVar24[8] = (char)lVar72;
                    auVar24._0_8_ = uVar79 - uVar117;
                    auVar24[9] = (char)((ulong)lVar72 >> 8);
                    auVar24[10] = (char)((ulong)lVar72 >> 0x10);
                    auVar24[0xb] = (char)((ulong)lVar72 >> 0x18);
                    auVar24[0xc] = (char)((ulong)lVar72 >> 0x20);
                    auVar24[0xd] = (char)((ulong)lVar72 >> 0x28);
                    auVar24[0xe] = (char)((ulong)lVar72 >> 0x30);
                    auVar24[0xf] = (char)((ulong)lVar72 >> 0x38);
                    auVar42[8] = (char)lVar73;
                    auVar42._0_8_ = uVar117 - uVar79;
                    auVar42[9] = uVar146;
                    auVar42[10] = uVar147;
                    auVar42[0xb] = uVar148;
                    auVar42[0xc] = uVar149;
                    auVar42[0xd] = uVar150;
                    auVar42[0xe] = uVar151;
                    auVar42[0xf] = uVar152;
                    auVar107[8] = (char)lVar73;
                    auVar107._0_8_ = uVar117 - uVar79;
                    auVar107[9] = uVar146;
                    auVar107[10] = uVar147;
                    auVar107[0xb] = uVar148;
                    auVar107[0xc] = uVar149;
                    auVar107[0xd] = uVar150;
                    auVar107[0xe] = uVar151;
                    auVar107[0xf] = uVar152;
                    auVar107 = auVar107 ^ (auVar42 ^ auVar24) & auVar106;
                    lStack_8 = auVar107._8_8_;
                    local_10 = auVar107._0_8_;
                  }
                }
              }
            }
          }
        }
        if (uVar12 != uVar71) {
          uVar82 = puVar78[uVar12];
          uVar79 = puVar75[uVar12];
          lVar72 = uVar82 - uVar79;
          if (uVar82 <= uVar79) {
            lVar72 = uVar79 - uVar82;
          }
          (&local_80)[uVar12] = lVar72;
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar71,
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
  lVar72 = FUN_004c8ea0(param_2,0);
  lVar73 = FUN_004c8ea0(param_2,1);
  uVar71 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar71 != 0) {
    puVar74 = *(uint **)(lVar73 + 0x98);
    puVar77 = *(uint **)(lVar72 + 0x98);
    if ((&local_80 < puVar74 + 4 && puVar74 < &local_70 ||
         &local_80 < puVar77 + 4 && puVar77 < &local_70) || (uVar71 < 4)) {
      uVar12 = *puVar77;
      uVar1 = *puVar74;
      iVar70 = uVar12 - uVar1;
      if (uVar12 <= uVar1) {
        iVar70 = uVar1 - uVar12;
      }
      local_80 = CONCAT44(local_80._4_4_,iVar70);
      if (1 < uVar71) {
        uVar12 = puVar77[1];
        uVar1 = puVar74[1];
        iVar28 = uVar12 - uVar1;
        if (uVar12 <= uVar1) {
          iVar28 = uVar1 - uVar12;
        }
        local_80 = CONCAT44(iVar28,iVar70);
        if (uVar71 != 2) {
          uVar12 = puVar77[2];
          uVar1 = puVar74[2];
          iVar70 = uVar12 - uVar1;
          if (uVar12 <= uVar1) {
            iVar70 = uVar1 - uVar12;
          }
          uStack_78 = CONCAT44(uStack_78._4_4_,iVar70);
          if (uVar71 >= 4) {
            uVar12 = puVar77[3];
            uVar1 = puVar74[3];
            iVar28 = uVar12 - uVar1;
            if (uVar12 <= uVar1) {
              iVar28 = uVar1 - uVar12;
            }
            uStack_78 = CONCAT44(iVar28,iVar70);
            if (4 < uVar71) {
              uVar12 = puVar77[4];
              uVar1 = puVar74[4];
              iVar70 = uVar12 - uVar1;
              if (uVar12 <= uVar1) {
                iVar70 = uVar1 - uVar12;
              }
              local_70 = CONCAT44(local_70._4_4_,iVar70);
              if (uVar71 != 5) {
                uVar12 = puVar77[5];
                uVar1 = puVar74[5];
                iVar28 = uVar12 - uVar1;
                if (uVar12 <= uVar1) {
                  iVar28 = uVar1 - uVar12;
                }
                local_70 = CONCAT44(iVar28,iVar70);
                if (uVar71 != 6) {
                  uVar12 = puVar77[6];
                  uVar1 = puVar74[6];
                  iVar70 = uVar12 - uVar1;
                  if (uVar12 <= uVar1) {
                    iVar70 = uVar1 - uVar12;
                  }
                  uStack_68 = CONCAT44(uStack_68._4_4_,iVar70);
                  if (uVar71 != 7) {
                    uVar12 = puVar77[7];
                    uVar1 = puVar74[7];
                    iVar28 = uVar12 - uVar1;
                    if (uVar12 <= uVar1) {
                      iVar28 = uVar1 - uVar12;
                    }
                    uStack_68 = CONCAT44(iVar28,iVar70);
                    if (uVar71 != 8) {
                      uVar12 = puVar77[8];
                      uVar1 = puVar74[8];
                      iVar70 = uVar12 - uVar1;
                      if (uVar12 <= uVar1) {
                        iVar70 = uVar1 - uVar12;
                      }
                      local_60 = CONCAT44(local_60._4_4_,iVar70);
                      if (uVar71 != 9) {
                        uVar12 = puVar77[9];
                        uVar1 = puVar74[9];
                        iVar28 = uVar12 - uVar1;
                        if (uVar12 <= uVar1) {
                          iVar28 = uVar1 - uVar12;
                        }
                        local_60 = CONCAT44(iVar28,iVar70);
                        if (uVar71 != 10) {
                          uVar12 = puVar77[10];
                          uVar1 = puVar74[10];
                          iVar70 = uVar12 - uVar1;
                          if (uVar12 <= uVar1) {
                            iVar70 = uVar1 - uVar12;
                          }
                          uStack_58 = CONCAT44(uStack_58._4_4_,iVar70);
                          if (uVar71 != 0xb) {
                            uVar12 = puVar77[0xb];
                            uVar1 = puVar74[0xb];
                            iVar28 = uVar12 - uVar1;
                            if (uVar12 <= uVar1) {
                              iVar28 = uVar1 - uVar12;
                            }
                            uStack_58 = CONCAT44(iVar28,iVar70);
                            if (uVar71 != 0xc) {
                              uVar12 = puVar77[0xc];
                              uVar1 = puVar74[0xc];
                              iVar70 = uVar12 - uVar1;
                              if (uVar12 <= uVar1) {
                                iVar70 = uVar1 - uVar12;
                              }
                              local_50 = CONCAT44(local_50._4_4_,iVar70);
                              if (uVar71 != 0xd) {
                                uVar12 = puVar77[0xd];
                                uVar1 = puVar74[0xd];
                                iVar28 = uVar12 - uVar1;
                                if (uVar12 <= uVar1) {
                                  iVar28 = uVar1 - uVar12;
                                }
                                local_50 = CONCAT44(iVar28,iVar70);
                                if (uVar71 != 0xe) {
                                  uVar12 = puVar77[0xe];
                                  uVar1 = puVar74[0xe];
                                  iVar70 = uVar12 - uVar1;
                                  if (uVar12 <= uVar1) {
                                    iVar70 = uVar1 - uVar12;
                                  }
                                  uStack_48 = CONCAT44(uStack_48._4_4_,iVar70);
                                  if (uVar71 != 0xf) {
                                    uVar12 = puVar77[0xf];
                                    uVar1 = puVar74[0xf];
                                    iVar28 = uVar12 - uVar1;
                                    if (uVar12 <= uVar1) {
                                      iVar28 = uVar1 - uVar12;
                                    }
                                    uStack_48 = CONCAT44(iVar28,iVar70);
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
      uVar1 = *puVar77;
      uVar6 = puVar77[1];
      uVar7 = puVar77[2];
      uVar49 = puVar77[3];
      iVar70 = (uVar71 - 4 >> 2) + 1;
      uVar12 = iVar70 * 4;
      uVar116 = (uint)*(undefined8 *)puVar74;
      uVar125 = (uint)((ulong)*(undefined8 *)puVar74 >> 0x20);
      iVar28 = uVar6 - uVar125;
      uVar132 = (uint)*(undefined8 *)(puVar74 + 2);
      iVar29 = uVar7 - uVar132;
      uVar141 = (uint)((ulong)*(undefined8 *)(puVar74 + 2) >> 0x20);
      iVar30 = uVar49 - uVar141;
      iVar46 = uVar125 - uVar6;
      uVar146 = (undefined1)((uint)iVar46 >> 8);
      uVar147 = (undefined1)((uint)iVar46 >> 0x10);
      uVar148 = (undefined1)((uint)iVar46 >> 0x18);
      iVar47 = uVar132 - uVar7;
      uVar149 = (undefined1)((uint)iVar47 >> 8);
      uVar150 = (undefined1)((uint)iVar47 >> 0x10);
      uVar151 = (undefined1)((uint)iVar47 >> 0x18);
      iVar48 = uVar141 - uVar49;
      uVar152 = (undefined1)((uint)iVar48 >> 8);
      uVar153 = (undefined1)((uint)iVar48 >> 0x10);
      uVar154 = (undefined1)((uint)iVar48 >> 0x18);
      auVar84._0_4_ = -(uint)(uVar116 < uVar1);
      auVar84._4_4_ = -(uint)(uVar125 < uVar6);
      auVar84._8_4_ = -(uint)(uVar132 < uVar7);
      auVar84._12_4_ = -(uint)(uVar141 < uVar49);
      auVar13[4] = (char)iVar28;
      auVar13._0_4_ = uVar1 - uVar116;
      auVar13[5] = (char)((uint)iVar28 >> 8);
      auVar13[6] = (char)((uint)iVar28 >> 0x10);
      auVar13[7] = (char)((uint)iVar28 >> 0x18);
      auVar13[8] = (char)iVar29;
      auVar13[9] = (char)((uint)iVar29 >> 8);
      auVar13[10] = (char)((uint)iVar29 >> 0x10);
      auVar13[0xb] = (char)((uint)iVar29 >> 0x18);
      auVar13[0xc] = (char)iVar30;
      auVar13[0xd] = (char)((uint)iVar30 >> 8);
      auVar13[0xe] = (char)((uint)iVar30 >> 0x10);
      auVar13[0xf] = (char)((uint)iVar30 >> 0x18);
      auVar31[4] = (char)iVar46;
      auVar31._0_4_ = uVar116 - uVar1;
      auVar31[5] = uVar146;
      auVar31[6] = uVar147;
      auVar31[7] = uVar148;
      auVar31[8] = (char)iVar47;
      auVar31[9] = uVar149;
      auVar31[10] = uVar150;
      auVar31[0xb] = uVar151;
      auVar31[0xc] = (char)iVar48;
      auVar31[0xd] = uVar152;
      auVar31[0xe] = uVar153;
      auVar31[0xf] = uVar154;
      auVar85[4] = (char)iVar46;
      auVar85._0_4_ = uVar116 - uVar1;
      auVar85[5] = uVar146;
      auVar85[6] = uVar147;
      auVar85[7] = uVar148;
      auVar85[8] = (char)iVar47;
      auVar85[9] = uVar149;
      auVar85[10] = uVar150;
      auVar85[0xb] = uVar151;
      auVar85[0xc] = (char)iVar48;
      auVar85[0xd] = uVar152;
      auVar85[0xe] = uVar153;
      auVar85[0xf] = uVar154;
      auVar85 = auVar85 ^ (auVar31 ^ auVar13) & auVar84;
      uStack_78 = auVar85._8_8_;
      local_80 = auVar85._0_8_;
      if (iVar70 != 1) {
        uVar1 = puVar77[4];
        uVar6 = puVar77[5];
        uVar7 = puVar77[6];
        uVar49 = puVar77[7];
        uVar116 = (uint)*(undefined8 *)(puVar74 + 4);
        uVar125 = (uint)((ulong)*(undefined8 *)(puVar74 + 4) >> 0x20);
        iVar28 = uVar6 - uVar125;
        uVar132 = (uint)*(undefined8 *)(puVar74 + 6);
        iVar29 = uVar7 - uVar132;
        uVar141 = (uint)((ulong)*(undefined8 *)(puVar74 + 6) >> 0x20);
        iVar30 = uVar49 - uVar141;
        iVar46 = uVar125 - uVar6;
        uVar146 = (undefined1)((uint)iVar46 >> 8);
        uVar147 = (undefined1)((uint)iVar46 >> 0x10);
        uVar148 = (undefined1)((uint)iVar46 >> 0x18);
        iVar47 = uVar132 - uVar7;
        uVar149 = (undefined1)((uint)iVar47 >> 8);
        uVar150 = (undefined1)((uint)iVar47 >> 0x10);
        uVar151 = (undefined1)((uint)iVar47 >> 0x18);
        iVar48 = uVar141 - uVar49;
        uVar152 = (undefined1)((uint)iVar48 >> 8);
        uVar153 = (undefined1)((uint)iVar48 >> 0x10);
        uVar154 = (undefined1)((uint)iVar48 >> 0x18);
        auVar86._0_4_ = -(uint)(uVar116 < uVar1);
        auVar86._4_4_ = -(uint)(uVar125 < uVar6);
        auVar86._8_4_ = -(uint)(uVar132 < uVar7);
        auVar86._12_4_ = -(uint)(uVar141 < uVar49);
        auVar14[4] = (char)iVar28;
        auVar14._0_4_ = uVar1 - uVar116;
        auVar14[5] = (char)((uint)iVar28 >> 8);
        auVar14[6] = (char)((uint)iVar28 >> 0x10);
        auVar14[7] = (char)((uint)iVar28 >> 0x18);
        auVar14[8] = (char)iVar29;
        auVar14[9] = (char)((uint)iVar29 >> 8);
        auVar14[10] = (char)((uint)iVar29 >> 0x10);
        auVar14[0xb] = (char)((uint)iVar29 >> 0x18);
        auVar14[0xc] = (char)iVar30;
        auVar14[0xd] = (char)((uint)iVar30 >> 8);
        auVar14[0xe] = (char)((uint)iVar30 >> 0x10);
        auVar14[0xf] = (char)((uint)iVar30 >> 0x18);
        auVar32[4] = (char)iVar46;
        auVar32._0_4_ = uVar116 - uVar1;
        auVar32[5] = uVar146;
        auVar32[6] = uVar147;
        auVar32[7] = uVar148;
        auVar32[8] = (char)iVar47;
        auVar32[9] = uVar149;
        auVar32[10] = uVar150;
        auVar32[0xb] = uVar151;
        auVar32[0xc] = (char)iVar48;
        auVar32[0xd] = uVar152;
        auVar32[0xe] = uVar153;
        auVar32[0xf] = uVar154;
        auVar87[4] = (char)iVar46;
        auVar87._0_4_ = uVar116 - uVar1;
        auVar87[5] = uVar146;
        auVar87[6] = uVar147;
        auVar87[7] = uVar148;
        auVar87[8] = (char)iVar47;
        auVar87[9] = uVar149;
        auVar87[10] = uVar150;
        auVar87[0xb] = uVar151;
        auVar87[0xc] = (char)iVar48;
        auVar87[0xd] = uVar152;
        auVar87[0xe] = uVar153;
        auVar87[0xf] = uVar154;
        auVar87 = auVar87 ^ (auVar32 ^ auVar14) & auVar86;
        uStack_68 = auVar87._8_8_;
        local_70 = auVar87._0_8_;
        if (iVar70 != 2) {
          uVar1 = puVar77[8];
          uVar6 = puVar77[9];
          uVar7 = puVar77[10];
          uVar49 = puVar77[0xb];
          uVar116 = (uint)*(undefined8 *)(puVar74 + 8);
          uVar125 = (uint)((ulong)*(undefined8 *)(puVar74 + 8) >> 0x20);
          iVar28 = uVar6 - uVar125;
          uVar132 = (uint)*(undefined8 *)(puVar74 + 10);
          iVar29 = uVar7 - uVar132;
          uVar141 = (uint)((ulong)*(undefined8 *)(puVar74 + 10) >> 0x20);
          iVar30 = uVar49 - uVar141;
          iVar46 = uVar125 - uVar6;
          uVar146 = (undefined1)((uint)iVar46 >> 8);
          uVar147 = (undefined1)((uint)iVar46 >> 0x10);
          uVar148 = (undefined1)((uint)iVar46 >> 0x18);
          iVar47 = uVar132 - uVar7;
          uVar149 = (undefined1)((uint)iVar47 >> 8);
          uVar150 = (undefined1)((uint)iVar47 >> 0x10);
          uVar151 = (undefined1)((uint)iVar47 >> 0x18);
          iVar48 = uVar141 - uVar49;
          uVar152 = (undefined1)((uint)iVar48 >> 8);
          uVar153 = (undefined1)((uint)iVar48 >> 0x10);
          uVar154 = (undefined1)((uint)iVar48 >> 0x18);
          auVar88._0_4_ = -(uint)(uVar116 < uVar1);
          auVar88._4_4_ = -(uint)(uVar125 < uVar6);
          auVar88._8_4_ = -(uint)(uVar132 < uVar7);
          auVar88._12_4_ = -(uint)(uVar141 < uVar49);
          auVar15[4] = (char)iVar28;
          auVar15._0_4_ = uVar1 - uVar116;
          auVar15[5] = (char)((uint)iVar28 >> 8);
          auVar15[6] = (char)((uint)iVar28 >> 0x10);
          auVar15[7] = (char)((uint)iVar28 >> 0x18);
          auVar15[8] = (char)iVar29;
          auVar15[9] = (char)((uint)iVar29 >> 8);
          auVar15[10] = (char)((uint)iVar29 >> 0x10);
          auVar15[0xb] = (char)((uint)iVar29 >> 0x18);
          auVar15[0xc] = (char)iVar30;
          auVar15[0xd] = (char)((uint)iVar30 >> 8);
          auVar15[0xe] = (char)((uint)iVar30 >> 0x10);
          auVar15[0xf] = (char)((uint)iVar30 >> 0x18);
          auVar33[4] = (char)iVar46;
          auVar33._0_4_ = uVar116 - uVar1;
          auVar33[5] = uVar146;
          auVar33[6] = uVar147;
          auVar33[7] = uVar148;
          auVar33[8] = (char)iVar47;
          auVar33[9] = uVar149;
          auVar33[10] = uVar150;
          auVar33[0xb] = uVar151;
          auVar33[0xc] = (char)iVar48;
          auVar33[0xd] = uVar152;
          auVar33[0xe] = uVar153;
          auVar33[0xf] = uVar154;
          auVar89[4] = (char)iVar46;
          auVar89._0_4_ = uVar116 - uVar1;
          auVar89[5] = uVar146;
          auVar89[6] = uVar147;
          auVar89[7] = uVar148;
          auVar89[8] = (char)iVar47;
          auVar89[9] = uVar149;
          auVar89[10] = uVar150;
          auVar89[0xb] = uVar151;
          auVar89[0xc] = (char)iVar48;
          auVar89[0xd] = uVar152;
          auVar89[0xe] = uVar153;
          auVar89[0xf] = uVar154;
          auVar89 = auVar89 ^ (auVar33 ^ auVar15) & auVar88;
          uStack_58 = auVar89._8_8_;
          local_60 = auVar89._0_8_;
          if (iVar70 != 3) {
            uVar1 = puVar77[0xc];
            uVar6 = puVar77[0xd];
            uVar7 = puVar77[0xe];
            uVar49 = puVar77[0xf];
            uVar116 = (uint)*(undefined8 *)(puVar74 + 0xc);
            uVar125 = (uint)((ulong)*(undefined8 *)(puVar74 + 0xc) >> 0x20);
            iVar70 = uVar6 - uVar125;
            uVar132 = (uint)*(undefined8 *)(puVar74 + 0xe);
            iVar28 = uVar7 - uVar132;
            uVar141 = (uint)((ulong)*(undefined8 *)(puVar74 + 0xe) >> 0x20);
            iVar29 = uVar49 - uVar141;
            iVar30 = uVar125 - uVar6;
            uVar146 = (undefined1)((uint)iVar30 >> 8);
            uVar147 = (undefined1)((uint)iVar30 >> 0x10);
            uVar148 = (undefined1)((uint)iVar30 >> 0x18);
            iVar46 = uVar132 - uVar7;
            uVar149 = (undefined1)((uint)iVar46 >> 8);
            uVar150 = (undefined1)((uint)iVar46 >> 0x10);
            uVar151 = (undefined1)((uint)iVar46 >> 0x18);
            iVar47 = uVar141 - uVar49;
            uVar152 = (undefined1)((uint)iVar47 >> 8);
            uVar153 = (undefined1)((uint)iVar47 >> 0x10);
            uVar154 = (undefined1)((uint)iVar47 >> 0x18);
            auVar90._0_4_ = -(uint)(uVar116 < uVar1);
            auVar90._4_4_ = -(uint)(uVar125 < uVar6);
            auVar90._8_4_ = -(uint)(uVar132 < uVar7);
            auVar90._12_4_ = -(uint)(uVar141 < uVar49);
            auVar16[4] = (char)iVar70;
            auVar16._0_4_ = uVar1 - uVar116;
            auVar16[5] = (char)((uint)iVar70 >> 8);
            auVar16[6] = (char)((uint)iVar70 >> 0x10);
            auVar16[7] = (char)((uint)iVar70 >> 0x18);
            auVar16[8] = (char)iVar28;
            auVar16[9] = (char)((uint)iVar28 >> 8);
            auVar16[10] = (char)((uint)iVar28 >> 0x10);
            auVar16[0xb] = (char)((uint)iVar28 >> 0x18);
            auVar16[0xc] = (char)iVar29;
            auVar16[0xd] = (char)((uint)iVar29 >> 8);
            auVar16[0xe] = (char)((uint)iVar29 >> 0x10);
            auVar16[0xf] = (char)((uint)iVar29 >> 0x18);
            auVar34[4] = (char)iVar30;
            auVar34._0_4_ = uVar116 - uVar1;
            auVar34[5] = uVar146;
            auVar34[6] = uVar147;
            auVar34[7] = uVar148;
            auVar34[8] = (char)iVar46;
            auVar34[9] = uVar149;
            auVar34[10] = uVar150;
            auVar34[0xb] = uVar151;
            auVar34[0xc] = (char)iVar47;
            auVar34[0xd] = uVar152;
            auVar34[0xe] = uVar153;
            auVar34[0xf] = uVar154;
            auVar91[4] = (char)iVar30;
            auVar91._0_4_ = uVar116 - uVar1;
            auVar91[5] = uVar146;
            auVar91[6] = uVar147;
            auVar91[7] = uVar148;
            auVar91[8] = (char)iVar46;
            auVar91[9] = uVar149;
            auVar91[10] = uVar150;
            auVar91[0xb] = uVar151;
            auVar91[0xc] = (char)iVar47;
            auVar91[0xd] = uVar152;
            auVar91[0xe] = uVar153;
            auVar91[0xf] = uVar154;
            auVar91 = auVar91 ^ (auVar34 ^ auVar16) & auVar90;
            uStack_48 = auVar91._8_8_;
            local_50 = auVar91._0_8_;
          }
        }
      }
      if (uVar71 != uVar12) {
        uVar6 = puVar77[uVar12];
        uVar1 = uVar12 + 1;
        uVar7 = puVar74[uVar12];
        iVar70 = uVar6 - uVar7;
        if (uVar6 <= uVar7) {
          iVar70 = uVar7 - uVar6;
        }
        *(int *)((long)&local_80 + (ulong)uVar12 * 4) = iVar70;
        if (uVar1 < uVar71) {
          uVar6 = puVar77[uVar1];
          uVar7 = puVar74[uVar1];
          uVar12 = uVar12 + 2;
          iVar70 = uVar6 - uVar7;
          if (uVar6 <= uVar7) {
            iVar70 = uVar7 - uVar6;
          }
          *(int *)((long)&local_80 + (ulong)uVar1 * 4) = iVar70;
          if (uVar12 < uVar71) {
            uVar1 = puVar77[uVar12];
            uVar6 = puVar74[uVar12];
            iVar70 = uVar1 - uVar6;
            if (uVar1 <= uVar6) {
              iVar70 = uVar6 - uVar1;
            }
            *(int *)((long)&local_80 + (ulong)uVar12 * 4) = iVar70;
          }
        }
      }
    }
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar71,
               &local_80);
  return;
}

