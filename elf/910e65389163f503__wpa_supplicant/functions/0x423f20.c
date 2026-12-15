// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00423f20
// address: 0x423f20
// body: available
// range: 0x423f20-0x4240eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00423f20(long param_1,long param_2,undefined1 *param_3,long param_4,int param_5,
            undefined1 *param_6,undefined4 param_7)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x328);
  FUN_004161dc(2,"RSN: PMKSA cache search - network_ctx=%p try_opportunistic=%d akmp=0x%x",param_4,
               param_5,param_7);
  if (param_2 != 0) {
    FUN_004162a8(2,"RSN: Search for PMKID",param_2,0x10);
  }
  if (param_3 != (undefined1 *)0x0) {
    FUN_004161dc(2,"RSN: Search for BSSID %02x:%02x:%02x:%02x:%02x:%02x",*param_3,param_3[1],
                 param_3[2],param_3[3],param_3[4],param_3[5]);
  }
  if (param_6 != (undefined1 *)0x0) {
    FUN_004161dc(2,"RSN: Search for FILS Cache Identifier %02x%02x",*param_6,param_6[1]);
  }
  *(undefined8 *)(param_1 + 0x330) = 0;
  if (param_2 != 0) {
    uVar2 = FUN_004236c8(plVar3,0,param_2,param_4,param_7);
    *(undefined8 *)(param_1 + 0x330) = uVar2;
  }
  if ((*(long *)(param_1 + 0x330) == 0) && (param_3 != (undefined1 *)0x0)) {
    uVar2 = FUN_004236c8(plVar3,param_3,0,param_4,param_7);
    *(undefined8 *)(param_1 + 0x330) = uVar2;
  }
  if ((*(long *)(param_1 + 0x330) == 0) && (param_5 != 0 && param_3 != (undefined1 *)0x0)) {
    uVar2 = FUN_00423dd8(plVar3,param_4,param_3,param_7);
    *(undefined8 *)(param_1 + 0x330) = uVar2;
  }
  if ((*(long *)(param_1 + 0x330) == 0) && (param_6 != (undefined1 *)0x0)) {
    plVar3 = (long *)*plVar3;
    while ((plVar3 != (long *)0x0 &&
           (((param_4 != plVar3[0x10] || ((*(byte *)((long)plVar3 + 0x74) & 1) == 0)) ||
            (iVar1 = memcmp(param_6,(void *)((long)plVar3 + 0x72),2), iVar1 != 0))))) {
      plVar3 = (long *)*plVar3;
    }
    *(long **)(param_1 + 0x330) = plVar3;
  }
  if (*(long *)(param_1 + 0x330) == 0) {
    FUN_004161dc(2,"RSN: No PMKSA cache entry found");
    uVar2 = 0xffffffff;
  }
  else {
    FUN_004162a8(2,"RSN: PMKSA cache entry found - PMKID",*(long *)(param_1 + 0x330) + 8,0x10);
    uVar2 = 0;
  }
  return uVar2;
}

