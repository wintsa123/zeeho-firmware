// 功能：功能未能确认；可见对 AudioFLACbitreader_read_from_client_ 的调用。
// rea decompile_all
// name: AudioFLAC_bitreader_read_unary_unsigned
// address: 0x108c50
// body: available
// range: 0x108c50-0x108dd3 inclusive
// range: 0x108dd8-0x108e3b inclusive
// range: 0x108e40-0x108e5b inclusive
// range: 0x108e60-0x108ec3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong AudioFLAC_bitreader_read_unary_unsigned(long *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong extraout_x8;
  
  *param_2 = 0;
  uVar2 = *(uint *)((long)param_1 + 0x14);
  while( true ) {
    uVar4 = (ulong)uVar2;
    if (*(uint *)((long)param_1 + 0xc) <= uVar2) {
      do {
        iVar1 = (int)param_1[2];
        if (iVar1 != 0) {
          uVar2 = (-1 << (ulong)(iVar1 * -8 + 0x20U & 0x1f) & *(uint *)(*param_1 + uVar4 * 4)) <<
                  (ulong)(*(uint *)(param_1 + 3) & 0x1f);
          if (uVar2 != 0) {
            if (uVar2 < 0x10000) {
              if (uVar2 < 0x100) {
                uVar2 = (byte)(&DAT_0010a308)[uVar2] + 0x18;
              }
              else {
                uVar2 = (byte)(&DAT_0010a308)[uVar2 >> 8] + 0x10;
              }
            }
            else if (uVar2 < 0x1000000) {
              uVar2 = (byte)(&DAT_0010a308)[uVar2 >> 0x10] + 8;
            }
            else {
              uVar2 = (uint)(byte)(&DAT_0010a308)[uVar2 >> 0x18];
            }
            *param_2 = *param_2 + uVar2;
            *(uint *)(param_1 + 3) = (int)param_1[3] + 1 + uVar2;
            return 1;
          }
          *param_2 = *param_2 + (iVar1 * 8 - *(uint *)(param_1 + 3));
          *(int *)(param_1 + 3) = (int)param_1[3] + iVar1 * 8;
        }
        uVar3 = AudioFLACbitreader_read_from_client_(param_1);
        uVar4 = uVar3 & 0xffffffff;
        if ((int)uVar3 == 0) goto LAB_00108dbc;
        uVar4 = (ulong)*(uint *)((long)param_1 + 0x14);
      } while (*(uint *)((long)param_1 + 0xc) <= *(uint *)((long)param_1 + 0x14));
    }
    lVar5 = *param_1;
    uVar2 = *(int *)(lVar5 + uVar4 * 4) << (ulong)(*(uint *)(param_1 + 3) & 0x1f);
    if (uVar2 != 0) break;
    *param_2 = *param_2 + (0x20 - *(uint *)(param_1 + 3));
    FUN_00108018((long)param_1 + 0x1c,param_1 + 4,
                 *(undefined4 *)(lVar5 + (ulong)*(uint *)((long)param_1 + 0x14) * 4));
    uVar2 = *(int *)((long)param_1 + 0x14) + 1;
    *(uint *)((long)param_1 + 0x14) = uVar2;
    *(undefined4 *)(param_1 + 3) = 0;
  }
  if (uVar2 < 0x10000) {
    if (uVar2 < 0x100) {
      uVar2 = (byte)(&DAT_0010a308)[uVar2] + 0x18;
    }
    else {
      uVar2 = (byte)(&DAT_0010a308)[uVar2 >> 8] + 0x10;
    }
  }
  else if (uVar2 < 0x1000000) {
    uVar2 = (byte)(&DAT_0010a308)[uVar2 >> 0x10] + 8;
  }
  else {
    uVar2 = (uint)(byte)(&DAT_0010a308)[uVar2 >> 0x18];
  }
  uVar4 = 1;
  *param_2 = *param_2 + uVar2;
  uVar2 = (int)param_1[3] + 1 + uVar2;
  *(uint *)(param_1 + 3) = uVar2;
  if (0x1f < uVar2) {
    FUN_00108018((long)param_1 + 0x1c,param_1 + 4,
                 *(undefined4 *)(lVar5 + (ulong)*(uint *)((long)param_1 + 0x14) * 4));
    *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
    *(undefined4 *)(param_1 + 3) = 0;
    uVar4 = extraout_x8;
  }
LAB_00108dbc:
  return uVar4 & 0xffffffff;
}

