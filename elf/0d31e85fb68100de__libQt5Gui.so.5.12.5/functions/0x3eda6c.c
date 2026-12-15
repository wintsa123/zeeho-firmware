// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003eda6c
// address: 0x3eda6c
// body: available
// range: 0x3eda6c-0x3edbfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3edae8 to 0x3de7ec FUN_003de7ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003eda6c(long param_1,long param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  long lVar2;
  size_t sVar3;
  void *pvVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  if (0 < param_4 && param_3 != (undefined8 *)0x0) {
    lVar2 = FUN_003df9d0(param_1,*(undefined8 *)(param_2 + 0x140),*(undefined4 *)(param_2 + 0x148),
                         param_4,0x20);
    if (lVar2 == 0) {
      pcVar5 = "too many sPLT chunks";
LAB_003edad0:
      FUN_003de7ec(param_1,pcVar5,1);
      return;
    }
    FUN_003dfbbc(param_1,*(undefined8 *)(param_2 + 0x140));
    *(long *)(param_2 + 0x140) = lVar2;
    *(uint *)(param_2 + 300) = *(uint *)(param_2 + 300) | 0x20;
    puVar6 = (undefined8 *)(lVar2 + (long)*(int *)(param_2 + 0x148) * 0x20);
    do {
      pcVar5 = (char *)*param_3;
      if ((pcVar5 != (char *)0x0) && (param_3[2] != 0)) {
        *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(param_3 + 1);
        sVar3 = strlen(pcVar5);
        pvVar4 = (void *)FUN_003df96c(param_1,sVar3 + 1);
        *puVar6 = pvVar4;
        if (pvVar4 != (void *)0x0) {
          memcpy(pvVar4,(void *)*param_3,sVar3 + 1);
          pvVar4 = (void *)FUN_003df994(param_1,*(undefined4 *)(param_3 + 3),10);
          puVar6[2] = pvVar4;
          if (pvVar4 != (void *)0x0) {
            uVar1 = *(uint *)(param_3 + 3);
            puVar7 = puVar6 + 4;
            *(uint *)(puVar6 + 3) = uVar1;
            puVar8 = param_3 + 4;
            memcpy(pvVar4,(void *)param_3[2],(ulong)uVar1 * 10);
            *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
            *(int *)(param_2 + 0x148) = *(int *)(param_2 + 0x148) + 1;
            goto LAB_003edb38;
          }
          FUN_003dfbbc(param_1,*puVar6);
          *puVar6 = 0;
        }
        pcVar5 = "sPLT out of memory";
        goto LAB_003edad0;
      }
      FUN_003de674(param_1,"png_set_sPLT: invalid sPLT");
      puVar7 = puVar6;
      puVar8 = param_3;
LAB_003edb38:
      param_4 = param_4 + -1;
      puVar6 = puVar7;
      param_3 = puVar8;
    } while (param_4 != 0);
  }
  return;
}

