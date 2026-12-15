// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00434d64
// address: 0x434d64
// body: available
// range: 0x434d64-0x434fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00434d64(long *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  void *__s2;
  long *plVar3;
  undefined8 *__ptr;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  lVar4 = *(long *)(*param_1 + 0xc0);
  FUN_0041654c(param_1,2,"P2P: Remove client %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],
               param_2[2],param_2[3],param_2[4],param_2[5]);
  for (plVar3 = (long *)**(long **)(lVar4 + 0xe0); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3)
  {
    if ((*(int *)(plVar3 + 0x68) == 2) && (*(int *)(plVar3 + 0x67) == 3)) {
      if (param_3 == 0) {
        FUN_00428b0c(lVar4,plVar3,param_2,0);
      }
      iVar1 = FUN_0042b4b8(lVar4,plVar3,param_2,param_3);
      if (((0 < iVar1) && (*(int *)(*(long *)(lVar4 + 0xe0) + 0x9c) != 0)) &&
         (iVar1 = FUN_0041cfb0(*(undefined8 *)(lVar4 + 0xd0)), iVar1 != 0)) {
        FUN_0041654c(lVar4,2,"P2P: Failed to update configuration");
      }
    }
  }
  for (lVar4 = *(long *)*param_1; lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x30)) {
    if (((*(long *)(lVar4 + 0xb28) != 0) && (*(long *)(lVar4 + 0x118) != 0)) &&
       (*(int *)(*(long *)(lVar4 + 0x118) + 0x338) == 3)) {
      lVar5 = **(long **)(*(long *)(lVar4 + 0xb28) + 0x40);
      puVar7 = *(undefined8 **)(*(long *)(lVar5 + 0x10) + 0x148);
      puVar6 = (undefined8 *)0x0;
      while (__ptr = puVar7, __ptr != (undefined8 *)0x0) {
        if (param_3 == 0) {
          __s2 = (void *)((long)__ptr + 0x32);
        }
        else {
          __s2 = (void *)((long)__ptr + 0x2c);
        }
        iVar1 = memcmp(param_2,__s2,6);
        if (iVar1 == 0) {
          FUN_0041654c(lVar4,2,
                       "P2P: Remove operating group PSK entry for %02x:%02x:%02x:%02x:%02x:%02x iface_addr=%d"
                       ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3);
          if (puVar6 == (undefined8 *)0x0) {
            *(undefined8 *)(*(long *)(lVar5 + 0x10) + 0x148) = *__ptr;
          }
          else {
            *puVar6 = *__ptr;
          }
          puVar7 = (undefined8 *)*__ptr;
          free(__ptr);
        }
        else {
          puVar7 = (undefined8 *)*__ptr;
          puVar6 = __ptr;
        }
      }
      if (param_3 == 0) {
        lVar2 = FUN_00465da8(lVar5,param_2);
      }
      else {
        lVar2 = FUN_00465d5c();
      }
      if (lVar2 != 0) {
        FUN_0041654c(lVar4,2,
                     "P2P: Disconnect peer %02x:%02x:%02x:%02x:%02x:%02x (iface_addr=%d) from group"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3);
        FUN_0046ded8(lVar5,lVar2 + 0x10,3);
        FUN_004664ec(lVar5,lVar2,3);
      }
    }
  }
  return;
}

