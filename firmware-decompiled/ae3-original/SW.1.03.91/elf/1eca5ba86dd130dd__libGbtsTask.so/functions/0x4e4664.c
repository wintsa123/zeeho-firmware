// 功能：功能未能确认；可见对 CsrMblkDestroy、CsrPmemFree 的调用。
// rea decompile_all
// name: FUN_004e4664
// address: 0x4e4664
// body: available
// range: 0x4e4664-0x4e4853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004e4664(undefined8 param_1,long param_2,byte param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  byte bVar6;
  undefined1 local_1;
  
  bVar6 = *(byte *)(param_2 + 0x65);
  if ((uint)bVar6 != (uint)param_3) {
    lVar1 = param_2 + 0x18;
    local_1 = (undefined1)((int)((param_3 + 0x40) - (uint)bVar6) % 0x40);
    do {
      while (puVar5 = *(undefined8 **)(param_2 + 0x30), puVar5 == (undefined8 *)0x0) {
LAB_004e46ec:
        puVar5 = *(undefined8 **)(param_2 + 0x38);
        if (puVar5 != (undefined8 *)0x0) {
          puVar4 = (undefined8 *)(param_2 + 0x38);
          puVar3 = puVar5;
          if (*(byte *)((long)puVar5 + 0x15) == bVar6) {
LAB_004e47d4:
            FUN_004e42dc(param_1,lVar1,&local_1,puVar5);
            *puVar4 = *puVar5;
            CsrMblkDestroy(puVar5[1]);
            CsrPmemFree(puVar5);
          }
          else {
            while (puVar5 = (undefined8 *)*puVar3, puVar5 != (undefined8 *)0x0) {
              if (bVar6 == *(byte *)((long)puVar5 + 0x15)) {
                puVar4 = puVar3;
                goto LAB_004e47d4;
              }
              puVar3 = puVar5;
            }
          }
        }
        bVar6 = bVar6 + 1 & 0x3f;
        if (param_3 == bVar6) goto LAB_004e4734;
      }
      if (*(byte *)((long)puVar5 + 0x15) != bVar6) {
        while (puVar4 = (undefined8 *)*puVar5, puVar4 != (undefined8 *)0x0) {
          if (bVar6 == *(byte *)((long)puVar4 + 0x15)) {
            *puVar5 = *puVar4;
            FUN_004e42dc(param_1,lVar1,&local_1,puVar4);
            CsrMblkDestroy(puVar4[1]);
            CsrPmemFree(puVar4);
            goto joined_r0x004e47c8;
          }
          puVar5 = puVar4;
        }
        goto LAB_004e46ec;
      }
      FUN_004e42dc(param_1,lVar1,&local_1,puVar5);
      uVar2 = puVar5[1];
      *(undefined8 *)(param_2 + 0x30) = *puVar5;
      CsrMblkDestroy(uVar2);
      CsrPmemFree(puVar5);
joined_r0x004e47c8:
      bVar6 = bVar6 + 1 & 0x3f;
    } while (param_3 != bVar6);
LAB_004e4734:
    *(byte *)(param_2 + 0x65) = param_3;
    timer_cancel(param_2 + 0x58);
    if ((((*(char *)(param_2 + 0x76) == '\0') && (*(int *)(param_2 + 0x5c) == 0)) &&
        (*(long *)(param_2 + 0x30) != 0)) &&
       ((*(char *)(param_2 + 0x73) == '\0' && (*(int *)(param_2 + 0x58) == 0)))) {
      FUN_004e4628(param_1,param_2,0);
    }
  }
  return;
}

