// 功能：功能未能确认；可见对 read_uint16、CsrPmemAlloc 的调用。
// rea decompile_all
// name: att_handle_read_common_rsp
// address: 0x4f1e00
// body: available
// range: 0x4f1e00-0x4f203b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 att_handle_read_common_rsp(undefined2 *param_1,long param_2)

{
  uint uVar1;
  undefined2 uVar2;
  void *__dest;
  byte *pbVar3;
  uint uVar4;
  ulong __n;
  
  pbVar3 = *(byte **)(param_2 + 0x30);
  uVar2 = 0;
  if (((*pbVar3 & 0x3f) - 0x1b & 0xfd) == 0) {
    uVar2 = read_uint16(param_2 + 0x38);
    pbVar3 = *(byte **)(param_2 + 0x30);
  }
  uVar1 = (uint)*(ushort *)(param_2 + 0x40) - ((int)*(undefined8 *)(param_2 + 0x38) - (int)pbVar3);
  uVar4 = uVar1 & 0xffff;
  if ((uVar1 & 0xffff) != 0) {
    __n = (ulong)(ushort)uVar1;
    __dest = (void *)CsrPmemAlloc(__n);
    if (__dest != (void *)0x0) {
      memcpy(__dest,*(void **)(param_2 + 0x38),__n);
      *(ulong *)(param_2 + 0x38) = *(long *)(param_2 + 0x38) + __n;
      switch(**(byte **)(param_2 + 0x30) & 0x3f) {
      case 0xb:
        goto switchD_004f1f24_caseD_b;
      default:
        CsrPmemFree(__dest);
        return 1;
      case 0xd:
        goto switchD_004f1f24_caseD_d;
      case 0xf:
        goto switchD_004f1f24_caseD_f;
      case 0x1b:
        goto switchD_004f1f24_caseD_1b;
      case 0x1d:
        goto switchD_004f1f24_caseD_1d;
      }
    }
    pbVar3 = *(byte **)(param_2 + 0x30);
  }
  switch(*pbVar3 & 0x3f) {
  case 0xb:
    __dest = (void *)0x0;
    break;
  default:
    return 1;
  case 0xd:
    __dest = (void *)0x0;
switchD_004f1f24_caseD_d:
    att_read_blob_cfm(*param_1,*(undefined2 *)(param_2 + 8),0,uVar4,__dest);
    return 1;
  case 0xf:
    __dest = (void *)0x0;
switchD_004f1f24_caseD_f:
    att_read_multi_cfm(*param_1,*(undefined2 *)(param_2 + 8),0,uVar4,__dest);
    return 1;
  case 0x1b:
    __dest = (void *)0x0;
switchD_004f1f24_caseD_1b:
    att_handle_value_ind(*param_1,*(undefined2 *)(param_2 + 8),uVar2,0,uVar4,__dest);
    return 1;
  case 0x1d:
    __dest = (void *)0x0;
switchD_004f1f24_caseD_1d:
    att_handle_value_ind(*param_1,*(undefined2 *)(param_2 + 8),uVar2,1,uVar4,__dest);
    return 1;
  }
switchD_004f1f24_caseD_b:
  att_read_cfm(*param_1,*(undefined2 *)(param_2 + 8),0,uVar4,__dest);
  return 1;
}

