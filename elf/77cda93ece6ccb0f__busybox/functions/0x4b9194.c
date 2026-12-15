// 功能：功能未能确认；函数体调用了 FUN_004b4628、FUN_004b90b4。
// rea decompile_all
// name: FUN_004b9194
// address: 0x4b9194
// body: available
// range: 0x4b9194-0x4b9313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b9194(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  uint local_4;
  
  plVar5 = (long *)FUN_004b4628();
  if (*plVar5 == 0) {
    uVar6 = FUN_004b90b4(0,0);
  }
  else {
    do {
      uVar6 = FUN_004a73a4(*plVar5,0,10);
      piVar2 = DAT_00529350;
      iVar1 = (int)uVar6;
      if ((*DAT_00529350 == 0 && iVar1 != 0) && (*DAT_00529350 != 0 || -1 < iVar1)) {
        iVar4 = FUN_004452f0(uVar6,&local_4,1);
        if (iVar4 < 0) {
          if (*piVar2 == 10) {
            if (iVar1 == *(int *)(DAT_00529358 + 0x28)) {
              uVar6 = (ulong)*(uint *)(DAT_00529358 + 0x74);
              goto LAB_004b92f8;
            }
            FUN_004a516c("wait: pid %d is not a child of this shell",uVar6 & 0xffffffff);
          }
          else {
            FUN_004a4cf4("wait %s",*plVar5);
          }
          uVar6 = 0x7f;
        }
        else if (iVar4 == 0) {
          uVar6 = uVar6 & 0xffffffff;
          lVar7 = 0;
LAB_004b92bc:
          uVar6 = FUN_004b90b4(lVar7,uVar6);
          uVar6 = uVar6 & 0xffffffff;
        }
        else {
          FUN_004b4eb8(0,uVar6 & 0xffffffff,local_4);
          uVar3 = (local_4 & 0x7f) + 0x80;
          if ((int)((long)((ulong)((local_4 & 0x7f) + 1) << 0x38) >> 0x39) < 1) {
            uVar3 = local_4 >> 8 & 0xff;
          }
          uVar6 = (ulong)uVar3;
        }
      }
      else if (*(char *)*plVar5 == '%') {
        lVar7 = FUN_004b4bc4();
        uVar6 = 0x7f;
        if (lVar7 != 0) {
          uVar3 = FUN_004b45ac();
          uVar6 = (ulong)uVar3;
          if ((int)uVar3 < 0) {
            uVar6 = 0;
            goto LAB_004b92bc;
          }
          FUN_004b48ac();
        }
      }
      else {
        uVar6 = 1;
        FUN_004a516c("wait: \'%s\': not a pid or valid job spec",(char *)*plVar5);
      }
LAB_004b92f8:
      plVar5 = plVar5 + 1;
    } while (*plVar5 != 0);
  }
  return uVar6;
}

