// 功能：功能未能确认；可见对 SSL_get_options 的调用。
// rea decompile_all
// name: FUN_0011f138
// address: 0x11f138
// body: available
// range: 0x11f138-0x11f213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011f138(int *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_00121200(param_1 + 0x206);
  lVar6 = *(long *)(param_1 + 0x2c);
  if (lVar6 != 0) {
    uVar7 = *(undefined8 *)(lVar6 + 0x118);
    uVar2 = *(undefined8 *)(lVar6 + 0x120);
    uVar1 = *(undefined8 *)(lVar6 + 0x128);
    uVar3 = *(undefined8 *)(lVar6 + 0x130);
    uVar8 = *(undefined8 *)(lVar6 + 0x210);
    FUN_0011f044(param_1);
    FUN_0011f088(param_1);
    memset(*(void **)(param_1 + 0x2c),0,0x218);
    lVar6 = *(long *)(param_1 + 0x2c);
    iVar5 = param_1[0xe];
    *(undefined8 *)(lVar6 + 0x210) = uVar8;
    if (iVar5 != 0) {
      *(undefined8 *)(lVar6 + 0x100) = 0x100;
    }
    uVar4 = SSL_get_options(param_1);
    lVar6 = *(long *)(param_1 + 0x2c);
    if ((uVar4 >> 0xc & 1) != 0) {
      *(undefined8 *)(lVar6 + 0x128) = uVar1;
      *(undefined8 *)(lVar6 + 0x130) = uVar3;
    }
    *(undefined8 *)(lVar6 + 0x118) = uVar7;
    *(undefined8 *)(lVar6 + 0x120) = uVar2;
  }
  uVar7 = FUN_0012870c(param_1);
  if ((int)uVar7 == 0) {
    return uVar7;
  }
  iVar5 = **(int **)(param_1 + 2);
  if (iVar5 == 0x1ffff) {
    iVar5 = 0xfefd;
  }
  else if (((uint)param_1[0x175] >> 0xf & 1) != 0) {
    *param_1 = 0x100;
    param_1[0x17d] = 0x100;
    return 1;
  }
  *param_1 = iVar5;
  return 1;
}

