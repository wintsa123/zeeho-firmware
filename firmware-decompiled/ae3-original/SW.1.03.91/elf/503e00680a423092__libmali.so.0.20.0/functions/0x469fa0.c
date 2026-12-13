// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00469fa0
// address: 0x469fa0
// body: available
// range: 0x469fa0-0x46b72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00469fa0(undefined8 param_1,long param_2)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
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
  undefined1 auVar16 [16];
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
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
  undefined1 auVar33 [16];
  int iVar34;
  int iVar35;
  int iVar36;
  undefined8 uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  undefined8 uVar50;
  int iVar51;
  uint uVar52;
  long lVar53;
  long lVar54;
  uint *puVar55;
  ulong *puVar56;
  ulong uVar57;
  byte *pbVar58;
  uint *puVar59;
  ulong *puVar60;
  byte *pbVar61;
  ushort *puVar62;
  ulong uVar63;
  ushort *puVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  uint uVar77;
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
  ushort uVar88;
  ushort uVar89;
  ushort uVar90;
  ushort uVar91;
  ushort uVar92;
  ushort uVar93;
  ushort uVar94;
  ushort uVar95;
  ushort uVar96;
  ushort uVar97;
  ushort uVar98;
  ushort uVar99;
  ushort uVar100;
  ushort uVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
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
  uint uVar150;
  uint uVar151;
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
  
  iVar51 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar51 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar53 = FUN_004c8ea0(param_2,0);
    lVar54 = FUN_004c8ea0(param_2,1);
    uVar52 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar50 = uStack_68;
    uVar63 = local_70;
    uVar37 = uStack_78;
    uVar57 = local_80;
    if (uVar52 != 0) {
      puVar62 = *(ushort **)(lVar54 + 0x98);
      puVar64 = *(ushort **)(lVar53 + 0x98);
      if ((&local_80 < puVar62 + 8 && puVar62 < &local_70 ||
           &local_80 < puVar64 + 8 && puVar64 < &local_70) || (uVar52 < 8)) {
        uVar78 = *puVar64;
        uVar79 = *puVar62;
        sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
        if (uVar78 <= uVar79) {
          sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
        }
        local_80 = CONCAT62(local_80._2_6_,sVar3);
        if (1 < uVar52) {
          uVar78 = puVar64[1];
          uVar79 = puVar62[1];
          sVar4 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
          if (uVar78 <= uVar79) {
            sVar4 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
          }
          local_80._4_4_ = SUB84(uVar57,4);
          local_80._0_4_ = CONCAT22(sVar4,sVar3);
          if (uVar52 != 2) {
            uVar78 = puVar64[2];
            uVar79 = puVar62[2];
            sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
            if (uVar78 <= uVar79) {
              sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
            }
            local_80._6_2_ = SUB82(uVar57,6);
            local_80._0_6_ = CONCAT24(sVar3,(uint)local_80);
            if (uVar52 != 3) {
              uVar78 = puVar64[3];
              uVar79 = puVar62[3];
              sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
              if (uVar78 <= uVar79) {
                sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
              }
              local_80 = CONCAT26(sVar3,(undefined6)local_80);
              if (uVar52 != 4) {
                uVar78 = puVar64[4];
                uVar79 = puVar62[4];
                sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
                if (uVar78 <= uVar79) {
                  sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
                }
                uStack_78 = CONCAT62(uStack_78._2_6_,sVar3);
                if (uVar52 != 5) {
                  uVar78 = puVar64[5];
                  uVar79 = puVar62[5];
                  sVar4 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
                  if (uVar78 <= uVar79) {
                    sVar4 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
                  }
                  uStack_78._4_4_ = SUB84(uVar37,4);
                  uStack_78._0_4_ = CONCAT22(sVar4,sVar3);
                  if (uVar52 != 6) {
                    uVar78 = puVar64[6];
                    uVar79 = puVar62[6];
                    sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
                    if (uVar78 <= uVar79) {
                      sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
                    }
                    uStack_78._6_2_ = SUB82(uVar37,6);
                    uStack_78._0_6_ = CONCAT24(sVar3,(undefined4)uStack_78);
                    if (uVar52 >= 8) {
                      uVar78 = puVar64[7];
                      uVar79 = puVar62[7];
                      sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
                      if (uVar78 <= uVar79) {
                        sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
                      }
                      uStack_78 = CONCAT26(sVar3,(undefined6)uStack_78);
                      if (8 < uVar52) {
                        uVar78 = puVar64[8];
                        uVar79 = puVar62[8];
                        sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
                        if (uVar78 <= uVar79) {
                          sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
                        }
                        local_70 = CONCAT62(local_70._2_6_,sVar3);
                        if (uVar52 != 9) {
                          uVar78 = puVar64[9];
                          uVar79 = puVar62[9];
                          sVar4 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
                          if (uVar78 <= uVar79) {
                            sVar4 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
                          }
                          local_70._4_4_ = SUB84(uVar63,4);
                          local_70._0_4_ = CONCAT22(sVar4,sVar3);
                          if (uVar52 != 10) {
                            uVar78 = puVar64[10];
                            uVar79 = puVar62[10];
                            sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
                            if (uVar78 <= uVar79) {
                              sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1
                                                      );
                            }
                            local_70._6_2_ = SUB82(uVar63,6);
                            local_70._0_6_ = CONCAT24(sVar3,(uint)local_70);
                            if (uVar52 != 0xb) {
                              uVar78 = puVar64[0xb];
                              uVar79 = puVar62[0xb];
                              sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1
                                                      );
                              if (uVar78 <= uVar79) {
                                sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >>
                                                        1);
                              }
                              local_70 = CONCAT26(sVar3,(undefined6)local_70);
                              if (uVar52 != 0xc) {
                                uVar78 = puVar64[0xc];
                                uVar79 = puVar62[0xc];
                                sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >>
                                                        1);
                                if (uVar78 <= uVar79) {
                                  sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1)
                                                          >> 1);
                                }
                                uStack_68 = CONCAT62(uStack_68._2_6_,sVar3);
                                if (uVar52 != 0xd) {
                                  uVar78 = puVar64[0xd];
                                  uVar79 = puVar62[0xd];
                                  sVar4 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1)
                                                          >> 1);
                                  if (uVar78 <= uVar79) {
                                    sVar4 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1
                                                                  ) >> 1);
                                  }
                                  uStack_68._4_4_ = SUB84(uVar50,4);
                                  uStack_68._0_4_ = CONCAT22(sVar4,sVar3);
                                  if (uVar52 != 0xe) {
                                    uVar78 = puVar64[0xe];
                                    uVar79 = puVar62[0xe];
                                    sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1
                                                                  ) >> 1);
                                    if (uVar78 <= uVar79) {
                                      sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) +
                                                                    1) >> 1);
                                    }
                                    uStack_68._6_2_ = SUB82(uVar50,6);
                                    uStack_68._0_6_ = CONCAT24(sVar3,(undefined4)uStack_68);
                                    if (uVar52 != 0xf) {
                                      uVar78 = puVar64[0xf];
                                      uVar79 = puVar62[0xf];
                                      sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) +
                                                                    1) >> 1);
                                      if (uVar78 <= uVar79) {
                                        sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78)
                                                                      + 1) >> 1);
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
        uVar37 = *(undefined8 *)(puVar64 + 4);
        uVar86 = (ushort)uVar37;
        uVar88 = (ushort)((ulong)uVar37 >> 0x10);
        uVar90 = (ushort)((ulong)uVar37 >> 0x20);
        uVar92 = (ushort)((ulong)uVar37 >> 0x30);
        uVar37 = *(undefined8 *)puVar64;
        uVar78 = (ushort)uVar37;
        uVar80 = (ushort)((ulong)uVar37 >> 0x10);
        uVar82 = (ushort)((ulong)uVar37 >> 0x20);
        uVar84 = (ushort)((ulong)uVar37 >> 0x30);
        uVar37 = *(undefined8 *)(puVar62 + 4);
        uVar98 = (ushort)uVar37;
        uVar99 = (ushort)((ulong)uVar37 >> 0x10);
        uVar100 = (ushort)((ulong)uVar37 >> 0x20);
        uVar101 = (ushort)((ulong)uVar37 >> 0x30);
        uVar37 = *(undefined8 *)puVar62;
        uVar94 = (ushort)uVar37;
        uVar95 = (ushort)((ulong)uVar37 >> 0x10);
        uVar96 = (ushort)((ulong)uVar37 >> 0x20);
        uVar97 = (ushort)((ulong)uVar37 >> 0x30);
        iVar51 = (uVar52 - 8 >> 3) + 1;
        uVar77 = iVar51 * 8;
        uVar79 = (short)((int)(((uint)uVar94 - (uint)uVar78) + 1) >> 1) + uVar78;
        uVar81 = (short)((int)(((uint)uVar95 - (uint)uVar80) + 1) >> 1) + uVar80;
        uVar83 = (short)((int)(((uint)uVar96 - (uint)uVar82) + 1) >> 1) + uVar82;
        uVar85 = (short)((int)(((uint)uVar97 - (uint)uVar84) + 1) >> 1) + uVar84;
        uVar87 = (short)((int)(((uint)uVar98 - (uint)uVar86) + 1) >> 1) + uVar86;
        uVar89 = (short)((int)(((uint)uVar99 - (uint)uVar88) + 1) >> 1) + uVar88;
        uVar91 = (short)((int)(((uint)uVar100 - (uint)uVar90) + 1) >> 1) + uVar90;
        uVar93 = (short)((int)(((uint)uVar101 - (uint)uVar92) + 1) >> 1) + uVar92;
        uStack_78._0_4_ =
             CONCAT22(uVar89 ^ (uVar89 ^ (short)((int)(((uint)uVar88 - (uint)uVar99) + 1) >> 1) +
                                         uVar99) & -(ushort)(uVar99 < uVar88),
                      uVar87 ^ (uVar87 ^ (short)((int)(((uint)uVar86 - (uint)uVar98) + 1) >> 1) +
                                         uVar98) & -(ushort)(uVar98 < uVar86));
        uStack_78._0_6_ =
             CONCAT24(uVar91 ^ (uVar91 ^ (short)((int)(((uint)uVar90 - (uint)uVar100) + 1) >> 1) +
                                         uVar100) & -(ushort)(uVar100 < uVar90),
                      (undefined4)uStack_78);
        uStack_78 = CONCAT26(uVar93 ^ (uVar93 ^ (short)((int)(((uint)uVar92 - (uint)uVar101) + 1) >>
                                                       1) + uVar101) & -(ushort)(uVar101 < uVar92),
                             (undefined6)uStack_78);
        local_80._0_4_ =
             CONCAT22(uVar81 ^ (uVar81 ^ (short)((int)(((uint)uVar80 - (uint)uVar95) + 1) >> 1) +
                                         uVar95) & -(ushort)(uVar95 < uVar80),
                      uVar79 ^ (uVar79 ^ (short)((int)(((uint)uVar78 - (uint)uVar94) + 1) >> 1) +
                                         uVar94) & -(ushort)(uVar94 < uVar78));
        local_80._0_6_ =
             CONCAT24(uVar83 ^ (uVar83 ^ (short)((int)(((uint)uVar82 - (uint)uVar96) + 1) >> 1) +
                                         uVar96) & -(ushort)(uVar96 < uVar82),(uint)local_80);
        local_80 = CONCAT26(uVar85 ^ (uVar85 ^ (short)((int)(((uint)uVar84 - (uint)uVar97) + 1) >> 1
                                                      ) + uVar97) & -(ushort)(uVar97 < uVar84),
                            (undefined6)local_80);
        if (iVar51 != 1) {
          uVar37 = *(undefined8 *)(puVar64 + 0xc);
          uVar86 = (ushort)uVar37;
          uVar88 = (ushort)((ulong)uVar37 >> 0x10);
          uVar90 = (ushort)((ulong)uVar37 >> 0x20);
          uVar92 = (ushort)((ulong)uVar37 >> 0x30);
          uVar37 = *(undefined8 *)(puVar64 + 8);
          uVar78 = (ushort)uVar37;
          uVar80 = (ushort)((ulong)uVar37 >> 0x10);
          uVar82 = (ushort)((ulong)uVar37 >> 0x20);
          uVar84 = (ushort)((ulong)uVar37 >> 0x30);
          uVar37 = *(undefined8 *)(puVar62 + 0xc);
          uVar98 = (ushort)uVar37;
          uVar99 = (ushort)((ulong)uVar37 >> 0x10);
          uVar100 = (ushort)((ulong)uVar37 >> 0x20);
          uVar101 = (ushort)((ulong)uVar37 >> 0x30);
          uVar37 = *(undefined8 *)(puVar62 + 8);
          uVar94 = (ushort)uVar37;
          uVar95 = (ushort)((ulong)uVar37 >> 0x10);
          uVar96 = (ushort)((ulong)uVar37 >> 0x20);
          uVar97 = (ushort)((ulong)uVar37 >> 0x30);
          uVar79 = (short)((int)(((uint)uVar94 - (uint)uVar78) + 1) >> 1) + uVar78;
          uVar81 = (short)((int)(((uint)uVar95 - (uint)uVar80) + 1) >> 1) + uVar80;
          uVar83 = (short)((int)(((uint)uVar96 - (uint)uVar82) + 1) >> 1) + uVar82;
          uVar85 = (short)((int)(((uint)uVar97 - (uint)uVar84) + 1) >> 1) + uVar84;
          uVar87 = (short)((int)(((uint)uVar98 - (uint)uVar86) + 1) >> 1) + uVar86;
          uVar89 = (short)((int)(((uint)uVar99 - (uint)uVar88) + 1) >> 1) + uVar88;
          uVar91 = (short)((int)(((uint)uVar100 - (uint)uVar90) + 1) >> 1) + uVar90;
          uVar93 = (short)((int)(((uint)uVar101 - (uint)uVar92) + 1) >> 1) + uVar92;
          uStack_68._0_4_ =
               CONCAT22(uVar89 ^ (uVar89 ^ (short)((int)(((uint)uVar88 - (uint)uVar99) + 1) >> 1) +
                                           uVar99) & -(ushort)(uVar99 < uVar88),
                        uVar87 ^ (uVar87 ^ (short)((int)(((uint)uVar86 - (uint)uVar98) + 1) >> 1) +
                                           uVar98) & -(ushort)(uVar98 < uVar86));
          uStack_68._0_6_ =
               CONCAT24(uVar91 ^ (uVar91 ^ (short)((int)(((uint)uVar90 - (uint)uVar100) + 1) >> 1) +
                                           uVar100) & -(ushort)(uVar100 < uVar90),
                        (undefined4)uStack_68);
          uStack_68 = CONCAT26(uVar93 ^ (uVar93 ^ (short)((int)(((uint)uVar92 - (uint)uVar101) + 1)
                                                         >> 1) + uVar101) &
                                        -(ushort)(uVar101 < uVar92),(undefined6)uStack_68);
          local_70._0_4_ =
               CONCAT22(uVar81 ^ (uVar81 ^ (short)((int)(((uint)uVar80 - (uint)uVar95) + 1) >> 1) +
                                           uVar95) & -(ushort)(uVar95 < uVar80),
                        uVar79 ^ (uVar79 ^ (short)((int)(((uint)uVar78 - (uint)uVar94) + 1) >> 1) +
                                           uVar94) & -(ushort)(uVar94 < uVar78));
          local_70._0_6_ =
               CONCAT24(uVar83 ^ (uVar83 ^ (short)((int)(((uint)uVar82 - (uint)uVar96) + 1) >> 1) +
                                           uVar96) & -(ushort)(uVar96 < uVar82),(uint)local_70);
          local_70 = CONCAT26(uVar85 ^ (uVar85 ^ (short)((int)(((uint)uVar84 - (uint)uVar97) + 1) >>
                                                        1) + uVar97) & -(ushort)(uVar97 < uVar84),
                              (undefined6)local_70);
        }
        if (uVar52 != uVar77) {
          uVar63 = (ulong)uVar77;
          uVar57 = (ulong)(uVar77 + 1);
          uVar78 = puVar64[uVar63];
          uVar79 = puVar62[uVar63];
          sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
          if (uVar78 <= uVar79) {
            sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
          }
          *(short *)((long)&local_80 + uVar63 * 2) = sVar3;
          if (uVar77 + 1 < uVar52) {
            uVar63 = (ulong)(uVar77 + 2);
            uVar78 = puVar64[uVar57];
            uVar79 = puVar62[uVar57];
            sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
            if (uVar78 <= uVar79) {
              sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
            }
            *(short *)((long)&local_80 + uVar57 * 2) = sVar3;
            if (uVar77 + 2 < uVar52) {
              uVar57 = (ulong)(uVar77 + 3);
              uVar78 = puVar64[uVar63];
              uVar79 = puVar62[uVar63];
              sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
              if (uVar78 <= uVar79) {
                sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
              }
              *(short *)((long)&local_80 + uVar63 * 2) = sVar3;
              if (uVar77 + 3 < uVar52) {
                uVar63 = (ulong)(uVar77 + 4);
                uVar78 = puVar64[uVar57];
                uVar79 = puVar62[uVar57];
                sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
                if (uVar78 <= uVar79) {
                  sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
                }
                *(short *)((long)&local_80 + uVar57 * 2) = sVar3;
                if (uVar77 + 4 < uVar52) {
                  uVar57 = (ulong)(uVar77 + 5);
                  uVar78 = puVar64[uVar63];
                  uVar79 = puVar62[uVar63];
                  sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
                  if (uVar78 <= uVar79) {
                    sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
                  }
                  *(short *)((long)&local_80 + uVar63 * 2) = sVar3;
                  if (uVar77 + 5 < uVar52) {
                    uVar63 = (ulong)(uVar77 + 6);
                    uVar78 = puVar64[uVar57];
                    uVar79 = puVar62[uVar57];
                    sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
                    if (uVar78 <= uVar79) {
                      sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
                    }
                    *(short *)((long)&local_80 + uVar57 * 2) = sVar3;
                    if (uVar77 + 6 < uVar52) {
                      uVar78 = puVar64[uVar63];
                      uVar79 = puVar62[uVar63];
                      sVar3 = uVar79 + (short)((int)(((uint)uVar78 - (uint)uVar79) + 1) >> 1);
                      if (uVar78 <= uVar79) {
                        sVar3 = uVar78 + (short)((int)(((uint)uVar79 - (uint)uVar78) + 1) >> 1);
                      }
                      *(short *)((long)&local_80 + uVar63 * 2) = sVar3;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar52,
                 &local_80);
    return;
  }
  if (iVar51 == 0) {
    local_80 = 0;
    uStack_78 = 0;
    lVar53 = FUN_004c8ea0(param_2,0);
    lVar54 = FUN_004c8ea0(param_2,1);
    uVar52 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar37 = uStack_78;
    uVar57 = local_80;
    if (uVar52 != 0) {
      pbVar58 = *(byte **)(lVar54 + 0x98);
      pbVar61 = *(byte **)(lVar53 + 0x98);
      if ((&local_80 < pbVar58 + 0x10 && pbVar58 < &local_70 ||
           &local_80 < pbVar61 + 0x10 && pbVar61 < &local_70) || (uVar52 < 0x10)) {
        bVar102 = *pbVar61;
        bVar103 = *pbVar58;
        cVar1 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) + 1) >> 1);
        if (bVar102 <= bVar103) {
          cVar1 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102) + 1) >> 1);
        }
        local_80 = CONCAT71(local_80._1_7_,cVar1);
        if (1 < uVar52) {
          bVar102 = pbVar61[1];
          bVar103 = pbVar58[1];
          cVar2 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) + 1) >> 1);
          if (bVar102 <= bVar103) {
            cVar2 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102) + 1) >> 1);
          }
          local_80._2_6_ = SUB86(uVar57,2);
          local_80._0_2_ = CONCAT11(cVar2,cVar1);
          if (uVar52 != 2) {
            bVar102 = pbVar61[2];
            bVar103 = pbVar58[2];
            cVar1 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) + 1) >> 1);
            if (bVar102 <= bVar103) {
              cVar1 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102) + 1) >> 1);
            }
            local_80._3_5_ = SUB85(uVar57,3);
            local_80._0_3_ = CONCAT12(cVar1,(ushort)local_80);
            if (uVar52 != 3) {
              bVar102 = pbVar61[3];
              bVar103 = pbVar58[3];
              cVar1 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) + 1) >> 1);
              if (bVar102 <= bVar103) {
                cVar1 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102) + 1) >> 1);
              }
              local_80._4_4_ = SUB84(uVar57,4);
              local_80._0_4_ = CONCAT13(cVar1,(undefined3)local_80);
              if (uVar52 != 4) {
                bVar102 = pbVar61[4];
                bVar103 = pbVar58[4];
                cVar1 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) + 1) >> 1);
                if (bVar102 <= bVar103) {
                  cVar1 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102) + 1) >> 1);
                }
                local_80._5_3_ = SUB83(uVar57,5);
                local_80._0_5_ = CONCAT14(cVar1,(uint)local_80);
                if (uVar52 != 5) {
                  bVar102 = pbVar61[5];
                  bVar103 = pbVar58[5];
                  cVar1 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) + 1) >> 1);
                  if (bVar102 <= bVar103) {
                    cVar1 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102) + 1) >> 1);
                  }
                  local_80._6_2_ = SUB82(uVar57,6);
                  local_80._0_6_ = CONCAT15(cVar1,(undefined5)local_80);
                  if (uVar52 != 6) {
                    bVar102 = pbVar61[6];
                    bVar103 = pbVar58[6];
                    cVar1 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) + 1) >> 1);
                    if (bVar102 <= bVar103) {
                      cVar1 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102) + 1) >> 1);
                    }
                    local_80._7_1_ = SUB81(uVar57,7);
                    local_80._0_7_ = CONCAT16(cVar1,(undefined6)local_80);
                    if (uVar52 != 7) {
                      bVar102 = pbVar61[7];
                      bVar103 = pbVar58[7];
                      cVar1 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) + 1) >> 1);
                      if (bVar102 <= bVar103) {
                        cVar1 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102) + 1) >> 1);
                      }
                      local_80 = CONCAT17(cVar1,(undefined7)local_80);
                      if (uVar52 != 8) {
                        bVar102 = pbVar61[8];
                        bVar103 = pbVar58[8];
                        cVar1 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) + 1) >> 1);
                        if (bVar102 <= bVar103) {
                          cVar1 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102) + 1) >> 1);
                        }
                        uStack_78 = CONCAT71(uStack_78._1_7_,cVar1);
                        if (uVar52 != 9) {
                          bVar102 = pbVar61[9];
                          bVar103 = pbVar58[9];
                          cVar2 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) + 1) >> 1);
                          if (bVar102 <= bVar103) {
                            cVar2 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102) + 1) >> 1
                                                    );
                          }
                          uStack_78._2_6_ = SUB86(uVar37,2);
                          uStack_78._0_2_ = CONCAT11(cVar2,cVar1);
                          if (uVar52 != 10) {
                            bVar102 = pbVar61[10];
                            bVar103 = pbVar58[10];
                            cVar1 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) + 1) >> 1
                                                    );
                            if (bVar102 <= bVar103) {
                              cVar1 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102) + 1) >>
                                                      1);
                            }
                            uStack_78._3_5_ = SUB85(uVar37,3);
                            uStack_78._0_3_ = CONCAT12(cVar1,(undefined2)uStack_78);
                            if (uVar52 != 0xb) {
                              bVar102 = pbVar61[0xb];
                              bVar103 = pbVar58[0xb];
                              cVar1 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) + 1) >>
                                                      1);
                              if (bVar102 <= bVar103) {
                                cVar1 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102) + 1)
                                                        >> 1);
                              }
                              uStack_78._4_4_ = SUB84(uVar37,4);
                              uStack_78._0_4_ = CONCAT13(cVar1,(undefined3)uStack_78);
                              if (uVar52 != 0xc) {
                                bVar102 = pbVar61[0xc];
                                bVar103 = pbVar58[0xc];
                                cVar1 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) + 1)
                                                        >> 1);
                                if (bVar102 <= bVar103) {
                                  cVar1 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102) + 1
                                                                ) >> 1);
                                }
                                uStack_78._5_3_ = SUB83(uVar37,5);
                                uStack_78._0_5_ = CONCAT14(cVar1,(undefined4)uStack_78);
                                if (uVar52 != 0xd) {
                                  bVar102 = pbVar61[0xd];
                                  bVar103 = pbVar58[0xd];
                                  cVar1 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) + 1
                                                                ) >> 1);
                                  if (bVar102 <= bVar103) {
                                    cVar1 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102) +
                                                                  1) >> 1);
                                  }
                                  uStack_78._6_2_ = SUB82(uVar37,6);
                                  uStack_78._0_6_ = CONCAT15(cVar1,(undefined5)uStack_78);
                                  if (uVar52 != 0xe) {
                                    bVar102 = pbVar61[0xe];
                                    bVar103 = pbVar58[0xe];
                                    cVar1 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103) +
                                                                  1) >> 1);
                                    if (bVar102 <= bVar103) {
                                      cVar1 = bVar102 + (char)((int)(((uint)bVar103 - (uint)bVar102)
                                                                    + 1) >> 1);
                                    }
                                    uStack_78._7_1_ = SUB81(uVar37,7);
                                    uStack_78._0_7_ = CONCAT16(cVar1,(undefined6)uStack_78);
                                    if (uVar52 >= 0x10) {
                                      bVar102 = pbVar61[0xf];
                                      bVar103 = pbVar58[0xf];
                                      cVar1 = bVar103 + (char)((int)(((uint)bVar102 - (uint)bVar103)
                                                                    + 1) >> 1);
                                      if (bVar102 <= bVar103) {
                                        cVar1 = bVar102 + (char)((int)(((uint)bVar103 -
                                                                       (uint)bVar102) + 1) >> 1);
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
        uVar37 = *(undefined8 *)(pbVar61 + 8);
        bVar118 = (byte)uVar37;
        bVar120 = (byte)((ulong)uVar37 >> 8);
        bVar122 = (byte)((ulong)uVar37 >> 0x10);
        bVar124 = (byte)((ulong)uVar37 >> 0x18);
        bVar126 = (byte)((ulong)uVar37 >> 0x20);
        bVar128 = (byte)((ulong)uVar37 >> 0x28);
        bVar130 = (byte)((ulong)uVar37 >> 0x30);
        bVar132 = (byte)((ulong)uVar37 >> 0x38);
        uVar37 = *(undefined8 *)pbVar61;
        bVar102 = (byte)uVar37;
        bVar104 = (byte)((ulong)uVar37 >> 8);
        bVar106 = (byte)((ulong)uVar37 >> 0x10);
        bVar108 = (byte)((ulong)uVar37 >> 0x18);
        bVar110 = (byte)((ulong)uVar37 >> 0x20);
        bVar112 = (byte)((ulong)uVar37 >> 0x28);
        bVar114 = (byte)((ulong)uVar37 >> 0x30);
        bVar116 = (byte)((ulong)uVar37 >> 0x38);
        uVar37 = *(undefined8 *)(pbVar58 + 8);
        bVar142 = (byte)uVar37;
        bVar143 = (byte)((ulong)uVar37 >> 8);
        bVar144 = (byte)((ulong)uVar37 >> 0x10);
        bVar145 = (byte)((ulong)uVar37 >> 0x18);
        bVar146 = (byte)((ulong)uVar37 >> 0x20);
        bVar147 = (byte)((ulong)uVar37 >> 0x28);
        bVar148 = (byte)((ulong)uVar37 >> 0x30);
        bVar149 = (byte)((ulong)uVar37 >> 0x38);
        uVar37 = *(undefined8 *)pbVar58;
        bVar134 = (byte)uVar37;
        bVar135 = (byte)((ulong)uVar37 >> 8);
        bVar136 = (byte)((ulong)uVar37 >> 0x10);
        bVar137 = (byte)((ulong)uVar37 >> 0x18);
        bVar138 = (byte)((ulong)uVar37 >> 0x20);
        bVar139 = (byte)((ulong)uVar37 >> 0x28);
        bVar140 = (byte)((ulong)uVar37 >> 0x30);
        bVar141 = (byte)((ulong)uVar37 >> 0x38);
        uVar151 = CONCAT12(bVar104,(ushort)bVar102) & 0xffff;
        uVar150 = CONCAT12(bVar120,(ushort)bVar118) & 0xffff;
        uVar77 = CONCAT12(bVar135,(ushort)bVar134) & 0xffff;
        bVar103 = (char)((int)((uVar77 - uVar151) + 1) >> 1) + bVar102;
        bVar105 = (char)((int)(((uint)bVar135 - (uint)bVar104) + 1) >> 1) + bVar104;
        bVar107 = (char)((int)(((uint)bVar136 - (uint)bVar106) + 1) >> 1) + bVar106;
        bVar109 = (char)((int)(((uint)bVar137 - (uint)bVar108) + 1) >> 1) + bVar108;
        bVar111 = (char)((int)(((uint)bVar138 - (CONCAT12(bVar112,(ushort)bVar110) & 0xffff)) + 1)
                        >> 1) + bVar110;
        bVar113 = (char)((int)(((uint)bVar139 - (uint)(ushort)bVar112) + 1) >> 1) + bVar112;
        bVar115 = (char)((int)(((uint)bVar140 - (uint)(ushort)bVar114) + 1) >> 1) + bVar114;
        bVar117 = (char)((int)(((uint)bVar141 - (uint)(ushort)bVar116) + 1) >> 1) + bVar116;
        bVar119 = (char)((int)(((CONCAT12(bVar143,(ushort)bVar142) & 0xffff) - uVar150) + 1) >> 1) +
                  bVar118;
        bVar121 = (char)((int)(((uint)(ushort)bVar143 - (uint)bVar120) + 1) >> 1) + bVar120;
        bVar123 = (char)((int)(((uint)(ushort)bVar144 - (uint)bVar122) + 1) >> 1) + bVar122;
        bVar125 = (char)((int)(((uint)(ushort)bVar145 - (uint)bVar124) + 1) >> 1) + bVar124;
        bVar127 = (char)((int)(((uint)bVar146 - (CONCAT12(bVar128,(ushort)bVar126) & 0xffff)) + 1)
                        >> 1) + bVar126;
        bVar129 = (char)((int)(((uint)bVar147 - (uint)(ushort)bVar128) + 1) >> 1) + bVar128;
        bVar131 = (char)((int)(((uint)bVar148 - (uint)bVar130) + 1) >> 1) + bVar130;
        bVar133 = (char)((int)(((uint)bVar149 - (uint)bVar132) + 1) >> 1) + bVar132;
        uStack_78._0_2_ =
             CONCAT11(bVar121 ^ (bVar121 ^
                                (char)((int)(((uint)bVar120 - (uint)(ushort)bVar143) + 1) >> 1) +
                                bVar143) & -(bVar143 < bVar120),
                      bVar119 ^ (bVar119 ^
                                (char)((int)((uVar150 - (CONCAT12(bVar143,(ushort)bVar142) & 0xffff)
                                             ) + 1) >> 1) + bVar142) & -(bVar142 < bVar118));
        uStack_78._0_3_ =
             CONCAT12(bVar123 ^ (bVar123 ^
                                (char)((int)(((uint)bVar122 - (uint)(ushort)bVar144) + 1) >> 1) +
                                bVar144) & -(bVar144 < bVar122),(undefined2)uStack_78);
        uStack_78._0_4_ =
             CONCAT13(bVar125 ^ (bVar125 ^
                                (char)((int)(((uint)bVar124 - (uint)(ushort)bVar145) + 1) >> 1) +
                                bVar145) & -(bVar145 < bVar124),(undefined3)uStack_78);
        uStack_78._0_5_ =
             CONCAT14(bVar127 ^ (bVar127 ^
                                (char)((int)(((CONCAT12(bVar128,(ushort)bVar126) & 0xffff) -
                                             (uint)bVar146) + 1) >> 1) + bVar146) &
                                -(bVar146 < bVar126),(undefined4)uStack_78);
        uStack_78._0_6_ =
             CONCAT15(bVar129 ^ (bVar129 ^
                                (char)((int)(((uint)(ushort)bVar128 - (uint)bVar147) + 1) >> 1) +
                                bVar147) & -(bVar147 < bVar128),(undefined5)uStack_78);
        uStack_78._0_7_ =
             CONCAT16(bVar131 ^ (bVar131 ^
                                (char)((int)(((uint)bVar130 - (uint)bVar148) + 1) >> 1) + bVar148) &
                                -(bVar148 < bVar130),(undefined6)uStack_78);
        uStack_78 = CONCAT17(bVar133 ^ (bVar133 ^
                                       (char)((int)(((uint)bVar132 - (uint)bVar149) + 1) >> 1) +
                                       bVar149) & -(bVar149 < bVar132),(undefined7)uStack_78);
        local_80._0_2_ =
             CONCAT11(bVar105 ^ (bVar105 ^
                                (char)((int)(((uint)bVar104 - (uint)bVar135) + 1) >> 1) + bVar135) &
                                -(bVar135 < bVar104),
                      bVar103 ^ (bVar103 ^ (char)((int)((uVar151 - uVar77) + 1) >> 1) + bVar134) &
                                -(bVar134 < bVar102));
        local_80._0_3_ =
             CONCAT12(bVar107 ^ (bVar107 ^
                                (char)((int)(((uint)bVar106 - (uint)bVar136) + 1) >> 1) + bVar136) &
                                -(bVar136 < bVar106),(ushort)local_80);
        local_80._0_4_ =
             CONCAT13(bVar109 ^ (bVar109 ^
                                (char)((int)(((uint)bVar108 - (uint)bVar137) + 1) >> 1) + bVar137) &
                                -(bVar137 < bVar108),(undefined3)local_80);
        local_80._0_5_ =
             CONCAT14(bVar111 ^ (bVar111 ^
                                (char)((int)(((CONCAT12(bVar112,(ushort)bVar110) & 0xffff) -
                                             (uint)bVar138) + 1) >> 1) + bVar138) &
                                -(bVar138 < bVar110),(uint)local_80);
        local_80._0_6_ =
             CONCAT15(bVar113 ^ (bVar113 ^
                                (char)((int)(((uint)(ushort)bVar112 - (uint)bVar139) + 1) >> 1) +
                                bVar139) & -(bVar139 < bVar112),(undefined5)local_80);
        local_80._0_7_ =
             CONCAT16(bVar115 ^ (bVar115 ^
                                (char)((int)(((uint)(ushort)bVar114 - (uint)bVar140) + 1) >> 1) +
                                bVar140) & -(bVar140 < bVar114),(undefined6)local_80);
        local_80 = CONCAT17(bVar117 ^ (bVar117 ^
                                      (char)((int)(((uint)(ushort)bVar116 - (uint)bVar141) + 1) >> 1
                                            ) + bVar141) & -(bVar141 < bVar116),(undefined7)local_80
                           );
      }
    }
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar52,
                 &local_80);
    return;
  }
  if (iVar51 != 2) {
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
    lVar53 = FUN_004c8ea0(param_2,0);
    lVar54 = FUN_004c8ea0(param_2,1);
    uVar52 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar52 != 0) {
      puVar56 = *(ulong **)(lVar54 + 0x98);
      puVar60 = *(ulong **)(lVar53 + 0x98);
      if ((&local_80 < puVar56 + 2 && puVar56 < &local_70 ||
           &local_80 < puVar60 + 2 && puVar60 < &local_70) || (uVar52 < 3)) {
        uVar57 = *puVar60;
        uVar63 = *puVar56;
        local_80 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
        if (uVar57 <= uVar63) {
          local_80 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
        }
        if (1 < uVar52) {
          uVar57 = puVar60[1];
          uVar63 = puVar56[1];
          uStack_78 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
          if (uVar57 <= uVar63) {
            uStack_78 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
          }
          if (uVar52 >= 3) {
            uVar57 = puVar60[2];
            uVar63 = puVar56[2];
            local_70 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
            if (uVar57 <= uVar63) {
              local_70 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
            }
            if (3 < uVar52) {
              uVar57 = puVar60[3];
              uVar63 = puVar56[3];
              uStack_68 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
              if (uVar57 <= uVar63) {
                uStack_68 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
              }
              if (uVar52 != 4) {
                uVar57 = puVar60[4];
                uVar63 = puVar56[4];
                local_60 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
                if (uVar57 <= uVar63) {
                  local_60 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
                }
                if (uVar52 != 5) {
                  uVar57 = puVar60[5];
                  uVar63 = puVar56[5];
                  uStack_58 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
                  if (uVar57 <= uVar63) {
                    uStack_58 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
                  }
                  if (uVar52 != 6) {
                    uVar57 = puVar60[6];
                    uVar63 = puVar56[6];
                    local_50 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
                    if (uVar57 <= uVar63) {
                      local_50 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
                    }
                    if (uVar52 != 7) {
                      uVar57 = puVar60[7];
                      uVar63 = puVar56[7];
                      uStack_48 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
                      if (uVar57 <= uVar63) {
                        uStack_48 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
                      }
                      if (uVar52 != 8) {
                        uVar57 = puVar60[8];
                        uVar63 = puVar56[8];
                        local_40 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
                        if (uVar57 <= uVar63) {
                          local_40 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
                        }
                        if (uVar52 != 9) {
                          uVar57 = puVar60[9];
                          uVar63 = puVar56[9];
                          lStack_38 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
                          if (uVar57 <= uVar63) {
                            lStack_38 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
                          }
                          if (uVar52 != 10) {
                            uVar57 = puVar60[10];
                            uVar63 = puVar56[10];
                            local_30 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
                            if (uVar57 <= uVar63) {
                              local_30 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
                            }
                            if (uVar52 != 0xb) {
                              uVar57 = puVar60[0xb];
                              uVar63 = puVar56[0xb];
                              lStack_28 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
                              if (uVar57 <= uVar63) {
                                lStack_28 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
                              }
                              if (uVar52 != 0xc) {
                                uVar57 = puVar60[0xc];
                                uVar63 = puVar56[0xc];
                                local_20 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
                                if (uVar57 <= uVar63) {
                                  local_20 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
                                }
                                if (uVar52 != 0xd) {
                                  uVar57 = puVar60[0xd];
                                  uVar63 = puVar56[0xd];
                                  lStack_18 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
                                  if (uVar57 <= uVar63) {
                                    lStack_18 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
                                  }
                                  if (uVar52 != 0xe) {
                                    uVar57 = puVar60[0xe];
                                    uVar63 = puVar56[0xe];
                                    local_10 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
                                    if (uVar57 <= uVar63) {
                                      local_10 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
                                    }
                                    if (uVar52 != 0xf) {
                                      uVar57 = puVar60[0xf];
                                      uVar63 = puVar56[0xf];
                                      lStack_8 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
                                      if (uVar57 <= uVar63) {
                                        lStack_8 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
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
        uVar46 = *puVar60;
        uVar47 = puVar60[1];
        uVar48 = *puVar56;
        uVar49 = puVar56[1];
        iVar51 = (uVar52 - 2 >> 1) + 1;
        uVar77 = iVar51 * 2;
        lVar54 = -(ulong)(uVar49 < uVar47);
        uVar57 = (uVar46 + 1) - uVar48;
        uVar63 = (uVar47 + 1) - uVar49;
        auVar70._0_8_ = CONCAT26((ushort)(uVar57 >> 0x31),(int6)(uVar57 >> 1)) + uVar48;
        auVar70._8_8_ = CONCAT26((ushort)(uVar63 >> 0x31),(int6)(uVar63 >> 1)) + uVar49;
        lVar53 = ((uVar49 + 1) - uVar47 >> 1) + uVar47;
        auVar9._8_2_ = (short)lVar53;
        auVar9._0_8_ = ((uVar48 + 1) - uVar46 >> 1) + uVar46;
        auVar9._10_2_ = (short)((ulong)lVar53 >> 0x10);
        auVar9._12_2_ = (short)((ulong)lVar53 >> 0x20);
        auVar9._14_2_ = (short)((ulong)lVar53 >> 0x30);
        auVar26[8] = (char)lVar54;
        auVar26._0_8_ = -(ulong)(uVar48 < uVar46);
        auVar26[9] = (char)((ulong)lVar54 >> 8);
        auVar26[10] = (char)((ulong)lVar54 >> 0x10);
        auVar26[0xb] = (char)((ulong)lVar54 >> 0x18);
        auVar26[0xc] = (char)((ulong)lVar54 >> 0x20);
        auVar26[0xd] = (char)((ulong)lVar54 >> 0x28);
        auVar26[0xe] = (char)((ulong)lVar54 >> 0x30);
        auVar26[0xf] = (char)((ulong)lVar54 >> 0x38);
        auVar70 = auVar70 ^ (auVar70 ^ auVar9) & ~auVar26;
        uStack_78 = auVar70._8_8_;
        local_80 = auVar70._0_8_;
        if (iVar51 != 1) {
          uVar46 = puVar60[2];
          uVar47 = puVar60[3];
          uVar48 = puVar56[2];
          uVar49 = puVar56[3];
          lVar54 = -(ulong)(uVar49 < uVar47);
          uVar57 = (uVar46 + 1) - uVar48;
          uVar63 = (uVar47 + 1) - uVar49;
          auVar71._0_8_ = CONCAT26((ushort)(uVar57 >> 0x31),(int6)(uVar57 >> 1)) + uVar48;
          auVar71._8_8_ = CONCAT26((ushort)(uVar63 >> 0x31),(int6)(uVar63 >> 1)) + uVar49;
          lVar53 = ((uVar49 + 1) - uVar47 >> 1) + uVar47;
          auVar10._8_2_ = (short)lVar53;
          auVar10._0_8_ = ((uVar48 + 1) - uVar46 >> 1) + uVar46;
          auVar10._10_2_ = (short)((ulong)lVar53 >> 0x10);
          auVar10._12_2_ = (short)((ulong)lVar53 >> 0x20);
          auVar10._14_2_ = (short)((ulong)lVar53 >> 0x30);
          auVar27[8] = (char)lVar54;
          auVar27._0_8_ = -(ulong)(uVar48 < uVar46);
          auVar27[9] = (char)((ulong)lVar54 >> 8);
          auVar27[10] = (char)((ulong)lVar54 >> 0x10);
          auVar27[0xb] = (char)((ulong)lVar54 >> 0x18);
          auVar27[0xc] = (char)((ulong)lVar54 >> 0x20);
          auVar27[0xd] = (char)((ulong)lVar54 >> 0x28);
          auVar27[0xe] = (char)((ulong)lVar54 >> 0x30);
          auVar27[0xf] = (char)((ulong)lVar54 >> 0x38);
          auVar71 = auVar71 ^ (auVar71 ^ auVar10) & ~auVar27;
          uStack_68 = auVar71._8_8_;
          local_70 = auVar71._0_8_;
          if (iVar51 != 2) {
            uVar46 = puVar60[4];
            uVar47 = puVar60[5];
            uVar48 = puVar56[4];
            uVar49 = puVar56[5];
            lVar54 = -(ulong)(uVar49 < uVar47);
            uVar57 = (uVar46 + 1) - uVar48;
            uVar63 = (uVar47 + 1) - uVar49;
            auVar72._0_8_ = CONCAT26((ushort)(uVar57 >> 0x31),(int6)(uVar57 >> 1)) + uVar48;
            auVar72._8_8_ = CONCAT26((ushort)(uVar63 >> 0x31),(int6)(uVar63 >> 1)) + uVar49;
            lVar53 = ((uVar49 + 1) - uVar47 >> 1) + uVar47;
            auVar11._8_2_ = (short)lVar53;
            auVar11._0_8_ = ((uVar48 + 1) - uVar46 >> 1) + uVar46;
            auVar11._10_2_ = (short)((ulong)lVar53 >> 0x10);
            auVar11._12_2_ = (short)((ulong)lVar53 >> 0x20);
            auVar11._14_2_ = (short)((ulong)lVar53 >> 0x30);
            auVar28[8] = (char)lVar54;
            auVar28._0_8_ = -(ulong)(uVar48 < uVar46);
            auVar28[9] = (char)((ulong)lVar54 >> 8);
            auVar28[10] = (char)((ulong)lVar54 >> 0x10);
            auVar28[0xb] = (char)((ulong)lVar54 >> 0x18);
            auVar28[0xc] = (char)((ulong)lVar54 >> 0x20);
            auVar28[0xd] = (char)((ulong)lVar54 >> 0x28);
            auVar28[0xe] = (char)((ulong)lVar54 >> 0x30);
            auVar28[0xf] = (char)((ulong)lVar54 >> 0x38);
            auVar72 = auVar72 ^ (auVar72 ^ auVar11) & ~auVar28;
            uStack_58 = auVar72._8_8_;
            local_60 = auVar72._0_8_;
            if (iVar51 != 3) {
              uVar46 = puVar60[6];
              uVar47 = puVar60[7];
              uVar48 = puVar56[6];
              uVar49 = puVar56[7];
              lVar54 = -(ulong)(uVar49 < uVar47);
              uVar57 = (uVar46 + 1) - uVar48;
              uVar63 = (uVar47 + 1) - uVar49;
              auVar73._0_8_ = CONCAT26((ushort)(uVar57 >> 0x31),(int6)(uVar57 >> 1)) + uVar48;
              auVar73._8_8_ = CONCAT26((ushort)(uVar63 >> 0x31),(int6)(uVar63 >> 1)) + uVar49;
              lVar53 = ((uVar49 + 1) - uVar47 >> 1) + uVar47;
              auVar12._8_2_ = (short)lVar53;
              auVar12._0_8_ = ((uVar48 + 1) - uVar46 >> 1) + uVar46;
              auVar12._10_2_ = (short)((ulong)lVar53 >> 0x10);
              auVar12._12_2_ = (short)((ulong)lVar53 >> 0x20);
              auVar12._14_2_ = (short)((ulong)lVar53 >> 0x30);
              auVar29[8] = (char)lVar54;
              auVar29._0_8_ = -(ulong)(uVar48 < uVar46);
              auVar29[9] = (char)((ulong)lVar54 >> 8);
              auVar29[10] = (char)((ulong)lVar54 >> 0x10);
              auVar29[0xb] = (char)((ulong)lVar54 >> 0x18);
              auVar29[0xc] = (char)((ulong)lVar54 >> 0x20);
              auVar29[0xd] = (char)((ulong)lVar54 >> 0x28);
              auVar29[0xe] = (char)((ulong)lVar54 >> 0x30);
              auVar29[0xf] = (char)((ulong)lVar54 >> 0x38);
              auVar73 = auVar73 ^ (auVar73 ^ auVar12) & ~auVar29;
              uStack_48 = auVar73._8_8_;
              local_50 = auVar73._0_8_;
              if (iVar51 != 4) {
                uVar46 = puVar60[8];
                uVar47 = puVar60[9];
                uVar48 = puVar56[8];
                uVar49 = puVar56[9];
                lVar54 = -(ulong)(uVar49 < uVar47);
                uVar57 = (uVar46 + 1) - uVar48;
                uVar63 = (uVar47 + 1) - uVar49;
                auVar74._0_8_ = CONCAT26((ushort)(uVar57 >> 0x31),(int6)(uVar57 >> 1)) + uVar48;
                auVar74._8_8_ = CONCAT26((ushort)(uVar63 >> 0x31),(int6)(uVar63 >> 1)) + uVar49;
                lVar53 = ((uVar49 + 1) - uVar47 >> 1) + uVar47;
                auVar13._8_2_ = (short)lVar53;
                auVar13._0_8_ = ((uVar48 + 1) - uVar46 >> 1) + uVar46;
                auVar13._10_2_ = (short)((ulong)lVar53 >> 0x10);
                auVar13._12_2_ = (short)((ulong)lVar53 >> 0x20);
                auVar13._14_2_ = (short)((ulong)lVar53 >> 0x30);
                auVar30[8] = (char)lVar54;
                auVar30._0_8_ = -(ulong)(uVar48 < uVar46);
                auVar30[9] = (char)((ulong)lVar54 >> 8);
                auVar30[10] = (char)((ulong)lVar54 >> 0x10);
                auVar30[0xb] = (char)((ulong)lVar54 >> 0x18);
                auVar30[0xc] = (char)((ulong)lVar54 >> 0x20);
                auVar30[0xd] = (char)((ulong)lVar54 >> 0x28);
                auVar30[0xe] = (char)((ulong)lVar54 >> 0x30);
                auVar30[0xf] = (char)((ulong)lVar54 >> 0x38);
                auVar74 = auVar74 ^ (auVar74 ^ auVar13) & ~auVar30;
                lStack_38 = auVar74._8_8_;
                local_40 = auVar74._0_8_;
                if (iVar51 != 5) {
                  uVar46 = puVar60[10];
                  uVar47 = puVar60[0xb];
                  uVar48 = puVar56[10];
                  uVar49 = puVar56[0xb];
                  lVar54 = -(ulong)(uVar49 < uVar47);
                  uVar57 = (uVar46 + 1) - uVar48;
                  uVar63 = (uVar47 + 1) - uVar49;
                  auVar75._0_8_ = CONCAT26((ushort)(uVar57 >> 0x31),(int6)(uVar57 >> 1)) + uVar48;
                  auVar75._8_8_ = CONCAT26((ushort)(uVar63 >> 0x31),(int6)(uVar63 >> 1)) + uVar49;
                  lVar53 = ((uVar49 + 1) - uVar47 >> 1) + uVar47;
                  auVar14._8_2_ = (short)lVar53;
                  auVar14._0_8_ = ((uVar48 + 1) - uVar46 >> 1) + uVar46;
                  auVar14._10_2_ = (short)((ulong)lVar53 >> 0x10);
                  auVar14._12_2_ = (short)((ulong)lVar53 >> 0x20);
                  auVar14._14_2_ = (short)((ulong)lVar53 >> 0x30);
                  auVar31[8] = (char)lVar54;
                  auVar31._0_8_ = -(ulong)(uVar48 < uVar46);
                  auVar31[9] = (char)((ulong)lVar54 >> 8);
                  auVar31[10] = (char)((ulong)lVar54 >> 0x10);
                  auVar31[0xb] = (char)((ulong)lVar54 >> 0x18);
                  auVar31[0xc] = (char)((ulong)lVar54 >> 0x20);
                  auVar31[0xd] = (char)((ulong)lVar54 >> 0x28);
                  auVar31[0xe] = (char)((ulong)lVar54 >> 0x30);
                  auVar31[0xf] = (char)((ulong)lVar54 >> 0x38);
                  auVar75 = auVar75 ^ (auVar75 ^ auVar14) & ~auVar31;
                  lStack_28 = auVar75._8_8_;
                  local_30 = auVar75._0_8_;
                  if (iVar51 != 6) {
                    uVar46 = puVar60[0xc];
                    uVar47 = puVar60[0xd];
                    uVar48 = puVar56[0xc];
                    uVar49 = puVar56[0xd];
                    lVar54 = -(ulong)(uVar49 < uVar47);
                    uVar57 = (uVar46 + 1) - uVar48;
                    uVar63 = (uVar47 + 1) - uVar49;
                    auVar76._0_8_ = CONCAT26((ushort)(uVar57 >> 0x31),(int6)(uVar57 >> 1)) + uVar48;
                    auVar76._8_8_ = CONCAT26((ushort)(uVar63 >> 0x31),(int6)(uVar63 >> 1)) + uVar49;
                    lVar53 = ((uVar49 + 1) - uVar47 >> 1) + uVar47;
                    auVar15._8_2_ = (short)lVar53;
                    auVar15._0_8_ = ((uVar48 + 1) - uVar46 >> 1) + uVar46;
                    auVar15._10_2_ = (short)((ulong)lVar53 >> 0x10);
                    auVar15._12_2_ = (short)((ulong)lVar53 >> 0x20);
                    auVar15._14_2_ = (short)((ulong)lVar53 >> 0x30);
                    auVar32[8] = (char)lVar54;
                    auVar32._0_8_ = -(ulong)(uVar48 < uVar46);
                    auVar32[9] = (char)((ulong)lVar54 >> 8);
                    auVar32[10] = (char)((ulong)lVar54 >> 0x10);
                    auVar32[0xb] = (char)((ulong)lVar54 >> 0x18);
                    auVar32[0xc] = (char)((ulong)lVar54 >> 0x20);
                    auVar32[0xd] = (char)((ulong)lVar54 >> 0x28);
                    auVar32[0xe] = (char)((ulong)lVar54 >> 0x30);
                    auVar32[0xf] = (char)((ulong)lVar54 >> 0x38);
                    auVar76 = auVar76 ^ (auVar76 ^ auVar15) & ~auVar32;
                    lStack_18 = auVar76._8_8_;
                    local_20 = auVar76._0_8_;
                    if (iVar51 != 7) {
                      uVar46 = puVar60[0xe];
                      uVar47 = puVar60[0xf];
                      uVar63 = puVar56[0xf];
                      uVar57 = puVar56[0xe];
                      lVar54 = -(ulong)(uVar63 < uVar47);
                      lVar53 = ((uVar47 + 1) - uVar63 >> 1) + uVar63;
                      auVar66._0_8_ = ((uVar57 + 1) - uVar46 >> 1) + uVar46;
                      auVar66._8_8_ = ((uVar63 + 1) - uVar47 >> 1) + uVar47;
                      auVar16._8_2_ = (short)lVar53;
                      auVar16._0_8_ = ((uVar46 + 1) - uVar57 >> 1) + uVar57;
                      auVar16._10_2_ = (short)((ulong)lVar53 >> 0x10);
                      auVar16._12_2_ = (short)((ulong)lVar53 >> 0x20);
                      auVar16._14_2_ = (short)((ulong)lVar53 >> 0x30);
                      auVar33[8] = (char)lVar54;
                      auVar33._0_8_ = -(ulong)(uVar57 < uVar46);
                      auVar33[9] = (char)((ulong)lVar54 >> 8);
                      auVar33[10] = (char)((ulong)lVar54 >> 0x10);
                      auVar33[0xb] = (char)((ulong)lVar54 >> 0x18);
                      auVar33[0xc] = (char)((ulong)lVar54 >> 0x20);
                      auVar33[0xd] = (char)((ulong)lVar54 >> 0x28);
                      auVar33[0xe] = (char)((ulong)lVar54 >> 0x30);
                      auVar33[0xf] = (char)((ulong)lVar54 >> 0x38);
                      auVar66 = auVar66 ^ (auVar66 ^ auVar16) & auVar33;
                      lStack_8 = auVar66._8_8_;
                      local_10 = auVar66._0_8_;
                    }
                  }
                }
              }
            }
          }
        }
        if (uVar52 != uVar77) {
          uVar63 = puVar60[uVar77];
          uVar57 = puVar56[uVar77];
          lVar53 = uVar57 + ((uVar63 + 1) - uVar57 >> 1);
          if (uVar63 <= uVar57) {
            lVar53 = uVar63 + ((uVar57 + 1) - uVar63 >> 1);
          }
          (&local_80)[uVar77] = lVar53;
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar52,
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
  lVar53 = FUN_004c8ea0(param_2,0);
  lVar54 = FUN_004c8ea0(param_2,1);
  uVar52 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar52 != 0) {
    puVar55 = *(uint **)(lVar54 + 0x98);
    puVar59 = *(uint **)(lVar53 + 0x98);
    if ((&local_80 < puVar55 + 4 && puVar55 < &local_70 ||
         &local_80 < puVar59 + 4 && puVar59 < &local_70) || (uVar52 < 4)) {
      uVar77 = *puVar59;
      uVar150 = *puVar55;
      iVar51 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
      if (uVar77 <= uVar150) {
        iVar51 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
      }
      local_80 = CONCAT44(local_80._4_4_,iVar51);
      if (1 < uVar52) {
        uVar77 = puVar59[1];
        uVar150 = puVar55[1];
        iVar17 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
        if (uVar77 <= uVar150) {
          iVar17 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
        }
        local_80 = CONCAT44(iVar17,iVar51);
        if (uVar52 != 2) {
          uVar77 = puVar59[2];
          uVar150 = puVar55[2];
          iVar51 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
          if (uVar77 <= uVar150) {
            iVar51 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
          }
          uStack_78 = CONCAT44(uStack_78._4_4_,iVar51);
          if (uVar52 >= 4) {
            uVar77 = puVar59[3];
            uVar150 = puVar55[3];
            iVar17 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
            if (uVar77 <= uVar150) {
              iVar17 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
            }
            uStack_78 = CONCAT44(iVar17,iVar51);
            if (4 < uVar52) {
              uVar77 = puVar59[4];
              uVar150 = puVar55[4];
              iVar51 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
              if (uVar77 <= uVar150) {
                iVar51 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
              }
              local_70 = CONCAT44(local_70._4_4_,iVar51);
              if (uVar52 != 5) {
                uVar77 = puVar59[5];
                uVar150 = puVar55[5];
                iVar17 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
                if (uVar77 <= uVar150) {
                  iVar17 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
                }
                local_70 = CONCAT44(iVar17,iVar51);
                if (uVar52 != 6) {
                  uVar77 = puVar59[6];
                  uVar150 = puVar55[6];
                  iVar51 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
                  if (uVar77 <= uVar150) {
                    iVar51 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
                  }
                  uStack_68 = CONCAT44(uStack_68._4_4_,iVar51);
                  if (uVar52 != 7) {
                    uVar77 = puVar59[7];
                    uVar150 = puVar55[7];
                    iVar17 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
                    if (uVar77 <= uVar150) {
                      iVar17 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
                    }
                    uStack_68 = CONCAT44(iVar17,iVar51);
                    if (uVar52 != 8) {
                      uVar77 = puVar59[8];
                      uVar150 = puVar55[8];
                      iVar51 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
                      if (uVar77 <= uVar150) {
                        iVar51 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
                      }
                      local_60 = CONCAT44(local_60._4_4_,iVar51);
                      if (uVar52 != 9) {
                        uVar77 = puVar59[9];
                        uVar150 = puVar55[9];
                        iVar17 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
                        if (uVar77 <= uVar150) {
                          iVar17 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
                        }
                        local_60 = CONCAT44(iVar17,iVar51);
                        if (uVar52 != 10) {
                          uVar77 = puVar59[10];
                          uVar150 = puVar55[10];
                          iVar51 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
                          if (uVar77 <= uVar150) {
                            iVar51 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
                          }
                          uStack_58 = CONCAT44(uStack_58._4_4_,iVar51);
                          if (uVar52 != 0xb) {
                            uVar77 = puVar59[0xb];
                            uVar150 = puVar55[0xb];
                            iVar17 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
                            if (uVar77 <= uVar150) {
                              iVar17 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
                            }
                            uStack_58 = CONCAT44(iVar17,iVar51);
                            if (uVar52 != 0xc) {
                              uVar77 = puVar59[0xc];
                              uVar150 = puVar55[0xc];
                              iVar51 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
                              if (uVar77 <= uVar150) {
                                iVar51 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
                              }
                              local_50 = CONCAT44(local_50._4_4_,iVar51);
                              if (uVar52 != 0xd) {
                                uVar77 = puVar59[0xd];
                                uVar150 = puVar55[0xd];
                                iVar17 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
                                if (uVar77 <= uVar150) {
                                  iVar17 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
                                }
                                local_50 = CONCAT44(iVar17,iVar51);
                                if (uVar52 != 0xe) {
                                  uVar77 = puVar59[0xe];
                                  uVar150 = puVar55[0xe];
                                  iVar51 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
                                  if (uVar77 <= uVar150) {
                                    iVar51 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
                                  }
                                  uStack_48 = CONCAT44(uStack_48._4_4_,iVar51);
                                  if (uVar52 != 0xf) {
                                    uVar77 = puVar59[0xf];
                                    uVar150 = puVar55[0xf];
                                    iVar17 = uVar150 + ((uVar77 + 1) - uVar150 >> 1);
                                    if (uVar77 <= uVar150) {
                                      iVar17 = uVar77 + ((uVar150 + 1) - uVar77 >> 1);
                                    }
                                    uStack_48 = CONCAT44(iVar17,iVar51);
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
      uVar38 = *puVar59;
      uVar39 = puVar59[1];
      uVar40 = puVar59[2];
      uVar41 = puVar59[3];
      uVar42 = *puVar55;
      uVar43 = puVar55[1];
      uVar44 = puVar55[2];
      uVar45 = puVar55[3];
      iVar51 = (uVar52 - 4 >> 2) + 1;
      uVar77 = iVar51 * 4;
      iVar34 = -(uint)(uVar43 < uVar39);
      iVar35 = -(uint)(uVar44 < uVar40);
      iVar36 = -(uint)(uVar45 < uVar41);
      uVar150 = (uVar38 + 1) - uVar42;
      uVar151 = (uVar39 + 1) - uVar43;
      uVar18 = (uVar40 + 1) - uVar44;
      uVar20 = (uVar41 + 1) - uVar45;
      auVar67._0_4_ = CONCAT22((ushort)(uVar150 >> 0x11),(short)(uVar150 >> 1)) + uVar42;
      auVar67._4_4_ = CONCAT22((ushort)(uVar151 >> 0x11),(short)(uVar151 >> 1)) + uVar43;
      auVar67._8_4_ = CONCAT22((ushort)(uVar18 >> 0x11),(short)(uVar18 >> 1)) + uVar44;
      auVar67._12_4_ = CONCAT22((ushort)(uVar20 >> 0x11),(short)(uVar20 >> 1)) + uVar45;
      iVar17 = ((uVar43 + 1) - uVar39 >> 1) + uVar39;
      iVar19 = ((uVar44 + 1) - uVar40 >> 1) + uVar40;
      iVar21 = ((uVar45 + 1) - uVar41 >> 1) + uVar41;
      auVar5._4_2_ = (short)iVar17;
      auVar5._0_4_ = ((uVar42 + 1) - uVar38 >> 1) + uVar38;
      auVar5._6_2_ = (short)((uint)iVar17 >> 0x10);
      auVar5._8_2_ = (short)iVar19;
      auVar5._10_2_ = (short)((uint)iVar19 >> 0x10);
      auVar5._12_2_ = (short)iVar21;
      auVar5._14_2_ = (short)((uint)iVar21 >> 0x10);
      auVar22[4] = (char)iVar34;
      auVar22._0_4_ = -(uint)(uVar42 < uVar38);
      auVar22[5] = (char)((uint)iVar34 >> 8);
      auVar22[6] = (char)((uint)iVar34 >> 0x10);
      auVar22[7] = (char)((uint)iVar34 >> 0x18);
      auVar22[8] = (char)iVar35;
      auVar22[9] = (char)((uint)iVar35 >> 8);
      auVar22[10] = (char)((uint)iVar35 >> 0x10);
      auVar22[0xb] = (char)((uint)iVar35 >> 0x18);
      auVar22[0xc] = (char)iVar36;
      auVar22[0xd] = (char)((uint)iVar36 >> 8);
      auVar22[0xe] = (char)((uint)iVar36 >> 0x10);
      auVar22[0xf] = (char)((uint)iVar36 >> 0x18);
      auVar67 = auVar67 ^ (auVar67 ^ auVar5) & ~auVar22;
      uStack_78 = auVar67._8_8_;
      local_80 = auVar67._0_8_;
      if (iVar51 != 1) {
        uVar38 = puVar59[4];
        uVar39 = puVar59[5];
        uVar40 = puVar59[6];
        uVar41 = puVar59[7];
        uVar42 = puVar55[4];
        uVar43 = puVar55[5];
        uVar44 = puVar55[6];
        uVar45 = puVar55[7];
        iVar34 = -(uint)(uVar43 < uVar39);
        iVar35 = -(uint)(uVar44 < uVar40);
        iVar36 = -(uint)(uVar45 < uVar41);
        uVar150 = (uVar38 + 1) - uVar42;
        uVar151 = (uVar39 + 1) - uVar43;
        uVar18 = (uVar40 + 1) - uVar44;
        uVar20 = (uVar41 + 1) - uVar45;
        auVar68._0_4_ = CONCAT22((ushort)(uVar150 >> 0x11),(short)(uVar150 >> 1)) + uVar42;
        auVar68._4_4_ = CONCAT22((ushort)(uVar151 >> 0x11),(short)(uVar151 >> 1)) + uVar43;
        auVar68._8_4_ = CONCAT22((ushort)(uVar18 >> 0x11),(short)(uVar18 >> 1)) + uVar44;
        auVar68._12_4_ = CONCAT22((ushort)(uVar20 >> 0x11),(short)(uVar20 >> 1)) + uVar45;
        iVar17 = ((uVar43 + 1) - uVar39 >> 1) + uVar39;
        iVar19 = ((uVar44 + 1) - uVar40 >> 1) + uVar40;
        iVar21 = ((uVar45 + 1) - uVar41 >> 1) + uVar41;
        auVar6._4_2_ = (short)iVar17;
        auVar6._0_4_ = ((uVar42 + 1) - uVar38 >> 1) + uVar38;
        auVar6._6_2_ = (short)((uint)iVar17 >> 0x10);
        auVar6._8_2_ = (short)iVar19;
        auVar6._10_2_ = (short)((uint)iVar19 >> 0x10);
        auVar6._12_2_ = (short)iVar21;
        auVar6._14_2_ = (short)((uint)iVar21 >> 0x10);
        auVar23[4] = (char)iVar34;
        auVar23._0_4_ = -(uint)(uVar42 < uVar38);
        auVar23[5] = (char)((uint)iVar34 >> 8);
        auVar23[6] = (char)((uint)iVar34 >> 0x10);
        auVar23[7] = (char)((uint)iVar34 >> 0x18);
        auVar23[8] = (char)iVar35;
        auVar23[9] = (char)((uint)iVar35 >> 8);
        auVar23[10] = (char)((uint)iVar35 >> 0x10);
        auVar23[0xb] = (char)((uint)iVar35 >> 0x18);
        auVar23[0xc] = (char)iVar36;
        auVar23[0xd] = (char)((uint)iVar36 >> 8);
        auVar23[0xe] = (char)((uint)iVar36 >> 0x10);
        auVar23[0xf] = (char)((uint)iVar36 >> 0x18);
        auVar68 = auVar68 ^ (auVar68 ^ auVar6) & ~auVar23;
        uStack_68 = auVar68._8_8_;
        local_70 = auVar68._0_8_;
        if (iVar51 != 2) {
          uVar38 = puVar59[8];
          uVar39 = puVar59[9];
          uVar40 = puVar59[10];
          uVar41 = puVar59[0xb];
          uVar42 = puVar55[8];
          uVar43 = puVar55[9];
          uVar44 = puVar55[10];
          uVar45 = puVar55[0xb];
          iVar34 = -(uint)(uVar43 < uVar39);
          iVar35 = -(uint)(uVar44 < uVar40);
          iVar36 = -(uint)(uVar45 < uVar41);
          uVar150 = (uVar38 + 1) - uVar42;
          uVar151 = (uVar39 + 1) - uVar43;
          uVar18 = (uVar40 + 1) - uVar44;
          uVar20 = (uVar41 + 1) - uVar45;
          auVar69._0_4_ = CONCAT22((ushort)(uVar150 >> 0x11),(short)(uVar150 >> 1)) + uVar42;
          auVar69._4_4_ = CONCAT22((ushort)(uVar151 >> 0x11),(short)(uVar151 >> 1)) + uVar43;
          auVar69._8_4_ = CONCAT22((ushort)(uVar18 >> 0x11),(short)(uVar18 >> 1)) + uVar44;
          auVar69._12_4_ = CONCAT22((ushort)(uVar20 >> 0x11),(short)(uVar20 >> 1)) + uVar45;
          iVar17 = ((uVar43 + 1) - uVar39 >> 1) + uVar39;
          iVar19 = ((uVar44 + 1) - uVar40 >> 1) + uVar40;
          iVar21 = ((uVar45 + 1) - uVar41 >> 1) + uVar41;
          auVar7._4_2_ = (short)iVar17;
          auVar7._0_4_ = ((uVar42 + 1) - uVar38 >> 1) + uVar38;
          auVar7._6_2_ = (short)((uint)iVar17 >> 0x10);
          auVar7._8_2_ = (short)iVar19;
          auVar7._10_2_ = (short)((uint)iVar19 >> 0x10);
          auVar7._12_2_ = (short)iVar21;
          auVar7._14_2_ = (short)((uint)iVar21 >> 0x10);
          auVar24[4] = (char)iVar34;
          auVar24._0_4_ = -(uint)(uVar42 < uVar38);
          auVar24[5] = (char)((uint)iVar34 >> 8);
          auVar24[6] = (char)((uint)iVar34 >> 0x10);
          auVar24[7] = (char)((uint)iVar34 >> 0x18);
          auVar24[8] = (char)iVar35;
          auVar24[9] = (char)((uint)iVar35 >> 8);
          auVar24[10] = (char)((uint)iVar35 >> 0x10);
          auVar24[0xb] = (char)((uint)iVar35 >> 0x18);
          auVar24[0xc] = (char)iVar36;
          auVar24[0xd] = (char)((uint)iVar36 >> 8);
          auVar24[0xe] = (char)((uint)iVar36 >> 0x10);
          auVar24[0xf] = (char)((uint)iVar36 >> 0x18);
          auVar69 = auVar69 ^ (auVar69 ^ auVar7) & ~auVar24;
          uStack_58 = auVar69._8_8_;
          local_60 = auVar69._0_8_;
          if (iVar51 != 3) {
            uVar38 = puVar59[0xc];
            uVar39 = puVar59[0xd];
            uVar40 = puVar59[0xe];
            uVar41 = puVar59[0xf];
            uVar150 = (uint)*(undefined8 *)(puVar55 + 0xc);
            uVar151 = (uint)((ulong)*(undefined8 *)(puVar55 + 0xc) >> 0x20);
            uVar18 = (uint)*(undefined8 *)(puVar55 + 0xe);
            uVar20 = (uint)((ulong)*(undefined8 *)(puVar55 + 0xe) >> 0x20);
            iVar21 = -(uint)(uVar151 < uVar39);
            iVar34 = -(uint)(uVar18 < uVar40);
            iVar35 = -(uint)(uVar20 < uVar41);
            iVar51 = ((uVar39 + 1) - uVar151 >> 1) + uVar151;
            iVar17 = ((uVar40 + 1) - uVar18 >> 1) + uVar18;
            iVar19 = ((uVar41 + 1) - uVar20 >> 1) + uVar20;
            auVar65._0_4_ = ((uVar150 + 1) - uVar38 >> 1) + uVar38;
            auVar65._4_4_ = ((uVar151 + 1) - uVar39 >> 1) + uVar39;
            auVar65._8_4_ = ((uVar18 + 1) - uVar40 >> 1) + uVar40;
            auVar65._12_4_ = ((uVar20 + 1) - uVar41 >> 1) + uVar41;
            auVar8._4_2_ = (short)iVar51;
            auVar8._0_4_ = ((uVar38 + 1) - uVar150 >> 1) + uVar150;
            auVar8._6_2_ = (short)((uint)iVar51 >> 0x10);
            auVar8._8_2_ = (short)iVar17;
            auVar8._10_2_ = (short)((uint)iVar17 >> 0x10);
            auVar8._12_2_ = (short)iVar19;
            auVar8._14_2_ = (short)((uint)iVar19 >> 0x10);
            auVar25[4] = (char)iVar21;
            auVar25._0_4_ = -(uint)(uVar150 < uVar38);
            auVar25[5] = (char)((uint)iVar21 >> 8);
            auVar25[6] = (char)((uint)iVar21 >> 0x10);
            auVar25[7] = (char)((uint)iVar21 >> 0x18);
            auVar25[8] = (char)iVar34;
            auVar25[9] = (char)((uint)iVar34 >> 8);
            auVar25[10] = (char)((uint)iVar34 >> 0x10);
            auVar25[0xb] = (char)((uint)iVar34 >> 0x18);
            auVar25[0xc] = (char)iVar35;
            auVar25[0xd] = (char)((uint)iVar35 >> 8);
            auVar25[0xe] = (char)((uint)iVar35 >> 0x10);
            auVar25[0xf] = (char)((uint)iVar35 >> 0x18);
            auVar65 = auVar65 ^ (auVar65 ^ auVar8) & auVar25;
            uStack_48 = auVar65._8_8_;
            local_50 = auVar65._0_8_;
          }
        }
      }
      if (uVar52 != uVar77) {
        uVar151 = puVar59[uVar77];
        uVar18 = puVar55[uVar77];
        uVar150 = uVar77 + 1;
        iVar51 = uVar18 + ((uVar151 + 1) - uVar18 >> 1);
        if (uVar151 <= uVar18) {
          iVar51 = uVar151 + ((uVar18 + 1) - uVar151 >> 1);
        }
        *(int *)((long)&local_80 + (ulong)uVar77 * 4) = iVar51;
        if (uVar150 < uVar52) {
          uVar151 = puVar59[uVar150];
          uVar77 = uVar77 + 2;
          uVar18 = puVar55[uVar150];
          iVar51 = uVar18 + ((uVar151 + 1) - uVar18 >> 1);
          if (uVar151 <= uVar18) {
            iVar51 = uVar151 + ((uVar18 + 1) - uVar151 >> 1);
          }
          *(int *)((long)&local_80 + (ulong)uVar150 * 4) = iVar51;
          if (uVar77 < uVar52) {
            uVar150 = puVar55[uVar77];
            uVar151 = puVar59[uVar77];
            iVar51 = uVar150 + ((uVar151 + 1) - uVar150 >> 1);
            if (uVar151 <= uVar150) {
              iVar51 = uVar151 + ((uVar150 + 1) - uVar151 >> 1);
            }
            *(int *)((long)&local_80 + (ulong)uVar77 * 4) = iVar51;
          }
        }
      }
    }
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar52,
               &local_80);
  return;
}

