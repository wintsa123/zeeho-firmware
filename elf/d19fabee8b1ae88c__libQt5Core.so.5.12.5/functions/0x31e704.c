// 功能：功能未能确认；可见对 QString::arg 的调用。
// rea decompile_all
// name: FUN_0031e704
// address: 0x31e704
// body: available
// range: 0x31e704-0x31e83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031e704(undefined8 param_1,long param_2)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  lVar4 = FUN_001e8404(param_2);
  uVar6 = 0;
  lVar5 = (long)(*(int *)(param_2 + 0xc) + -1);
  do {
    if ((int)lVar5 < 0) {
      return;
    }
    uVar1 = *(ushort *)(lVar4 + lVar5 * 2);
    if (0xff < uVar1) goto LAB_0031e790;
    uVar6 = uVar1 & 0xff;
    if (uVar6 < 0x30) {
      if ((uVar6 < 0x27) && (uVar6 != 0xd)) {
        if (uVar6 < 0xe) {
          bVar3 = uVar6 == 10;
LAB_0031e768:
          if (!bVar3) {
LAB_0031e76c:
            if ((0x19 < ((uVar1 & 0xdf) - 0x41 & 0xff)) && (9 < (uVar6 - 0x30 & 0xff))) {
LAB_0031e790:
              FUN_0032766c(auStack_10,"Unexpected character \'%1\' in public id literal.",0,
                           0xffffffff);
                    /* try { // try from 0031e7c4 to 0031e7c7 has its CatchHandler @ 0031e858 */
              QString::arg(auStack_8,auStack_10,uVar6,0,0x20);
                    /* try { // try from 0031e818 to 0031e81b has its CatchHandler @ 0031e83c */
              FUN_0031e450(param_1,auStack_8);
              FUN_00198570(auStack_8);
              FUN_00198570(auStack_10);
              return;
            }
          }
        }
        else {
          bVar2 = 4 < uVar6 - 0x20;
          bVar3 = uVar6 - 0x20 == 5;
LAB_0031e7d4:
          if (bVar2 && !bVar3) goto LAB_0031e76c;
        }
      }
    }
    else if (uVar6 != 0x3d) {
      if (uVar6 < 0x3e) {
        bVar2 = uVar6 != 0x3a;
        bVar3 = uVar6 == 0x3b;
        goto LAB_0031e7d4;
      }
      if (uVar6 < 0x3f) goto LAB_0031e76c;
      if (0x40 < uVar6) {
        bVar3 = uVar6 == 0x5f;
        goto LAB_0031e768;
      }
    }
    lVar5 = lVar5 + -1;
  } while( true );
}

