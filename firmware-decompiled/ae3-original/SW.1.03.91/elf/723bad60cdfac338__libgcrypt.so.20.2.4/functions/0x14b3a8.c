// 功能：功能未能确认；可见对 gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_0014b3a8
// address: 0x14b3a8
// body: available
// range: 0x14b3a8-0x14b783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014b3a8(undefined8 *param_1,long param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint local_4c;
  undefined8 local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  *param_1 = 0;
  local_4c = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_2 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = FUN_00111610(param_2,"flags",0);
    if (lVar3 != 0) {
      iVar1 = FUN_0011d70c(lVar3,&local_4c,0);
      FUN_00110200(lVar3);
      if (iVar1 != 0) goto LAB_0014b4ec;
    }
    lVar3 = FUN_00111610(param_2,"curve",5);
    if (((lVar3 == 0) || ((local_4c >> 9 & 1) != 0)) &&
       (((iVar1 = FUN_0014a8bc(&local_40,param_2,"p"), iVar1 != 0 ||
         (((iVar1 = FUN_0014a8bc(&local_38,param_2,"a"), iVar1 != 0 ||
           (iVar1 = FUN_0014a8bc(&local_30,param_2,"b"), iVar1 != 0)) ||
          (iVar1 = FUN_0014a91c(&local_28,param_2,"g",0), iVar1 != 0)))) ||
        ((iVar1 = FUN_0014a8bc(&local_20,param_2,"n"), iVar1 != 0 ||
         (iVar1 = FUN_0014a8bc(&local_18,param_2,&DAT_00193da6), iVar1 != 0)))))) goto LAB_0014b4ec;
  }
  if (!(lVar3 == 0 && param_3 == (undefined4 *)0x0)) {
    if (lVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00111a08(lVar3,1);
      FUN_00110200(lVar3);
      if (puVar4 == (undefined4 *)0x0) {
        iVar1 = 0x41;
        goto LAB_0014b4ec;
      }
    }
    puVar5 = (undefined4 *)FUN_0010f844(1,0x50);
    if (puVar5 == (undefined4 *)0x0) {
      iVar1 = gpg_err_code_from_syserror();
      puVar5 = puVar4;
    }
    else {
      if (puVar4 != (undefined4 *)0x0) {
        param_3 = puVar4;
      }
      iVar1 = FUN_0014ac4c(0,param_3,puVar5,0);
      FUN_0010f0e4(puVar4);
      if (iVar1 == 0) {
        uVar6 = *puVar5;
        uVar7 = puVar5[1];
        if (local_40 == 0) {
          local_40 = *(long *)(puVar5 + 2);
          *(undefined8 *)(puVar5 + 2) = 0;
        }
        if (local_38 == 0) {
          local_38 = *(long *)(puVar5 + 4);
          *(undefined8 *)(puVar5 + 4) = 0;
        }
        if (local_30 == 0) {
          local_30 = *(long *)(puVar5 + 6);
          *(undefined8 *)(puVar5 + 6) = 0;
        }
        if (local_28 == 0) {
          local_28 = FUN_001692d0(0,*(undefined8 *)(puVar5 + 8),*(undefined8 *)(puVar5 + 10),
                                  *(undefined8 *)(puVar5 + 0xc));
          *(undefined8 *)(puVar5 + 8) = 0;
          *(undefined8 *)(puVar5 + 10) = 0;
          *(undefined8 *)(puVar5 + 0xc) = 0;
        }
        if (local_20 == 0) {
          local_20 = *(long *)(puVar5 + 0xe);
          *(undefined8 *)(puVar5 + 0xe) = 0;
        }
        if (local_18 == 0) {
          local_18 = *(long *)(puVar5 + 0x10);
          *(undefined8 *)(puVar5 + 0x10) = 0;
        }
        FUN_0014be3c(puVar5);
        FUN_0010f0e4(puVar5);
        goto LAB_0014b684;
      }
    }
    FUN_0010f0e4(puVar5);
    goto LAB_0014b4ec;
  }
  uVar7 = 0;
  uVar6 = 0;
LAB_0014b684:
  iVar1 = FUN_001693e0(&local_48,uVar6,uVar7,local_4c,local_40,local_38,local_30);
  if (iVar1 != 0) goto LAB_0014b4ec;
  lVar3 = FUN_00115328(local_48,1);
  if (local_30 != 0) {
    FUN_00167ed8(*(undefined8 *)(lVar3 + 0x20));
    *(long *)(lVar3 + 0x20) = local_30;
    local_30 = 0;
  }
  if (local_28 != 0) {
    *(long *)(lVar3 + 0x28) = local_28;
    local_28 = 0;
  }
  if (local_20 != 0) {
    *(long *)(lVar3 + 0x30) = local_20;
    local_20 = 0;
  }
  if (local_18 != 0) {
    *(long *)(lVar3 + 0x38) = local_18;
    local_18 = 0;
  }
  if (param_2 == 0) {
LAB_0014b708:
    if (local_10 != 0) {
      *(long *)(lVar3 + 0x40) = local_10;
      local_10 = 0;
    }
    if (local_8 != 0) {
      *(long *)(lVar3 + 0x48) = local_8;
      local_8 = 0;
    }
    *param_1 = local_48;
    local_48 = 0;
  }
  else {
    iVar2 = FUN_0014a91c(&local_10,param_2,"q",lVar3);
    if (iVar2 == 0) {
      iVar2 = FUN_0014a8bc(&local_8,param_2,"d");
      if (iVar2 == 0) goto LAB_0014b708;
    }
    iVar1 = iVar2;
  }
LAB_0014b4ec:
  FUN_001153f4(local_48);
  FUN_00167ed8(local_40);
  FUN_00167ed8(local_38);
  FUN_00167ed8(local_30);
  FUN_001690a4(local_28);
  FUN_00167ed8(local_20);
  FUN_00167ed8(local_18);
  FUN_001690a4(local_10);
  FUN_00167ed8(local_8);
  return iVar1;
}

