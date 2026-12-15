// 功能：功能未能确认；可见对 __res_maybe_init、__libc_res_nsearch 的调用。
// rea decompile_all
// name: _nss_dns_getnetbyname_r
// address: 0x103070
// body: available
// range: 0x103070-0x1031b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: df0cb96ade3149b06c854f266c7f12175ca354219d27d0f2b0cdcfa9cdd478a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x113fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x113fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _nss_dns_getnetbyname_r
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined4 *param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  undefined1 auStack_470 [1040];
  undefined1 *local_8;
  
  lVar1 = tpidr_el0;
  puVar2 = PTR_00113fc0;
  iVar3 = __res_maybe_init(*(undefined8 *)(puVar2 + lVar1),0);
  if (iVar3 == -1) {
    iVar3 = -1;
  }
  else {
    local_8 = auStack_470;
    iVar3 = __libc_res_nsearch(*(undefined8 *)(puVar2 + lVar1),param_1,1,0xc,auStack_470,0x400,
                               &local_8,0,0,0,0);
    if (iVar3 < 0) {
      puVar2 = PTR_00113fa8;
      *param_5 = *(undefined4 *)(puVar2 + lVar1);
      if (local_8 != auStack_470) {
        free(local_8);
      }
      iVar3 = *(int *)(puVar2 + lVar1);
      iVar3 = -(uint)(iVar3 == 0x6f || (iVar3 == 0x60 || iVar3 == 0x61));
    }
    else {
      iVar3 = FUN_00102b28(local_8,iVar3,param_2,param_3,param_4,param_5,param_6,1);
      if (local_8 != auStack_470) {
        free(local_8);
        return iVar3;
      }
    }
  }
  return iVar3;
}

