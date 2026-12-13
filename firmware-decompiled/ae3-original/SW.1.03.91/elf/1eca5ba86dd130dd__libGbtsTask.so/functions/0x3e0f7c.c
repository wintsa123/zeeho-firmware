// 功能：功能未能确认；可见对 CsrBtSdUtilDLGetCountFromSize、CsrBtSdBuildReadDeviceListCfm 的调用。
// rea decompile_all
// name: CsrBtSdUtilGenerateReadDLInd
// address: 0x3e0f7c
// body: available
// range: 0x3e0f7c-0x3e10fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSdUtilGenerateReadDLInd(long param_1,undefined4 param_2,uint param_3,undefined2 param_4)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  undefined8 *puVar10;
  uint local_4;
  
  puVar10 = *(undefined8 **)(param_1 + 0x20);
  cVar4 = CsrBtSdUtilDLGetCountFromSize(param_1,puVar10,param_2,param_3,&local_4);
  iVar9 = 0;
  if (cVar4 == '\0') goto LAB_003e10d0;
LAB_003e0fe4:
  lVar6 = CsrBtSdBuildReadDeviceListCfm(local_4,iVar9 + local_4);
  lVar8 = *(long *)(lVar6 + 0x10);
  if (local_4 == 0) {
LAB_003e102c:
    CsrSchedMessagePut(param_4,0x11e,lVar6);
    return;
  }
  bVar3 = 1;
LAB_003e1004:
  if (puVar10 != (undefined8 *)0x0) {
    uVar7 = 0;
    uVar5 = local_4;
    do {
      if ((param_3 & 2) == 0) {
        if (((param_3 & 1) != 0) && ((*(uint *)(puVar10 + 4) >> 1 & 1) == 0)) goto LAB_003e101c;
LAB_003e1064:
        uVar1 = (uint)uVar7 + 1;
        CsrBtSdUtilDICopy2DIType(puVar10,lVar8 + uVar7 * 0x20);
        puVar10 = (undefined8 *)*puVar10;
        uVar7 = (ulong)uVar1;
        uVar5 = local_4;
        if (local_4 <= uVar1) goto LAB_003e108c;
      }
      else {
        if (((*(uint *)(puVar10 + 4) >> 1 & 1) == 0) && ((param_3 & 1) == 0)) goto LAB_003e1064;
LAB_003e101c:
        puVar10 = (undefined8 *)*puVar10;
        if (uVar5 <= (uint)uVar7) goto LAB_003e108c;
      }
      if (puVar10 == (undefined8 *)0x0) break;
    } while( true );
  }
  goto LAB_003e102c;
LAB_003e108c:
  bVar2 = (bool)(bVar3 ^ 1);
  while( true ) {
    CsrSchedMessagePut(param_4,0x11e,lVar6);
    if (puVar10 == (undefined8 *)0x0) {
      return;
    }
    if (!bVar2) {
      return;
    }
    if (local_4 == 0) {
      return;
    }
    cVar4 = CsrBtSdUtilDLGetCountFromSize(param_1,puVar10,param_2,param_3,&local_4);
    if (cVar4 != '\0') goto LAB_003e0fe4;
LAB_003e10d0:
    lVar6 = CsrBtSdBuildReadDeviceListInd(local_4);
    lVar8 = *(long *)(lVar6 + 8);
    iVar9 = iVar9 + local_4;
    if (local_4 != 0) break;
    bVar2 = true;
  }
  bVar3 = 0;
  goto LAB_003e1004;
}

