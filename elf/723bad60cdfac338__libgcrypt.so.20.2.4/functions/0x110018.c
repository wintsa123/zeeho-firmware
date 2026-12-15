// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00110018
// address: 0x110018
// body: available
// range: 0x110018-0x1101ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110024 to 0x10dfd8 FUN_0010dfd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110018(byte *param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  ushort **ppuVar4;
  undefined *puVar5;
  int iVar6;
  byte *pbVar7;
  
  if (param_1 == (byte *)0x0) {
    FUN_0010dfd8("[nil]\n");
    return;
  }
  iVar6 = 0;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          bVar1 = *param_1;
          if (bVar1 == 0) {
            return;
          }
          pbVar7 = param_1 + 1;
          if (bVar1 != 3) break;
          iVar3 = iVar6 << 1;
          iVar6 = iVar6 + 1;
          FUN_0010dfd8("%*s[open]\n",iVar3,&DAT_00193a4d);
          param_1 = pbVar7;
        }
        if (bVar1 != 4) break;
        iVar6 = iVar6 - (uint)(iVar6 != 0);
        FUN_0010dfd8("%*s[close]\n",iVar6 * 2,&DAT_00193a4d);
        param_1 = pbVar7;
      }
      if (bVar1 == 1) break;
      FUN_0010dfd8("%*s[unknown tag %d]\n",iVar6 << 1,&DAT_00193a4d);
      param_1 = pbVar7;
    }
    uVar2 = *(ushort *)(param_1 + 1);
    FUN_0010dfd8("%*s[data=\"",iVar6 << 1,&DAT_00193a4d);
    for (pbVar7 = param_1 + 3; pbVar7 != param_1 + (ulong)uVar2 + 3; pbVar7 = pbVar7 + 1) {
      bVar1 = *pbVar7;
      if ((char)bVar1 < '\0') {
LAB_00110198:
        if (bVar1 == 0xc) {
          puVar5 = &DAT_0016b879;
        }
        else if (bVar1 == 0xb) {
          puVar5 = &DAT_0016b87c;
        }
        else if (bVar1 == 8) {
          puVar5 = &DAT_0016b87f;
        }
        else {
          if (bVar1 != 0) goto LAB_001101dc;
          puVar5 = &DAT_0016b882;
        }
LAB_00110178:
        FUN_0010dfd8(puVar5);
      }
      else {
        ppuVar4 = __ctype_b_loc();
        if (((*ppuVar4)[bVar1] >> 1 & 1) != 0) {
          if (bVar1 == 10) {
            puVar5 = &DAT_0016b873;
          }
          else {
            if (bVar1 != 0xd) goto LAB_00110198;
            puVar5 = &DAT_0016b876;
          }
          goto LAB_00110178;
        }
        if (bVar1 == 0x22) {
LAB_001101dc:
          puVar5 = &DAT_0016b843;
        }
        else {
          puVar5 = &DAT_0016b885;
        }
        FUN_0010dfd8(puVar5,bVar1);
      }
    }
    FUN_0010dfd8(&DAT_0016b888);
    param_1 = param_1 + 3 + uVar2;
  } while( true );
}

