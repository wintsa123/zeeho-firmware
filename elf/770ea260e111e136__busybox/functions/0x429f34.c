// 功能：功能未能确认；可见复制指定字节数的内存、复制字符串的操作。
// rea decompile_all
// name: FUN_00429f34
// address: 0x429f34
// body: available
// range: 0x429f34-0x42a04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00429f34(undefined8 param_1,uint *param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  undefined1 auStack_160 [8];
  ushort *local_158;
  long local_148;
  
  if ((short)param_2[1] != 0x10) {
    return 0;
  }
  if (*param_2 < 0x18) {
    return 0xffffffff;
  }
  FUN_00429c8c(auStack_160,0x2b,param_2 + 8,*param_2 - 0x20);
  if (local_148 != 0) {
    if (DAT_004bdd98 == 0) {
      DAT_004bdd98 = FUN_00408b94(0x80);
    }
    plVar3 = (long *)(DAT_004bdd98 + ((ulong)param_2[5] & 0xf) * 8);
    while (plVar2 = (long *)*plVar3, plVar2 != (long *)0x0) {
      if (param_2[5] == *(uint *)(plVar2 + 1)) goto LAB_00429fcc;
      plVar3 = plVar2;
    }
    plVar2 = (long *)FUN_00408b4c(0x30);
    *plVar2 = *plVar3;
    *(uint *)(plVar2 + 1) = param_2[5];
    *plVar3 = (long)plVar2;
LAB_00429fcc:
    *(uint *)((long)plVar2 + 0xc) = (uint)*(ushort *)((long)param_2 + 0x12);
    *(uint *)((long)plVar2 + 0x14) = param_2[6];
    if (local_158 == (ushort *)0x0) {
      *(undefined4 *)(plVar2 + 2) = 0;
      plVar2[3] = 0;
    }
    else {
      iVar1 = *local_158 - 4;
      *(int *)(plVar2 + 2) = iVar1;
      if (8 < iVar1) {
        iVar1 = 8;
      }
      memcpy(plVar2 + 3,local_158 + 2,(long)iVar1);
    }
    strcpy((char *)(plVar2 + 4),(char *)(local_148 + 4));
  }
  return 0;
}

