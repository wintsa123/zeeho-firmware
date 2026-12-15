// 功能：功能未能确认；可见对 _dl_lookup_symbol_x、_dl_make_tlsdesc_dynamic 的调用。
// rea decompile_all
// name: _dl_tlsdesc_resolve_rela_fixup
// address: 0x113ae8
// body: available
// range: 0x113ae8-0x113cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _dl_tlsdesc_resolve_rela_fixup(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_8;
  
  plVar1 = param_1 + 1;
  lVar5 = *plVar1;
  lVar3 = *(long *)(param_2[0x52] + 8) + *param_2;
  if (lVar3 != *param_1) {
    return;
  }
  (*DAT_0012cfb8)(&DAT_0012c9c0);
  if (lVar3 != *param_1) {
    (*DAT_0012cfc0)(&DAT_0012c9c0);
    return;
  }
  *param_1 = (long)_dl_tlsdesc_resolve_hold;
  lVar3 = (ulong)*(uint *)(lVar5 + 0xc) * 0x18;
  local_8 = lVar3 + *(long *)(param_2[0xe] + 8);
  if ((*(byte *)(local_8 + 4) >> 4 != 0) && ((*(byte *)(local_8 + 5) & 3) == 0)) {
    lVar4 = 0;
    if ((param_2[0x39] != 0) &&
       (lVar4 = param_2[0x5c] +
                (ulong)(*(ushort *)
                         (*(long *)(param_2[0x39] + 8) + (ulong)*(uint *)(lVar5 + 0xc) * 2) & 0x7fff
                       ) * 0x18, *(int *)(lVar4 + 8) == 0)) {
      lVar4 = 0;
    }
    param_2 = (long *)_dl_lookup_symbol_x(*(long *)(param_2[0xd] + 8) +
                                          (ulong)*(uint *)(lVar3 + *(long *)(param_2[0xe] + 8)),
                                          param_2,&local_8,param_2[0x70],lVar4,1,1,0);
    if (local_8 == 0) {
      *plVar1 = *(long *)(lVar5 + 0x10);
      *param_1 = (long)_dl_tlsdesc_undefweak;
      goto LAB_00113be8;
    }
  }
  lVar3 = param_2[0x87];
  if (lVar3 == -1) {
LAB_00113c98:
    lVar3 = _dl_make_tlsdesc_dynamic(param_2,*(long *)(local_8 + 8) + *(long *)(lVar5 + 0x10));
    *plVar1 = lVar3;
    *param_1 = (long)_dl_tlsdesc_dynamic;
  }
  else {
    if (lVar3 == 0) {
      iVar2 = _dl_try_allocate_static_tls(param_2);
      if (iVar2 != 0) goto LAB_00113c98;
      lVar3 = param_2[0x87];
    }
    *plVar1 = lVar3 + *(long *)(local_8 + 8) + *(long *)(lVar5 + 0x10);
    *param_1 = (long)_dl_tlsdesc_return_lazy;
  }
LAB_00113be8:
  (*DAT_0012cfc0)(&DAT_0012c9c0);
  return;
}

