// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001424c0
// address: 0x1424c0
// body: available
// range: 0x1424c0-0x142657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001424c0(undefined8 param_1,char *param_2,long param_3)

{
  void *pvVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  void *__dest;
  ulong uVar5;
  void *local_10;
  ulong local_8;
  
  local_10 = (void *)0x0;
  local_8 = 0;
  if ((*param_2 != '=' && *param_2 != '\0') &&
     (iVar3 = FUN_0010b230(param_2,&local_10,&local_8), iVar3 != 0)) {
    return iVar3;
  }
  pvVar1 = local_10;
  if (local_10 == (void *)0x0) {
    return 0x3d;
  }
  *(undefined4 *)(param_3 + 4) = 0;
  if (((local_8 < 0x20) || (iVar3 = memcmp(local_10,"NTLMSSP",8), iVar3 != 0)) ||
     (iVar3 = memcmp((void *)((long)pvVar1 + 8),&DAT_0014e1df,4), iVar3 != 0)) {
    (*(code *)PTR_free_00161b20)(pvVar1);
    return 0x3d;
  }
  uVar4 = FUN_00138214((long)pvVar1 + 0x14);
  uVar2 = local_8;
  pvVar1 = local_10;
  *(uint *)(param_3 + 4) = uVar4;
  *(undefined8 *)(param_3 + 8) = *(undefined8 *)((long)local_10 + 0x18);
  if ((uVar4 >> 0x17 & 1) == 0) goto LAB_001425bc;
  if (local_8 < 0x30) {
LAB_001425b4:
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00138204((long)local_10 + 0x28);
    uVar5 = uVar5 & 0xffff;
    uVar4 = FUN_00138214((long)pvVar1 + 0x2c);
    if ((int)uVar5 == 0) goto LAB_001425b4;
    if (((uVar2 <= uVar4) || (uVar2 < (int)uVar5 + uVar4)) || (uVar4 < 0x30)) {
      iVar3 = 0x3d;
LAB_0014263c:
      (*(code *)PTR_free_00161b20)(local_10);
      return iVar3;
    }
    __dest = (void *)(*(code *)PTR_malloc_00161b18)(uVar5);
    *(void **)(param_3 + 0x10) = __dest;
    if (__dest == (void *)0x0) {
      iVar3 = 0x1b;
      goto LAB_0014263c;
    }
    memcpy(__dest,(void *)((long)pvVar1 + (ulong)uVar4),uVar5);
  }
  *(int *)(param_3 + 0x18) = (int)uVar5;
LAB_001425bc:
  (*(code *)PTR_free_00161b20)(local_10);
  return 0;
}

