// 功能：功能未能确认；可见对 nla_nest_start、nla_put 的调用。
// rea decompile_all
// name: FUN_00135bc8
// address: 0x135bc8
// body: available
// range: 0x135bc8-0x135d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00135bc8(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined2 *puVar4;
  ulong uVar5;
  uint local_8;
  undefined4 local_4;
  
  puVar4 = *(undefined2 **)(param_2 + 0x440);
  lVar2 = nla_nest_start(param_1,2);
  if (lVar2 == 0) {
    return 0xfffffff7;
  }
  if ((*(uint *)(puVar4 + 0x20) & 1) != 0) {
    local_8 = CONCAT22(local_8._2_2_,*puVar4);
    iVar1 = nla_put(param_1,1,2);
    if (iVar1 < 0) {
      return 0;
    }
  }
  if ((*(uint *)(puVar4 + 0x20) >> 4 & 1) != 0) {
    local_8 = CONCAT22(local_8._2_2_,puVar4[1]);
    iVar1 = nla_put(param_1,5,2);
    if (iVar1 < 0) {
      return 0;
    }
  }
  if ((*(uint *)(puVar4 + 0x20) >> 1 & 1) != 0) {
    local_8 = *(uint *)(puVar4 + 4);
    local_4 = *(undefined4 *)(puVar4 + 6);
    iVar1 = nla_put(param_1,2,8,&local_8);
    if (iVar1 < 0) {
      return 0;
    }
  }
  if ((*(uint *)(puVar4 + 0x20) >> 2 & 1) != 0) {
    lVar3 = nla_nest_start(param_1,4);
    if (lVar3 == 0) {
      return 0;
    }
    uVar5 = 0;
    do {
      if (((int)(uint)*(byte *)(puVar4 + 2) >> ((uint)uVar5 & 0x1f) & 1U) != 0) {
        local_4 = *(undefined4 *)(puVar4 + uVar5 * 2 + 8);
        local_8 = (uint)uVar5;
        iVar1 = nla_put(param_1,uVar5 & 0xffffffff,8,&local_8);
        if (iVar1 < 0) {
          return 0;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 8);
    nla_nest_end(param_1,lVar3);
  }
  if ((*(uint *)(puVar4 + 0x20) >> 3 & 1) != 0) {
    lVar3 = nla_nest_start(param_1,3);
    if (lVar3 == 0) {
      return 0;
    }
    for (uVar5 = 0; (uint)uVar5 < *(uint *)(puVar4 + 0x18); uVar5 = (ulong)((uint)uVar5 + 1)) {
      local_8 = *(uint *)(*(long *)(puVar4 + 0x1c) + uVar5 * 8);
      local_4 = *(undefined4 *)(*(long *)(puVar4 + 0x1c) + uVar5 * 8 + 4);
      iVar1 = nla_put(param_1,uVar5,8,&local_8);
      if (iVar1 < 0) {
        return 0;
      }
    }
    nla_nest_end(param_1,lVar3);
  }
  nla_nest_end(param_1,lVar2);
  return 0;
}

