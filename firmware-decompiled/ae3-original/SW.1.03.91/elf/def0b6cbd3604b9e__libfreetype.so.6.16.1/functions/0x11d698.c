// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0011d698
// address: 0x11d698
// body: available
// range: 0x11d698-0x11d8a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d698(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  ulong local_8;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x59) = *(undefined4 *)(param_3 + 0xf8);
    *(undefined4 *)((long)param_1 + 0x2cc) = *(undefined4 *)(param_3 + 0xfc);
    *(undefined4 *)(param_1 + 0x5b) = *(undefined4 *)(param_3 + 0x108);
    *(undefined4 *)((long)param_1 + 0x2dc) = *(undefined4 *)(param_3 + 0x10c);
    param_1[0x5a] = *(long *)(param_3 + 0x100);
    param_1[0x5c] = *(long *)(param_3 + 0x110);
    param_1[0x31] = *(long *)(param_3 + 0xf0);
    memcpy(param_1 + 0x39,(void *)(param_3 + 0x98),0x50);
    memcpy(param_1 + 0x32,*(void **)(param_3 + 0x58),0x38);
    lVar2 = *(long *)(param_3 + 0x120);
    lVar3 = *(long *)(param_3 + 0x128);
    *(undefined4 *)(param_1 + 0x5d) = *(undefined4 *)(param_3 + 0x118);
    *(undefined4 *)((long)param_1 + 0x2ec) = *(undefined4 *)(param_3 + 0x11c);
    param_1[0x61] = lVar2;
    param_1[0x62] = lVar3;
    lVar2 = *(long *)(param_3 + 0x138);
    param_1[99] = *(long *)(param_3 + 0x130);
    param_1[100] = lVar2;
    lVar2 = *(long *)(param_3 + 0x148);
    param_1[0x65] = *(long *)(param_3 + 0x140);
    param_1[0x66] = lVar2;
    memcpy(param_1 + 0x43,(void *)(param_3 + 0x150),0x60);
    lVar2 = *(long *)(param_3 + 0x1d0);
    lVar3 = *(long *)(param_3 + 0x1d8);
    param_1[0x55] = *(long *)(param_3 + 0x1b0);
    param_1[0x56] = *(long *)(param_3 + 0x1b8);
    *(undefined2 *)(param_1 + 0x67) = *(undefined2 *)(param_3 + 0x1c0);
    param_1[0x68] = *(long *)(param_3 + 0x1c8);
    param_1[0x29] = lVar2;
    param_1[0x2a] = lVar3;
    lVar2 = *(long *)(param_3 + 0x1e8);
    param_1[0x2b] = *(long *)(param_3 + 0x1e0);
    param_1[0x2c] = lVar2;
    lVar2 = *(long *)(param_3 + 0x1f8);
    param_1[0x2d] = *(long *)(param_3 + 0x1f0);
    param_1[0x2e] = lVar2;
    lVar2 = *(long *)(param_3 + 0x208);
    param_1[0x2f] = *(long *)(param_3 + 0x200);
    param_1[0x30] = lVar2;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
  }
  local_8 = param_1[5];
  iVar4 = FUN_0011d630(param_1[2],&local_8,8,param_1 + 6,(ulong)*(ushort *)(param_2 + 0x1e4) + 0x20)
  ;
  param_1[5] = local_8;
  if (iVar4 == 0) {
    local_8 = (ulong)*(uint *)(param_1 + 0x57);
    iVar4 = FUN_0011d630(param_1[2],&local_8,1,param_1 + 0x58,*(undefined2 *)(param_2 + 0x1e6));
    *(uint *)(param_1 + 0x57) = (uint)(ushort)local_8;
    if (iVar4 == 0) {
      plVar1 = param_1 + 0x21;
      *(undefined4 *)((long)param_1 + 0x114) = 0;
      param_1[0x11] = *plVar1;
      param_1[0x12] = param_1[0x22];
      param_1[0x13] = param_1[0x23];
      param_1[0x14] = param_1[0x24];
      param_1[0x15] = param_1[0x25];
      param_1[0x16] = param_1[0x26];
      param_1[0x17] = param_1[0x27];
      param_1[0x18] = param_1[0x28];
      param_1[0x19] = *plVar1;
      param_1[0x1a] = param_1[0x22];
      param_1[0x1b] = param_1[0x23];
      param_1[0x1c] = param_1[0x24];
      param_1[0x1d] = param_1[0x25];
      param_1[0x1e] = param_1[0x26];
      param_1[0x1f] = param_1[0x27];
      param_1[0x20] = param_1[0x28];
      param_1[9] = *plVar1;
      param_1[10] = param_1[0x22];
      param_1[0xb] = param_1[0x23];
      param_1[0xc] = param_1[0x24];
      param_1[0xd] = param_1[0x25];
      param_1[0xe] = param_1[0x26];
      param_1[0xf] = param_1[0x27];
      param_1[0x10] = param_1[0x28];
      *(undefined1 *)(param_1 + 0x6c) = 0;
    }
  }
  return;
}

