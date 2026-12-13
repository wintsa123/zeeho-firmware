// 功能：功能未能确认；可见对 read_uint8、read_uint16 的调用。
// rea decompile_all
// name: att_handle_read_by_group_type_rsp
// address: 0x4ecb3c
// body: available
// range: 0x4ecb3c-0x4ecc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 att_handle_read_by_group_type_rsp(undefined2 *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  uint uVar8;
  ulong __n;
  uint uVar9;
  void *__dest;
  
  lVar1 = param_2 + 0x38;
  uVar8 = read_uint8(lVar1);
  uVar2 = (uint)*(ushort *)(param_2 + 0x40) -
          ((int)*(undefined8 *)(param_2 + 0x38) - (int)*(undefined8 *)(param_2 + 0x30));
  uVar3 = 0;
  uVar9 = uVar2 & 0xffff;
  if ((uVar8 & 0xff) != 0) {
    uVar3 = uVar9 / (uVar8 & 0xff);
  }
  uVar8 = uVar8 & 0xff;
  if ((uVar9 - uVar3 * uVar8 & 0xffff) == 0) {
    uVar4 = (ushort)(uVar8 - 4);
    if (uVar9 != 0) {
      sVar5 = (short)uVar2 - (short)uVar8;
      __n = (ulong)uVar4;
      __dest = (void *)0x0;
      while( true ) {
        uVar6 = read_uint16(lVar1);
        uVar7 = read_uint16(lVar1);
        if ((uVar8 - 4 & 0xffff) != 0) {
          __dest = (void *)CsrPmemAlloc(__n);
          if (__dest != (void *)0x0) {
            memcpy(__dest,*(void **)(param_2 + 0x38),__n);
            *(ulong *)(param_2 + 0x38) = *(long *)(param_2 + 0x38) + __n;
          }
        }
        if (sVar5 == 0) break;
        sVar5 = sVar5 - (short)uVar8;
        att_read_by_group_type_cfm
                  (*param_1,*(undefined2 *)(param_2 + 8),0xffffff79,uVar6,uVar7,uVar4,__dest);
      }
      att_read_by_group_type_cfm(*param_1,*(undefined2 *)(param_2 + 8),0,uVar6,uVar7,uVar4,__dest);
    }
  }
  return 1;
}

