// 功能：功能未能确认；可见复制指定字节数的内存、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_0013cbd4
// address: 0x13cbd4
// body: available
// range: 0x13cbd4-0x13cd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013cbd4(undefined8 *param_1,long param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  void *__dest;
  long lVar4;
  size_t __n;
  long *plVar5;
  int iVar6;
  long *plVar7;
  int local_c;
  char *local_8;
  
  plVar5 = (long *)(param_2 + 8);
  plVar7 = (long *)param_1[1];
  iVar6 = 0;
  do {
    if ((int)plVar5[-1] == 0) {
      local_8 = (char *)FUN_0013cadc(plVar7);
    }
    else {
      local_8 = (char *)FUN_0013bc18(plVar7);
    }
    if (local_8 == (char *)0x0) {
      return iVar6;
    }
    __n = (*plVar7 - (long)local_8) - 1;
    switch((int)plVar5[-1]) {
    case 0:
    case 1:
      __dest = (void *)FUN_00125d18(*param_1,*plVar7 - (long)local_8,&local_c);
      *plVar5 = (long)__dest;
      if (local_c == 0) {
        memcpy(__dest,local_8,__n);
        *(undefined1 *)(*plVar5 + __n) = 0;
      }
      break;
    case 2:
      lVar4 = FUN_0013a268(&local_8,local_8 + __n,0);
      *plVar5 = lVar4;
      break;
    case 3:
      uVar3 = FUN_001392a8(&local_8,local_8 + __n);
LAB_0013ccec:
      *(undefined4 *)plVar5 = uVar3;
      break;
    case 4:
      if (__n == 4) {
        iVar2 = strncmp(local_8,"true",4);
        bVar1 = iVar2 == 0;
      }
      else {
        bVar1 = false;
      }
      *(bool *)plVar5 = bVar1;
      break;
    case 5:
      if ((code *)param_1[3] != (code *)0x0) {
        uVar3 = (*(code *)param_1[3])(local_8,__n,param_1[4]);
        goto LAB_0013ccec;
      }
      *(undefined4 *)plVar5 = 0;
    }
    iVar6 = iVar6 + 1;
    plVar5 = plVar5 + 2;
    if (param_3 == iVar6) {
      return iVar6;
    }
  } while( true );
}

