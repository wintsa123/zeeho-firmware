// 功能：功能未能确认；可见对 CsrCmnListElementAddLast、strchr 的调用。
// rea decompile_all
// name: CsrBtHfHfIndResHandler
// address: 0x3aea00
// body: available
// range: 0x3aea00-0x3aebcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtHfHfIndResHandler(long param_1,byte *param_2)

{
  long lVar1;
  byte bVar2;
  char *pcVar3;
  long lVar4;
  ushort uVar5;
  byte *pbVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  
  lVar1 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  if ((*(char *)(lVar1 + 0x16) == '\0') && (*(char *)(param_1 + 0x4e) == '\0')) {
    bVar2 = *param_2;
    uVar7 = (uint)bVar2;
    if (bVar2 == 0x28) {
      cVar11 = '\x01';
      pbVar6 = param_2;
      while( true ) {
        pbVar6 = pbVar6 + 1;
        if (*pbVar6 == 0xd) break;
        if (*pbVar6 == 0x2c) {
          cVar11 = cVar11 + '\x01';
        }
      }
      param_2 = param_2 + 1;
      while (cVar11 != '\0') {
        uVar5 = (ushort)*param_2;
        sVar8 = 0;
        if ((byte)(*param_2 - 0x30) < 10) {
          do {
            sVar8 = sVar8 * 10 + uVar5;
            param_2 = param_2 + 1;
            uVar5 = (ushort)*param_2;
            sVar8 = sVar8 + -0x30;
          } while ((uVar5 - 0x30 & 0xff) < 10);
          lVar4 = CsrCmnListElementAddLast(lVar1 + 0xf8,0x18);
          *(short *)(lVar4 + 0x10) = sVar8;
          *(undefined1 *)(lVar4 + 0x14) = 0;
          *(undefined1 *)(lVar4 + 0x15) = 0;
        }
        cVar11 = cVar11 + -1;
        pcVar3 = strchr((char *)param_2,0x2c);
        if (pcVar3 != (char *)0x0) {
          param_2 = (byte *)(pcVar3 + 1);
        }
      }
    }
    else {
      iVar9 = 0;
      if ((byte)(bVar2 - 0x30) < 10) {
        do {
          iVar9 = iVar9 * 10 + uVar7;
          param_2 = param_2 + 1;
          uVar7 = (uint)*param_2;
          iVar9 = iVar9 + -0x30;
        } while ((uVar7 - 0x30 & 0xff) < 10);
        iVar10 = 0;
        pcVar3 = strchr((char *)param_2,0x2c);
        uVar7 = (uint)(byte)pcVar3[1];
        pbVar6 = (byte *)(pcVar3 + 1);
        if ((byte)(pcVar3[1] - 0x30U) < 10) {
          do {
            iVar10 = iVar10 * 10 + uVar7;
            pbVar6 = pbVar6 + 1;
            uVar7 = (uint)*pbVar6;
            iVar10 = iVar10 + -0x30;
          } while ((uVar7 - 0x30 & 0xff) < 10);
          lVar4 = CsrCmnListSearchOffsetUint16(lVar1 + 0xf8,0x10,iVar9);
          if ((lVar4 != 0) && ((bool)*(char *)(lVar4 + 0x14) != (iVar10 != 0))) {
            *(undefined1 *)(lVar4 + 0x15) = 0;
            *(bool *)(lVar4 + 0x14) = iVar10 != 0;
            if (*(int *)(lVar1 + 0xa0) != 0x21) {
              CsrBtHfSendHfIndicatorStatusInd(param_1,*(undefined2 *)(lVar4 + 0x10));
            }
          }
        }
      }
    }
  }
  return 1;
}

