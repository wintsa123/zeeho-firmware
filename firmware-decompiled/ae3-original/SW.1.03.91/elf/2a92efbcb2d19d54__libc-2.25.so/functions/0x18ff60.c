// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0018ff60
// address: 0x18ff60
// body: available
// range: 0x18ff60-0x190157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018ff60(char *param_1,char *param_2,long param_3,long param_4)

{
  long lVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  size_t sVar8;
  size_t sVar9;
  void *pvVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  char cVar14;
  char *local_8;
  
  sVar8 = strlen(param_1);
  sVar8 = sVar8 + 1;
  sVar9 = strlen(param_2);
  lVar1 = sVar8 + sVar9 + 1;
  FUN_0018f208("posixrules",lVar1,&local_8);
  if (DAT_0024be30 != 0) {
    if (1 < DAT_00249838) {
      pvVar10 = memcpy(local_8,param_1,sVar8);
      memcpy((void *)((long)pvVar10 + sVar8),param_2,sVar9 + 1);
      plVar7 = DAT_00249850;
      lVar6 = DAT_00249848;
      lVar5 = DAT_00249830;
      lVar4 = DAT_002485b0;
      DAT_00249838 = 2;
      DAT_00249858 = local_8;
      if (DAT_00249830 != 0) {
        cVar14 = '\0';
        lVar12 = 0;
LAB_00190078:
        do {
          bVar3 = *(byte *)(lVar6 + lVar12);
          *(char *)(lVar6 + lVar12) = (char)plVar7[(ulong)bVar3 * 2 + 1];
          if (*(char *)((long)plVar7 + (ulong)bVar3 * 0x10 + 0xb) == '\0') {
            lVar13 = *(long *)(lVar4 + lVar12 * 8);
            if ((cVar14 == '\0') || (*(char *)((long)plVar7 + (ulong)bVar3 * 0x10 + 10) != '\0')) {
              *(long *)(lVar4 + lVar12 * 8) = (param_3 - DAT_00249878) + lVar13;
              lVar12 = lVar12 + 1;
              cVar14 = (char)plVar7[(ulong)bVar3 * 2 + 1];
              if (lVar12 == lVar5) break;
              goto LAB_00190078;
            }
            *(long *)(lVar4 + lVar12 * 8) = (param_4 - DAT_00249870) + lVar13;
          }
          lVar12 = lVar12 + 1;
          cVar14 = (char)plVar7[(ulong)bVar3 * 2 + 1];
        } while (lVar12 != lVar5);
      }
      *plVar7 = param_3;
      pcVar2 = local_8 + lVar1;
      *(undefined2 *)(plVar7 + 1) = 0;
      plVar7[2] = param_4;
      *(undefined1 *)(plVar7 + 3) = 1;
      *(char *)((long)plVar7 + 0x19) = (char)sVar8;
      tzname = param_1;
      PTR_DAT_00248260 = param_2;
      timezone = -param_3;
      do {
        pcVar11 = local_8;
        if (*local_8 != '\0') {
          do {
            pcVar11 = pcVar11 + 1;
          } while (*pcVar11 != '\0');
          if (DAT_0024be28 < (ulong)((long)pcVar11 - (long)local_8)) {
            DAT_0024be28 = (long)pcVar11 - (long)local_8;
          }
        }
        local_8 = pcVar11 + 1;
      } while (local_8 < pcVar2);
      DAT_00249818 = 0;
      DAT_00249820 = 0;
      DAT_00249828 = 0;
      DAT_00249870 = param_4;
      DAT_00249878 = param_3;
      return;
    }
    DAT_0024be30 = 0;
  }
  return;
}

