// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00101a28
// address: 0x101a28
// body: available
// range: 0x101a28-0x101c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0baed385520ef5e27c630718ddc961dfb3f8b8703cebfac884e6d0114573aa21
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00101a28(undefined8 param_1,void *param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (DAT_00114650 != 0) goto LAB_00101a54;
  iVar1 = (*DAT_00114140)(&DAT_00114650);
  if (iVar1 == 0) {
    iVar1 = (*DAT_001141f0)(DAT_00114650,DAT_001143f8);
    if (iVar1 == 0) {
      iVar1 = (*DAT_00114188)(DAT_00114650,&LAB_001016c4);
      if (iVar1 == 0) {
        iVar1 = (*DAT_00114198)(DAT_00114650,&LAB_001016d8);
        if (iVar1 == 0) {
          iVar1 = (*DAT_00114190)(DAT_00114650,&LAB_001016cc);
          if (iVar1 == 0) {
            iVar1 = (*DAT_001141b0)(DAT_00114650,FUN_001016f0);
            if (iVar1 == 0) {
              iVar1 = (*DAT_001141b8)(DAT_00114650,FUN_0010172c);
              if (iVar1 == 0) {
                iVar1 = (*DAT_001141c0)(DAT_00114650,DAT_00114658);
                if (iVar1 == 0) {
                  iVar1 = (*DAT_001141f8)(DAT_00114650,&LAB_00102124);
                  if (iVar1 == 0) {
                    if (DAT_00114668 != 0) {
                      iVar1 = (*DAT_001141c8)(DAT_00114650);
                      if (iVar1 != 0) goto LAB_00101c18;
                    }
                    if (DAT_00114670 != 0) {
                      iVar1 = (*DAT_001141d0)(DAT_00114650);
                      if (iVar1 != 0) goto LAB_00101c18;
                    }
LAB_00101a54:
                    pcVar2 = DAT_00114660;
                    if (DAT_00114660 == (char *)0x0) {
                      pcVar2 = "imdiag";
                    }
                    iVar1 = (*DAT_00114178)(DAT_00114650,pcVar2);
                    if (iVar1 == 0) {
                      iVar1 = (*DAT_00114248)(DAT_00114650,"imdiag");
                      if (iVar1 == 0) {
                        (*DAT_00114158)(DAT_00114650,param_2,1,0);
                        goto LAB_00101abc;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00101c18:
  (*DAT_001144a8)(0,0xffffffff,"error %d trying to add listener",iVar1);
  if (DAT_00114650 != 0) {
    (*DAT_00114150)(&DAT_00114650);
  }
LAB_00101abc:
  free(param_2);
  return iVar1;
}

