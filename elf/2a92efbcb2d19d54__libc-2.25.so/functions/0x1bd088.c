// 功能：功能未能确认；可见对 __xstat、geteuid 的调用。
// rea decompile_all
// name: euidaccess
// address: 0x1bd088
// body: available
// range: 0x1bd088-0x1bd1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int euidaccess(char *__name,int __type)

{
  uint __type_00;
  long lVar1;
  undefined *puVar2;
  int iVar3;
  __uid_t _Var4;
  __gid_t _Var5;
  __uid_t _Var6;
  __gid_t _Var7;
  undefined1 auStack_80 [16];
  uint local_70;
  __uid_t local_68;
  __gid_t local_64;
  
  iVar3 = __xstat(0,__name,(stat64 *)auStack_80);
  if (iVar3 == 0) {
    __type_00 = __type & 7;
    if (__type_00 == 0) {
      iVar3 = 0;
    }
    else {
      _Var4 = geteuid();
      _Var5 = getegid();
      _Var6 = getuid();
      if ((_Var6 != _Var4) || (_Var7 = getgid(), _Var7 != _Var5)) {
        if ((_Var4 != 0) || (((__type & 1U) != 0 && ((local_70 & 0x49) == 0)))) {
          if (local_68 == _Var4) {
            local_70 = (local_70 & __type_00 << 6) >> 6;
          }
          else if ((local_64 == _Var5) || (iVar3 = group_member(local_64), iVar3 != 0)) {
            local_70 = (local_70 & __type_00 << 3) >> 3;
          }
          else {
            local_70 = __type_00 & local_70;
          }
          if (local_70 != __type_00) {
            puVar2 = PTR_00246e40;
            lVar1 = tpidr_el0;
            *(undefined4 *)(puVar2 + lVar1) = 0xd;
            return -1;
          }
        }
        return 0;
      }
      iVar3 = access(__name,__type_00);
    }
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}

