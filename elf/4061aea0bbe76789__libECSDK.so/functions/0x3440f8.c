// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xef8 处的操作。
// rea decompile_all
// name: FUN_003440f8
// address: 0x3440f8
// body: available
// range: 0x3440f8-0x344473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003440f8(long param_1,long param_2,int param_3)

{
  undefined *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long local_8;
  
  local_8 = param_2;
  if (param_3 == 3) {
    if ((*(long *)(param_1 + 0x6b8) != -1) &&
       (*(long *)(param_1 + 0x6b8) <= *(long *)(param_1 + 0x6b0))) {
      cVar3 = FUN_0034a3b0(param_2,0,0x28);
      uVar6 = *(undefined8 *)(param_1 + 0x1558);
      if (cVar3 == '\0') {
        cVar3 = '\x01';
      }
      goto LAB_00344158;
    }
    *(byte *)(param_1 + 0x15b4) = *(byte *)(param_1 + 0x15b4) | 2;
    *(long *)(param_1 + 0x6b0) = *(long *)(param_1 + 0x6b0) + 1;
    if ((*(byte *)(param_1 + 0xeea) >> 6 & 1) != 0) {
      if ((*(byte *)(param_1 + 0xf10) >> 1 & 1) != 0) {
        (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0xef8));
        *(undefined8 *)(param_1 + 0xef8) = 0;
        *(byte *)(param_1 + 0xf10) = *(byte *)(param_1 + 0xf10) & 0xfd;
      }
      lVar5 = (*(code *)PTR_strdup_004f1848)(*(undefined8 *)(param_1 + 0xef0));
      *(long *)(param_1 + 0xef8) = lVar5;
      if (lVar5 == 0) {
        return 0x1b;
      }
      *(byte *)(param_1 + 0xf10) = *(byte *)(param_1 + 0xf10) | 2;
    }
    cVar3 = FUN_0034a3b0(local_8,0,0x28);
    iVar4 = FUN_0034b630(*(undefined8 *)(param_1 + 0x1558),0,local_8,0x80);
    if ((iVar4 != 0) ||
       (iVar4 = FUN_0034af98(*(undefined8 *)(param_1 + 0x1558),0,&local_8,0), iVar4 != 0)) {
      uVar6 = FUN_0033e5f0();
      return uVar6;
    }
  }
  else {
    cVar3 = FUN_0034a3b0(param_2,0,0x28);
    uVar6 = *(undefined8 *)(param_1 + 0x1558);
    if (param_3 == 1) {
      cVar3 = '\0';
LAB_00344158:
      iVar4 = FUN_0034b630(uVar6,0,local_8,8);
      if (iVar4 == 0) {
        iVar4 = FUN_0034af98(*(undefined8 *)(param_1 + 0x1558),0,&local_8,0);
        if (iVar4 != 0) {
LAB_00344384:
          uVar6 = FUN_0033e5f0();
          return uVar6;
        }
      }
      else {
        local_8 = (*(code *)PTR_strdup_004f1848)(local_8);
        if (local_8 == 0) {
          return 0x1b;
        }
      }
      *(long *)(param_1 + 0x1600) = local_8;
      if (cVar3 == '\0') {
        return 0;
      }
      FUN_0033cde0(param_1,"Maximum (%ld) redirects followed",*(undefined8 *)(param_1 + 0x6b8));
      return 0x2f;
    }
    iVar4 = FUN_0034b630(uVar6,0,local_8,0);
    if ((iVar4 != 0) ||
       (iVar4 = FUN_0034af98(*(undefined8 *)(param_1 + 0x1558),0,&local_8,0), iVar4 != 0))
    goto LAB_00344384;
  }
  if (cVar3 != '\0') {
    *(byte *)(param_1 + 0x15b4) = *(byte *)(param_1 + 0x15b4) & 0xef;
  }
  if ((*(byte *)(param_1 + 0xf10) & 1) != 0) {
    (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0xef0));
  }
  *(long *)(param_1 + 0xef0) = local_8;
  *(byte *)(param_1 + 0xf10) = *(byte *)(param_1 + 0xf10) | 1;
  FUN_0033cca8(param_1,"Issue another request to this URL: \'%s\'\n");
  iVar4 = *(int *)(param_1 + 0x15b8);
  if (iVar4 == 0x12e) {
    if (2 < *(int *)(param_1 + 0xa20) - 2U) goto LAB_00344328;
    uVar2 = *(uint *)(param_1 + 0x6c0) >> 1;
  }
  else {
    if (iVar4 == 0x12f) {
      if ((*(int *)(param_1 + 0xa20) != 1) && ((*(uint *)(param_1 + 0x6c0) >> 2 & 1) == 0)) {
        *(undefined4 *)(param_1 + 0xa20) = 1;
        puVar1 = &DAT_0042a5c0;
        if (*(char *)(param_1 + 0xeea) < '\0') {
          puVar1 = &DAT_0042a5a8;
        }
        FUN_0033cca8(param_1,"Disables POST, goes with %s\n",puVar1);
      }
      goto LAB_00344328;
    }
    if ((iVar4 != 0x12d) || (2 < *(int *)(param_1 + 0xa20) - 2U)) goto LAB_00344328;
    uVar2 = *(uint *)(param_1 + 0x6c0);
  }
  if ((uVar2 & 1) == 0) {
    FUN_0033cca8(param_1,"Switch from POST to GET\n");
    *(undefined4 *)(param_1 + 0xa20) = 1;
  }
LAB_00344328:
  FUN_00334208(param_1,10);
  FUN_003341f0(param_1);
  return 0;
}

