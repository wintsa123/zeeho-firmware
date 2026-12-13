// 功能：功能未能确认；检查条件 param_1[0x19544] == 1。
// rea decompile_all
// name: AudioAACENCTnsInit
// address: 0x111300
// body: available
// range: 0x111300-0x1113cb inclusive
// range: 0x1113d0-0x111463 inclusive
// range: 0x111468-0x11149b inclusive
// range: 0x1114a0-0x1114ab inclusive
// range: 0x1114b0-0x1114bb inclusive
// range: 0x1114c0-0x1114cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAACENCTnsInit(uint *param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  
  uVar3 = *param_1;
  if (uVar3 == 0) {
    return;
  }
  uVar1 = param_1[3];
  lVar7 = (long)(int)uVar1;
  uVar4 = param_1[0x19545];
  uVar8 = (uint)*(ushort *)(&DAT_0011f3a0 + lVar7 * 2);
  uVar6 = (uint)*(ushort *)(&DAT_0011f3c0 + lVar7 * 2);
  if (uVar4 == 2) {
    uVar2 = *(ushort *)(&DAT_0011f400 + lVar7 * 2);
    param_1[0x242] = (uint)*(ushort *)(&DAT_0011f3e0 + lVar7 * 2);
    param_1[0x243] = (uint)uVar2;
    if (param_1[0x19544] == 1) {
      param_1[0x244] = 0xc;
    }
    else {
      uVar4 = 0x14;
      if ((int)uVar1 < 6) {
        uVar4 = 0xc;
      }
      param_1[0x244] = uVar4;
    }
    param_1[0x240] = uVar8;
    param_1[0x241] = uVar6;
    param_1[0x245] = 7;
    if (uVar3 < 2) {
      return;
    }
LAB_00111468:
    uVar2 = *(ushort *)(&DAT_0011f400 + lVar7 * 2);
    param_1[0xcc38] = (uint)*(ushort *)(&DAT_0011f3e0 + lVar7 * 2);
    param_1[0xcc39] = (uint)uVar2;
    if (param_1[0x19544] == 1) {
      param_1[0xcc3a] = 0xc;
      goto LAB_00111454;
    }
  }
  else {
    if ((uVar4 == 4) || (uVar4 == 1)) {
      uVar2 = *(ushort *)(&DAT_0011f400 + lVar7 * 2);
      param_1[0x242] = (uint)*(ushort *)(&DAT_0011f3e0 + lVar7 * 2);
      param_1[0x243] = (uint)uVar2;
      if (param_1[0x19544] == 1) {
        param_1[0x244] = 0x14;
      }
      else {
        uVar5 = 0x14;
        if ((int)uVar1 < 6) {
          uVar5 = 0xc;
        }
        param_1[0x244] = uVar5;
      }
      param_1[0x245] = 7;
    }
    param_1[0x240] = uVar8;
    param_1[0x241] = uVar6;
    if (uVar3 < 2) {
      return;
    }
    if (uVar4 == 2) goto LAB_00111468;
    if ((uVar4 != 4) && (uVar4 != 1)) {
      param_1[0xcc36] = uVar8;
      param_1[0xcc37] = uVar6;
      return;
    }
    uVar2 = *(ushort *)(&DAT_0011f400 + lVar7 * 2);
    param_1[0xcc38] = (uint)*(ushort *)(&DAT_0011f3e0 + lVar7 * 2);
    param_1[0xcc39] = (uint)uVar2;
    if (param_1[0x19544] == 1) {
      param_1[0xcc3a] = 0x14;
      goto LAB_00111454;
    }
  }
  uVar3 = 0xc;
  if (5 < (int)uVar1) {
    uVar3 = 0x14;
  }
  param_1[0xcc3a] = uVar3;
LAB_00111454:
  param_1[0xcc36] = uVar8;
  param_1[0xcc37] = uVar6;
  param_1[0xcc3b] = 7;
  return;
}

