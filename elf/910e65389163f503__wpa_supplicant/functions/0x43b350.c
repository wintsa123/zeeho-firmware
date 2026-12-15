// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043b350
// address: 0x43b350
// body: available
// range: 0x43b350-0x43b4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0043b350(long param_1,void *param_2,ulong param_3,long param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong __n;
  undefined1 auStack_2c8 [160];
  long local_228;
  
  if (param_4 != 0) {
    memset(auStack_2c8,0,0x2c8);
    iVar2 = FUN_0044052c(param_4,auStack_2c8);
    if (-1 < iVar2) {
      pcVar1 = "enabled";
      if (local_228 == 0) {
        pcVar1 = "disabled";
      }
      FUN_004384a0(param_1,"BSS P2P manageability %s",pcVar1);
      if (local_228 != 0) {
        lVar4 = FUN_00416fcc(200);
        if (lVar4 == 0) {
          __n = 0xffffffff;
        }
        else {
          uVar5 = FUN_004411b4();
          if (*(long *)(param_1 + 0x3c8) == 0) {
            uVar3 = 0;
          }
          else if ((*(byte *)(param_1 + 0x2b8) & 0xc) == 0xc) {
            uVar3 = 0x11;
            if (*(int *)(param_1 + 0x40c) == 0) {
              uVar3 = 1;
            }
          }
          else {
            uVar3 = 1;
          }
          FUN_00441500(lVar4,*(undefined1 *)(param_1 + 0x2b8),uVar3);
          if ((*(byte *)(param_1 + 0x2b8) & 0xc) == 0xc) {
            FUN_00441e54(lVar4,param_1);
          }
          FUN_00441214(lVar4,uVar5);
          __n = *(size_t *)(lVar4 + 8);
          if (param_3 < __n) {
            __n = 0xffffffff;
          }
          else {
            memcpy(param_2,*(void **)(lVar4 + 0x10),__n);
          }
          FUN_0041711c(lVar4);
        }
        goto LAB_0043b370;
      }
    }
  }
  __n = 0;
LAB_0043b370:
  return __n & 0xffffffff;
}

