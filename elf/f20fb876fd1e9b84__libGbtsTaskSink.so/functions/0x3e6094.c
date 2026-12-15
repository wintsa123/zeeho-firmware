// 功能：功能未能确认；可见对 CsrBtSdUtilEirValidate、CsrPmemFree 的调用。
// rea decompile_all
// name: CsrBtSdUtilDLAddCmInqRes
// address: 0x3e6094
// body: available
// range: 0x3e6094-0x3e61cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long CsrBtSdUtilDLAddCmInqRes(undefined8 param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  char local_1;
  
  cVar2 = CsrBtSdUtilEirValidate(*(undefined8 *)(param_2 + 0x18),*(undefined1 *)(param_2 + 0x11));
  if (cVar2 == '\0') {
    uVar7 = 0;
    CsrPmemFree(*(undefined8 *)(param_2 + 0x18));
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined1 *)(param_2 + 0x11) = 0;
    uVar6 = 0;
    bVar1 = 0;
  }
  else {
    bVar1 = *(byte *)(param_2 + 0x11);
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    uVar7 = (uint)bVar1;
  }
  uVar3 = CsrBtSdUtilEirCountTags(bVar1,uVar6);
  iVar4 = uVar7 + (uVar3 & 0xff) * 2;
  lVar5 = CsrBtSdUtilDLAdd(param_1,param_2 + 4,iVar4,*(uint *)(param_2 + 0x20) & 1 ^ 1,&local_1,0);
  if ((((*(uint *)(param_2 + 0x20) & 1) == 0) ||
      (*(uint *)(lVar5 + 0x20) = *(uint *)(lVar5 + 0x20) | 8, iVar4 == 0)) || (local_1 == '\0')) {
    iVar4 = *(int *)(param_2 + 0xc);
    if (*(int *)(lVar5 + 0x18) == iVar4) goto LAB_003e613c;
  }
  else {
    CsrBtSdUtilConvertEir2Info
              (*(undefined1 *)(param_2 + 0x11),*(undefined8 *)(param_2 + 0x18),lVar5 + 0xe8,
               *(undefined8 *)(lVar5 + 0xf0));
    if (((*(uint *)(lVar5 + 0x20) >> 4 & 1) == 0) &&
       (cVar2 = CsrBtSdInfoCheckTag(*(undefined2 *)(lVar5 + 0xe8),*(undefined8 *)(lVar5 + 0xf0),9),
       cVar2 != '\0')) {
      *(uint *)(lVar5 + 0x20) = *(uint *)(lVar5 + 0x20) | 0x10;
    }
  }
  CsrBtSdUtilUpdateTrustedDeviceList(lVar5);
  iVar4 = *(int *)(param_2 + 0xc);
LAB_003e613c:
  *(int *)(lVar5 + 0x18) = iVar4;
  *(undefined1 *)(lVar5 + 0x1c) = *(undefined1 *)(param_2 + 0x10);
  *(uint *)(lVar5 + 0x20) = *(uint *)(lVar5 + 0x20) | 0x1001;
  return lVar5;
}

