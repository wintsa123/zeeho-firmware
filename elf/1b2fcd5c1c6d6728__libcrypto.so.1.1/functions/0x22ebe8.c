// 功能：功能未能确认；可见对 OPENSSL_die 的调用。
// rea decompile_all
// name: FUN_0022ebe8
// address: 0x22ebe8
// body: available
// range: 0x22ebe8-0x22eccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022ebe8(ulong param_1,undefined8 param_2)

{
  char *pcVar1;
  ulong *puVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  long lVar6;
  ulong *puVar7;
  undefined1 auVar8 [16];
  
  auVar8._8_8_ = param_2;
  auVar8._0_8_ = param_1;
  puVar4 = &DAT_00310a30;
  if ((DAT_00310a50 <= param_1) && (param_1 < DAT_00310a50 + DAT_00310a58 * 8)) goto LAB_0022ec2c;
  pcVar1 = "assertion failed: WITHIN_FREELIST(list)";
  puVar4 = (undefined8 *)0x158;
  while( true ) {
    while( true ) {
      while( true ) {
        auVar8 = OPENSSL_die(pcVar1,"crypto/mem_sec.c");
LAB_0022ec2c:
        puVar3 = auVar8._8_8_;
        puVar2 = auVar8._0_8_;
        puVar7 = (ulong *)puVar4[2];
        if ((puVar7 <= puVar3) && (lVar6 = puVar4[3], puVar3 < (ulong *)((long)puVar7 + lVar6)))
        break;
        pcVar1 = "assertion failed: WITHIN_ARENA(ptr)";
        puVar4 = (undefined8 *)0x159;
      }
      puVar5 = (ulong *)*puVar2;
      *puVar3 = (ulong)puVar5;
      if ((puVar5 == (ulong *)0x0) ||
         ((puVar7 <= puVar5 && (puVar5 < (ulong *)((long)puVar7 + lVar6))))) break;
      pcVar1 = "assertion failed: temp->next == NULL || WITHIN_ARENA(temp->next)";
      puVar4 = (undefined8 *)0x15d;
    }
    puVar3[1] = (ulong)puVar2;
    if (puVar5 == (ulong *)0x0) goto LAB_0022ecc4;
    if ((ulong *)puVar5[1] == puVar2) break;
    pcVar1 = "assertion failed: (char **)temp->next->p_next == list";
    puVar4 = (undefined8 *)0x161;
  }
  puVar5[1] = (ulong)puVar3;
LAB_0022ecc4:
  *puVar2 = (ulong)puVar3;
  return;
}

