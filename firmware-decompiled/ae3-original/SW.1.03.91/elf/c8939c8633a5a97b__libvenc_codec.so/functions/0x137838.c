// 功能：功能未能确认；可见对 initPrefixNAL_sw、put_byte 的调用。
// rea decompile_all
// name: SliceHeader_sw
// address: 0x137838
// body: available
// range: 0x137838-0x137f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SliceHeader_sw(long param_1,char param_2,undefined8 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0x3c0) == 1) {
    *(undefined1 *)(param_1 + 0x3c4) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x3c4) = 0;
  }
  *(undefined1 *)(param_1 + 0x3c5) = 1;
  *(undefined1 *)(param_1 + 0x3c6) = 1;
  if (*(int *)(param_1 + 0x1890) != 0) {
    local_4 = initPrefixNAL_sw(param_1,param_3);
  }
  iVar2 = put_byte(0,param_3);
  iVar3 = put_byte(0,param_3);
  iVar4 = put_byte(0,param_3);
  iVar5 = put_byte(1,param_3);
  iVar5 = local_4 + iVar2 + iVar3 + iVar4 + iVar5;
  if (*(int *)(param_1 + 0x3c0) == 0x12) {
    local_4 = put_byte(0x65,param_3);
    local_4 = iVar5 + local_4;
  }
  else if (*(char *)(param_1 + 0x3c4) == '\0') {
    local_4 = put_byte(1,param_3);
    local_4 = iVar5 + local_4;
  }
  else {
    local_4 = put_byte(0x41,param_3);
    local_4 = iVar5 + local_4;
  }
  iVar5 = PutVlcUE_sw(0,param_3);
  iVar2 = PutVlcUE_sw(*(byte *)(param_1 + 0x3bc) + 5,param_3);
  iVar3 = PutVlcUE_sw(*(undefined1 *)(param_1 + 0x298),param_3);
  iVar4 = put_bit_sw(*(undefined4 *)(param_1 + 0x3d0),*(undefined1 *)(param_1 + 0x17f),param_3);
  local_4 = local_4 + iVar5 + iVar2 + iVar3 + iVar4;
  if (*(char *)(param_1 + 0x18c) == '\0') {
    iVar5 = put_bit_sw(1,1,param_3);
    local_4 = local_4 + iVar5;
    if (param_2 == '\x01') {
      iVar5 = put_bit_sw(0,1,param_3);
      local_4 = local_4 + iVar5;
    }
    else if (param_2 == '\x02') {
      iVar5 = put_bit_sw(1,1,param_3);
      local_4 = local_4 + iVar5;
    }
  }
  if (*(int *)(param_1 + 0x3c0) == 0x12) {
    iVar5 = PutVlcUE_sw(0,param_3);
    local_4 = local_4 + iVar5;
  }
  if (*(char *)(param_1 + 0x180) == '\0') {
    if (param_2 == '\x01') {
      *(uint *)(param_1 + 0x3ac) =
           *(uint *)(param_1 + 0x3c8) & (1 << (ulong)(*(byte *)(param_1 + 0x181) & 0x1f)) - 1U;
      iVar5 = put_bit_sw(*(undefined4 *)(param_1 + 0x3ac),*(undefined1 *)(param_1 + 0x181),param_3);
      local_4 = local_4 + iVar5;
    }
    else if (param_2 == '\x02') {
      *(uint *)(param_1 + 0x3ac) =
           *(uint *)(param_1 + 0x3cc) & (1 << (ulong)(*(byte *)(param_1 + 0x181) & 0x1f)) - 1U;
      iVar5 = put_bit_sw(*(undefined4 *)(param_1 + 0x3ac),*(undefined1 *)(param_1 + 0x181),param_3);
      local_4 = local_4 + iVar5;
    }
    else {
      *(uint *)(param_1 + 0x3ac) =
           *(uint *)(param_1 + 0x3c8) & (1 << (ulong)(*(byte *)(param_1 + 0x181) & 0x1f)) - 1U;
      iVar5 = put_bit_sw(*(undefined4 *)(param_1 + 0x3ac),*(undefined1 *)(param_1 + 0x181),param_3);
      local_4 = local_4 + iVar5;
    }
  }
  if (*(char *)(param_1 + 0x3bc) == '\x01') {
    iVar5 = put_bit_sw(0,1,param_3);
    local_4 = local_4 + iVar5;
  }
  if (*(char *)(param_1 + 0x3bc) != '\x02') {
    bVar1 = *(char *)(param_1 + 0x3c5) != *(char *)(param_1 + 0x29c);
    if (*(char *)(param_1 + 0x3bc) == '\x01') {
      bVar1 = bVar1 || *(char *)(param_1 + 0x3c6) != *(char *)(param_1 + 0x29d);
    }
    iVar5 = put_bit_sw(bVar1,1,param_3);
    local_4 = local_4 + iVar5;
    if (bVar1 != false) {
      iVar5 = PutVlcUE_sw(*(byte *)(param_1 + 0x3c5) - 1,param_3);
      local_4 = local_4 + iVar5;
      if (*(char *)(param_1 + 0x3bc) == '\x01') {
        iVar5 = PutVlcUE_sw(*(byte *)(param_1 + 0x3c6) - 1,param_3);
        local_4 = local_4 + iVar5;
      }
    }
  }
  if ((*(char *)(param_1 + 0x3bc) == '\0') || (*(char *)(param_1 + 0x3bc) == '\x01')) {
    iVar5 = put_bit_sw(0,1,param_3);
    local_4 = local_4 + iVar5;
  }
  if (*(char *)(param_1 + 0x3bc) == '\x01') {
    iVar5 = put_bit_sw(0,1,param_3);
    local_4 = local_4 + iVar5;
  }
  if (*(char *)(param_1 + 0x3c4) != '\0') {
    if (*(int *)(param_1 + 0x3c0) == 0x12) {
      iVar5 = put_bit_sw(0,1,param_3);
      iVar2 = put_bit_sw(0,1,param_3);
      local_4 = local_4 + iVar5 + iVar2;
    }
    else {
      iVar5 = put_bit_sw(0,1,param_3);
      local_4 = local_4 + iVar5;
    }
  }
  if ((*(char *)(param_1 + 0x29a) != '\0') && (*(char *)(param_1 + 0x3bc) != '\x02')) {
    iVar5 = PutVlcUE_sw(*(undefined1 *)(param_1 + 0x3b1),param_3);
    local_4 = local_4 + iVar5;
  }
  iVar5 = PutVlcSE_sw(0x1e - (uint)*(byte *)(param_1 + 0x2a0),param_3);
  local_4 = local_4 + iVar5;
  if (*(char *)(param_1 + 0x2a3) != '\0') {
    iVar5 = PutVlcUE_sw(*(undefined1 *)(param_1 + 0x3b2),param_3);
    local_4 = local_4 + iVar5;
    if (*(char *)(param_1 + 0x3b2) != '\x01') {
      iVar5 = PutVlcSE_sw(*(undefined4 *)(param_1 + 0x3b4),param_3);
      iVar2 = PutVlcSE_sw(*(undefined4 *)(param_1 + 0x3b8),param_3);
      local_4 = local_4 + iVar5 + iVar2;
    }
  }
  return local_4;
}

