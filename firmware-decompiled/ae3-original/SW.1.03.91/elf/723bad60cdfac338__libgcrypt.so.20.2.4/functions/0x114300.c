// 功能：功能未能确认；可见对 gpg_strerror 的调用。
// rea decompile_all
// name: FUN_00114300
// address: 0x114300
// body: available
// range: 0x114300-0x114567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00114300(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  
  if (DAT_001aa760 == 0) {
    FUN_00114188(2);
  }
  lVar6 = 0;
  bVar1 = false;
  while (iVar2 = (&DAT_0016bc70)[lVar6], iVar2 != 0) {
    iVar3 = FUN_00117080(iVar2,param_1,FUN_00113ef0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = gpg_strerror();
    }
    FUN_00113ef0("cipher",iVar2,0,uVar4);
    lVar6 = lVar6 + 1;
    if (iVar3 != 0) {
      bVar1 = true;
    }
  }
  if (!bVar1) {
    lVar6 = 0;
    bVar1 = false;
    while (iVar2 = (&DAT_0016bc84)[lVar6], iVar2 != 0) {
      iVar3 = FUN_0011ff34(iVar2,param_1,FUN_00113ef0);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = gpg_strerror();
      }
      FUN_00113ef0("digest",iVar2,0,uVar4);
      lVar6 = lVar6 + 1;
      if (iVar3 != 0) {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      lVar6 = 0;
      bVar1 = false;
      while (iVar2 = (&DAT_0016bc9c)[lVar6], iVar2 != 0) {
        iVar3 = FUN_00122050(iVar2,param_1,FUN_00113ef0);
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = gpg_strerror();
        }
        FUN_00113ef0(&DAT_0016be4b,iVar2,0,uVar4);
        lVar6 = lVar6 + 1;
        if (iVar3 != 0) {
          bVar1 = true;
        }
      }
      if (!bVar1) {
        iVar2 = FUN_0015e770(FUN_00113ef0);
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = gpg_strerror();
        }
        FUN_00113ef0("random",0,0,uVar4);
        if (iVar2 == 0) {
          lVar6 = 0;
          bVar1 = false;
          while (iVar2 = (&DAT_0016bcc4)[lVar6], iVar2 != 0) {
            iVar3 = FUN_0011d590(iVar2,param_1,FUN_00113ef0);
            if (iVar3 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = gpg_strerror();
            }
            FUN_00113ef0("pubkey",iVar2,0,uVar4);
            lVar6 = lVar6 + 1;
            if (iVar3 != 0) {
              bVar1 = true;
            }
          }
          if (!bVar1) {
            uVar4 = 3;
            uVar5 = 0;
            goto LAB_00114360;
          }
        }
      }
    }
  }
  uVar5 = 0x32;
  uVar4 = 4;
LAB_00114360:
  if (DAT_001aa760 == 0) {
    FUN_00114188(uVar4);
  }
  return uVar5;
}

