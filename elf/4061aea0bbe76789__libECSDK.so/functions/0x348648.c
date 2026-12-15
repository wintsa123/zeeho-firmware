// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00348648
// address: 0x348648
// body: available
// range: 0x348648-0x3488df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00348648(undefined1 *param_1,char *param_2)

{
  ulong uVar1;
  size_t __n;
  int iVar2;
  ulong uVar3;
  undefined1 *puVar5;
  undefined1 *puVar4;
  long lVar6;
  long lVar7;
  undefined1 uStack0000000000000000;
  long local_90 [10];
  undefined1 local_40 [56];
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  local_90[0] = 0;
  local_90[1] = 0x6a09e667;
  local_90[2] = 0xbb67ae85;
  local_90[3] = 0x3c6ef372;
  local_90[4] = 0xa54ff53a;
  local_90[5] = 0x510e527f;
  local_90[6] = 0x9b05688c;
  local_90[7] = 0x1f83d9ab;
  local_90[8] = 0x5be0cd19;
  local_90[9] = 0;
  strlen(param_2);
  uVar3 = FUN_00329940();
  if (0x40 < (ulong)local_90[9]) {
    return;
  }
  uVar3 = uVar3 & 0xffffffff;
  if (uVar3 != 0) {
    do {
      while( true ) {
        if (!(0x3f < uVar3 && local_90[9] == 0)) break;
        param_2 = param_2 + 0x40;
        uVar3 = uVar3 - 0x40;
        iVar2 = FUN_00348488(local_90);
        if ((iVar2 < 0) || (local_90[0] = local_90[0] + 0x200, uVar3 == 0)) goto LAB_00348740;
      }
      __n = 0x40U - local_90[9];
      if (uVar3 < 0x40U - local_90[9]) {
        __n = uVar3;
      }
      uVar3 = uVar3 - __n;
      memcpy(local_40 + local_90[9],param_2,__n);
      param_2 = param_2 + __n;
      local_90[9] = __n + local_90[9];
      if (local_90[9] == 0x40) {
        iVar2 = FUN_00348488(local_90,local_40);
        if (iVar2 < 0) break;
        local_90[0] = local_90[0] + 0x200;
        local_90[9] = 0;
      }
    } while (uVar3 != 0);
  }
LAB_00348740:
  if (0x3f < (ulong)local_90[9]) {
    return;
  }
  uVar3 = local_90[9] + 1;
  local_90[0] = local_90[0] + local_90[9] * 8;
  local_40[local_90[9]] = 0x80;
  if (uVar3 < 0x39) {
    local_90[9] = uVar3;
    if (uVar3 == 0x38) goto LAB_003487c8;
  }
  else {
    if (uVar3 != 0x40) {
      puVar5 = (undefined1 *)((long)local_90 + local_90[9] + 0x51U);
      do {
        puVar4 = puVar5 + 1;
        *puVar5 = 0;
        puVar5 = puVar4;
      } while (&uStack0000000000000000 != puVar4);
      local_90[9] = 0x40;
      uVar3 = local_90[9];
    }
    local_90[9] = uVar3;
    FUN_00348488(local_90,local_40);
    local_40[0] = 0;
    uVar3 = 1;
  }
  do {
    uVar1 = uVar3 + 1;
    local_40[uVar3] = 0;
    uVar3 = uVar1;
  } while (uVar1 != 0x38);
  local_90[9] = 0x38;
LAB_003487c8:
  local_8 = (undefined1)((ulong)local_90[0] >> 0x38);
  local_7 = (undefined1)((ulong)local_90[0] >> 0x30);
  local_6 = (undefined1)((ulong)local_90[0] >> 0x28);
  local_5 = (undefined1)((ulong)local_90[0] >> 0x20);
  local_4 = (undefined1)((ulong)local_90[0] >> 0x18);
  local_3 = (undefined1)((ulong)local_90[0] >> 0x10);
  local_2 = (undefined1)((ulong)local_90[0] >> 8);
  local_1 = (undefined1)local_90[0];
  FUN_00348488(local_90,local_40);
  lVar7 = 1;
  do {
    lVar6 = local_90[lVar7];
    param_1[3] = (char)lVar6;
    lVar7 = lVar7 + 1;
    *param_1 = (char)((ulong)lVar6 >> 0x18);
    param_1[1] = (char)((ulong)lVar6 >> 0x10);
    param_1[2] = (char)((ulong)lVar6 >> 8);
    param_1 = param_1 + 4;
  } while (lVar7 != 9);
  return;
}

