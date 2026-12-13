// 功能：功能未能确认；可见对 u8、Vp9ReadBits 的调用。
// rea decompile_all
// name: Vp9DecodeCoeffUpdate
// address: 0x10d968
// body: available
// range: 0x10d968-0x10dccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

u32 Vp9DecodeCoeffUpdate(VpBoolCoder *bc,u8 (*prob_coeffs) [2] [6] [6] [3])

{
  byte bVar1;
  byte bVar2;
  u32 uVar3;
  u8 (*prob_coeffs_local) [2] [6] [6] [3];
  VpBoolCoder *bc_local;
  u8 nNew;
  u8 old;
  u32 tmp;
  u32 m;
  u32 l;
  u32 k;
  u32 j;
  u32 i;
  
  uVar3 = Vp9ReadBits(bc,1);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: coeff_prob_update_flag=%d\n",___gmon_start__,"cedarc",
           "Vp9DecodeCoeffUpdate",0x193,uVar3);
  }
  if (uVar3 != 0) {
    for (i = 0; i < 2; i = i + 1) {
      for (j = 0; j < 2; j = j + 1) {
        for (k = 0; k < 6; k = k + 1) {
          for (l = 0; l < 6; l = l + 1) {
            if ((l < 3) || (k != 0)) {
              for (m = 0; m < 3; m = m + 1) {
                uVar3 = Vp9DecodeBool(bc,0xfc);
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: the_121.tmp=%x\n",___gmon_start__,"cedarc",
                         "Vp9DecodeCoeffUpdate",0x1a4,uVar3);
                }
                if (uVar3 == 0xffffffff) {
                  return 0xffffffff;
                }
                if (uVar3 != 0) {
                  bVar1 = prob_coeffs[i][j][k][l][m];
                  bVar2 = Vp9ReadProbDiffUpdate(bc,(uint)bVar1);
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: the_121,old=%x, nNew=%x\n",___gmon_start__,"cedarc",
                           "Vp9DecodeCoeffUpdate",0x1ab,(uint)bVar1,(uint)bVar2);
                  }
                  if (uVar3 == 0xffffffff) {
                    return 0xffffffff;
                  }
                  prob_coeffs[i][j][k][l][m] = bVar2;
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: the_111,prob_coeffs[%d][%d][%d][%d][%d]=%d\n\n",
                           ___gmon_start__,"cedarc","Vp9DecodeCoeffUpdate",0x1ae,i,j,k,l,m,
                           (uint)bVar2);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

