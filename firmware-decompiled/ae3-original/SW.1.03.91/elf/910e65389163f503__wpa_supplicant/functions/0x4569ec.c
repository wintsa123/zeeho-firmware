// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004569ec
// address: 0x4569ec
// body: available
// range: 0x4569ec-0x456c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004569ec(undefined8 *param_1,undefined1 *param_2,long param_3,int param_4)

{
  int iVar1;
  void *__dest;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_318 [16];
  ulong local_308 [2];
  undefined1 auStack_2f8 [48];
  void *local_2c8;
  undefined1 *local_2a8;
  long local_298;
  undefined1 *local_278;
  undefined1 *local_1e0;
  void *local_180;
  ushort local_138;
  
  if (param_3 == 0) {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_3 + 8);
    uVar3 = *(undefined8 *)(param_3 + 0x10);
  }
  FUN_004162a8(1,"WPS: Probe Request with WPS data received",uVar3,uVar4);
  iVar1 = FUN_00450e50(param_3,auStack_2f8);
  if (iVar1 < 0) {
    return;
  }
  if (local_2a8 == (undefined1 *)0x0) {
    pcVar2 = "WPS: No Config Methods attribute in Probe Request";
LAB_00456a48:
    FUN_004161dc(2,pcVar2);
    return;
  }
  if (local_278 == (undefined1 *)0x0) {
    pcVar2 = "WPS: No Device Password Id attribute in Probe Request";
    goto LAB_00456a48;
  }
  if ((((param_1[7] != 0) && (local_2c8 != (void *)0x0)) && (local_298 != 0)) &&
     ((local_1e0 != (undefined1 *)0x0 && (param_4 == 0)))) {
    if (local_180 == (void *)0x0) {
      __dest = (void *)0x0;
    }
    else {
      __dest = (void *)FUN_0041b438((ulong)local_138 + 1);
      if (__dest != (void *)0x0) {
        memcpy(__dest,local_180,(ulong)local_138);
      }
    }
    (*(code *)param_1[7])
              (param_1[8],param_2,local_2c8,local_298,CONCAT11(*local_2a8,local_2a8[1]),
               CONCAT11(*local_278,local_278[1]),*local_1e0,__dest);
    free(__dest);
  }
  if (CONCAT11(*local_278,local_278[1]) != 4) {
    return;
  }
  FUN_004161dc(2,"WPS: Probe Request for PBC received from %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  if (local_2c8 == (void *)0x0) {
    pcVar2 = "WPS: Invalid Probe Request WPS IE: No UUID-E included";
    goto LAB_00456a48;
  }
  FUN_004162a8(2,"WPS: UUID-E from Probe Request",local_2c8,0x10);
  if ((param_1[0x20] != 0) &&
     (iVar1 = memcmp(local_2c8,(void *)((long)param_1 + 0xee),0x10), iVar1 == 0)) {
    FUN_0041af0c(auStack_318);
    FUN_0045525c(auStack_318,param_1 + 0x20,local_308);
    if (local_308[0] < 5) {
      FUN_004161dc(2,
                   "WPS: Ignore PBC activation based on Probe Request from the Enrollee that just completed PBC provisioning"
                  );
      goto LAB_00456be0;
    }
    param_1[0x20] = 0;
  }
  FUN_00455e1c(param_1 + 0xd,param_2,local_2c8);
LAB_00456be0:
  iVar1 = FUN_004561f8(param_1,param_2,local_2c8);
  if (iVar1 == 0) {
    return;
  }
  FUN_004161dc(2,"WPS: PBC session overlap detected");
  *(undefined4 *)(param_1 + 0x15) = 1;
  FUN_00450988(*param_1);
  return;
}

