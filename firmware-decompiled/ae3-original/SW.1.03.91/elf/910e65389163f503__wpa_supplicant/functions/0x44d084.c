// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x10c 处的操作。
// rea decompile_all
// name: FUN_0044d084
// address: 0x44d084
// body: available
// range: 0x44d084-0x44d303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044d084(long param_1)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  undefined8 local_300;
  undefined1 auStack_2f8 [144];
  char *local_268;
  
  iVar3 = FUN_0042f9dc();
  if (iVar3 < 1) {
    if (((*(int *)(param_1 + 0x418) == 0) && (*(long *)(param_1 + 0x118) != 0)) &&
       (iVar3 = FUN_0045dc60(*(long *)(param_1 + 0x118) + 0xd8), iVar3 != 0)) {
      lVar4 = param_1 + 0x100;
      iVar3 = FUN_0044b8b0(lVar4);
      if (iVar3 == 0) {
        uVar1 = *(undefined1 *)(param_1 + 0x100);
      }
      else {
        lVar4 = param_1 + 0x106;
        uVar1 = *(undefined1 *)(param_1 + 0x106);
      }
      FUN_004161dc(2,
                   "WPS: PIN registration with %02x:%02x:%02x:%02x:%02x:%02x did not succeed - continue trying to find suitable AP"
                   ,uVar1,*(undefined1 *)(lVar4 + 1),*(undefined1 *)(lVar4 + 2),
                   *(undefined1 *)(lVar4 + 3),*(undefined1 *)(lVar4 + 4),*(undefined1 *)(lVar4 + 5))
      ;
      FUN_004a4718(param_1,lVar4);
      FUN_0049a8c8(param_1,3);
      *(undefined4 *)(param_1 + 0x10c) = 1;
      uVar5 = 0;
      if (*(int *)(param_1 + 0x440) != 0) {
        uVar5 = 5;
      }
      FUN_004a66a8(param_1,uVar5,0);
      *(undefined4 *)(param_1 + 0x440) = 0;
    }
    else {
      free(*(void **)(param_1 + 0xe10));
      *(undefined8 *)(param_1 + 0xe10) = 0;
      *(undefined8 *)(param_1 + 0xe18) = 0;
      *(undefined4 *)(param_1 + 0xe20) = 0;
      FUN_0041bce8(FUN_0044cff0,param_1,0);
      if ((*(int *)(param_1 + 0x150) == 0x200) && (*(int *)(param_1 + 0x418) == 0)) {
        FUN_0041654c(param_1,3,"WPS-FAIL ");
      }
      if ((*(int *)(param_1 + 0x150) != 0x200) || (lVar4 = *(long *)(param_1 + 0x118), lVar4 == 0))
      {
        return 0;
      }
      if ((*(uint *)(lVar4 + 0xc0) >> 9 & 1) == 0) {
        uVar5 = *(undefined4 *)(param_1 + 0x134);
        iVar3 = *(int *)(lVar4 + 0x340);
        local_300 = 0;
        FUN_004161dc(2,
                     "WPS: Network configuration replaced - try to associate with the received credential (freq=%u)"
                     ,uVar5);
        *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) | 0x20;
        FUN_0049a8c8(param_1,3);
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x33c) = 0;
          *(undefined4 *)(param_1 + 0xe24) = 5;
          *(undefined4 *)(param_1 + 0x10c) = 1;
          *(undefined4 *)(param_1 + 0xe2c) = uVar5;
          FUN_004161dc(2,"WPS: Checking whether fast association without a new scan can be used");
          lVar4 = FUN_004a1314(param_1,&local_300);
          bVar2 = false;
          if (lVar4 != 0) {
            lVar4 = FUN_0041389c(lVar4,0x50f204);
            if (((lVar4 != 0) && (iVar3 = FUN_00450e50(lVar4,auStack_2f8), iVar3 == 0)) &&
               (local_268 != (char *)0x0)) {
              bVar2 = *local_268 == '\x02';
            }
            FUN_0041711c(lVar4);
          }
          FUN_004161dc(2,"WPS: Continue association from timeout");
          FUN_0044b99c(param_1);
          FUN_0041bba8(0,10000,FUN_0044b9dc,param_1,bVar2);
        }
        else {
          FUN_004161dc(2,"WPS: Current network is disabled - wait for user to enable");
        }
      }
      else {
        FUN_004161dc(2,"WPS: Registration completed - waiting for external credential processing");
        FUN_0044cee4(param_1);
        *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) | 0x20;
        FUN_0049a8c8(param_1,3);
      }
    }
  }
  return 1;
}

