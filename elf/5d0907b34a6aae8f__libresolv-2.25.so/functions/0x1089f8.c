// 功能：功能未能确认；可见对 sprintf 的调用。
// rea decompile_all
// name: inet_net_ntop
// address: 0x1089f8
// body: available
// range: 0x1089f8-0x108bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * inet_net_ntop(int __af,void *__cp,int __bits,char *__buf,size_t __len)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  char *__s;
  char *pcVar6;
  byte *pbVar7;
  
  if (__af != 2) {
    puVar3 = PTR_00120fa8;
    lVar2 = tpidr_el0;
    *(undefined4 *)(puVar3 + lVar2) = 0x61;
    return (char *)0x0;
  }
  if ((uint)__bits < 0x21) {
    if (__bits == 0) {
      if (__len < 2) goto LAB_00108af8;
      __len = __len - 1;
      __buf[0] = '0';
      __buf[1] = '\0';
      __s = __buf + 1;
    }
    else {
      iVar5 = __bits >> 3;
      if (iVar5 != 0) {
        if (4 < __len) {
          pcVar6 = __buf;
          pbVar7 = __cp;
          do {
            __cp = pbVar7 + 1;
            iVar4 = sprintf(pcVar6,"%u",(ulong)*pbVar7);
            __s = pcVar6 + iVar4;
            if (iVar5 == 1) {
              __len = __len - (long)iVar4;
              goto LAB_00108b60;
            }
            __s[0] = '.';
            __s[1] = '\0';
            __len = __len - ((long)(__s + 1) - (long)pcVar6);
            iVar5 = iVar5 + -1;
            pcVar6 = __s + 1;
            pbVar7 = __cp;
          } while (4 < __len);
        }
        goto LAB_00108af8;
      }
      __s = __buf;
LAB_00108b60:
      uVar1 = __bits & 7;
      if (uVar1 != 0) {
        if (__len < 5) goto LAB_00108af8;
        pcVar6 = __buf;
        if (__buf != __s) {
          pcVar6 = __s + 1;
          *__s = '.';
        }
        iVar5 = sprintf(pcVar6,"%u",
                        (ulong)((1 << (ulong)uVar1) + -1 << (ulong)(8 - uVar1 & 0x1f) &
                               (uint)*(byte *)__cp));
        __len = __len - ((long)(pcVar6 + iVar5) - (long)__s);
        __s = pcVar6 + iVar5;
      }
    }
    if (__len < 4) {
LAB_00108af8:
      lVar2 = tpidr_el0;
      puVar3 = PTR_00120fa8;
      *(undefined4 *)(puVar3 + lVar2) = 0x5a;
      return (char *)0x0;
    }
    sprintf(__s,"/%u",(ulong)(uint)__bits);
  }
  else {
    puVar3 = PTR_00120fa8;
    lVar2 = tpidr_el0;
    __buf = (char *)0x0;
    *(undefined4 *)(puVar3 + lVar2) = 0x16;
  }
  return __buf;
}

