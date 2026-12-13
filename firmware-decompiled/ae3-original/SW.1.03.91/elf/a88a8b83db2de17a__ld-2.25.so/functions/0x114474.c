// 功能：功能未能确认；可见对 _dl_dprintf 的调用。
// rea decompile_all
// name: FUN_00114474
// address: 0x114474
// body: available
// range: 0x114474-0x114477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114474(void)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  char *pcVar7;
  ulong *puVar8;
  char acStack_49 [71];
  char acStack_2 [2];
  
  acStack_2[1] = 0;
  uVar3 = *DAT_0012bd30;
  puVar8 = DAT_0012bd30;
  do {
    if (uVar3 == 0) {
      return;
    }
    uVar2 = (uint)uVar3 - 2;
    if (1 < (uint)uVar3) {
      if (uVar2 < 0x20) {
        cVar1 = (&DAT_00117a91)[(ulong)uVar2 * 0x14];
        if (cVar1 != '\x04') {
          if (cVar1 == '\0') goto LAB_0011456c;
          pcVar7 = acStack_2 + 1;
          pcVar5 = (char *)puVar8[1];
          if (cVar1 == '\x01') {
            do {
              pcVar4 = (char *)((ulong)pcVar5 / 10);
              pcVar7 = pcVar7 + -1;
              *pcVar7 = "0123456789abcdef<program name unknown>"[(ulong)pcVar5 % 10];
              pcVar5 = pcVar4;
            } while (pcVar4 != (char *)0x0);
          }
          else if (cVar1 == '\x02') {
            do {
              uVar3 = (ulong)pcVar5 & 0xf;
              pcVar5 = (char *)((ulong)pcVar5 >> 4);
              pcVar7 = pcVar7 + -1;
              *pcVar7 = "0123456789abcdef<program name unknown>"[uVar3];
            } while (pcVar5 != (char *)0x0);
          }
          else {
            pcVar7 = pcVar5;
          }
          _dl_dprintf(1,"AT_%s%s\n",&auxvars_11628 + (ulong)uVar2 * 0x14,pcVar7);
        }
      }
      else {
LAB_0011456c:
        acStack_49[1] = 0;
        pcVar7 = acStack_49 + 1;
        uVar3 = puVar8[1];
        do {
          uVar6 = uVar3 & 0xf;
          uVar3 = uVar3 >> 4;
          pcVar7 = pcVar7 + -1;
          *pcVar7 = "0123456789abcdef<program name unknown>"[uVar6];
        } while (uVar3 != 0);
        uVar3 = *puVar8;
        pcVar7 = acStack_2 + 1;
        do {
          uVar6 = uVar3 & 0xf;
          uVar3 = uVar3 >> 4;
          pcVar7 = pcVar7 + -1;
          *pcVar7 = "0123456789abcdef<program name unknown>"[uVar6];
        } while (uVar3 != 0);
        _dl_dprintf(1,"AT_??? (0x%s): 0x%s\n");
      }
    }
    puVar8 = puVar8 + 2;
    uVar3 = *puVar8;
  } while( true );
}

