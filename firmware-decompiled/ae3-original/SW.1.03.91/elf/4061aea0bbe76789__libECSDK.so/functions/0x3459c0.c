// 功能：功能未能确认；函数体调用了 FUN_00331388、FUN_00344888。
// rea decompile_all
// name: FUN_003459c0
// address: 0x3459c0
// body: available
// range: 0x3459c0-0x345bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003459c0(long *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  undefined **ppuVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  
  cVar3 = *param_2;
  lVar7 = *param_1;
  do {
    iVar2 = FUN_00331388(cVar3);
    while ((iVar2 == 0 && (cVar3 = *param_2, cVar3 != ','))) {
      if (cVar3 == '\0') {
        return 0;
      }
      pcVar6 = param_2;
      pcVar8 = (char *)0x0;
      while( true ) {
        iVar2 = FUN_00331388(cVar3);
        cVar3 = pcVar6[1];
        pcVar1 = pcVar6 + (1 - (long)param_2);
        if (iVar2 != 0) {
          pcVar1 = pcVar8;
        }
        if (cVar3 == ',' || cVar3 == '\0') break;
        pcVar6 = pcVar6 + 1;
        pcVar8 = pcVar1;
      }
      if (param_3 == 0 || pcVar1 != (char *)0x7) {
        if (pcVar1 != (char *)0x0) {
LAB_00345aac:
          iVar2 = FUN_00344888(param_2,"identity",pcVar1);
          if (((iVar2 == 0) || (pcVar1[0x42be08] != '\0')) &&
             ((iVar2 = FUN_00344888(param_2,&DAT_0042a150,pcVar1), iVar2 == 0 ||
              (pcVar1[0x42a150] != '\0')))) {
            lVar5 = *(long *)(lVar7 + 0x188);
            if (lVar5 == 0) {
              lVar5 = FUN_00345758(param_1,&DAT_004aafb0,0);
              *(long *)(lVar7 + 0x188) = lVar5;
              if (lVar5 == 0) {
                return 0x1b;
              }
            }
            ppuVar4 = (undefined **)&DAT_004aaf80;
          }
          else {
            lVar5 = *(long *)(lVar7 + 0x188);
            if (lVar5 == 0) {
              lVar5 = FUN_00345758(param_1,&DAT_004aafb0,0);
              *(long *)(lVar7 + 0x188) = lVar5;
              if (lVar5 == 0) {
                return 0x1b;
              }
              ppuVar4 = &PTR_s_identity_004aaf50;
            }
            else {
              ppuVar4 = &PTR_s_identity_004aaf50;
            }
          }
          lVar5 = FUN_00345758(param_1,ppuVar4,lVar5);
          if (lVar5 == 0) {
            return 0x1b;
          }
          *(long *)(lVar7 + 0x188) = lVar5;
          cVar3 = pcVar6[1];
        }
      }
      else {
        iVar2 = FUN_00344888(param_2,"chunked",7);
        if (iVar2 == 0) goto LAB_00345aac;
        *(byte *)(lVar7 + 0x648) = *(byte *)(lVar7 + 0x648) | 0x20;
        FUN_003449e8(param_1);
        cVar3 = pcVar6[1];
      }
      if (cVar3 == '\0') {
        return 0;
      }
      iVar2 = FUN_00331388(cVar3);
      param_2 = pcVar6 + 1;
    }
    cVar3 = param_2[1];
    param_2 = param_2 + 1;
  } while( true );
}

