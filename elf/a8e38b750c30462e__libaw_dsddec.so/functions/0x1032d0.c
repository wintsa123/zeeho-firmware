// 功能：功能未能确认；可见对 memcpy、PreAMP 的调用。
// rea decompile_all
// name: do_AuMIX
// address: 0x1032d0
// body: available
// range: 0x1032d0-0x10332b inclusive
// range: 0x103330-0x103343 inclusive
// range: 0x103348-0x1033a3 inclusive
// range: 0x1033a8-0x10343b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 do_AuMIX(long *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 *puVar5;
  int iVar6;
  long lVar7;
  
  iVar2 = (int)param_1[4];
  if (iVar2 == 1) {
    lVar4 = *param_1;
    iVar2 = *(int *)(lVar4 + 0x18);
    if (iVar2 == 0) {
      memcpy(*(void **)(param_1[3] + 8),*(void **)(lVar4 + 8),
             ((ulong)(uint)(*(int *)(lVar4 + 0x14) * *(int *)(lVar4 + 0x10)) & 0x7fffffff) << 1);
    }
    else {
      if (iVar2 < 0x15) {
        iVar6 = iVar2 + 0x14;
        if (iVar2 < -0x14) {
          iVar6 = 0;
          *(undefined4 *)(lVar4 + 0x18) = 0xffffffec;
        }
      }
      else {
        iVar6 = 0x28;
        *(undefined4 *)(lVar4 + 0x18) = 0x14;
      }
      PreAMP(*(undefined8 *)(lVar4 + 8),*(undefined8 *)(param_1[3] + 8),
             *(int *)(lVar4 + 0x10) * *(int *)(lVar4 + 0x14),(&preampvalue)[iVar6]);
    }
    lVar4 = *param_1;
    lVar7 = *(long *)(param_1[3] + 8);
  }
  else {
    if (iVar2 == 0) {
      lVar4 = param_1[1];
      puVar5 = (undefined4 *)param_1[2];
      uVar3 = ((undefined4 *)*param_1)[4];
      *puVar5 = *(undefined4 *)*param_1;
      puVar5[4] = uVar3;
      AudioResample(lVar4,puVar5);
      uVar3 = *(undefined4 *)(*param_1 + 0x14);
      param_1[5] = *(long *)(param_1[3] + 8);
      *(undefined4 *)((long)param_1 + 0x34) = uVar3;
      uVar3 = AudioMixFuc(*param_1,param_1[2],param_1[3]);
      *(undefined4 *)(param_1 + 6) = uVar3;
      return 1;
    }
    if (iVar2 != 2) {
      return 0;
    }
    AudioResample(param_1[1],*param_1);
    lVar4 = *param_1;
    lVar7 = *(long *)(lVar4 + 8);
  }
  uVar3 = *(undefined4 *)(lVar4 + 0x14);
  uVar1 = *(undefined4 *)(lVar4 + 0x10);
  param_1[5] = lVar7;
  *(undefined4 *)(param_1 + 6) = uVar1;
  *(undefined4 *)((long)param_1 + 0x34) = uVar3;
  return 1;
}

