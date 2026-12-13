// 功能：功能未能确认；可见对 aw_mad_bit_read 的调用。
// rea decompile_all
// name: aw_mad_bit_crc
// address: 0x103330
// body: available
// range: 0x103330-0x1034db inclusive
// range: 0x1034e0-0x1034eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong aw_mad_bit_crc(undefined8 param_1,undefined8 param_2,uint param_3,ulong param_4)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 local_10;
  undefined8 uStack_8;
  
  param_4 = param_4 & 0xffff;
  local_10 = param_1;
  uStack_8 = param_2;
  if (0x1f < param_3) {
    uVar4 = param_3;
    do {
      uVar4 = uVar4 - 0x20;
      uVar2 = aw_mad_bit_read(&local_10,0x20);
      uVar1 = (uint)*(ushort *)(&DAT_0010dde8 + ((param_4 >> 8 ^ uVar2 >> 0x18) & 0xff) * 2) ^
              (int)param_4 << 8;
      uVar1 = (uint)*(ushort *)(&DAT_0010dde8 + (((ulong)(uVar1 >> 8) ^ uVar2 >> 0x10) & 0xff) * 2)
              ^ uVar1 << 8;
      uVar1 = (uint)*(ushort *)(&DAT_0010dde8 + ((uVar2 ^ uVar1) >> 8 & 0xff) * 2) ^ uVar1 << 8;
      param_4 = (ulong)((uint)*(ushort *)(&DAT_0010dde8 + ((uVar1 >> 8 ^ uVar2) & 0xff) * 2) ^
                       uVar1 << 8);
    } while (0x1f < uVar4);
    param_3 = param_3 & 0x1f;
  }
  uVar4 = param_3 >> 3;
  if (uVar4 == 2) {
LAB_00103478:
    uVar2 = aw_mad_bit_read(&local_10,8);
    param_4 = (ulong)((int)param_4 << 8 ^
                     (uint)*(ushort *)(&DAT_0010dde8 + ((param_4 >> 8 ^ uVar2) & 0xff) * 2));
  }
  else {
    if (uVar4 == 3) {
      uVar2 = aw_mad_bit_read(&local_10,8);
      param_4 = (ulong)((int)param_4 << 8 ^
                       (uint)*(ushort *)(&DAT_0010dde8 + ((param_4 >> 8 ^ uVar2) & 0xff) * 2));
      goto LAB_00103478;
    }
    if (uVar4 != 1) goto LAB_001033ec;
  }
  param_3 = param_3 & 7;
  uVar2 = aw_mad_bit_read(&local_10,8);
  param_4 = (ulong)((int)param_4 << 8 ^
                   (uint)*(ushort *)(&DAT_0010dde8 + ((param_4 >> 8 ^ uVar2) & 0xff) * 2));
LAB_001033ec:
  do {
    param_3 = param_3 - 1;
    if (param_3 == 0xffffffff) {
      return param_4;
    }
    while( true ) {
      uVar1 = aw_mad_bit_read(&local_10,1);
      uVar3 = (uint)param_4;
      uVar4 = uVar3 << 1;
      param_4 = (ulong)uVar4;
      if (((uVar1 ^ uVar3 >> 0xf) & 1) == 0) break;
      param_3 = param_3 - 1;
      param_4 = (ulong)(uVar4 ^ 0x8005);
      if (param_3 == 0xffffffff) {
        return param_4;
      }
    }
  } while( true );
}

