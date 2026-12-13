// 功能：功能未能确认；可见对 CsrBtObexHeaderIndex、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtObexCreateAuthChallenge
// address: 0x382f58
// body: available
// range: 0x382f58-0x3830f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CsrBtObexCreateAuthChallenge
              (undefined8 param_1,long param_2,undefined8 *param_3,undefined1 *param_4,
              undefined1 *param_5,undefined8 *param_6,ushort *param_7)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  void *__dest;
  long lVar7;
  uint uVar8;
  int iVar9;
  ushort local_2;
  
  *param_7 = 0;
  *param_5 = 0;
  uVar5 = CsrBtObexHeaderIndex(param_1,param_2,0x4d,&local_2);
  iVar9 = 0;
  if (uVar5 != 0) {
    uVar6 = (uint)local_2;
    uVar8 = 3;
    iVar9 = 0;
LAB_00382fb8:
    if (uVar8 < uVar6) {
      while( true ) {
        lVar7 = (long)(int)(uVar5 + uVar8);
        cVar4 = *(char *)(param_2 + lVar7);
        if (cVar4 == '\x01') break;
        if (cVar4 == '\0') {
          puVar1 = (undefined8 *)(param_2 + lVar7 + 2);
          uVar8 = uVar8 + 0x12 & 0xffff;
          if (*(char *)(param_2 + lVar7 + 1) != '\x10') goto LAB_00383060;
          uVar2 = puVar1[1];
          *param_3 = *puVar1;
          param_3[1] = uVar2;
          iVar9 = 1;
          goto LAB_00382fb8;
        }
        if (cVar4 != '\x02') goto LAB_00383060;
        bVar3 = *(byte *)(param_2 + lVar7 + 1);
        __dest = (void *)CsrPmemAlloc((ulong)bVar3);
        *param_6 = __dest;
        *param_7 = (ushort)bVar3;
        uVar8 = (uint)(ushort)((ushort)bVar3 + (short)uVar8 + 2);
        memcpy(__dest,(void *)(param_2 + lVar7 + 2),(ulong)bVar3);
        uVar6 = (uint)local_2;
        if (uVar6 <= uVar8) goto LAB_0038303c;
      }
      uVar8 = uVar8 + 3 & 0xffff;
      if (*(char *)(param_2 + lVar7 + 1) != '\x01') {
LAB_00383060:
        CsrPmemFree(*param_6);
        *param_6 = 0;
        return 0;
      }
      *param_5 = 1;
      *param_4 = *(undefined1 *)(param_2 + lVar7 + 2);
      goto LAB_00382fb8;
    }
LAB_0038303c:
    if (iVar9 == 0) {
      CsrPmemFree(*param_6);
      iVar9 = 0;
    }
  }
  return iVar9;
}

