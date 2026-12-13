// 功能：功能未能确认；根据 *pbVar2 分派处理分支。
// rea decompile_all
// name: FUN_00126a38
// address: 0x126a38
// body: available
// range: 0x126a38-0x126b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00126a38(undefined8 *param_1,int *param_2)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  long lVar7;
  
  lVar7 = param_1[3];
  pbVar5 = (byte *)param_1[0xd];
  iVar6 = *param_2;
  lVar1 = *(long *)(lVar7 + 0x50);
  *(byte *)((long)param_1 + 0xc2) = *(byte *)((long)param_1 + 0xc2) & 0xfd | 1;
  pbVar3 = pbVar5 + (long)*(int *)(param_1 + 0x17) * 0x18;
  do {
    pbVar2 = pbVar3 + -0x18;
    if (0x3d < *pbVar2) goto LAB_00126adc;
    switch(*pbVar2) {
    case 2:
      if (*(int *)(pbVar3 + -0x10) != 0) {
        *(byte *)((long)param_1 + 0xc2) = *(byte *)((long)param_1 + 0xc2) & 0xfe;
      }
    case 0:
    case 1:
      bVar4 = *(byte *)((long)param_1 + 0xc2);
      goto LAB_00126ad4;
    case 3:
    case 5:
      *(code **)(pbVar3 + -8) = FUN_0015fb4c;
      goto LAB_00126afc;
    case 4:
      *(code **)(pbVar3 + -8) = FUN_0015f684;
LAB_00126afc:
      pbVar3[-0x17] = 0xfb;
      break;
    case 6:
    case 7:
    case 8:
      bVar4 = *(byte *)((long)param_1 + 0xc2) & 0xfe;
LAB_00126ad4:
      *(byte *)((long)param_1 + 0xc2) = bVar4 | 2;
      break;
    case 9:
      if (iVar6 < *(int *)(pbVar3 + -0x2c)) {
        iVar6 = *(int *)(pbVar3 + -0x2c);
      }
    default:
      if ((int)*(uint *)(pbVar3 + -0x10) < 0) {
        *(undefined4 *)(pbVar3 + -0x10) =
             *(undefined4 *)(lVar1 + (long)(int)~*(uint *)(pbVar3 + -0x10) * 4);
      }
      break;
    case 10:
      if (iVar6 < *(int *)(pbVar3 + -0x10)) {
        iVar6 = *(int *)(pbVar3 + -0x10);
      }
    }
LAB_00126adc:
    pbVar3 = pbVar2;
    if (pbVar5 == pbVar2) {
      FUN_001269e8(*param_1);
      *(undefined4 *)(lVar7 + 0x48) = 0;
      *(undefined8 *)(lVar7 + 0x50) = 0;
      *param_2 = iVar6;
      return;
    }
  } while( true );
}

