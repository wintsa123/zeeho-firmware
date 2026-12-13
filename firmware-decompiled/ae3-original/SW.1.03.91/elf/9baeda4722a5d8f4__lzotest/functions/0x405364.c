// 功能：功能未能确认；可见对 strlen、strncasecmp 的调用。
// rea decompile_all
// name: FUN_00405364
// address: 0x405364
// body: available
// range: 0x405364-0x4055eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e046e8880161baec654cbca9efa934bb50a0c6963c4b5b1a83b2e2e51f4ea2c7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4055e8 to 0x402560 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00405364(byte *param_1)

{
  int iVar1;
  size_t __n;
  undefined8 uVar2;
  undefined *puVar3;
  byte *pbVar4;
  undefined8 uVar5;
  long lVar6;
  char *__s;
  
  do {
    if ((param_1 == (byte *)0x0) || (*param_1 == 0)) {
      FUN_00404fc0(PTR_s__00408be2_0x19_0041a380,0xffffffff,1);
    }
    lVar6 = 0;
    do {
      __s = *(char **)((long)&PTR_s_LZO1_1_004066a0 + lVar6);
      if (__s == (char *)0x0) break;
      __n = strlen(__s);
      iVar1 = strncasecmp((char *)param_1,__s,__n);
      if ((iVar1 == 0) && (param_1[__n] == 0x2c || param_1[__n] == 0)) {
        iVar1 = *(int *)((long)&DAT_004066a8 + lVar6);
        goto LAB_004055c4;
      }
      lVar6 = lVar6 + 0x68;
    } while (lVar6 != 0x1860);
    iVar1 = FUN_004045d4(param_1,&DAT_00408bde);
    if ((iVar1 == 0) || (iVar1 = FUN_004045d4(param_1,"avail"), iVar1 == 0)) {
      uVar5 = 4999;
LAB_00405434:
      uVar2 = 1;
      goto LAB_00405470;
    }
    iVar1 = FUN_004045d4(param_1,&DAT_00408bb8);
    if (iVar1 == 0) {
      FUN_00404744(1,4999);
      FUN_00404744(0x25f9,0x2601);
      uVar5 = 0x263d;
      uVar2 = 0x2635;
      goto LAB_00405470;
    }
    iVar1 = FUN_004045d4(param_1,&DAT_00408bbc);
    if (iVar1 == 0) {
      uVar5 = 999;
      goto LAB_00405434;
    }
    iVar1 = FUN_004045d4(param_1,"bench");
    if (iVar1 == 0) {
      puVar3 = &DAT_00407f00;
LAB_004054ac:
      FUN_00404714(puVar3);
    }
    else {
      iVar1 = FUN_004045d4(param_1,&DAT_00408bc6);
      if (iVar1 == 0) {
        puVar3 = &DAT_00407f1c;
        goto LAB_004054ac;
      }
      iVar1 = FUN_004045d4(param_1,&DAT_00408bc9);
      if (iVar1 == 0) {
        puVar3 = &DAT_00407f3c;
        goto LAB_004054ac;
      }
      iVar1 = FUN_004045d4(param_1,&DAT_00408bcd);
      if (iVar1 == 0) {
        puVar3 = &DAT_00407f50;
        goto LAB_004054ac;
      }
      iVar1 = FUN_004045d4(param_1,"1x999");
      if (iVar1 == 0) {
        uVar5 = 0x2601;
        uVar2 = 0x25f9;
LAB_00405470:
        FUN_00404744(uVar2,uVar5);
      }
      else {
        iVar1 = FUN_004045d4(param_1,"1y999");
        if (iVar1 == 0) {
          uVar5 = 0x2665;
          uVar2 = 0x265d;
          goto LAB_00405470;
        }
        pbVar4 = param_1;
        do {
          if (9 < *pbVar4 - 0x30) {
            printf("%s: invalid method \'%s\'\n\n",PTR_s__00408be2_0x19_0041a380,(char *)param_1);
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          pbVar4 = pbVar4 + 1;
        } while (*pbVar4 != 0x2c && *pbVar4 != 0);
        iVar1 = atoi((char *)param_1);
LAB_004055c4:
        FUN_0040464c(iVar1);
      }
    }
    for (; *param_1 != 0x2c && *param_1 != 0; param_1 = param_1 + 1) {
    }
    for (; *param_1 == 0x2c; param_1 = param_1 + 1) {
    }
    if (*param_1 == 0) {
      return;
    }
  } while( true );
}

