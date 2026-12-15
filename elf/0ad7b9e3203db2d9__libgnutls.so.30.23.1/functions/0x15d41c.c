// 功能：功能未能确认；可见对 gnutls_buffer_append_data、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0015d41c
// address: 0x15d41c
// body: available
// range: 0x15d41c-0x15d563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015d41c(long param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  char acStack_8 [8];
  
  uVar7 = *(ulong *)(param_1 + 0x18);
  iVar3 = gnutls_buffer_append_data();
  if (iVar3 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str.c","_gnutls_buffer_append_escape",0x16f);
    }
  }
  else {
    while ((uVar7 & 0xffffffff) < *(ulong *)(param_1 + 0x18)) {
      bVar1 = *(byte *)(*(long *)(param_1 + 8) + (uVar7 & 0xffffffff));
      iVar3 = (int)uVar7;
      if (((bVar1 == 0x5c) || (pcVar5 = strchr(param_4,(uint)bVar1), pcVar5 != (char *)0x0)) ||
         (cVar2 = FUN_0017de8c((uint)bVar1), cVar2 == '\0')) {
        snprintf(acStack_8,5,"%%%.2X",(ulong)(uint)bVar1);
        lVar6 = (long)iVar3;
        memmove((void *)(*(long *)(param_1 + 8) + lVar6),
                (void *)(*(long *)(param_1 + 8) + lVar6 + 1),
                (*(long *)(param_1 + 0x18) + -1) - lVar6);
        *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + -1;
        iVar4 = FUN_0015d094(param_1,uVar7 & 0xffffffff,acStack_8,3);
        if (iVar4 < 0) {
          return -1;
        }
        uVar7 = (ulong)(iVar3 + 3);
      }
      else {
        uVar7 = (ulong)(iVar3 + 1);
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}

