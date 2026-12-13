// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrStrDup 的调用。
// rea decompile_all
// name: FUN_0027c1b4
// address: 0x27c1b4
// body: available
// range: 0x27c1b4-0x27c2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027c1b4(long param_1,char *param_2,undefined4 param_3,undefined1 param_4,
                 undefined8 *param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  
  puVar4 = *(undefined8 **)(param_1 + 0x28);
  while( true ) {
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)CsrPmemAlloc(0x80);
      *(undefined4 *)(puVar4 + 1) = param_3;
      *(undefined1 *)((long)puVar4 + 0xc) = param_4;
      if (param_5 != (undefined8 *)0x0) {
        uVar2 = CsrStrDup(*param_5);
        puVar4[2] = uVar2;
        uVar2 = CsrStrDup(param_5[1]);
        puVar4[3] = uVar2;
        uVar2 = CsrStrDup(param_5[2]);
        puVar4[4] = uVar2;
        uVar2 = CsrStrDup(param_5[3]);
        puVar4[5] = uVar2;
        uVar2 = CsrStrDup(param_5[4]);
        puVar4[6] = uVar2;
        uVar2 = CsrStrDup(param_5[5]);
        puVar4[7] = uVar2;
        uVar2 = CsrStrDup(param_5[6]);
        puVar4[8] = uVar2;
        uVar2 = CsrStrDup(param_5[7]);
        puVar4[9] = uVar2;
        uVar2 = CsrStrDup(param_5[8]);
        puVar4[10] = uVar2;
        uVar2 = CsrStrDup(param_5[10]);
        puVar4[0xc] = uVar2;
        uVar2 = CsrStrDup(param_5[0xc]);
        puVar4[0xe] = uVar2;
      }
      uVar2 = CsrStrDup(param_2);
      lVar3 = *(long *)(param_1 + 0x28);
      *puVar4 = uVar2;
      puVar4[0xf] = 0;
      if (lVar3 == 0) {
        *(undefined8 **)(param_1 + 0x28) = puVar4;
        *(undefined8 **)(param_1 + 0x30) = puVar4;
      }
      else {
        *(undefined8 **)(*(long *)(param_1 + 0x30) + 0x78) = puVar4;
        *(undefined8 **)(param_1 + 0x30) = puVar4;
      }
      *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + 1;
      return;
    }
    iVar1 = strcmp(param_2,(char *)*puVar4);
    if (iVar1 == 0) break;
    puVar4 = (undefined8 *)puVar4[0xf];
  }
  return;
}

