// 功能：功能未能确认；可见对 CsrPmemAlloc、CircBufferInit 的调用。
// rea decompile_all
// name: CsrBtResamplingInit
// address: 0x417ff8
// body: available
// range: 0x417ff8-0x418187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long CsrBtResamplingInit(undefined4 param_1,byte param_2,undefined4 param_3,undefined4 param_4,
                        byte param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  
  lVar4 = CsrPmemAlloc(0x18);
  uVar10 = 0;
  cVar3 = '\0';
  while( true ) {
    *(char *)(lVar4 + 0x10) = cVar3 + '\x01';
    puVar5 = (undefined4 *)CsrPmemAlloc(0x40);
    *(undefined4 **)(lVar4 + (long)(int)uVar10 * 8) = puVar5;
    puVar5[6] = 0x4000;
    *(undefined2 *)(puVar5 + 7) = 0;
    *(undefined2 *)((long)puVar5 + 0x1e) = 0;
    *puVar5 = param_1;
    *(byte *)(puVar5 + 1) = param_2;
    lVar9 = *(long *)(lVar4 + (long)(int)uVar10 * 8);
    *(undefined4 *)(lVar9 + 8) = param_3;
    *(undefined4 *)(lVar9 + 0xc) = param_4;
    *(byte *)(lVar9 + 0x10) = param_5;
    lVar9 = *(long *)(lVar4 + (long)(int)uVar10 * 8);
    *(int *)(lVar9 + 0x14) = param_6;
    iVar8 = param_7;
    if (param_7 == 0) {
      iVar8 = *(int *)(lVar9 + 8);
      if (*(int *)(lVar9 + 8) <= param_6) {
        iVar8 = param_6;
      }
      iVar8 = iVar8 << 3;
    }
    uVar6 = CircBufferInit(1,param_6,iVar8);
    *(undefined8 *)(lVar9 + 0x28) = uVar6;
    piVar7 = *(int **)(lVar4 + (long)(int)uVar10 * 8);
    iVar8 = *piVar7;
    iVar1 = piVar7[3];
    piVar7[8] = 0x4000;
    if (iVar8 < iVar1) {
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = (iVar8 << 0xe) / iVar1;
      }
      piVar7[9] = iVar2;
      *(code **)(piVar7 + 0xe) = ResamplingUp;
    }
    else {
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = (iVar8 << 0xe) / iVar1;
      }
      piVar7[9] = iVar2;
      if (iVar1 < iVar8) {
        *(code **)(piVar7 + 0xe) = ResamplingDown;
      }
      else {
        *(code **)(piVar7 + 0xe) = ResamplingNo;
      }
    }
    uVar10 = uVar10 + 1 & 0xff;
    if ((param_2 & param_5) < uVar10) break;
    cVar3 = *(char *)(lVar4 + 0x10);
  }
  return lVar4;
}

