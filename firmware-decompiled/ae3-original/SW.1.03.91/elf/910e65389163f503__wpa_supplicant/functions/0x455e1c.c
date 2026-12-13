// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00455e1c
// address: 0x455e1c
// body: available
// range: 0x455e1c-0x455f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00455e1c(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  long local_8;
  
  FUN_0041af0c(&local_20);
  puVar4 = (undefined8 *)*param_1;
  puVar5 = (undefined8 *)0x0;
  do {
    puVar3 = puVar4;
    if (puVar3 == (undefined8 *)0x0) {
      puVar3 = (undefined8 *)FUN_0041b438(0x30);
      if (puVar3 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar3 + 1) = *param_2;
        *(undefined4 *)((long)puVar3 + 10) = *(undefined4 *)((long)param_2 + 2);
        if (param_3 != (undefined8 *)0x0) {
          uVar1 = param_3[1];
          *(undefined8 *)((long)puVar3 + 0xe) = *param_3;
          *(undefined8 *)((long)puVar3 + 0x16) = uVar1;
        }
LAB_00455eb8:
        puVar4 = (undefined8 *)*param_1;
        *puVar3 = puVar4;
        *param_1 = puVar3;
        puVar3[4] = local_20;
        puVar3[5] = uStack_18;
        while (puVar5 = puVar4, puVar5 != (undefined8 *)0x0) {
          FUN_0045525c(&local_20,puVar5 + 4,&local_10);
          if ((0x78 < local_10) || ((local_10 == 0x78 && (0 < local_8)))) {
            *puVar3 = 0;
            do {
              puVar4 = (undefined8 *)*puVar5;
              free(puVar5);
              puVar5 = puVar4;
            } while (puVar4 != (undefined8 *)0x0);
            return;
          }
          puVar3 = puVar5;
          puVar4 = (undefined8 *)*puVar5;
        }
      }
      return;
    }
    iVar2 = memcmp(puVar3 + 1,param_2,6);
    puVar4 = (undefined8 *)*puVar3;
    if ((iVar2 == 0) && (iVar2 = memcmp((void *)((long)puVar3 + 0xe),param_3,0x10), iVar2 == 0)) {
      if (puVar5 == (undefined8 *)0x0) {
        *param_1 = puVar4;
      }
      else {
        *puVar5 = puVar4;
      }
      goto LAB_00455eb8;
    }
    puVar5 = puVar3;
  } while( true );
}

