// 功能：功能未能确认；可见对 CsrMblkMallocCreate、rfc_create_uih_header 的调用。
// rea decompile_all
// name: FUN_004ef040
// address: 0x4ef040
// body: available
// range: 0x4ef040-0x4ef163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004ef040(long *param_1,long *param_2,undefined4 param_3,int param_4,undefined1 param_5,
                 undefined2 param_6)

{
  undefined1 uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  undefined8 local_8;
  
  local_8 = 0;
  lVar3 = CsrMblkMallocCreate(&local_8,0xe);
  if (lVar3 != 0) {
    rfc_create_uih_header(0,&local_8,10,param_3,0);
    lVar4 = *param_1;
    uVar5 = 0;
    if (*(char *)(*param_2 + 10) != '\a') {
      if (param_4 == 0) {
        uVar5 = 0xf0;
        if ((*(ushort *)(lVar4 + 0x60) & 0x800) != 0) {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 0xe0;
        if ((*(ushort *)(lVar4 + 0x60) & 0x800) != 0) {
          uVar5 = 0;
        }
      }
    }
    uVar1 = *(undefined1 *)(lVar4 + 0x62);
    uVar2 = rfc_calc_crbit(param_3,param_4,1);
    write_uints(&local_8,0xd26,(uVar2 & 0xff) << 1 | 0x81,0x11,*(undefined1 *)(*param_2 + 0xb),uVar5
                ,*(undefined1 *)(*param_2 + 0x6a),0,param_6,0,param_5,uVar1);
  }
  return lVar3;
}

