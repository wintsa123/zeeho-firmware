// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_00797ad8
// address: 0x797ad8
// body: available
// range: 0x797ad8-0x7982af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00797ad8(long *param_1,undefined8 *param_2,long *param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  long local_1b8;
  long local_158;
  undefined1 auStack_150 [16];
  undefined1 local_140;
  undefined1 local_13f;
  undefined1 auStack_138 [16];
  undefined1 local_128;
  undefined1 local_127;
  undefined1 *local_120;
  uint local_118;
  uint local_114;
  undefined1 local_110 [128];
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  uVar3 = FUN_00f06fbc(*param_2,0x20);
  local_118 = 0;
  local_114 = 0x10;
  local_88 = 0;
  local_84 = 0x10;
  local_120 = local_110;
  local_90 = local_80;
  uVar4 = FUN_00e939c8();
  if ((int)param_3[1] == 1) {
    if ((*(char *)(param_2 + 1) == '\x10') && ((int)param_2[4] == 1)) {
      uVar4 = FUN_00e939c8(param_2);
      uVar3 = FUN_00e985c8(uVar3,0,0);
      local_128 = 1;
      local_127 = 1;
      local_1b8 = FUN_003c1a00(param_1,uVar4,*(undefined8 *)*param_3,uVar3,auStack_138);
    }
    else {
      local_1b8 = *(long *)*param_3;
    }
  }
  else {
    iVar15 = 0;
    iVar9 = (int)param_2[4];
    if (iVar9 != 0) {
      do {
        iVar15 = iVar15 + 1;
        if (local_114 <= local_118) {
          FUN_00ffe354(&local_120,local_110,0,8);
        }
        *(undefined8 *)(local_120 + (ulong)local_118 * 8) = uVar4;
        local_118 = local_118 + 1;
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,8);
        }
        *(undefined8 *)(local_90 + (ulong)local_88 * 8) = uVar4;
        local_88 = local_88 + 1;
      } while (iVar15 != iVar9);
    }
    local_1b8 = FUN_00e939c8(param_2);
    if ((int)param_3[1] != 0) {
      uVar14 = 0;
      lVar10 = ((ulong)(iVar9 - 1) + 1) * 8;
      uVar12 = 0;
      do {
        plVar7 = *(long **)(*param_3 + uVar14 * 8);
        lVar16 = *plVar7;
        uVar11 = (uint)uVar12;
        if (*(char *)(lVar16 + 8) == '\x10') {
          uVar1 = (uint)*(undefined8 *)(lVar16 + 0x20);
          if (iVar9 != 0) {
            lVar5 = 0;
            lVar8 = 0;
            do {
              while (puVar2 = local_90, (uint)lVar8 < uVar1) {
                uVar6 = FUN_00e985c8(uVar3,lVar8,0);
                *(undefined8 *)(puVar2 + lVar5) = uVar6;
                lVar5 = lVar5 + 8;
                lVar8 = lVar8 + 1;
                if (lVar5 == lVar10) goto LAB_00797e74;
              }
              lVar8 = lVar8 + 1;
              *(undefined8 *)(local_90 + lVar5) = uVar4;
              lVar5 = lVar5 + 8;
            } while (lVar5 != lVar10);
LAB_00797e74:
            plVar7 = *(long **)(*param_3 + uVar14 * 8);
          }
          lVar16 = FUN_00e939c8(lVar16);
          lVar8 = FUN_00e98150(local_90,local_88);
          local_140 = 1;
          local_13f = 1;
          if (((*(byte *)(plVar7 + 2) < 0x11) && (*(byte *)(lVar16 + 0x10) < 0x11)) &&
             (*(byte *)(lVar8 + 0x10) < 0x11)) {
            lVar5 = FUN_00e9bc1c(plVar7,lVar16,lVar8,0);
          }
          else {
            local_128 = 1;
            local_127 = 1;
            lVar5 = FUN_00f0bbf8(0x38,3);
            FUN_00ed36dc(lVar5,plVar7,lVar16,lVar8,auStack_138,0);
            plVar7 = (long *)param_1[2];
            if (param_1[1] != 0) {
              FUN_00e7cee0(param_1[1] + 0x28,lVar5);
              lVar16 = *plVar7;
              *(long *)(lVar5 + 0x18) = lVar16;
              *(long **)(lVar5 + 0x20) = plVar7;
              *(long *)(lVar16 + 8) = lVar5 + 0x18;
              *plVar7 = lVar5 + 0x18;
            }
            FUN_00f115ec(lVar5,auStack_150,1);
            lVar16 = *param_1;
            if (lVar16 != 0) {
              plVar7 = (long *)(lVar5 + 0x30);
              local_158 = lVar16;
              FUN_00ef4498(&local_158,lVar16,2);
              if (plVar7 == &local_158) {
                if (local_158 != 0) {
                  FUN_00ef1b74(&local_158);
                }
              }
              else {
                if (*(long *)(lVar5 + 0x30) != 0) {
                  FUN_00ef1b74(plVar7);
                }
                *(long *)(lVar5 + 0x30) = local_158;
                if (local_158 != 0) {
                  FUN_00ef4ba0(&local_158,local_158,plVar7);
                }
              }
            }
          }
          if (iVar9 != 0) {
            lVar8 = 0;
            iVar15 = iVar9 - uVar11;
            lVar16 = 0;
            do {
              while( true ) {
                puVar2 = local_120;
                if (uVar11 <= (uint)lVar16) break;
                uVar6 = FUN_00e985c8(uVar3,lVar16,0);
                iVar15 = iVar15 + 1;
                *(undefined8 *)(puVar2 + lVar8) = uVar6;
                lVar8 = lVar8 + 8;
                lVar16 = lVar16 + 1;
                if (lVar8 == lVar10) goto LAB_00798034;
              }
              if ((uint)lVar16 < uVar11 + uVar1) {
                uVar6 = FUN_00e985c8(uVar3,iVar15,0);
                *(undefined8 *)(puVar2 + lVar8) = uVar6;
              }
              else {
                *(undefined8 *)(local_120 + lVar8) = uVar4;
              }
              lVar8 = lVar8 + 8;
              lVar16 = lVar16 + 1;
              iVar15 = iVar15 + 1;
            } while (lVar8 != lVar10);
          }
LAB_00798034:
          uVar13 = (ulong)(uVar11 + uVar1);
          lVar16 = FUN_00e98150(local_120,local_118);
          local_140 = 1;
          local_13f = 1;
          if (((*(byte *)(local_1b8 + 0x10) < 0x11) && (*(byte *)(lVar5 + 0x10) < 0x11)) &&
             (*(byte *)(lVar16 + 0x10) < 0x11)) {
            local_1b8 = FUN_00e9bc1c(local_1b8,lVar5,lVar16,0);
          }
          else {
            local_128 = 1;
            local_127 = 1;
            lVar8 = FUN_00f0bbf8(0x38,3);
            FUN_00ed36dc(lVar8,local_1b8,lVar5,lVar16,auStack_138,0);
            plVar7 = (long *)param_1[2];
            if (param_1[1] != 0) {
              FUN_00e7cee0(param_1[1] + 0x28,lVar8);
              lVar16 = *plVar7;
              *(long *)(lVar8 + 0x18) = lVar16;
              *(long **)(lVar8 + 0x20) = plVar7;
              *(long *)(lVar16 + 8) = lVar8 + 0x18;
              *plVar7 = lVar8 + 0x18;
            }
            FUN_00f115ec(lVar8,auStack_150,1);
            lVar16 = *param_1;
            local_1b8 = lVar8;
            if (lVar16 != 0) {
              plVar7 = (long *)(lVar8 + 0x30);
              local_158 = lVar16;
              FUN_00ef4498(&local_158,lVar16,2);
              if (plVar7 == &local_158) {
                if (local_158 != 0) {
                  FUN_00ef1b74(&local_158);
                }
              }
              else {
                if (*(long *)(lVar8 + 0x30) != 0) {
                  FUN_00ef1b74(plVar7);
                }
                *(long *)(lVar8 + 0x30) = local_158;
                if (local_158 != 0) {
                  FUN_00ef4ba0(&local_158,local_158,plVar7);
                }
              }
            }
          }
        }
        else {
          lVar16 = FUN_00e985c8(uVar3,uVar12,0);
          lVar8 = *(long *)(*param_3 + uVar14 * 8);
          local_140 = 1;
          local_13f = 1;
          if (((*(byte *)(local_1b8 + 0x10) < 0x11) && (*(byte *)(lVar8 + 0x10) < 0x11)) &&
             (*(byte *)(lVar16 + 0x10) < 0x11)) {
            local_1b8 = FUN_00e9bb60(local_1b8,lVar8,lVar16,0);
          }
          else {
            local_128 = 1;
            local_127 = 1;
            lVar5 = FUN_00f0bbf8(0x38,3);
            FUN_00ed3620(lVar5,local_1b8,lVar8,lVar16,auStack_138,0);
            plVar7 = (long *)param_1[2];
            if (param_1[1] != 0) {
              FUN_00e7cee0(param_1[1] + 0x28,lVar5);
              lVar8 = *plVar7;
              *(long *)(lVar5 + 0x18) = lVar8;
              *(long **)(lVar5 + 0x20) = plVar7;
              *(long *)(lVar8 + 8) = lVar5 + 0x18;
              *plVar7 = lVar5 + 0x18;
            }
            FUN_00f115ec(lVar5,auStack_150,1);
            lVar8 = *param_1;
            if (lVar8 != 0) {
              plVar7 = (long *)(lVar5 + 0x30);
              local_158 = lVar8;
              FUN_00ef4498(&local_158,lVar8,2);
              if (plVar7 == &local_158) {
                if (local_158 != 0) {
                  FUN_00ef1b74(&local_158);
                }
              }
              else {
                if (*(long *)(lVar5 + 0x30) != 0) {
                  FUN_00ef1b74(plVar7);
                }
                *(long *)(lVar5 + 0x30) = local_158;
                if (local_158 != 0) {
                  FUN_00ef4ba0(&local_158,local_158,plVar7);
                }
              }
            }
            local_1b8 = lVar5;
          }
          uVar13 = (ulong)(uVar11 + 1);
          *(long *)(local_120 + uVar12 * 8) = lVar16;
        }
        uVar11 = (int)uVar14 + 1;
        uVar14 = (ulong)uVar11;
        uVar12 = uVar13;
      } while (uVar11 < *(uint *)(param_3 + 1));
    }
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  if (local_120 != local_110) {
    free(local_120);
  }
  return local_1b8;
}

