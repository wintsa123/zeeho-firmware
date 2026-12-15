// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0043b14c
// address: 0x43b14c
// body: available
// range: 0x43b14c-0x43b34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043b14c(undefined8 param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long local_2c8 [2];
  long local_2b8;
  undefined2 *local_290;
  long local_98;
  
  memset(local_2c8,0,0x2c8);
  iVar1 = FUN_00440670(param_3,param_4,local_2c8);
  if ((((-1 < iVar1) && (local_2c8[0] != 0)) && (local_98 != 0)) &&
     ((*(char *)(local_98 + 1) == '\a' &&
      (iVar1 = memcmp((void *)(local_98 + 2),"DIRECT-",7), iVar1 == 0)))) {
    lVar3 = FUN_004374e0(param_1,param_2);
    if (lVar3 == 0) {
      lVar3 = FUN_00438b60(param_1,param_2);
      if (lVar3 != 0) {
        FUN_0041af0c(lVar3 + 0x10);
        *(uint *)(lVar3 + 0x444) = *(uint *)(lVar3 + 0x444) | 1;
        if (local_290 != (undefined2 *)0x0) {
          *(undefined2 *)(lVar3 + 0x224) = *local_290;
          *(undefined1 *)(lVar3 + 0x226) = *(undefined1 *)(local_290 + 1);
          uVar2 = FUN_0043f06c(*(undefined1 *)((long)local_290 + 3),*(undefined1 *)(local_290 + 2));
          *(undefined4 *)(lVar3 + 0x20) = uVar2;
        }
        FUN_00438c60(param_1,lVar3,1,local_2c8);
        if (local_2b8 != 0) {
          FUN_0041711c(*(undefined8 *)(lVar3 + 0x1e8));
          uVar4 = FUN_004171fc(local_2b8);
          *(undefined8 *)(lVar3 + 0x1e8) = uVar4;
        }
        FUN_0044063c(local_2c8);
        FUN_004384a0(param_1,
                     "Created device entry based on Probe Req: %02x:%02x:%02x:%02x:%02x:%02x dev_capab=0x%x group_capab=0x%x name=\'%s\' listen_freq=%d"
                     ,*(undefined1 *)(lVar3 + 0x30),*(undefined1 *)(lVar3 + 0x31),
                     *(undefined1 *)(lVar3 + 0x32),*(undefined1 *)(lVar3 + 0x33),
                     *(undefined1 *)(lVar3 + 0x34),*(undefined1 *)(lVar3 + 0x35),
                     *(undefined1 *)(lVar3 + 0x10a),*(undefined1 *)(lVar3 + 0x10b),lVar3 + 0x3e,
                     *(undefined4 *)(lVar3 + 0x20));
        return;
      }
    }
    else {
      if (local_290 != (undefined2 *)0x0) {
        if (*(char *)(lVar3 + 0x224) == '\0') {
          *(undefined2 *)(lVar3 + 0x224) = *local_290;
          *(undefined1 *)(lVar3 + 0x226) = *(undefined1 *)(local_290 + 1);
        }
        iVar1 = FUN_0043f06c(*(undefined1 *)((long)local_290 + 3),*(undefined1 *)(local_290 + 2));
        if ((0 < iVar1) && (*(int *)(lVar3 + 0x20) != iVar1)) {
          FUN_004384a0(param_1,
                       "Updated peer %02x:%02x:%02x:%02x:%02x:%02x Listen channel (Probe Request): %d -> %d MHz"
                       ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                       *(int *)(lVar3 + 0x20),iVar1);
          *(int *)(lVar3 + 0x20) = iVar1;
        }
      }
      FUN_0041af0c(lVar3 + 0x10);
    }
  }
  FUN_0044063c(local_2c8);
  return;
}

