// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: inet6_opt_append
// address: 0x1e4498
// body: available
// range: 0x1e4498-0x1e45cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int inet6_opt_append(void *__extbuf,socklen_t __extlen,int __offset,uint8_t __type,socklen_t __len,
                    uint8_t __align,void **__databufp)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((__type < 2 || (uint)__offset < 2) || 0xff < __len) {
    iVar3 = -1;
  }
  else {
    uVar2 = __align - 1;
    if ((((uVar2 & 0xff) < 8) && (uVar4 = (uint)__align, (uVar4 & uVar2) == 0)) && (uVar4 <= __len))
    {
      iVar3 = __offset + 2;
      iVar1 = 0;
      uVar5 = (uint)__align;
      if (uVar4 != 0) {
        iVar1 = iVar3 / (int)uVar5;
      }
      uVar2 = uVar5 - (iVar3 - iVar1 * uVar5) & uVar2;
      if (__extbuf != (void *)0x0) {
        if (__extlen < iVar3 + uVar2 + __len) {
          return -1;
        }
        if (uVar2 == 1) {
          *(undefined1 *)((long)__extbuf + (long)__offset) = 0;
        }
        else if (uVar2 != 0) {
          *(undefined1 *)((long)__extbuf + (long)__offset) = 1;
          *(char *)((long)__extbuf + (long)__offset + 1) = (char)(uVar2 - 2);
          memset((void *)((long)__extbuf + (long)__offset + 2),0,(ulong)(uVar2 - 2 & 0xff));
        }
        iVar3 = __offset + uVar2;
        *(uint8_t *)((long)__extbuf + (long)iVar3) = __type;
        *(char *)((long)__extbuf + (long)iVar3 + 1) = (char)__len;
        *__databufp = (void *)((long)__extbuf + (long)iVar3 + 2);
      }
      iVar3 = __len + 2 + __offset + uVar2;
    }
    else {
      iVar3 = -1;
    }
  }
  return iVar3;
}

