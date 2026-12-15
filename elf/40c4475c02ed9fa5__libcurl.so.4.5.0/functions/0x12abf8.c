// 功能：功能未能确认；可见对 bind、__errno_location 的调用。
// rea decompile_all
// name: FUN_0012abf8
// address: 0x12abf8
// body: available
// range: 0x12abf8-0x12ad97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012abf8(long *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  int *piVar4;
  long lVar5;
  undefined1 auStack_80 [128];
  
  puVar2 = (undefined4 *)(*(code *)PTR_calloc_00161b38)(1,0x170);
  param_1[0xa6] = (long)puVar2;
  if (puVar2 == (undefined4 *)0x0) {
LAB_0012ac34:
    uVar3 = 0x1b;
  }
  else {
    lVar5 = *(long *)(*param_1 + 0x7c8);
    if (lVar5 == 0) {
      lVar5 = 0x200;
    }
    else if (0xffb0 < (int)lVar5 - 8U) {
      return 0x47;
    }
    iVar1 = (int)lVar5;
    if (*(long *)(puVar2 + 0x58) == 0) {
      lVar5 = (*(code *)PTR_calloc_00161b38)(1,(long)(iVar1 + 4));
      *(long *)(puVar2 + 0x58) = lVar5;
      if (lVar5 == 0) goto LAB_0012ac34;
    }
    if (*(long *)(puVar2 + 0x5a) == 0) {
      lVar5 = (*(code *)PTR_calloc_00161b38)(1,(long)(iVar1 + 4));
      *(long *)(puVar2 + 0x5a) = lVar5;
      if (lVar5 == 0) goto LAB_0012ac34;
    }
    FUN_001251b0(param_1,1);
    puVar2[6] = (int)param_1[0x4b];
    puVar2[2] = 0xffffff9c;
    puVar2[0x55] = 0x200;
    lVar5 = param_1[0xe];
    *puVar2 = 0;
    *(long **)(puVar2 + 4) = param_1;
    *(short *)(puVar2 + 0x12) = (short)*(undefined4 *)(lVar5 + 4);
    puVar2[0x56] = iVar1;
    FUN_0012aae0(puVar2);
    if ((*(byte *)((long)param_1 + 0x39f) & 1) == 0) {
      iVar1 = bind(puVar2[6],(sockaddr *)(puVar2 + 0x12),*(socklen_t *)(param_1[0xe] + 0x10));
      if (iVar1 != 0) {
        piVar4 = __errno_location();
        lVar5 = *param_1;
        uVar3 = FUN_00129e20(*piVar4,auStack_80,0x80);
        FUN_00113d60(lVar5,"bind() failed; %s",uVar3);
        return 7;
      }
      *(byte *)((long)param_1 + 0x39f) = *(byte *)((long)param_1 + 0x39f) | 1;
    }
    FUN_0010c474(*param_1);
    *param_2 = 1;
    uVar3 = 0;
  }
  return uVar3;
}

