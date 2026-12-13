// 功能：功能未能确认；可见对 access、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_001ca1c8
// address: 0x1ca1c8
// body: available
// range: 0x1ca1c8-0x1ca3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1ca3b0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001ca1c8(void)

{
  int __domain;
  long lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *__src;
  char local_18 [24];
  
  if (DAT_00249ef8 == 0) {
LAB_001ca244:
    iVar3 = access("/proc/net",4);
    __src = "net/unix";
    builtin_strncpy(local_18,"/proc/",7);
    do {
      if ((iVar3 == -1) || (*__src == '\0')) {
LAB_001ca29c:
        __domain = *(int *)(__src + -4);
        iVar4 = 0x80005;
        if (__domain != 6 && __domain != 9) {
          iVar4 = 0x80002;
        }
        uVar5 = 5;
        if (__domain != 6 && __domain != 9) {
          uVar5 = 2;
        }
        iVar4 = socket(__domain,iVar4,0);
        if (iVar4 != -1) {
          DAT_00249ef8 = __domain;
          DAT_00249efc = uVar5;
          return iVar4;
        }
      }
      else {
        strcpy(local_18 + 6,__src);
        iVar4 = access(local_18,4);
        if (iVar4 != -1) goto LAB_001ca29c;
      }
      __src = __src + 0x14;
      if (__src == "n") {
        puVar2 = PTR_00246e40;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 2;
        return -1;
      }
    } while( true );
  }
  if (DAT_00249efc == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("last_type != 0","../sysdeps/unix/sysv/linux/opensock.c",0x3f,"__opensock");
  }
  iVar3 = socket(DAT_00249ef8,DAT_00249efc | 0x80000,0);
  if (iVar3 == -1) {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    if (*(int *)(puVar2 + lVar1) == 0x61) {
      DAT_00249ef8 = 0;
      DAT_00249efc = 0;
      goto LAB_001ca244;
    }
  }
  return iVar3;
}

