// 功能：功能未能确认；可见对 strcmp、_setjmp 的调用。
// rea decompile_all
// name: FUN_004642c4
// address: 0x4642c4
// body: available
// range: 0x4642c4-0x4644cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004642c4(int param_1,undefined8 *param_2)

{
  long *__ptr;
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *__s1;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined8 *local_8;
  
  pcVar4 = (char *)FUN_00407f38(*param_2);
  if (*pcVar4 == '[') {
    uVar7 = -(ulong)(param_1 - 1U >> 0x1f) & 0xfffffff800000000 | (ulong)(param_1 - 1U) << 3;
    __s1 = *(char **)((long)param_2 + uVar7);
    if (pcVar4[1] == '\0') {
      if ((*__s1 == ']') && (__s1[1] == '\0')) {
LAB_00464358:
        *(undefined8 *)((long)param_2 + uVar7) = 0;
        goto LAB_0046435c;
      }
      pcVar4 = "missing ]";
    }
    else {
      iVar1 = strcmp(__s1,"]]");
      if (iVar1 == 0) goto LAB_00464358;
      pcVar4 = "missing ]]";
    }
    uVar2 = 2;
    FUN_00408420(pcVar4);
  }
  else {
LAB_0046435c:
    DAT_004be060 = (long *)FUN_00408b94(0x158);
    uVar2 = _setjmp((__jmp_buf_tag *)(DAT_004be060 + 4));
    __ptr = DAT_004be060;
    if (uVar2 == 0) {
      local_8 = param_2 + 1;
      *DAT_004be060 = (long)local_8;
      uVar2 = 0;
      while( true ) {
        pbVar8 = (byte *)*local_8;
        if (pbVar8 == (byte *)0x0) break;
        if (local_8[1] == 0) {
          uVar3 = (uint)*pbVar8;
LAB_004643b0:
          uVar3 = (uint)(uVar3 == 0);
          goto LAB_004643b8;
        }
        if (local_8[2] != 0) {
          pcVar4 = (char *)local_8[3];
          if (pcVar4 == (char *)0x0) {
            FUN_00463bf8();
            if (*(char *)(__ptr[1] + 1) == '\x01') {
              *__ptr = (long)local_8;
              uVar3 = FUN_00463c58();
              goto LAB_004643b0;
            }
          }
          else if ((((local_8[4] == 0) && (*pbVar8 == 0x28)) && (pbVar8[1] == 0)) &&
                  ((*pcVar4 == ')' && (pcVar4[1] == '\0')))) {
            local_8[3] = 0;
            local_8 = local_8 + 1;
          }
        }
        if ((*(char *)*local_8 != '!') || (((char *)*local_8)[1] != '\0')) {
          FUN_00463bf8(*(undefined8 *)*__ptr);
          lVar5 = FUN_00464244();
          plVar6 = (long *)*__ptr;
          uVar2 = (uint)(lVar5 == 0);
          if (*plVar6 != 0) {
            *__ptr = (long)(plVar6 + 1);
            if (plVar6[1] != 0) {
              uVar2 = 2;
              FUN_00408420("%s: unknown operand");
            }
          }
          goto LAB_004643bc;
        }
        uVar2 = uVar2 ^ 1;
        local_8 = local_8 + 1;
      }
      uVar3 = 1;
LAB_004643b8:
      uVar2 = uVar2 ^ uVar3;
    }
LAB_004643bc:
    free((void *)__ptr[2]);
    free(__ptr);
  }
  return uVar2;
}

