// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0044a100
// address: 0x44a100
// body: available
// range: 0x44a100-0x44a2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044a100(long *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_2c8 [24];
  char local_2b0;
  char *local_298;
  
  FUN_004384a0(param_1,"Received Device Discoverability Response from %02x:%02x:%02x:%02x:%02x:%02x"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  lVar6 = param_1[0x7a];
  if (lVar6 != 0) {
    iVar2 = memcmp(param_2,(void *)(lVar6 + 0x30),6);
    if (iVar2 == 0) {
      iVar2 = FUN_00440770(param_3,param_4,auStack_2c8);
      if (iVar2 != 0) {
        return;
      }
      if (local_298 == (char *)0x0) {
LAB_0044a19c:
        FUN_0044063c(auStack_2c8);
        return;
      }
      if (local_2b0 != *(char *)(lVar6 + 0x21c)) {
        FUN_004384a0(param_1,
                     "Ignore Device Discoverability Response with unexpected dialog token %u (expected %u)"
                    );
        goto LAB_0044a19c;
      }
      cVar1 = *local_298;
      FUN_0044063c(auStack_2c8);
      FUN_004384a0(param_1,"Device Discoverability Response status %u",cVar1);
      lVar5 = param_1[5];
      if (((lVar5 != 0) && (iVar2 = memcmp(param_1 + 0x7b,(void *)(lVar5 + 0x30),6), iVar2 == 0)) &&
         (iVar2 = memcmp((void *)(lVar5 + 0x206),(void *)(lVar6 + 0x30),6), iVar2 == 0)) {
        if (cVar1 == '\0') {
          FUN_004384a0(param_1,"Client discoverability request succeeded");
          if ((int)param_1[1] == 2) {
            FUN_00438568(param_1,3);
            (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
          }
          uVar4 = 0;
        }
        else {
          FUN_004384a0(param_1,"Client discoverability request failed");
          uVar4 = 500000;
        }
        FUN_00438614(param_1,0,uVar4);
        return;
      }
      pcVar3 = "No pending operation with the client discoverability peer anymore";
      goto LAB_0044a174;
    }
  }
  pcVar3 = "Ignore unexpected Device Discoverability Response";
LAB_0044a174:
  FUN_004384a0(param_1,pcVar3);
  return;
}

