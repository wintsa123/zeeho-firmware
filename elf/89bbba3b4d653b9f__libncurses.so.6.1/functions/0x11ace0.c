// 功能：功能未能确认；可见对 strchr、__ctype_b_loc 的调用。
// rea decompile_all
// name: _nc_msec_cost_sp
// address: 0x11ace0
// body: available
// range: 0x11ace0-0x11ae47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _nc_msec_cost_sp(long param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  ushort **ppuVar5;
  byte *pbVar6;
  float fVar7;
  float fVar8;
  
  cVar3 = DAT_0014ada8;
  if (param_2 == (byte *)0x0) {
    return 1000000;
  }
  fVar7 = 0.0;
  do {
    if (*param_2 == 0) {
      return (int)fVar7;
    }
    if (((*param_2 == 0x24) && (param_2[1] == 0x3c)) &&
       (pcVar4 = strchr((char *)param_2,0x3e), pcVar4 != (char *)0x0)) {
      fVar8 = 0.0;
      param_2 = param_2 + 2;
      while( true ) {
        pbVar6 = param_2 + 1;
        bVar1 = *param_2;
        if (bVar1 == 0x3e) break;
        ppuVar5 = __ctype_b_loc();
        if (((*ppuVar5)[bVar1] >> 0xb & 1) == 0) {
          if (bVar1 == 0x2a) {
            fVar8 = fVar8 * (float)param_3;
            goto LAB_0011adc8;
          }
          if (bVar1 != 0x2e) goto LAB_0011adc8;
          bVar1 = param_2[1];
          if ((bVar1 != 0x3e) && (((*ppuVar5)[bVar1] >> 0xb & 1) != 0)) {
            fVar8 = fVar8 + (float)(int)(bVar1 - 0x30) / 10.0;
          }
        }
        else {
          fVar8 = (float)(int)(bVar1 - 0x30) + fVar8 * 10.0;
LAB_0011adc8:
          pbVar6 = param_2;
        }
        param_2 = pbVar6 + 1;
      }
      cVar2 = cVar3;
      if (param_1 != 0) {
        cVar2 = *(char *)(param_1 + 0x324);
      }
      if (cVar2 != '\x01') {
        fVar7 = fVar7 + fVar8 * 10.0;
      }
    }
    else if (param_1 != 0) {
      fVar7 = fVar7 + (float)*(int *)(param_1 + 0x328);
    }
    param_2 = param_2 + 1;
  } while( true );
}

