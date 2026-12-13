// 功能：功能未能确认；可见对 strchr、strcmp 的调用。
// rea decompile_all
// name: FUN_00407c78
// address: 0x407c78
// body: available
// range: 0x407c78-0x407e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00407c78(undefined8 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  undefined4 local_4;
  
  pcVar3 = strchr(param_2,0x20);
  if (pcVar3 != (char *)0x0) {
    *pcVar3 = '\0';
    pcVar3 = pcVar3 + 1;
    iVar1 = strcmp(param_2,"bonjour");
    if (iVar1 == 0) {
      sVar4 = strlen(pcVar3);
      if ((sVar4 & 1) == 0) {
        uVar8 = sVar4 >> 1;
        lVar5 = FUN_00416fcc(uVar8);
        if (lVar5 != 0) {
          uVar6 = FUN_00417188(lVar5,uVar8);
          iVar1 = FUN_00414b54(pcVar3,uVar6,uVar8);
          if (-1 < iVar1) {
            uVar2 = FUN_004370cc(param_1,lVar5);
            FUN_0041711c(lVar5);
            return uVar2;
          }
          FUN_0041711c(lVar5);
        }
      }
    }
    else {
      iVar1 = strcmp(param_2,"upnp");
      if (iVar1 == 0) {
        pcVar7 = strchr(pcVar3,0x20);
        if (pcVar7 != (char *)0x0) {
          *pcVar7 = '\0';
          iVar1 = FUN_00414b54(pcVar3,&local_4,1);
          if (-1 < iVar1) {
            uVar2 = FUN_004371f8(param_1,(undefined1)local_4,pcVar7 + 1);
            return uVar2;
          }
        }
      }
      else {
        iVar1 = strcmp(param_2,"asp");
        if (iVar1 == 0) {
          iVar1 = strcmp(pcVar3,"all");
          if (iVar1 == 0) {
            FUN_00436fd8(param_1);
            return 0;
          }
          iVar1 = __isoc99_sscanf(pcVar3,"%x",&local_4);
          if (iVar1 == 1) {
            uVar2 = FUN_00436f60(param_1,local_4);
            return uVar2;
          }
        }
        else {
          FUN_004161dc(2,"Unknown service \'%s\'",param_2);
        }
      }
    }
  }
  return 0xffffffff;
}

