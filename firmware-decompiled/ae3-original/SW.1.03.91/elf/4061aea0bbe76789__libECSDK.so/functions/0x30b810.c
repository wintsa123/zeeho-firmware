// 功能：功能未能确认；检查 bVar1 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: ECSDK_MARKUP::x_StrNCmp
// address: 0x30b810
// body: available
// range: 0x30b810-0x30b8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::x_StrNCmp(char const*, char const*, int, int) */

int ECSDK_MARKUP::x_StrNCmp(char *param_1,char *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  
  if (param_4 == 0) {
    if (param_3 != 0) {
      uVar8 = (uint)(byte)*param_2;
      uVar5 = (uint)(byte)*param_1;
      if (uVar8 == uVar5) {
        lVar7 = 1;
        do {
          if ((ulong)(param_3 - 1) + 1 == lVar7) {
            return 0;
          }
          uVar8 = (uint)(byte)param_2[lVar7];
          uVar5 = (uint)(byte)param_1[lVar7];
          lVar7 = lVar7 + 1;
        } while (uVar5 == uVar8);
      }
LAB_0030b8ac:
      return uVar5 - uVar8;
    }
  }
  else {
    uVar6 = 0;
    bVar3 = false;
    if ((ulong)(uint)param_3 != 0) {
      do {
        bVar1 = param_1[uVar6];
        uVar5 = (uint)bVar1;
        bVar2 = param_2[uVar6];
        uVar8 = (uint)bVar2;
        if (bVar1 == bVar2) {
          if ((bVar1 & 0x80) != 0) {
            bVar3 = true;
          }
        }
        else {
          if (bVar3) goto LAB_0030b8ac;
          if ((byte)(bVar1 + 0x9f) < 0x1a) {
            uVar5 = bVar1 - 0x20 & 0xff;
            uVar4 = uVar5;
            if ((byte)(bVar2 + 0x9f) < 0x1a) goto LAB_0030b8a4;
          }
          else {
            uVar4 = (uint)bVar1;
            if (0x19 < (byte)(bVar2 + 0x9f)) goto LAB_0030b8ac;
LAB_0030b8a4:
            uVar5 = uVar4;
            uVar8 = bVar2 - 0x20 & 0xff;
          }
          if (uVar8 != uVar5) goto LAB_0030b8ac;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != (uint)param_3);
    }
  }
  return 0;
}

