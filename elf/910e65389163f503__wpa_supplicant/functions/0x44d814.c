// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0044d814
// address: 0x44d814
// body: available
// range: 0x44d814-0x44d973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044d814(long param_1,undefined8 param_2,char *param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  char *param0;
  char acStack_c8 [200];
  
  if (*(long *)(param_1 + 0xb28) == 0) {
    if (param_3 != (char *)0x0) {
      FUN_0044cee4();
      lVar3 = FUN_0044cdd8(param_1,1,param_2);
      if (lVar3 != 0) {
        *(undefined4 *)(lVar3 + 0x3d8) = 1;
        uVar1 = snprintf(acStack_c8,200,"\"pin=%s",param_3);
        if (uVar1 < 200) {
          param0 = acStack_c8 + (int)uVar1;
          if (param_4 != (undefined8 *)0x0) {
            iVar2 = snprintf(param0,(size_t)(acStack_c8 + (200 - (long)param0)),
                             " new_ssid=%s new_auth=%s new_encr=%s new_key=%s",(char *)*param_4,
                             (char *)param_4[1],(char *)param_4[2],(char *)param_4[3]);
            if (iVar2 < 0) {
              return 0xffffffff;
            }
            if (acStack_c8 + (200 - (long)param0) <= (char *)(long)iVar2) {
              return 0xffffffff;
            }
            param0 = param0 + iVar2;
          }
          snprintf(param0,(size_t)(acStack_c8 + (200 - (long)param0)),"\"");
          if (((char *)0x1 < acStack_c8 + (200 - (long)param0)) &&
             (iVar2 = FUN_00410a1c(lVar3,"phase1",acStack_c8,0), -1 < iVar2)) {
            if (*(int *)(param_1 + 0xe30) != 0) {
              *(int *)(lVar3 + 0x290) = *(int *)(param_1 + 0xe30);
            }
            FUN_0041bba8(0x78,0,FUN_0044cff0,param_1,0);
            FUN_0044cccc(param_1,lVar3,param_2);
            return 0;
          }
        }
      }
    }
  }
  else {
    FUN_004161dc(2,
                 "WPS: Reject request to start Registrar(as station) operation while AP mode is enabled"
                );
  }
  return 0xffffffff;
}

