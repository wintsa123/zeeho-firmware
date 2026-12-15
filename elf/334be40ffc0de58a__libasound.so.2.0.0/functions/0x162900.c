// 功能：功能未能确认；可见对 snd1_interval_refine 的调用。
// rea decompile_all
// name: snd1_pcm_hw_refine_soft
// address: 0x162900
// body: available
// range: 0x162900-0x162b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd1_pcm_hw_refine_soft(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  uint uVar10;
  uint local_a0 [20];
  uint local_50 [20];
  
  lVar8 = 0;
  do {
    uVar10 = 1 << (ulong)((uint)lVar8 & 0x1f);
    if ((uVar10 & *(uint *)(param_2 + 0x200)) != 0) {
      uVar7 = FUN_00160f28(param_2 + 4 + lVar8 * 0x20,&UNK_001b8894 + lVar8 * 0x20);
      if (((int)uVar7 != 0) &&
         (*(uint *)(param_2 + 0x204) = *(uint *)(param_2 + 0x204) | uVar10, (int)uVar7 < 0)) {
        return uVar7;
      }
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 3);
  lVar8 = 0;
  do {
    uVar10 = 1 << (ulong)((int)lVar8 + 8U & 0x1f);
    if ((uVar10 & *(uint *)(param_2 + 0x200)) != 0) {
      uVar7 = snd1_interval_refine(param_2 + 0x104 + lVar8 * 0xc,&UNK_001b88f4 + lVar8 * 0xc);
      if (((int)uVar7 != 0) &&
         (*(uint *)(param_2 + 0x204) = *(uint *)(param_2 + 0x204) | uVar10, (int)uVar7 < 0)) {
        return uVar7;
      }
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0xc);
  lVar8 = 0;
  do {
    local_a0[lVar8] = 0;
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0x14);
  uVar10 = *(uint *)(param_2 + 0x200);
  lVar8 = 0;
  do {
    local_50[lVar8] = (uint)((1 << (ulong)((uint)lVar8 & 0x1f) & uVar10) != 0);
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0x14);
  uVar10 = 2;
  do {
    piVar9 = &DAT_001d6438;
    lVar8 = 0;
    bVar3 = false;
    do {
      piVar6 = piVar9;
      do {
        iVar4 = *piVar6;
        if (iVar4 < 0) goto LAB_001629fc;
        piVar6 = piVar6 + 1;
      } while (local_50[iVar4] <= local_a0[lVar8]);
      uVar7 = (**(code **)(piVar9 + -2))(param_2,piVar9 + -4);
      local_a0[lVar8] = uVar10;
      if ((int)uVar7 != 0) {
        uVar2 = piVar9[-4];
        if (-1 < (int)uVar2) {
          uVar1 = *(uint *)(param_2 + 0x204);
          local_50[(int)uVar2] = uVar10;
          bVar3 = true;
          *(uint *)(param_2 + 0x204) = uVar1 | 1 << (ulong)(uVar2 & 0x1f);
        }
        if ((int)uVar7 < 0) {
          return uVar7;
        }
      }
      uVar10 = uVar10 + 1;
LAB_001629fc:
      lVar8 = lVar8 + 1;
      piVar9 = piVar9 + 10;
    } while (lVar8 != 0x14);
    if (!bVar3) {
      if (*(int *)(param_2 + 0x20c) == 0) {
        iVar4 = FUN_001613cc(param_2 + 0x104);
        if (iVar4 != 0) {
          uVar5 = FUN_00161434(param_2 + 0x104);
          *(undefined4 *)(param_2 + 0x20c) = uVar5;
        }
      }
      if (*(int *)(param_2 + 0x214) == 0) {
        iVar4 = FUN_001613cc(param_2 + 0x128);
        if (iVar4 != 0) {
          uVar5 = FUN_00161434(param_2 + 0x128);
          *(undefined4 *)(param_2 + 0x210) = uVar5;
          *(undefined4 *)(param_2 + 0x214) = 1;
        }
      }
      *(undefined4 *)(param_2 + 0x200) = 0;
      return 0;
    }
  } while( true );
}

