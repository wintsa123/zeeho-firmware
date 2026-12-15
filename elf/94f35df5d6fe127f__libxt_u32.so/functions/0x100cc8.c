// 功能：功能未能确认；可见对 xtables_option_parse、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00100cc8
// address: 0x100cc8
// body: available
// range: 0x100cc8-0x1010d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d16f566b264dfffc6f4db2afd6d54d25a221eaa0a92ce403c7ca430cadfbe3cb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100cc8(undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  ushort **ppuVar8;
  undefined1 uVar9;
  char *pcVar10;
  code *pcVar11;
  ushort *puVar12;
  int iVar13;
  byte *pbVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  byte *local_8;
  
  pbVar14 = (byte *)*param_1;
  lVar15 = param_1[3];
  uVar18 = 0;
  local_8 = pbVar14;
  xtables_option_parse();
  uVar21 = 0;
  *(undefined1 *)(lVar15 + 0x7bd) = *(undefined1 *)((long)param_1 + 0x24);
  bVar5 = false;
  ppuVar8 = __ctype_b_loc();
  uVar17 = 0;
  lVar19 = lVar15;
LAB_00100d24:
  while( true ) {
    bVar4 = *local_8;
    if (((*ppuVar8)[bVar4] >> 0xd & 1) == 0) break;
LAB_00100d64:
    local_8 = local_8 + 1;
  }
  iVar20 = (int)uVar21;
  iVar16 = (int)uVar17;
  iVar6 = (int)local_8;
  iVar13 = (int)pbVar14;
  if (bVar4 == 0) {
    if (bVar5) {
      if (iVar20 != 0) {
        *(char *)(lVar19 + 0xb0) = (char)uVar17;
        *(char *)(lVar19 + 0xb1) = (char)uVar21;
        *(char *)(lVar15 + 0x7bc) = (char)(uVar18 + 1);
        if (uVar18 + 1 < 0xb) {
          return;
        }
        iVar6 = iVar6 - iVar13;
        pcVar11 = *(code **)(_xt_params + 0x28);
LAB_00100dbc:
        pcVar10 = "u32: at char %u: too many \"&&\"s";
        goto LAB_00100df4;
      }
      pcVar10 = "u32: test ended with no value specified";
      pcVar11 = *(code **)(_xt_params + 0x28);
    }
    else {
      pcVar10 = "u32: abrupt end of input after location specifier";
      pcVar11 = *(code **)(_xt_params + 0x28);
    }
    local_8 = (byte *)(*pcVar11)(2,pcVar10);
    goto LAB_00100d64;
  }
  if (!bVar5) {
    if (bVar4 == 0x3d) {
      if (iVar16 == 0) {
        iVar6 = iVar6 - iVar13;
        pcVar11 = *(code **)(_xt_params + 0x28);
        pcVar10 = "u32: at char %u: location spec missing";
        goto LAB_00100df4;
      }
      goto LAB_00100dfc;
    }
    if (iVar16 != 0) {
      if (bVar4 != 0x26) {
        if (bVar4 == 0x3c) {
          pbVar3 = local_8 + 1;
          if (local_8[1] == 0x3c) {
            uVar9 = 1;
            local_8 = pbVar3;
LAB_00100ec4:
            *(undefined1 *)(lVar19 + uVar17 * 8 + 4) = uVar9;
            goto LAB_00100e24;
          }
          pcVar10 = "u32: at char %u: a second \'<\' was expected";
          iVar6 = (int)pbVar3 - iVar13;
          pcVar11 = *(code **)(_xt_params + 0x28);
          local_8 = pbVar3;
        }
        else if (bVar4 == 0x3e) {
          pbVar3 = local_8 + 1;
          if (local_8[1] == 0x3e) {
            *(undefined1 *)(lVar19 + uVar17 * 8 + 4) = 2;
            local_8 = pbVar3;
            goto LAB_00100e24;
          }
          pcVar10 = "u32: at char %u: a second \'>\' was expected";
          iVar6 = (int)pbVar3 - iVar13;
          pcVar11 = *(code **)(_xt_params + 0x28);
          local_8 = pbVar3;
        }
        else {
          if (bVar4 == 0x40) {
            uVar9 = 3;
            goto LAB_00100ec4;
          }
          iVar6 = iVar6 - iVar13;
          pcVar11 = *(code **)(_xt_params + 0x28);
          pcVar10 = "u32: at char %u: operator expected";
        }
        goto LAB_00100df4;
      }
      *(undefined1 *)(lVar19 + uVar17 * 8 + 4) = 0;
LAB_00100e24:
      local_8 = local_8 + 1;
    }
    uVar2 = iVar16 + 1;
    uVar7 = FUN_00100c4c(&local_8,(int)local_8 - iVar13);
    *(undefined4 *)(lVar19 + uVar17 * 8) = uVar7;
    uVar17 = (ulong)uVar2;
    if (10 < uVar2) {
      pcVar10 = "u32: at char %u: too many operators";
      iVar6 = (int)local_8 - iVar13;
      pcVar11 = *(code **)(_xt_params + 0x28);
      goto LAB_00100df4;
    }
    goto LAB_00100d24;
  }
  if (bVar4 == 0x26) {
    pbVar3 = local_8 + 1;
    iVar6 = (int)pbVar3;
    if (local_8[1] != 0x26) {
      pcVar10 = "u32: at char %u: a second \'&\' was expected";
      iVar6 = iVar6 - iVar13;
      pcVar11 = *(code **)(_xt_params + 0x28);
      local_8 = pbVar3;
      goto LAB_00100df4;
    }
    if (iVar20 != 0) {
      uVar18 = uVar18 + 1;
      *(char *)(lVar19 + 0xb0) = (char)uVar17;
      *(char *)(lVar19 + 0xb1) = (char)uVar21;
      lVar19 = lVar15 + (ulong)uVar18 * 0xb4;
      if (10 < uVar18) {
        iVar6 = iVar6 - iVar13;
        pcVar11 = *(code **)(_xt_params + 0x28);
        local_8 = pbVar3;
        goto LAB_00100dbc;
      }
      local_8 = local_8 + 2;
      bVar5 = false;
      uVar21 = 0;
      uVar17 = 0;
      goto LAB_00100d24;
    }
    pcVar10 = "u32: at char %u: value spec missing";
    iVar6 = iVar6 - iVar13;
    pcVar11 = *(code **)(_xt_params + 0x28);
    local_8 = pbVar3;
  }
  else {
    if (iVar20 != 0) {
      if (bVar4 != 0x2c) {
        iVar6 = iVar6 - iVar13;
        pcVar11 = *(code **)(_xt_params + 0x28);
        pcVar10 = "u32: at char %u: expected \",\" or \"&&\"";
        goto LAB_00100df4;
      }
      local_8 = local_8 + 1;
    }
    uVar7 = FUN_00100c4c(&local_8,(int)local_8 - iVar13);
    lVar1 = lVar19 + uVar21 * 8;
    puVar12 = *ppuVar8;
    *(undefined4 *)(lVar1 + 0x58) = uVar7;
    while( true ) {
      if ((puVar12[*local_8] >> 0xd & 1) == 0) break;
      local_8 = local_8 + 1;
    }
    if (*local_8 == 0x3a) {
      local_8 = local_8 + 1;
      uVar7 = FUN_00100c4c(&local_8,(int)local_8 - iVar13);
    }
    *(undefined4 *)(lVar1 + 0x5c) = uVar7;
    uVar21 = (ulong)(iVar20 + 1U);
    if (iVar20 + 1U < 0xb) goto LAB_00100d24;
    pcVar10 = "u32: at char %u: too many \",\"s";
    iVar6 = (int)local_8 - iVar13;
    pcVar11 = *(code **)(_xt_params + 0x28);
  }
LAB_00100df4:
  local_8 = (byte *)(*pcVar11)(2,pcVar10,iVar6);
LAB_00100dfc:
  local_8 = local_8 + 1;
  bVar5 = true;
  goto LAB_00100d24;
}

