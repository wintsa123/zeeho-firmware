// 功能：功能未能确认；可见对 time、__uuid_generate_time 的调用。
// rea decompile_all
// name: FUN_00101e10
// address: 0x101e10
// body: available
// range: 0x101e10-0x101f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81f1374394382f5ef1cd71fdb42a89ee06b447c416c8f2d125f453939807506c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x115160 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x101f38 to 0x1014e0 __uuid_generate_time (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101e10(undefined8 param_1)

{
  short sVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  time_t tVar6;
  undefined8 uVar7;
  undefined1 auVar8 [12];
  
  lVar3 = tpidr_el0;
  pcVar4 = (code *)PTR_00115160;
  lVar5 = (*pcVar4)(&PTR_00115160);
  if (0 < *(int *)(lVar3 + lVar5 + 0x24)) {
    tVar6 = time((time_t *)0x0);
    if (1 < tVar6) {
      *(undefined4 *)(lVar3 + lVar5 + 0x24) = 0;
    }
    pcVar4 = (code *)PTR_00115160;
    lVar5 = (*pcVar4)(&PTR_00115160);
    if (0 < *(int *)(lVar3 + lVar5 + 0x24)) goto LAB_00101e94;
  }
  pcVar4 = (code *)PTR_00115160;
  lVar5 = (*pcVar4)(&PTR_00115160);
  *(undefined4 *)(lVar3 + lVar5 + 0x24) = 0;
LAB_00101e94:
  pcVar4 = (code *)PTR_00115160;
  lVar5 = (*pcVar4)(&PTR_00115160);
  lVar5 = lVar3 + lVar5;
  if (*(int *)(lVar5 + 0x24) < 1) {
    uVar7 = __uuid_generate_time(param_1,0);
    return uVar7;
  }
  iVar2 = *(int *)(lVar5 + 0x28) + 1;
  *(int *)(lVar5 + 0x28) = iVar2;
  if ((iVar2 == 0) &&
     (sVar1 = *(short *)(lVar5 + 0x2c) + 1, *(short *)(lVar5 + 0x2c) = sVar1, sVar1 == 0)) {
    *(short *)(lVar5 + 0x2e) = *(short *)(lVar5 + 0x2e) + 1;
  }
  pcVar4 = (code *)PTR_00115160;
  auVar8 = (*pcVar4)(&PTR_00115160);
  lVar3 = lVar3 + auVar8._0_8_;
  *(int *)(lVar3 + 0x24) = auVar8._8_4_ + -1;
  FUN_001021f8(lVar3 + 0x28,param_1);
  return 0;
}

