// 功能：功能未能确认；检查 bVar8 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00463ee0
// address: 0x463ee0
// body: available
// range: 0x463ee0-0x464367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x463f90 to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x463fe8 to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x464218 to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00463ee0(long *param_1,long param_2,ulong param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  char *pcVar12;
  undefined1 *puVar13;
  int iVar14;
  long lVar15;
  
  lVar15 = *param_1;
  puVar13 = (undefined1 *)(param_2 + 10);
  FUN_00427ff0(2,
               "HT: Received 20/40 BSS Coexistence Management frame from %02x:%02x:%02x:%02x:%02x:%02x"
               ,*puVar13,*(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
               *(undefined1 *)(param_2 + 0xd),*(undefined1 *)(param_2 + 0xe),
               *(undefined1 *)(param_2 + 0xf));
  FUN_00428a48(param_1,puVar13,1,1,"hostapd_public_action - action=%d",
               *(undefined1 *)(param_2 + 0x19));
  if ((*(ushort *)(*(long *)(lVar15 + 0x18) + 0x128) >> 1 & 1) == 0) {
    pcVar12 = "Ignore 20/40 BSS Coexistence Management frame since 40 MHz capability is not enabled"
    ;
  }
  else if (param_3 < 0x1d) {
    pcVar12 = "Ignore too short 20/40 BSS Coexistence Management frame";
  }
  else {
    bVar7 = *(byte *)(param_2 + 0x1b);
    if ((*(char *)(param_2 + 0x1a) != 'H') || (bVar7 == 0)) {
      FUN_00427ff0(2,"Unexpected IE (%u,%u) in coex report");
      return;
    }
    if (param_3 < (ulong)bVar7 + 0x1c) {
      pcVar12 = "Truncated 20/40 BSS Coexistence element";
    }
    else {
      bVar8 = *(byte *)(param_2 + 0x1c);
      pcVar12 = "";
      if ((bVar8 & 1) != 0) {
        pcVar12 = "[InfoReq]";
      }
      pcVar2 = "";
      if ((bVar8 & 2) != 0) {
        pcVar2 = "[40MHzIntolerant]";
      }
      pcVar3 = "";
      if ((bVar8 & 4) != 0) {
        pcVar3 = "[20MHzBSSWidthReq]";
      }
      pcVar4 = "";
      if ((bVar8 & 8) != 0) {
        pcVar4 = "[OBSSScanExemptionReq]";
      }
      pcVar5 = "";
      if ((bVar8 & 0x10) != 0) {
        pcVar5 = "[OBSSScanExemptionGrant]";
      }
      pcVar6 = "";
      if ((bVar8 & 0xe0) != 0) {
        pcVar6 = "[Reserved]";
      }
      FUN_00427ff0(2,"20/40 BSS Coexistence Information field: 0x%x (%s%s%s%s%s%s)",bVar8,pcVar12,
                   pcVar2,pcVar3,pcVar4,pcVar5,pcVar6);
      pcVar12 = (char *)(param_2 + (long)(int)(bVar7 + 2) + 0x1a);
      if ((*(byte *)(param_2 + 0x1c) >> 2 & 1) == 0) {
        iVar14 = 1;
      }
      else {
        lVar11 = FUN_00418690(param_1,puVar13);
        if ((lVar11 == 0) || ((*(uint *)(lVar11 + 0x34) >> 1 & 1) == 0)) {
          pcVar12 = 
          "Ignore intra-BSS 20/40 BSS Coexistence Management frame from not-associated STA";
          goto LAB_00463f70;
        }
        iVar14 = 0;
        FUN_00428a48(param_1,puVar13,1,1,
                     "20 MHz BSS width request bit is set in BSS coexistence information field");
      }
      if ((*(byte *)(param_2 + 0x1c) >> 1 & 1) != 0) {
        iVar14 = 0;
        FUN_00428a48(param_1,puVar13,1,1,
                     "40 MHz intolerant bit is set in BSS coexistence information field");
      }
      while( true ) {
        lVar11 = (param_2 + param_3) - (long)pcVar12;
        if (((lVar11 < 3) || (*pcVar12 != 'I')) || (bVar7 = pcVar12[1], bVar7 == 0)) {
          FUN_00427ff0(2,"is_ht40_allowed=%d num_sta_ht40_intolerant=%d",iVar14,
                       *(undefined4 *)(lVar15 + 0x8d4));
          if ((iVar14 == 0) && (((uint)*(undefined8 *)(lVar15 + 0x858) >> 8 & 1) != 0)) {
            if (*(int *)(*(long *)(lVar15 + 0x18) + 0x130) != 0) {
              FUN_00428a48(param_1,puVar13,1,2,"Switching to 20 MHz operation");
              *(undefined4 *)(*(long *)(lVar15 + 0x18) + 0x130) = 0;
              FUN_004244e0(lVar15);
            }
            if ((*(int *)(lVar15 + 0x8d4) == 0) &&
               (iVar14 = *(int *)(*(long *)(lVar15 + 0x18) + 0x13c), iVar14 != 0)) {
              iVar14 = iVar14 * 5;
              FUN_00426024(FUN_00463bd8,*param_1,0);
              FUN_00425ee4(iVar14,0,FUN_00463bd8,*param_1,0);
              FUN_00427ff0(2,"Reschedule HT 20/40 timeout to occur in %u seconds",iVar14);
              return;
            }
          }
          return;
        }
        if (lVar11 + -1 <= (long)(ulong)bVar7) break;
        FUN_00427ff0(2,"20/40 BSS Intolerant Channel Report: Operating Class %u",pcVar12[2]);
        for (lVar11 = 0; (int)lVar11 < (int)(bVar7 - 1); lVar11 = lVar11 + 1) {
          bVar8 = pcVar12[lVar11 + 3];
          if (((uint)*(byte *)(*(long *)(lVar15 + 0x18) + 0x25) != (uint)bVar8) &&
             (**(int **)(lVar15 + 0x890) == 1)) {
            iVar10 = FUN_00461f5c(**(undefined8 **)(lVar15 + 0x40));
            iVar1 = (uint)bVar8 + (uint)bVar8 * 4 + 0x967;
            iVar9 = iVar10 + -0x14;
            if (0 < *(int *)(*(long *)(lVar15 + 0x18) + 0x130)) {
              iVar9 = iVar10 + 0x14;
            }
            iVar9 = (iVar10 + iVar9) / 2;
            if (iVar9 + -0x19 <= iVar1 && iVar1 <= iVar9 + 0x19) {
              iVar14 = 0;
              FUN_00427ff0(5,"40 MHz affected channel range: [%d,%d] MHz");
              FUN_00427ff0(5,"Neighboring BSS: freq=%d",iVar1);
              FUN_00428a48(param_1,puVar13,1,1,"20_40_INTOLERANT channel %d reported",(uint)bVar8);
            }
          }
        }
        pcVar12 = pcVar12 + (int)(bVar7 + 2);
      }
      pcVar12 = "Truncated 20/40 BSS Intolerant Channel Report element";
    }
  }
LAB_00463f70:
  FUN_00427ff0(2,pcVar12);
  return;
}

