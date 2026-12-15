// 功能：功能未能确认；检查 uVar3 与掩码 0x7c38c425 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0046a088
// address: 0x46a088
// body: available
// range: 0x46a088-0x46a347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46a10c to 0x46a050 FUN_0046a050 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x46a18c to 0x4681b0 FUN_004681b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046a088(void)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  
  do {
    uVar3 = FUN_004694b8(0x7c3bd425);
    puVar2 = DAT_004be038;
  } while ((uVar3 >> 0xf & 1) != 0);
  if ((uVar3 >> 0xc & 1) != 0) {
    while (iVar4 = FUN_004694b8(0x7c3bf425), iVar4 != 0x2000) {
      if ((DAT_004be038[1] >> 0xf & 1) == 0) {
        FUN_004681b0();
        FUN_0046a088();
      }
    }
    return;
  }
  if ((uVar3 & 0x7c38c425) != 0) {
    FUN_004681b0();
    uVar3 = 0x10200;
    goto LAB_0046a104;
  }
  uVar3 = *DAT_004be038;
  uVar1 = uVar3 & 0xff00;
  if (uVar1 == 0x900) {
    lVar9 = FUN_004684dc(0x200);
    uVar6 = *(undefined8 *)(puVar2 + -0x20);
LAB_0046a32c:
    *(undefined8 *)(lVar9 + 0x18) = uVar6;
    uVar3 = *puVar2;
LAB_0046a104:
    FUN_0046a050(uVar3);
    return;
  }
  if (0x900 < uVar1) {
    if (uVar1 == 0x3100) {
      lVar9 = FUN_004684dc(0x200);
      lVar7 = FUN_0046a348(0);
      *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(lVar7 + 0x18);
      FUN_004694b8(0x20000);
      uVar6 = FUN_0046a038();
      *(undefined8 *)(lVar7 + 8) = uVar6;
      return;
    }
    if (0x3100 < uVar1) {
      if (uVar1 == 0x3200) {
        FUN_004694b8(1);
        puVar5 = (uint *)FUN_00469cb8(0x4002);
        if ((puVar2[1] >> 1 & 1) != 0) {
          if ((puVar5 == (uint *)0x0) || ((*puVar5 & 0xff00) != 0x1b00)) {
            FUN_00468adc("Unexpected token");
          }
          lVar9 = FUN_004684dc(0x30600);
          *(undefined8 *)(lVar9 + 8) = *(undefined8 *)(puVar5 + 2);
          *(undefined8 *)(lVar9 + 0x10) = *(undefined8 *)(puVar5 + 4);
          puVar8 = (undefined4 *)FUN_0046a348(0);
          *puVar8 = 0x10e00;
          *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar5 + 2);
          return;
        }
        lVar9 = FUN_004684dc(0x10200);
        *(uint **)(lVar9 + 8) = puVar5;
        lVar9 = FUN_00469cb8(0x4000);
        FUN_00469cb8(2);
        puVar8 = (undefined4 *)FUN_0046a348();
        *(long *)(puVar8 + 2) = lVar9;
        if (lVar9 == 0) {
          *puVar8 = 0x200;
          return;
        }
        return;
      }
      if (uVar1 == 0x3300) {
        uVar6 = FUN_0046a038();
        lVar9 = FUN_0046a348(0);
        *(undefined8 *)(lVar9 + 8) = uVar6;
        return;
      }
      goto LAB_0046a104;
    }
    if (uVar1 != 0x3000) goto LAB_0046a104;
    lVar9 = FUN_004684dc(0x10700);
    uVar6 = FUN_0046a038();
    *(undefined8 *)(lVar9 + 8) = uVar6;
    FUN_0046a088();
    lVar7 = FUN_004684dc(0x200);
    *(undefined8 *)(lVar9 + 0x10) = *(undefined8 *)(*(long *)(puVar2 + -0x24) + 8);
    iVar4 = FUN_004694b8(0x7c3ff425);
    if (iVar4 == 0x40000) {
      FUN_0046a088();
      *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)(*(long *)(puVar2 + -0x24) + 8);
      return;
    }
    goto LAB_0046a184;
  }
  if (uVar1 != 0x500) {
    if (uVar1 == 0x800) {
      lVar9 = FUN_004684dc(0x200);
      uVar6 = *(undefined8 *)(puVar2 + -0x22);
      goto LAB_0046a32c;
    }
    if (uVar1 != 0x400) goto LAB_0046a104;
  }
  puVar5 = (uint *)FUN_004684dc();
  uVar6 = FUN_00469cb8(0xe008);
  *(undefined8 *)(puVar5 + 2) = uVar6;
  if ((puVar2[1] >> 3 & 1) != 0) {
    *puVar5 = *puVar5 | *puVar2;
    uVar6 = FUN_00469cb8(0xe000);
    *(undefined8 *)(puVar5 + 4) = uVar6;
  }
  if ((puVar2[1] >> 0xd & 1) == 0) {
    return;
  }
LAB_0046a184:
  FUN_004681b0();
  return;
}

