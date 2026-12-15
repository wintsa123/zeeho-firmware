// 功能：功能未能确认；可见对 _gnutls_cipher_to_entry 的调用。
// rea decompile_all
// name: FUN_00145f64
// address: 0x145f64
// body: available
// range: 0x145f64-0x14611b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00145f64(undefined8 param_1,long param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  
  pcVar1 = FUN_00145a3c;
  if (param_3 != 0) {
    pcVar1 = FUN_00145a84;
  }
  plVar8 = &DAT_00274568;
  uVar6 = 0;
  while( true ) {
    if (plVar8[-1] == 0) {
      return 0;
    }
    iVar4 = FUN_0017df98(param_1);
    if ((iVar4 == 0) || ((*plVar8 != 0 && (iVar4 = FUN_0017df98(param_1), iVar4 == 0)))) break;
    uVar6 = (ulong)((int)uVar6 + 1);
    plVar8 = plVar8 + 10;
  }
  if ((undefined8 *)(&DAT_00274570)[uVar6 * 10] != (undefined8 *)0x0) {
    (*pcVar1)(param_2,*(undefined8 *)(&DAT_00274570)[uVar6 * 10]);
  }
  plVar8 = (long *)(&PTR_PTR_00274578)[uVar6 * 10];
  (*pcVar1)(param_2 + 0x30c,*plVar8);
  (*pcVar1)(param_2 + 0x514,*(undefined8 *)(&PTR_PTR_00274588)[uVar6 * 10]);
  (*pcVar1)(param_2 + 0x410,*(undefined8 *)(&PTR_PTR_00274580)[uVar6 * 10]);
  (*pcVar1)(param_2 + 0x618,*(undefined8 *)(&PTR_PTR_00274590)[uVar6 * 10]);
  (*pcVar1)(param_2 + 0x71c,*(undefined8 *)(&PTR_PTR_00274598)[uVar6 * 10]);
  uVar2 = (&DAT_002745a0)[uVar6 * 0x14];
  if (uVar2 != 0) {
    uVar3 = *(uint *)(param_2 + 0x1448) >> 0x18;
    if ((uVar3 == 0) || (uVar2 < uVar3)) {
      *(uint *)(param_2 + 0x1448) = *(uint *)(param_2 + 0x1448) & 0xffffff | uVar2 << 0x18;
    }
  }
  if ((*(uint *)(param_2 + 0x1450) == 0) ||
     ((uint)(&DAT_002745a4)[uVar6 * 0x14] < *(uint *)(param_2 + 0x1450))) {
    *(undefined4 *)(param_2 + 0x1450) = (&DAT_002745a4)[uVar6 * 0x14];
  }
  *(undefined1 *)(param_2 + 0x1443) = (&DAT_002745a8)[uVar6 * 0x50];
  if (*(char *)(param_2 + 0x1444) == '\0') {
    for (lVar7 = 0; *(int *)(*plVar8 + lVar7) != 0; lVar7 = lVar7 + 4) {
      lVar5 = _gnutls_cipher_to_entry();
      if ((lVar5 != 0) && (*(int *)(lVar5 + 0x10) == 1)) {
        *(undefined1 *)(param_2 + 0x1444) = 1;
        return 1;
      }
    }
  }
  return 1;
}

