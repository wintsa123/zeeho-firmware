// 功能：功能未能确认；可见对 __dn_skipname 的调用。
// rea decompile_all
// name: ns_skiprr
// address: 0x109648
// body: available
// range: 0x109648-0x10972b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "__ns_sect": Some values do not have unique names */

int ns_skiprr(u_char *param_1,u_char *param_2,ns_sect param_3,int param_4)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  u_char *puVar4;
  
  puVar4 = param_1;
  if (0 < param_4) {
    do {
      iVar3 = __dn_skipname(puVar4,param_2);
      if (iVar3 < 0) goto LAB_001096d0;
      puVar4 = puVar4 + (long)(iVar3 + 2) + 2;
      if (param_3 != ns_s_qd) {
        if (param_2 < puVar4 + 6) goto LAB_001096d0;
        puVar4 = puVar4 + 6 + (ushort)(*(ushort *)(puVar4 + 4) >> 8 | *(ushort *)(puVar4 + 4) << 8);
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  if (puVar4 <= param_2) {
    return (int)puVar4 - (int)param_1;
  }
LAB_001096d0:
  puVar2 = PTR_00120fa8;
  lVar1 = tpidr_el0;
  *(undefined4 *)(puVar2 + lVar1) = 0x5a;
  return -1;
}

