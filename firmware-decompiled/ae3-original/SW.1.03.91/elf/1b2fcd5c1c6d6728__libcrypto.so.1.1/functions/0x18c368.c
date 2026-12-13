// 功能：功能未能确认；可见对 ASN1_INTEGER_get、OBJ_obj2nid 的调用。
// rea decompile_all
// name: FUN_0018c368
// address: 0x18c368
// body: available
// range: 0x18c368-0x18c447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0018c368(long *param_1,ulong *param_2,int param_3)

{
  int iVar1;
  ASN1_OBJECT *o;
  long lVar2;
  ulong *puVar3;
  long *plVar4;
  ulong uVar5;
  long local_8;
  
  if ((*param_2 & 0x300) == 0) {
    return param_2;
  }
  uVar5 = param_2[4];
  o = *(ASN1_OBJECT **)(*param_1 + *(long *)(uVar5 + 8));
  if (o == (ASN1_OBJECT *)0x0) {
    puVar3 = *(ulong **)(uVar5 + 0x30);
  }
  else {
    if (((uint)*param_2 >> 8 & 1) == 0) {
      local_8 = ASN1_INTEGER_get((ASN1_INTEGER *)o);
    }
    else {
      iVar1 = OBJ_obj2nid(o);
      local_8 = (long)iVar1;
    }
    if ((*(code **)(uVar5 + 0x10) != (code *)0x0) &&
       (iVar1 = (**(code **)(uVar5 + 0x10))(&local_8), iVar1 == 0)) {
      iVar1 = 0xe2;
      goto LAB_0018c3d4;
    }
    plVar4 = *(long **)(uVar5 + 0x18);
    lVar2 = 0;
    while (lVar2 < *(long *)(uVar5 + 0x20)) {
      lVar2 = lVar2 + 1;
      if (*plVar4 == local_8) {
        return (ulong *)(plVar4 + 1);
      }
      plVar4 = plVar4 + 6;
    }
    puVar3 = *(ulong **)(uVar5 + 0x28);
  }
  if (puVar3 != (ulong *)0x0) {
    return puVar3;
  }
  if (param_3 == 0) {
    return (ulong *)0x0;
  }
  iVar1 = 0xfb;
LAB_0018c3d4:
  ERR_put_error(0xd,0x6e,0xa4,"crypto/asn1/tasn_utl.c",iVar1);
  return (ulong *)0x0;
}

