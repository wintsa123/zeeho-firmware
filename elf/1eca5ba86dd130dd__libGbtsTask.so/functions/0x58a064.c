// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0058a064
// address: 0x58a064
// body: available
// range: 0x58a064-0x58a1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x58a1bc to 0x235640 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0058a064(long *param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  byte *__s2;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined8 *puVar5;
  ushort uVar6;
  long lVar7;
  ushort uVar8;
  
  lVar7 = *param_1;
  if (lVar7 == 0) {
    puVar5 = (undefined8 *)CsrPmemAlloc(0x1f);
    puVar5[2] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    *(undefined4 *)(puVar5 + 3) = 0;
    *(undefined2 *)((long)puVar5 + 0x1c) = 0;
    *(undefined1 *)((long)puVar5 + 0x1e) = 0;
    *param_1 = (long)puVar5;
    bVar2 = *param_3;
    *param_2 = bVar2 - 1;
    memcpy((void *)*param_1,param_3 + 2,(ulong)(byte)(bVar2 - 1));
    return;
  }
  bVar2 = *param_3;
  if (((ushort)(bVar2 + 1) < 3) || (bVar3 = *param_2, 0x16 < bVar3)) {
    return;
  }
  uVar8 = 2;
  __s2 = param_3 + 2;
  do {
    if (bVar3 != 0) {
      uVar6 = 0;
      do {
        uVar1 = (ulong)uVar6;
        uVar6 = uVar6 + 6;
        iVar4 = memcmp((void *)(lVar7 + uVar1),__s2,6);
        if (iVar4 == 0) goto joined_r0x0058a0f8;
      } while (uVar6 < bVar3);
    }
    *(undefined4 *)(lVar7 + (ulong)bVar3) = *(undefined4 *)__s2;
    *(undefined4 *)(lVar7 + (ulong)bVar3 + 2) = *(undefined4 *)(__s2 + 2);
    *param_2 = *param_2 + 6;
joined_r0x0058a0f8:
    uVar8 = uVar8 + 6;
    if ((ushort)(bVar2 + 1) <= uVar8) {
      return;
    }
    bVar3 = *param_2;
    if (0x16 < bVar3) {
      return;
    }
    lVar7 = *param_1;
    __s2 = param_3 + uVar8;
  } while( true );
}

