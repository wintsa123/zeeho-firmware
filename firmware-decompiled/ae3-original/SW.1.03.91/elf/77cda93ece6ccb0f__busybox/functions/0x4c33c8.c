// 功能：功能未能确认；检查 uVar3 与掩码 0x7c38c425 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004c33c8
// address: 0x4c33c8
// body: available
// range: 0x4c3390-0x4c368f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c33bc to 0x4c14d0 FUN_004c14d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4c3564 to 0x4c14d0 FUN_004c14d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c33c8(void)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  uint *puVar8;
  undefined4 *puVar9;
  
  do {
    uVar3 = FUN_004c2ac4(0x7c3bd425);
    puVar2 = DAT_00529358;
  } while ((uVar3 >> 0xf & 1) != 0);
  if ((uVar3 >> 0xc & 1) != 0) {
    while (iVar4 = FUN_004c2ac4(0x7c3bf425), iVar4 != 0x2000) {
      if ((DAT_00529358[1] >> 0xf & 1) == 0) {
        FUN_004c14d0();
        FUN_004c33c8();
      }
    }
    return;
  }
  if ((uVar3 & 0x7c38c425) != 0) {
    FUN_004c14d0();
    uVar3 = 0x10200;
    goto LAB_004c3390;
  }
  uVar3 = *DAT_00529358;
  uVar1 = uVar3 & 0xff00;
  if (uVar1 == 0x900) {
    lVar5 = FUN_004c1800(0x200);
    uVar6 = *(undefined8 *)(puVar2 + -0x20);
LAB_004c3670:
    *(undefined8 *)(lVar5 + 0x18) = uVar6;
    uVar3 = *puVar2;
LAB_004c3390:
    lVar5 = FUN_004c1800(uVar3);
    uVar6 = FUN_004c2fd4(0xe000);
    *(undefined8 *)(lVar5 + 8) = uVar6;
    if ((DAT_00529358[1] >> 0xd & 1) == 0) {
      return;
    }
    FUN_004c14d0();
    return;
  }
  if (0x900 < uVar1) {
    if (uVar1 == 0x3100) {
      lVar5 = FUN_004c1800(0x200);
      lVar7 = FUN_004c3690(0);
      *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(lVar7 + 0x18);
      FUN_004c2ac4(0x20000);
      uVar6 = FUN_004c3378();
      *(undefined8 *)(lVar7 + 8) = uVar6;
      return;
    }
    if (0x3100 < uVar1) {
      if (uVar1 == 0x3200) {
        FUN_004c2ac4(1);
        puVar8 = (uint *)FUN_004c2fd4(0x4002);
        if ((puVar2[1] >> 1 & 1) != 0) {
          if ((puVar8 == (uint *)0x0) || ((*puVar8 & 0xff00) != 0x1b00)) {
            FUN_004c1df8("Unexpected token");
          }
          lVar5 = FUN_004c1800(0x30600);
          *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(puVar8 + 2);
          *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(puVar8 + 4);
          puVar9 = (undefined4 *)FUN_004c3690(0);
          *puVar9 = 0x10e00;
          *(undefined8 *)(puVar9 + 2) = *(undefined8 *)(puVar8 + 2);
          return;
        }
        lVar5 = FUN_004c1800(0x10200);
        *(uint **)(lVar5 + 8) = puVar8;
        lVar5 = FUN_004c2fd4(0x4000);
        FUN_004c2fd4(2);
        puVar9 = (undefined4 *)FUN_004c3690();
        *(long *)(puVar9 + 2) = lVar5;
        if (lVar5 == 0) {
          *puVar9 = 0x200;
          return;
        }
        return;
      }
      if (uVar1 == 0x3300) {
        uVar6 = FUN_004c3378();
        lVar5 = FUN_004c3690(0);
        *(undefined8 *)(lVar5 + 8) = uVar6;
        return;
      }
      goto LAB_004c3390;
    }
    if (uVar1 != 0x3000) goto LAB_004c3390;
    lVar5 = FUN_004c1800(0x10700);
    uVar6 = FUN_004c3378();
    *(undefined8 *)(lVar5 + 8) = uVar6;
    FUN_004c33c8();
    lVar7 = FUN_004c1800(0x200);
    *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(*(long *)(puVar2 + -0x24) + 8);
    iVar4 = FUN_004c2ac4(0x7c3ff425);
    if (iVar4 == 0x40000) {
      FUN_004c33c8();
      *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)(*(long *)(puVar2 + -0x24) + 8);
      return;
    }
    goto LAB_004c355c;
  }
  if (uVar1 != 0x500) {
    if (uVar1 == 0x800) {
      lVar5 = FUN_004c1800(0x200);
      uVar6 = *(undefined8 *)(puVar2 + -0x22);
      goto LAB_004c3670;
    }
    if (uVar1 != 0x400) goto LAB_004c3390;
  }
  puVar8 = (uint *)FUN_004c1800();
  uVar6 = FUN_004c2fd4(0xe008);
  *(undefined8 *)(puVar8 + 2) = uVar6;
  if ((puVar2[1] >> 3 & 1) != 0) {
    *puVar8 = *puVar8 | *puVar2;
    uVar6 = FUN_004c2fd4(0xe000);
    *(undefined8 *)(puVar8 + 4) = uVar6;
  }
  if ((puVar2[1] >> 0xd & 1) == 0) {
    return;
  }
LAB_004c355c:
  FUN_004c14d0();
  return;
}

