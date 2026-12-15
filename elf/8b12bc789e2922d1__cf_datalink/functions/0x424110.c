// 功能：功能未能确认；检查条件 param_2[1] != 0。
// rea decompile_all
// name: FUN_00424110
// address: 0x424110
// body: available
// range: 0x424110-0x424207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x424204 to 0x4206e0 FUN_004206e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00424110(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  
  if (param_2[1] != 0) {
    pbVar4 = (byte *)*param_2;
    pbVar1 = pbVar4 + param_2[1];
    do {
      do {
        if (pbVar4 == pbVar1) {
          cVar3 = FUN_0040db78(param_3);
          if (cVar3 == '\0') {
            return;
          }
          FUN_004206e0(param_1,0,param_2,param_3);
          return;
        }
        bVar2 = *pbVar4;
        pbVar4 = pbVar4 + 1;
      } while ((((byte)(bVar2 - 0x30) < 10) || ((byte)(bVar2 + 0xbf) < 0x1a)) ||
              (bVar2 == 0x21 || (byte)(bVar2 - 0x23) < 5));
    } while ((((byte)(bVar2 - 0x2a) < 2) || ((byte)(bVar2 - 0x2d) < 2)) ||
            (((byte)(bVar2 + 0xa2) < 0x1d || ((bVar2 & 0xfd) == 0x7c))));
  }
  return;
}

