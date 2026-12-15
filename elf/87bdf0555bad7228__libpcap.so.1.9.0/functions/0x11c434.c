// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_0011c434
// address: 0x11c434
// body: available
// range: 0x11c434-0x11c5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011c434(undefined8 param_1,long param_2,long *param_3,char *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  uint local_8;
  uint uStack_4;
  
  lVar5 = *(long *)(param_2 + 0x30);
  uVar2 = FUN_0011c378(param_1,&local_8,8,0,param_4);
  if ((int)uVar2 < 1) {
    return uVar2;
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    uVar1 = (local_8 & 0xff00ff00) >> 8 | (local_8 & 0xff00ff) << 8;
    local_8 = uVar1 >> 0x10 | uVar1 << 0x10;
    uVar1 = (uStack_4 & 0xff00ff00) >> 8 | (uStack_4 & 0xff00ff) << 8;
    uStack_4 = uVar1 >> 0x10 | uVar1 << 0x10;
  }
  if (uStack_4 < 0x1000001) {
    if (uStack_4 < 0xc) {
      snprintf(param_4,0x100,"block in pcapng dump file has a length of %u < %lu",uStack_4,0xc);
    }
    else {
      if (uStack_4 <= *(uint *)(param_2 + 0x14)) {
LAB_0011c554:
        **(undefined8 **)(param_2 + 0x18) = CONCAT44(uStack_4,local_8);
        uVar4 = (ulong)uStack_4;
        lVar5 = *(long *)(param_2 + 0x18) + 8;
        uVar2 = FUN_0011c378(param_1,lVar5,uVar4 - 8,1,param_4);
        if ((int)uVar2 == -1) {
          return uVar2;
        }
        *param_3 = lVar5;
        param_3[1] = uVar4 - 0xc;
        *(uint *)(param_3 + 2) = local_8;
        return 1;
      }
      uVar1 = *(uint *)(lVar5 + 8);
      if (uVar1 < uStack_4) {
        snprintf(param_4,0x100,"block is larger than maximum block size %u",uVar1);
      }
      else {
        pvVar3 = realloc(*(void **)(param_2 + 0x18),(ulong)uStack_4);
        if (pvVar3 != (void *)0x0) {
          *(void **)(param_2 + 0x18) = pvVar3;
          goto LAB_0011c554;
        }
        strcpy(param_4,"out of memory");
      }
    }
  }
  else {
    snprintf(param_4,0x100,"pcapng block size %u > maximum %u",uStack_4,0x1000000);
  }
  return 0xffffffff;
}

