// 功能：功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。
// rea decompile_all
// name: es_str2cstr
// address: 0x10148c
// body: available
// range: 0x10148c-0x1015c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a325340c4be1c4267daf79d08c74afa2ad1187908f4e46324e08f9ccd0280a70
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * es_str2cstr(uint *param_1,char *param_2)

{
  char *__dest;
  uint uVar1;
  char cVar2;
  void *pvVar3;
  size_t sVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  
  iVar5 = 0;
  uVar1 = *param_1;
  lVar7 = 0;
  while ((uint)lVar7 < uVar1) {
    if (*(char *)((long)param_1 + lVar7 + 8) == '\0') {
      iVar5 = iVar5 + 1;
    }
    lVar7 = lVar7 + 1;
  }
  if (iVar5 == 0) {
    pvVar3 = malloc((ulong)(uVar1 + 1));
    if (pvVar3 != (void *)0x0) {
      if (uVar1 != 0) {
        memcpy(pvVar3,param_1 + 2,(ulong)uVar1);
      }
      *(undefined1 *)((long)pvVar3 + (ulong)uVar1) = 0;
      return pvVar3;
    }
  }
  else {
    if (param_2 == (char *)0x0) {
      uVar8 = 0;
    }
    else {
      sVar4 = strlen(param_2);
      uVar8 = (uint)sVar4;
    }
    pvVar3 = malloc((ulong)(uVar1 + 1 + (uVar8 - 1) * iVar5));
    if (pvVar3 != (void *)0x0) {
      lVar7 = 0;
      lVar6 = 0;
      do {
        __dest = (char *)((long)pvVar3 + lVar6);
        if (uVar1 <= (uint)lVar7) {
          *__dest = '\0';
          return pvVar3;
        }
        cVar2 = *(char *)((long)param_1 + lVar7 + 8);
        if (cVar2 == '\0') {
          if (uVar8 == 1) {
            cVar2 = *param_2;
            goto LAB_00101598;
          }
          if (1 < uVar8) {
            lVar6 = lVar6 + (ulong)uVar8;
            memcpy(__dest,param_2,(ulong)uVar8);
          }
        }
        else {
LAB_00101598:
          lVar6 = lVar6 + 1;
          *__dest = cVar2;
        }
        lVar7 = lVar7 + 1;
      } while( true );
    }
  }
  return (void *)0x0;
}

