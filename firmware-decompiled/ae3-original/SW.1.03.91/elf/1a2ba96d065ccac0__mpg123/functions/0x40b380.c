// 功能：功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0040b380
// address: 0x40b380
// body: available
// range: 0x40b380-0x40b4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040b380(FILE *param_1,int *param_2,long param_3,long param_4,ulong param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  size_t sVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  char *__s;
  char *__s_00;
  char acStack_28 [40];
  
  param_5 = param_5 & 0xffffffff;
  lVar10 = param_5 * 0x18;
  if (*(long *)(param_3 + lVar10 + 0x10) != 0) {
    uVar12 = (ulong)param_6;
    lVar8 = uVar12 * 0x18;
    if (*(long *)(param_3 + lVar8 + 0x10) != 0) {
      uVar11 = *(ulong *)(param_4 + param_5 * 8);
      iVar1 = *param_2;
      if (uVar11 <= (ulong)(long)iVar1) {
        iVar2 = param_2[1];
        uVar9 = *(ulong *)(param_4 + uVar12 * 8);
        if (uVar9 <= (ulong)(long)iVar2) {
          sVar6 = strlen(*(char **)(param_3 + lVar10));
          iVar3 = (int)sVar6 - (int)uVar11;
          if (sVar6 <= uVar11) {
            iVar3 = 0;
          }
          sVar6 = strlen(*(char **)(param_3 + lVar8));
          iVar4 = (int)sVar6 - (int)uVar9;
          if (sVar6 <= uVar9) {
            iVar4 = 0;
          }
          __s_00 = (&PTR_s_Title_00413728)[param_5];
          sVar6 = strlen(__s_00);
          __s = (&PTR_s_Title_00413728)[uVar12];
          sVar7 = strlen(__s);
          snprintf(acStack_28,0x22,"%%s:%%-%ds%%-%ds  %%s:%%-%ds%%-%ds\n",8 - (int)sVar6,
                   iVar1 + iVar3,7 - (int)sVar7,iVar2 + iVar4);
          uVar5 = fprintf(param_1,acStack_28,__s_00,&DAT_00413891,*(undefined8 *)(param_3 + lVar10),
                          __s,&DAT_00413891,*(undefined8 *)(param_3 + lVar8));
          return (ulong)uVar5;
        }
      }
    }
  }
  FUN_0040b2cc(param_1,param_3,param_5,0);
  uVar12 = FUN_0040b2cc(param_1,param_3,param_6,0);
  return uVar12;
}

