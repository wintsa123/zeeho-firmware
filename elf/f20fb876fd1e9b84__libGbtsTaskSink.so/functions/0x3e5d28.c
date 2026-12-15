// 功能：功能未能确认；可见对 CsrBtSdUtilEirValidate、CsrBtSdUtilEirCountTags 的调用。
// rea decompile_all
// name: CsrBtSdUtilConvertEir2Info
// address: 0x3e5d28
// body: available
// range: 0x3e5d28-0x3e5ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSdUtilConvertEir2Info(byte param_1,long param_2,ushort *param_3,long param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  char cVar6;
  ushort uVar7;
  uint uVar8;
  void *pvVar9;
  ulong uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  uint uVar13;
  size_t __n;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  
  uVar4 = (ushort)param_1;
  cVar6 = CsrBtSdUtilEirValidate(param_2,uVar4);
  if (cVar6 != '\0') {
    uVar7 = CsrBtSdUtilEirCountTags(param_1,param_2);
    *param_3 = uVar4 + (uVar7 & 0xff) * 2;
    if (uVar4 != 0) {
      uVar16 = 0;
      uVar7 = 0;
      do {
        uVar14 = (ulong)uVar7;
        __n = 0x32;
        lVar1 = uVar14 + 1;
        iVar15 = 0x36;
        uVar11 = 0;
        uVar13 = 0x32;
        uVar12 = 0x34;
        cVar6 = *(char *)(param_2 + lVar1);
        uVar3 = *(byte *)(param_2 + uVar14) - 1;
        uVar8 = uVar3 & 0xffff;
        uVar5 = (ushort)uVar3;
        if (((byte)(cVar6 - 8U) < 2) && (0x32 < uVar8)) {
          cVar6 = '\t';
          *param_3 = (*param_3 + 0x32) - uVar5;
          *(undefined1 *)(param_2 + lVar1) = 9;
        }
        else {
          uVar12 = (undefined1)(uVar8 + 2);
          uVar11 = (undefined1)(uVar8 + 2 >> 8);
          iVar15 = *(byte *)(param_2 + uVar14) + 3;
          __n = (size_t)uVar5;
          uVar13 = uVar8;
        }
        uVar10 = (ulong)(ushort)uVar16;
        lVar2 = param_4 + uVar10;
        *(undefined1 *)(param_4 + uVar10) = uVar12;
        *(undefined1 *)(lVar2 + 1) = uVar11;
        *(char *)(lVar2 + 2) = cVar6;
        *(undefined1 *)(lVar2 + 3) = 0;
        pvVar9 = memcpy((void *)(param_4 + uVar10 + 4),(void *)(param_2 + uVar14 + 2),__n);
        if ((uVar16 + 4 + uVar13 < (uint)*param_3) && ((byte)(*(char *)(param_2 + lVar1) - 8U) < 2))
        {
          CsrUtf8StrTruncate(pvVar9,__n);
        }
        uVar16 = iVar15 + uVar16 & 0xffff;
        uVar7 = uVar7 + *(byte *)(param_2 + uVar14) + 1;
      } while (uVar7 < uVar4);
    }
  }
  return;
}

