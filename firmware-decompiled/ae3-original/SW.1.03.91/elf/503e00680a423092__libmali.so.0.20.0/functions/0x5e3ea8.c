// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_005e3ea8
// address: 0x5e3ea8
// body: available
// range: 0x5e3ea8-0x5e4547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e3ea8(long param_1,ulong param_2,uint param_3)

{
  uint *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ushort uVar6;
  code *pcVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  ulong uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [12];
  uint local_84;
  ulong local_30;
  uint local_28;
  uint local_24;
  ushort local_20 [4];
  long local_18;
  ushort local_10;
  ushort local_e;
  long local_8;
  
  uVar20 = (ulong)param_3;
  lVar11 = *(long *)(param_2 + 8);
  lVar19 = *(long *)(param_1 + 0x18);
  lVar12 = *(long *)(lVar11 + 0x28);
  lVar3 = lVar12 + uVar20 * 0x20;
  local_84 = *(uint *)(lVar3 + 4);
  iVar18 = 2;
  if ((*(byte *)(lVar3 + 3) & 1) == 0) {
    iVar18 = 1;
  }
  if ((*(uint *)(lVar12 + uVar20 * 0x20) >> 8 & 0xfff) != 0) {
    local_84 = FUN_00f8fb54(lVar19 + 8,local_84);
  }
  if (lVar19 == 0) {
    local_20[0] = 0;
    local_18 = 0;
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0x5e418c);
    (*pcVar7)();
  }
  lVar12 = lVar19 + 8;
  plVar2 = (long *)(param_1 + 0x400);
  uVar10 = *(uint *)(*(long *)(lVar19 + 8) + (ulong)local_84 * 0x18 + 0x10);
  lVar16 = (ulong)(uVar10 >> 4) * 2;
  local_18 = *(long *)(lVar19 + 0x38) + lVar16 + 2;
  local_20[0] = (short)local_84 * ((ushort)uVar10 & 0xf) +
                *(short *)(*(long *)(lVar19 + 0x38) + lVar16);
  local_10 = *(ushort *)(*(long *)(lVar19 + 0x30) + (ulong)local_20[0] * 4);
  uVar14 = (ulong)local_10;
  local_e = *(ushort *)(*(long *)(lVar19 + 0x30) + (ulong)local_20[0] * 4 + 2);
  local_8 = lVar12;
  do {
    if ((int)uVar14 == 0) {
      if ((*(byte *)(lVar3 + 3) & 1) == 0) {
        *(byte *)(param_2 + 0xfc) = *(byte *)(param_2 + 0xfc) | 0x20;
        FUN_005df444(local_20,local_84,lVar12);
        uVar10 = (uint)local_10;
        while (local_24 = uVar10, local_24 != 0) {
          local_30 = param_2;
          local_28 = param_3;
          FUN_005e1cf8(param_1 + 0x4e8,&local_30);
          uVar6 = local_e;
          uVar10 = (uint)local_e;
          local_10 = local_e;
          local_e = 0;
          if (uVar6 == 0) {
            FUN_005dae74(local_20);
            uVar10 = (uint)local_10;
          }
        }
        if (*(char *)(param_1 + 0x3c0) != '\0') {
          *(byte *)(lVar3 + 3) = *(byte *)(lVar3 + 3) & 0xfb;
        }
      }
      else {
        lVar11 = param_1 + 0x4e8;
        lVar19 = param_1 + 0x400;
        FUN_005e3acc(param_1,param_2,uVar20);
        FUN_005df444(local_20,local_84,lVar12);
        uVar10 = (uint)local_10;
        while (uVar10 != 0) {
          auVar23 = FUN_005e3a4c(lVar11,uVar10);
          if ((lVar11 != auVar23._0_8_) || (auVar23._8_4_ != -1)) {
            FUN_005e3d0c(lVar11,uVar10);
          }
          if ((*(byte *)(lVar3 + 3) & *(byte *)(lVar3 + 3) >> 2 & 1) == 0) {
            FUN_005e3d0c(lVar19,uVar10);
          }
          else if ((*(byte *)(param_2 + 0xfc) >> 1 & 1) != 0) {
            auVar21 = FUN_005e3a4c(lVar19,uVar10);
            bVar8 = lVar19 != auVar21._0_8_;
            uVar20 = auVar21._8_8_ >> 0x20;
            if ((bVar8) || (auVar21._8_4_ != 0xffffffff)) {
              uVar14 = 0xffffffff;
              do {
                if ((int)uVar14 == -1) {
                  auVar22 = FUN_005e3a4c(lVar19,uVar20);
                  lVar12 = *(long *)(param_1 + 0x400);
                  uVar5 = *(uint *)(*auVar22._0_8_ + (auVar22._8_8_ & 0xffffffff) * 0x18 + 0x10);
                }
                else {
                  lVar12 = *(long *)(param_1 + 0x400);
                  uVar5 = *(uint *)(lVar12 + uVar14 * 0x18 + 0x10);
                }
                lVar17 = (ulong)uVar5 * 0x18;
                lVar16 = lVar12 + lVar17;
                if ((*(byte *)(*(long *)(lVar12 + lVar17) + 0xfc) >> 1 & 1) == 0) break;
                lVar4 = lVar12 + (ulong)*(uint *)(lVar16 + 0x10) * 0x18;
                if (lVar16 == lVar4) {
                  uVar20 = (ulong)*(uint *)(lVar16 + 0xc);
                  uVar14 = 0xffffffff;
                }
                else if (*(int *)(lVar4 + 0x14) == -1) {
                  *(short *)(*(long *)(param_1 + 0x4d0) + (ulong)*(uint *)(lVar16 + 0xc) * 2) =
                       (short)*(undefined4 *)(lVar16 + 0x14);
                  *(undefined4 *)
                   (*(long *)(param_1 + 0x400) + (ulong)*(uint *)(lVar16 + 0x14) * 0x18 + 0x10) =
                       *(undefined4 *)(lVar16 + 0x10);
                  uVar14 = (ulong)*(uint *)(lVar16 + 0x14);
                  uVar20 = (ulong)*(uint *)(lVar16 + 0xc);
                  lVar16 = *(long *)(param_1 + 0x400) + lVar17;
                }
                else if (*(uint *)(lVar16 + 0x14) == 0xffffffff) {
                  auVar22 = FUN_005e3a4c(lVar19,*(undefined4 *)(lVar16 + 0xc));
                  *(undefined4 *)(*auVar22._0_8_ + (auVar22._8_8_ & 0xffffffff) * 0x18 + 0x10) =
                       *(undefined4 *)(lVar16 + 0x10);
                  *(undefined4 *)
                   (*(long *)(param_1 + 0x400) + (ulong)*(uint *)(lVar16 + 0x10) * 0x18 + 0x14) =
                       *(undefined4 *)(lVar16 + 0x14);
                  puVar1 = (uint *)(lVar16 + 0x10);
                  uVar20 = (ulong)*(uint *)(lVar16 + 0xc);
                  lVar16 = *(long *)(param_1 + 0x400) + lVar17;
                  uVar14 = (ulong)*(uint *)(*(long *)(param_1 + 0x400) + (ulong)*puVar1 * 0x18 +
                                           0x14);
                }
                else {
                  *(uint *)(lVar12 + (ulong)*(uint *)(lVar16 + 0x14) * 0x18 + 0x10) =
                       *(uint *)(lVar16 + 0x10);
                  *(undefined4 *)
                   (*(long *)(param_1 + 0x400) + (ulong)*(uint *)(lVar16 + 0x10) * 0x18 + 0x14) =
                       *(undefined4 *)(lVar16 + 0x14);
                  uVar14 = (ulong)*(uint *)(lVar16 + 0x14);
                  uVar20 = (ulong)*(uint *)(lVar16 + 0xc);
                  lVar16 = *(long *)(param_1 + 0x400) + lVar17;
                }
                *(undefined4 *)(lVar16 + 0x10) = 0xffffffff;
                *(undefined4 *)(*(long *)(param_1 + 0x400) + lVar17 + 0x14) =
                     *(undefined4 *)(param_1 + 0x4e0);
                *(uint *)(param_1 + 0x4e0) = uVar5;
                *(int *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e4) + 1;
              } while (bVar8 || auVar21._8_4_ != uVar5);
            }
          }
          local_30 = param_2;
          local_28 = param_3;
          local_24 = uVar10;
          FUN_005e1cf8(lVar19,&local_30);
          uVar10 = (uint)local_e;
          local_10 = local_e;
          local_e = 0;
          if (uVar10 == 0) {
            FUN_005dae74(local_20);
            uVar10 = (uint)local_10;
          }
        }
      }
      return;
    }
    uVar6 = *(ushort *)(uVar14 * 2 + *(long *)(param_1 + 0x4d0));
    uVar15 = (ulong)uVar6;
    if ((uint)uVar6 < *(uint *)(param_1 + 0x408)) {
      do {
        lVar19 = *(long *)(param_1 + 0x400) + uVar15 * 0x18;
        if ((((int)uVar14 == *(int *)(lVar19 + 0xc)) &&
            (uVar10 = *(uint *)(lVar19 + 0x10), uVar10 != 0xffffffff)) &&
           (*(int *)(*(long *)(param_1 + 0x400) + (ulong)uVar10 * 0x18 + 0x14) == -1)) {
          if ((int)uVar15 != -1) {
            auVar21 = FUN_005e3a4c(plVar2);
            plVar13 = auVar21._0_8_;
            uVar14 = auVar21._8_8_ & 0xffffffff;
            if ((plVar2 != plVar13) || (auVar21._8_4_ != -1)) {
              lVar19 = *plVar13;
              do {
                lVar17 = uVar14 * 0x18;
                lVar16 = lVar19 + lVar17;
                uVar14 = *(ulong *)(lVar19 + lVar17);
                uVar10 = *(uint *)(*(long *)(*(long *)(uVar14 + 8) + 0x28) +
                                   (ulong)*(uint *)(lVar16 + 8) * 0x20 + 4);
                if ((uVar14 != param_1 + 0x170U) && (uVar14 != param_2)) {
                  if (iVar18 == 2) {
                    if (((*(byte *)(lVar3 + 3) & *(byte *)(lVar3 + 3) >> 2 & 1) == 0) ||
                       (iVar9 = FUN_00a5a740(*(long *)(uVar14 + 8),local_84,1,0,0), iVar9 == -1)) {
                      local_24 = 0;
                      local_30 = param_2 & 0xfffffffffffffff9 | 4;
                      local_28 = uVar10;
                      local_24 = FUN_00b38c94(param_1 + 0x2a8,lVar11,uVar20,
                                              *(undefined8 *)(uVar14 + 8));
                      FUN_00ae15c0(uVar14,&local_30,1);
                      lVar19 = *plVar13;
                      lVar16 = lVar19 + lVar17;
                    }
                    else {
                      lVar19 = *plVar13;
                      lVar16 = lVar19 + lVar17;
                    }
                  }
                  else {
                    local_24 = 0;
                    local_30 = param_2 & 0xfffffffffffffff9 | 2;
                    local_28 = uVar10;
                    FUN_00ae15c0(uVar14,&local_30,1);
                    lVar19 = *plVar13;
                    lVar16 = lVar19 + lVar17;
                  }
                }
                uVar14 = (ulong)*(uint *)(lVar16 + 0x14);
              } while ((*(uint *)(lVar16 + 0x14) != 0xffffffff) || (plVar2 != plVar13));
            }
          }
          break;
        }
        uVar10 = (int)uVar15 + 0x10000;
        uVar15 = (ulong)uVar10;
      } while (uVar10 < *(uint *)(param_1 + 0x408));
    }
    uVar6 = local_e;
    uVar14 = (ulong)local_e;
    local_10 = local_e;
    local_e = 0;
    if (uVar6 == 0) {
      FUN_005dae74(local_20);
      uVar14 = (ulong)local_10;
    }
  } while( true );
}

