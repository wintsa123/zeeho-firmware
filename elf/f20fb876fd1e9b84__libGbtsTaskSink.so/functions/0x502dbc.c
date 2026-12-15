// 功能：功能未能确认；可见对 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilSdrGetServiceUuidType 的调用。
// rea decompile_all
// name: FUN_00502dbc
// address: 0x502dbc
// body: available
// range: 0x502dbc-0x502fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00502dbc(undefined8 *param_1,short param_2,undefined4 param_3,undefined8 *param_4,
            undefined2 *param_5)

{
  int iVar1;
  undefined8 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  int iVar8;
  undefined2 *__s;
  undefined2 uVar9;
  size_t __n;
  undefined2 uVar10;
  short local_2;
  
  iVar5 = CsrBtUtilBllGetNofEntriesEx();
  if (iVar5 != 0) {
    bVar3 = false;
    iVar8 = 0;
    do {
      while( true ) {
        iVar1 = iVar8 + 1;
        cVar4 = CsrBtUtilSdrGetServiceUuidType(param_1,iVar8,&local_2);
        iVar8 = iVar1;
        if (cVar4 != '\x01') break;
        if (param_2 != local_2) {
          bVar3 = true;
        }
        if (iVar1 == iVar5) goto LAB_00502e44;
      }
    } while (iVar1 != iVar5);
LAB_00502e44:
    if (bVar3) {
      return (undefined8 *)0x0;
    }
  }
  puVar6 = (undefined8 *)CsrPmemAlloc(0x20);
  if (param_1 == (undefined8 *)0x0) {
    *puVar6 = 0;
    *(undefined2 *)(puVar6 + 1) = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    *param_5 = 0;
    param_1 = puVar6;
    if (param_2 == 2) goto LAB_00502ef4;
LAB_00502e98:
    if (param_2 != 4) {
      uVar9 = 0;
      __s = (undefined2 *)0x0;
      goto LAB_00502ea8;
    }
    __n = 0x26;
    uVar10 = 0x24;
    uVar9 = 0x26;
  }
  else {
    iVar5 = CsrBtUtilBllGetNofEntriesEx(param_1);
    *puVar6 = 0;
    *(undefined2 *)(puVar6 + 1) = 0;
    puVar6[2] = 0;
    lVar7 = CsrBtUtilBllGetEntryPtrFromIndexEx(param_1,iVar5 + -1);
    puVar6[3] = lVar7;
    if (lVar7 != 0) {
      *(undefined8 **)(lVar7 + 0x10) = puVar6;
    }
    *param_5 = (short)iVar5;
    if (param_2 != 2) goto LAB_00502e98;
LAB_00502ef4:
    __n = 0x1a;
    uVar10 = 0x18;
    uVar9 = 0x1a;
  }
  __s = (undefined2 *)CsrPmemAlloc(__n);
  memset(__s,0,__n);
  *__s = uVar10;
  __s[10] = param_2;
  __s[1] = 0x100;
  if (param_2 == 2) {
    *(undefined4 *)(__s + 0xb) = param_3;
  }
  else if (param_2 == 4) {
    uVar2 = param_4[1];
    *(undefined8 *)(__s + 0xb) = *param_4;
    *(undefined8 *)(__s + 0xf) = uVar2;
  }
  __s[2] = 1;
  __s[3] = 1;
  __s[4] = 1;
  __s[7] = 0;
  __s[5] = 0xff;
LAB_00502ea8:
  *puVar6 = __s;
  *(undefined2 *)(puVar6 + 1) = uVar9;
  return param_1;
}

