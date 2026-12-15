// 功能：功能未能确认；可见对 _dl_debug_printf、strlen 的调用。
// rea decompile_all
// name: match_symbol
// address: 0x10e6d0
// body: available
// range: 0x10e6d0-0x10eaab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10eaa8 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
match_symbol(char *param_1,undefined8 param_2,int param_3,char *param_4,long *param_5,int param_6,
            int param_7)

{
  char **ppcVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  size_t sVar7;
  char *__src;
  ulong uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  long lVar12;
  char acStack_110 [128];
  char acStack_36 [14];
  char *local_28 [2];
  undefined8 local_18;
  char *pcStack_10;
  char *local_8;
  
  lVar12 = *(long *)(param_5[0xd] + 8);
  if ((_rtld_global_ro >> 4 & 1) == 0) {
    lVar5 = param_5[0x2d];
  }
  else {
    pcVar9 = (char *)param_5[1];
    if (*pcVar9 == '\0') {
      pcVar9 = "<main program>";
      if ((char *)*_dl_argv != (char *)0x0) {
        pcVar9 = (char *)*_dl_argv;
      }
    }
    _dl_debug_printf("checking for version `%s\' in file %s [%lu] required by file %s [%lu]\n",
                     param_4,pcVar9,param_5[6],param_1,param_2);
    lVar5 = param_5[0x2d];
  }
  if (lVar5 == 0) {
    uVar11 = 0;
    if (param_6 == 0) {
      return 0;
    }
    sVar7 = strlen(param_1);
    lVar12 = -(sVar7 + 0x4e & 0xfffffffffffffff0);
    pcVar9 = acStack_110 + lVar12 + 0x80;
    builtin_strncpy(acStack_110 + lVar12 + 0x80,"no version information available (required by ",
                    0x2e);
    pcVar10 = stpcpy(acStack_36 + lVar12 + -0x2c,param_1);
    pcVar10[0] = ')';
    pcVar10[1] = '\0';
  }
  else {
    lVar5 = *(long *)(lVar5 + 8);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("def_offset != 0","dl-version.c",0x6b,"match_symbol");
    }
    puVar2 = (ushort *)(lVar5 + *param_5);
    uVar3 = *(ushort *)(lVar5 + *param_5);
    pcVar9 = local_18;
    while (uVar3 == 1) {
      local_18 = pcVar9;
      if ((*(int *)(puVar2 + 4) == param_3) &&
         (iVar4 = strcmp(param_4,(char *)(lVar12 + (ulong)*(uint *)((long)puVar2 +
                                                                   (ulong)*(uint *)(puVar2 + 6)))),
         iVar4 == 0)) {
        return 0;
      }
      if (*(uint *)(puVar2 + 8) == 0) {
        if (param_7 == 0) {
          local_8 = ")";
          lVar12 = 0;
          lVar5 = 1;
          local_28[0] = "version `";
          local_28[1] = param_4;
          sVar7 = 9;
          local_18 = "\' not found (required by ";
          pcStack_10 = param_1;
          while( true ) {
            lVar12 = lVar12 + 1;
            lVar5 = lVar5 + sVar7;
            if (lVar12 == 5) break;
            sVar7 = strlen(local_28[lVar12]);
          }
          __src = "version `";
          lVar12 = -(lVar5 + 0x1eU & 0xfffffffffffffff0);
          pcVar9 = acStack_110 + lVar12 + 0x80;
          pcVar10 = acStack_110 + lVar12 + 0x80;
          lVar12 = 0;
          while( true ) {
            lVar12 = lVar12 + 1;
            pcVar10 = stpcpy(pcVar10,__src);
            if (lVar12 == 5) break;
            __src = local_28[lVar12];
          }
          uVar11 = 1;
        }
        else {
          if (param_6 == 0) {
            return 0;
          }
          local_28[0] = "weak version `";
          local_28[1] = param_4;
          local_18 = "\' not found (required by ";
          pcStack_10 = param_1;
          local_8 = ")";
          lVar12 = 1;
          lVar5 = 0xf;
          do {
            ppcVar1 = local_28 + lVar12;
            lVar12 = lVar12 + 1;
            sVar7 = strlen(*ppcVar1);
            lVar5 = lVar5 + sVar7;
          } while (lVar12 != 5);
          lVar5 = -(lVar5 + 0x1eU & 0xfffffffffffffff0);
          pcVar9 = acStack_110 + lVar5 + 0x80;
          lVar12 = 1;
          pcVar10 = stpcpy(acStack_110 + lVar5 + 0x80,"weak version `");
          do {
            ppcVar1 = local_28 + lVar12;
            lVar12 = lVar12 + 1;
            pcVar10 = stpcpy(pcVar10,*ppcVar1);
          } while (lVar12 != 5);
          uVar11 = 0;
        }
        goto LAB_0010e7f8;
      }
      puVar2 = (ushort *)((long)puVar2 + (ulong)*(uint *)(puVar2 + 8));
      pcVar9 = local_18;
      uVar3 = *puVar2;
    }
    local_18._4_4_ = (undefined4)((ulong)pcVar9 >> 0x20);
    local_18._0_4_ = (uint)(uint3)pcVar9;
    pcVar10 = (char *)((long)&local_18 + 3);
    uVar8 = (ulong)*puVar2;
    do {
      uVar6 = uVar8 / 10;
      pcVar10 = pcVar10 + -1;
      *pcVar10 = "0123456789abcdef<program name unknown>"[uVar8 % 10];
      uVar8 = uVar6;
    } while (uVar6 != 0);
    sVar7 = strlen(pcVar10);
    lVar12 = -(sVar7 + 0x44 & 0xfffffffffffffff0);
    pcVar9 = acStack_110 + lVar12 + 0x80;
    uVar11 = 1;
    builtin_strncpy(acStack_110 + lVar12 + 0x80,"unsupported version ",0x14);
    pcVar10 = stpcpy(acStack_110 + lVar12 + 0x94,pcVar10);
    builtin_strncpy(pcVar10," of Verdef record",0x12);
  }
LAB_0010e7f8:
  if (*(char *)param_5[1] == '\0') {
    pcVar10 = "<main program>";
    if ((char *)*_dl_argv != (char *)0x0) {
      pcVar10 = (char *)*_dl_argv;
    }
    _dl_signal_cerror(0,pcVar10,"version lookup error",pcVar9);
  }
  else {
    _dl_signal_cerror(0,(char *)param_5[1],"version lookup error",pcVar9);
  }
  return uVar11;
}

