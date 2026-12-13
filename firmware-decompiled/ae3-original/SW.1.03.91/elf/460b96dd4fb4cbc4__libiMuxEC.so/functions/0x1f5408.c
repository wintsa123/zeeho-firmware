// 功能：功能未能确认；可见对 ssl_set_client_disabled、sk_num 的调用。
// rea decompile_all
// name: ssl_cipher_list_to_bytes
// address: 0x1f5408
// body: available
// range: 0x1f5408-0x1f5537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ssl_cipher_list_to_bytes(long param_1,_STACK *param_2,long param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  iVar3 = *(int *)(param_1 + 0x2a4);
  lVar7 = *(long *)(param_1 + 0x100);
  ssl_set_client_disabled();
  iVar5 = 0;
  if (param_2 != (_STACK *)0x0) {
    if (param_4 == (code *)0x0) {
      param_4 = *(code **)(*(long *)(param_1 + 8) + 0x98);
    }
    iVar5 = 0;
    lVar6 = param_3;
LAB_001f544c:
    iVar1 = sk_num(param_2);
    iVar2 = iVar5;
    if (iVar5 < iVar1) {
      while( true ) {
        iVar5 = iVar2 + 1;
        pvVar4 = sk_value(param_2,iVar2);
        if (((*(ulong *)((long)pvVar4 + 0x38) & *(ulong *)(lVar7 + 0x30)) != 0) ||
           ((*(ulong *)((long)pvVar4 + 0x18) & *(ulong *)(lVar7 + 0x10)) != 0)) break;
        if ((*(ulong *)((long)pvVar4 + 0x20) & *(ulong *)(lVar7 + 0x18)) != 0) break;
        iVar2 = (*param_4)(pvVar4,lVar6);
        lVar6 = lVar6 + iVar2;
        iVar1 = sk_num(param_2);
        iVar2 = iVar5;
        if (iVar1 <= iVar5) goto LAB_001f54c4;
      }
      goto LAB_001f544c;
    }
LAB_001f54c4:
    iVar5 = 0;
    if (lVar6 != param_3) {
      if (iVar3 == 0) {
        iVar3 = (*param_4)(&DAT_00356f98,lVar6);
        lVar6 = lVar6 + iVar3;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x1b0) >> 7 & 1) == 0) {
        iVar5 = (int)lVar6 - (int)param_3;
      }
      else {
        iVar3 = (*param_4)(&DAT_00356ff0,lVar6);
        iVar5 = ((int)lVar6 + iVar3) - (int)param_3;
      }
    }
  }
  return iVar5;
}

