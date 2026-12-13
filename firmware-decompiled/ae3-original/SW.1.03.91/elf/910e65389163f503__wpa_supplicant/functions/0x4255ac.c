// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004255ac
// address: 0x4255ac
// body: available
// range: 0x4255ac-0x425823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004255ac(undefined8 param_1,ulong param_2,void *param_3,ulong param_4,undefined2 *param_5,
            void *param_6,size_t param_7,undefined4 *param_8,void *param_9,undefined8 *param_10,
            int param_11)

{
  size_t __n;
  char *pcVar1;
  int iVar2;
  void *pvVar3;
  char *local_f0;
  undefined1 *puStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_a0 [64];
  undefined1 local_60;
  undefined1 auStack_5f [95];
  
  __n = 0x30;
  if (param_11 == 0) {
    __n = 0x20;
  }
  if (0x20 < param_4 || 0x30 < param_7) {
    return 0xffffffff;
  }
  pcVar1 = "SHA384";
  if (param_11 == 0) {
    pcVar1 = "SHA256";
  }
  FUN_004161dc(2,"FT: Derive PMK-R0 using KDF-%s",pcVar1);
  FUN_004162d4(2,"FT: XXKey",param_1,param_2);
  FUN_00416304(2,"FT: SSID",param_3,param_4);
  FUN_004162a8(2,"FT: MDID",param_5);
  FUN_00416304(2,"FT: R0KH-ID",param_6,param_7);
  FUN_004161dc(2,"FT: S0KH-ID: %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)param_8,
               *(undefined1 *)((long)param_8 + 1),*(undefined1 *)((long)param_8 + 2),
               *(undefined1 *)((long)param_8 + 3),*(undefined1 *)(param_8 + 1),
               *(undefined1 *)((long)param_8 + 5));
  local_60 = (undefined1)param_4;
  pvVar3 = memcpy(auStack_5f,param_3,param_4);
  *(undefined2 *)((long)pvVar3 + param_4) = *param_5;
  *(char *)((long)pvVar3 + param_4 + 2) = (char)param_7;
  pvVar3 = memcpy((void *)((long)pvVar3 + param_4 + 3),param_6,param_7);
  *(undefined4 *)((long)pvVar3 + param_7) = *param_8;
  *(undefined4 *)((long)pvVar3 + param_7 + 2) = *(undefined4 *)((long)param_8 + 2);
  if (param_11 == 0) {
    if (param_2 != 0x20) {
      FUN_004161dc(5,"FT: Unexpected XXKey length %d (expected %d)",param_2 & 0xffffffff,0x20);
      return 0xffffffff;
    }
    iVar2 = FUN_00487c54(0x20,param_1,0x20,"FT-R0",&local_60,
                         (long)pvVar3 + ((param_7 + 6) - (long)&local_60),auStack_a0,__n + 0x10);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  memcpy(param_9,auStack_a0,__n);
  FUN_004162d4(2,"FT: PMK-R0",param_9,__n);
  FUN_004162d4(2,"FT: PMK-R0Name-Salt",auStack_a0 + __n,0x10);
  local_f0 = "FT-R0N";
  local_e0 = 6;
  local_d8 = 0x10;
  if ((param_11 == 0) &&
     (puStack_e8 = auStack_a0 + __n, iVar2 = FUN_004860b0(2,&local_f0,&local_e0,&local_d0),
     iVar2 < 0)) {
    return 0xffffffff;
  }
  *param_10 = local_d0;
  param_10[1] = uStack_c8;
  return 0;
}

