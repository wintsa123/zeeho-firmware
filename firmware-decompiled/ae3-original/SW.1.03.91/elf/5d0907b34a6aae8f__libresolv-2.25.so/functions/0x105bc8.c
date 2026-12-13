// 功能：功能未能确认；可见对 __res_maybe_init、__res_nquerydomain 的调用。
// rea decompile_all
// name: __res_querydomain
// address: 0x105bc8
// body: available
// range: 0x105bc8-0x105c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x105c48 to 0x1066b0 __res_nquerydomain (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; This procedure reads bytes affected by the loader relocation at 0x120fd8 in non-writable block .got, which contains the relocation for __h_errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __res_querydomain(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                      undefined8 param_5,undefined4 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  
  lVar1 = tpidr_el0;
  puVar2 = PTR_00120fc0;
  iVar4 = __res_maybe_init(*(undefined8 *)(puVar2 + lVar1),1);
  if (iVar4 == -1) {
    puVar3 = PTR_00120fd8;
    lVar5 = *(long *)(puVar2 + lVar1);
    *(undefined4 *)(puVar3 + lVar1) = 0xffffffff;
    *(undefined4 *)(lVar5 + 0x1f0) = 0xffffffff;
    return;
  }
  __res_nquerydomain(*(undefined8 *)(puVar2 + lVar1),param_1,param_2,param_3,param_4,param_5,param_6
                    );
  return;
}

