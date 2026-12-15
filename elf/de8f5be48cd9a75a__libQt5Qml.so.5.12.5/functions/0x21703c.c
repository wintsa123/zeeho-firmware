// 功能：功能未能确认；可见调用方 QV4::Object::virtualResolveLookupGetter。
// rea decompile_all
// name: FUN_0021703c
// address: 0x21703c
// body: available
// range: 0x21703c-0x21715f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021703c(undefined8 *param_1,ulong param_2,long *param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint local_8;
  uint uStack_4;
  
  do {
    if (param_3 == (long *)0x0) {
      pcVar7 = FUN_002177d8;
LAB_00217100:
      *param_1 = pcVar7;
      return;
    }
    lVar8 = *param_3;
    uVar1 = *(uint *)(*(long *)(lVar8 + 0x30) + 4);
    lVar9 = *(long *)(*(long *)(lVar8 + 0x30) + 0x10);
    iVar5 = 0;
    if ((long)(int)uVar1 != 0) {
      iVar5 = (int)(param_2 / (ulong)(long)(int)uVar1);
    }
    uVar3 = (int)param_2 - iVar5 * uVar1;
    while( true ) {
      uVar10 = *(ulong *)(lVar9 + (ulong)uVar3 * 0x10);
      if (uVar10 == param_2) break;
      if (uVar10 == 0) goto LAB_0021714c;
      uVar4 = 0;
      if (uVar1 != 0) {
        uVar4 = (uVar3 + 1) / uVar1;
      }
      uVar3 = (uVar3 + 1) - uVar4 * uVar1;
    }
    local_8 = *(uint *)(lVar9 + (ulong)uVar3 * 0x10 + 8);
    if ((local_8 < *(uint *)(lVar8 + 0x60)) &&
       (cVar2 = *(char *)(*(long *)(*(long *)(lVar8 + 0x40) + 0x10) + (ulong)local_8), cVar2 != '\0'
       )) {
      uStack_4 = CONCAT31(uStack_4._1_3_,cVar2);
    }
    else {
LAB_0021714c:
      local_8 = 0xffffffff;
      FUN_001d5fb8(&uStack_4,0xff);
    }
    uVar1 = uStack_4;
    if (local_8 != 0xffffffff) {
      uVar3 = uStack_4 & 1;
      uVar6 = FUN_0021854c(param_3);
      param_1[3] = uVar6;
      if (((((byte)uVar1 >> 4 & 1) == 0) || (uVar3 != 0)) && (((byte)uVar1 >> 5 & 1) == 0)) {
        pcVar7 = (code *)&LAB_00217b20;
      }
      else {
        pcVar7 = (code *)&LAB_00217aec;
      }
      goto LAB_00217100;
    }
    param_3 = *(long **)(*param_3 + 0x20);
  } while( true );
}

