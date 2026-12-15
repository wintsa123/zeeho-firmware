// 功能：功能未能确认；可见对 strlen、gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_0014a91c
// address: 0x14a91c
// body: available
// range: 0x14a91c-0x14ab37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014a91c(long *param_1,undefined8 param_2,char *param_3,long param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  size_t sVar4;
  char *__dest;
  char *pcVar5;
  long local_18;
  long local_10;
  long local_8;
  
  lVar2 = FUN_00111610(param_2,param_3,0);
  if (lVar2 == 0) {
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    sVar4 = strlen(param_3);
    __dest = (char *)FUN_0010ef94(sVar4 + 3);
    if (__dest == (char *)0x0) {
      iVar1 = gpg_err_code_from_syserror();
      return iVar1;
    }
    pcVar5 = stpcpy(__dest,param_3);
    strcpy(pcVar5,".x");
    iVar1 = FUN_0014a8bc(&local_18,param_2,__dest);
    if (iVar1 == 0) {
      pcVar5 = stpcpy(__dest,param_3);
      strcpy(pcVar5,".y");
      iVar1 = FUN_0014a8bc(&local_10,param_2,__dest);
      if (iVar1 == 0) {
        pcVar5 = stpcpy(__dest,param_3);
        strcpy(pcVar5,".z");
        iVar1 = FUN_0014a8bc(&local_8,param_2,__dest);
        if (iVar1 == 0) {
          if (local_8 == 0) {
            local_8 = FUN_001684f8(0,1);
          }
          if ((local_18 == 0) || (local_10 == 0)) {
            FUN_00167ed8();
            lVar2 = 0;
            FUN_00167ed8(local_10);
            FUN_00167ed8(local_8);
          }
          else {
            lVar2 = FUN_001692d0(0,local_18,local_10,local_8);
          }
          FUN_0010f0e4(__dest);
          goto LAB_0014ab04;
        }
        FUN_00167ed8(local_10);
      }
      FUN_00167ed8(local_18);
    }
    FUN_0010f0e4(__dest);
  }
  else {
    lVar3 = FUN_00111a78(lVar2,1,8);
    FUN_00110200(lVar2);
    if (lVar3 == 0) {
      return 0x41;
    }
    lVar2 = FUN_00169038(0);
    if ((param_4 == 0) || (*(int *)(param_4 + 4) != 1)) {
      iVar1 = FUN_0014c1a8(lVar2,lVar3);
    }
    else {
      iVar1 = FUN_0014d208(lVar3,param_4,lVar2,0,0);
    }
    FUN_00167ed8(lVar3);
    if (iVar1 != 0) {
      FUN_001690a4(lVar2);
      return iVar1;
    }
LAB_0014ab04:
    if (lVar2 != 0) {
      *param_1 = lVar2;
    }
    iVar1 = 0;
  }
  return iVar1;
}

