// 功能：功能未能确认；可见对 QString::append 的调用。
// rea decompile_all
// name: FUN_00245fc0
// address: 0x245fc0
// body: available
// range: 0x245fc0-0x2462df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00245fc0(long param_1,long *param_2,long *param_3,undefined8 param_4)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  long lVar5;
  short *psVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [12];
  long *local_20;
  undefined4 local_18;
  int iStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  FUN_00244618(param_2);
  lVar7 = *param_3;
  lVar5 = *param_2;
  iVar4 = 0;
  lVar8 = *(long *)(lVar7 + 0x10);
  while( true ) {
    psVar6 = (short *)*param_2;
    sVar3 = *psVar6;
    if (sVar3 == 0) {
      return false;
    }
    if (sVar3 == 0x3e) break;
    cVar1 = FUN_0024682c();
    if (cVar1 == '\0') {
      iVar4 = iVar4 + 1;
    }
    *param_2 = (long)(psVar6 + 1);
  }
  if (iVar4 == 0) {
    return false;
  }
  local_18 = (undefined4)(lVar5 - (lVar7 + lVar8) >> 1);
  local_20 = param_3;
  iStack_14 = iVar4;
  sVar3 = FUN_002469fc(&local_20,0);
  *(undefined1 *)(param_1 + 0x38) = 0;
  if (sVar3 == 0x62) {
    if (iVar4 != 1) {
      FUN_002469fc(&local_20,1);
      return false;
    }
  }
  else {
    if ((sVar3 == 0x69) || (sVar3 == 0x61)) {
      return iVar4 == 1;
    }
    if (sVar3 == 0x70) {
      if (iVar4 == 1) {
        QString::append(param_4,0x2028);
        *(undefined1 *)(param_1 + 0x38) = 1;
        *(undefined1 *)(param_1 + 0x43) = 1;
        return false;
      }
      FUN_0024686c(&local_10,&DAT_003c4e78);
      cVar1 = operator==(CONCAT44(uStack_c,local_10),CONCAT44(uStack_4,local_8),&local_20);
      if (cVar1 == '\0') {
        return false;
      }
      *(undefined1 *)(param_1 + 0x41) = 0;
      if (*(char *)(param_1 + 0x38) == '\0') {
        QString::append(param_4,0x2028);
      }
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x43) = 1;
      return (bool)cVar1;
    }
    if (sVar3 == 0x75) {
      if (iVar4 != 1) {
        FUN_0024686c(&local_10,&DAT_003c4e90);
        cVar1 = operator==(CONCAT44(uStack_c,local_10),CONCAT44(uStack_4,local_8),&local_20);
        if (cVar1 == '\0') {
          return false;
        }
        if (*(int *)(*(long *)(param_1 + 0x28) + 4) == 0) {
          return false;
        }
        FUN_002479d4(param_1 + 0x28);
        if (*(int *)(*(long *)(param_1 + 0x28) + 4) == 0) {
          QString::append(param_4,0x2028);
          return false;
        }
        return false;
      }
    }
    else if ((sVar3 == 0x68) && (iVar4 == 2)) {
      QString::append(param_4,0x2028);
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x43) = 1;
    }
    else {
      FUN_0024686c(&local_10,&DAT_003c4ea1);
      cVar1 = operator==(CONCAT44(uStack_c,local_10),CONCAT44(uStack_4,local_8),&local_20);
      if (cVar1 == '\0') {
        if (sVar3 == 0x73) {
          if (iVar4 != 1) {
            FUN_0024686c(&local_10,"strong");
            uVar2 = operator==(CONCAT44(uStack_c,local_10),CONCAT44(uStack_4,local_8),&local_20);
            return (bool)uVar2;
          }
        }
        else {
          FUN_0024686c(&local_10,&DAT_003c4e9a);
          cVar1 = operator==(CONCAT44(uStack_c,local_10),CONCAT44(uStack_4,local_8),&local_20);
          if (cVar1 == '\0') {
            FUN_0024686c(&local_10,&DAT_003d74a4);
            cVar1 = operator==(CONCAT44(uStack_c,local_10),CONCAT44(uStack_4,local_8),&local_20);
            if (cVar1 == '\0') {
              FUN_0024686c(&local_10,&DAT_003c4e9e);
              operator==(CONCAT44(uStack_c,local_10),CONCAT44(uStack_4,local_8),&local_20);
              return false;
            }
            if (*(int *)(*(long *)(param_1 + 0x28) + 4) == 0) {
              return false;
            }
            auVar9 = FUN_002479d4(param_1 + 0x28);
            local_8 = auVar9._8_4_;
            local_10 = auVar9._0_4_;
            uStack_c = auVar9._4_4_;
            if (*(int *)(*(long *)(param_1 + 0x28) + 4) == 0) {
              QString::append(param_4,0x2028);
              return false;
            }
            return false;
          }
        }
      }
    }
  }
  return true;
}

