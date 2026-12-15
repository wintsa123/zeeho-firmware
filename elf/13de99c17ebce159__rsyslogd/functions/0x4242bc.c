// 功能：功能未能确认；可见对 cstrConstruct、dbgprintf 的调用。
// rea decompile_all
// name: objDeserializeProperty
// address: 0x4242bc
// body: available
// range: 0x4242bc-0x4247b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int objDeserializeProperty(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  char local_1a;
  char local_19;
  undefined4 local_18 [2];
  int local_10 [2];
  long *local_8;
  
  iVar1 = (*DAT_00486bd0)(param_2,&local_1a);
  if (iVar1 == 0) {
    if (local_1a != '+') {
      iVar4 = 0;
      iVar1 = (*DAT_00486bd8)(param_2);
      if (iVar1 == 0) {
        iVar1 = -0x7f1;
      }
      goto LAB_00424324;
    }
    iVar1 = cstrConstruct(param_1 + 0x10);
    while (iVar1 == 0) {
      iVar1 = (*DAT_00486bd0)(param_2,&local_1a);
      if (iVar1 != 0) break;
      if (local_1a == ':') {
        lVar3 = (*(long **)(param_1 + 0x10))[2];
        if (lVar3 != 0) {
          *(undefined1 *)(**(long **)(param_1 + 0x10) + lVar3) = 0;
        }
        iVar1 = FUN_004235fc(local_18,param_2);
        if (iVar1 != 0) {
          iVar4 = 1;
          goto LAB_00424324;
        }
        *(undefined4 *)(param_1 + 0x18) = local_18[0];
        iVar1 = FUN_004235fc(local_10,param_2);
        iVar4 = local_10[0];
        if (iVar1 != 0) {
          iVar4 = 2;
          goto LAB_00424324;
        }
        iVar1 = *(int *)(param_1 + 0x18);
        if (iVar1 == 2) {
          iVar1 = FUN_004235fc(param_1 + 0x20,param_2);
          if (iVar1 == 0) goto LAB_00424524;
          goto LAB_004245a4;
        }
        if (iVar1 != 3) {
          if (iVar1 != 1) {
            dbgprintf("invalid VARTYPE %d\n");
            goto LAB_00424524;
          }
          local_8 = (long *)0x0;
          iVar1 = cstrConstruct(&local_8);
          if (iVar1 != 0) goto LAB_00424594;
          iVar1 = (*DAT_00486bd0)(param_2,&local_19);
          if (iVar1 != 0) goto LAB_00424594;
          iVar5 = 0;
          goto LAB_004244f4;
        }
        iVar1 = FUN_004235fc(&local_8,param_2);
        if (iVar1 != 0) goto LAB_004245a4;
        *(char *)(param_1 + 0x20) = (char)local_8;
        iVar1 = FUN_004235fc(&local_8,param_2);
        if (iVar1 != 0) goto LAB_004245a4;
        *(short *)(param_1 + 0x2a) = (short)local_8;
        iVar1 = FUN_004235fc(&local_8,param_2);
        if (iVar1 != 0) goto LAB_004245a4;
        *(char *)(param_1 + 0x21) = (char)local_8;
        iVar1 = FUN_004235fc(&local_8,param_2);
        if (iVar1 != 0) goto LAB_004245a4;
        *(char *)(param_1 + 0x22) = (char)local_8;
        iVar1 = FUN_004235fc(&local_8,param_2);
        if (iVar1 != 0) goto LAB_004245a4;
        *(char *)(param_1 + 0x23) = (char)local_8;
        iVar1 = FUN_004235fc(&local_8,param_2);
        if (iVar1 != 0) goto LAB_004245a4;
        *(char *)(param_1 + 0x24) = (char)local_8;
        iVar1 = FUN_004235fc(&local_8,param_2);
        if (iVar1 != 0) goto LAB_004245a4;
        *(char *)(param_1 + 0x25) = (char)local_8;
        iVar1 = FUN_004235fc(&local_8,param_2);
        if (iVar1 != 0) goto LAB_004245a4;
        *(int *)(param_1 + 0x2c) = (int)local_8;
        iVar1 = FUN_004235fc(&local_8,param_2);
        if (iVar1 != 0) goto LAB_004245a4;
        *(char *)(param_1 + 0x26) = (char)local_8;
        iVar1 = (*DAT_00486bd0)(param_2,&local_19);
        if (iVar1 != 0) goto LAB_004245a4;
        *(char *)(param_1 + 0x29) = local_19;
        iVar1 = (*DAT_00486bd0)(param_2,&local_19);
        if (iVar1 != 0) goto LAB_004245a4;
        if (local_19 != ':') {
          iVar4 = 3;
          iVar1 = -0x7ef;
          goto LAB_00424324;
        }
        iVar1 = FUN_004235fc(&local_8,param_2);
        if (iVar1 != 0) goto LAB_004245a4;
        *(char *)(param_1 + 0x28) = (char)local_8;
        iVar1 = FUN_004235fc(&local_8,param_2);
        if (iVar1 != 0) goto LAB_004245a4;
        *(char *)(param_1 + 0x27) = (char)local_8;
        goto LAB_00424524;
      }
      iVar1 = cstrAppendChar();
    }
  }
  iVar4 = 0;
  goto LAB_00424324;
LAB_004244f4:
  if (iVar4 <= iVar5) goto code_r0x00424500;
  iVar1 = cstrAppendChar(local_8,local_19);
  if ((iVar1 != 0) || (iVar1 = (*DAT_00486bd0)(param_2,&local_19), iVar1 != 0)) goto LAB_00424594;
  iVar5 = iVar5 + 1;
  goto LAB_004244f4;
code_r0x00424500:
  if (local_8[2] != 0) {
    *(undefined1 *)(*local_8 + local_8[2]) = 0;
  }
  if (local_19 == ':') {
    *(long **)(param_1 + 0x20) = local_8;
LAB_00424524:
    iVar1 = (*DAT_00486bd0)(param_2,&local_1a);
    if (iVar1 == 0) {
      iVar4 = 4;
      iVar1 = 0;
      if (local_1a != '\n') {
        iVar1 = -0x7f0;
      }
    }
    else {
      iVar4 = 4;
    }
  }
  else {
    iVar1 = -0x7ef;
LAB_00424594:
    if (local_8 != (long *)0x0) {
      rsCStrDestruct(&local_8);
    }
LAB_004245a4:
    iVar4 = 3;
  }
LAB_00424324:
  if ((Debug != 0) && (iVar1 != 0 && iVar1 != -0x7f1)) {
    (*DAT_00486c30)(param_2,&local_8);
    dbgprintf("error %d deserializing property name, offset %lld, step %d\n",iVar1,local_8,iVar4);
    strmDebugOutBuf(param_2);
    if (iVar4 != 0) {
      uVar2 = cstrGetSzStrNoNULL(*(undefined8 *)(param_1 + 0x10));
      dbgprintf("error property name: \'%s\'\n",uVar2);
      if (((iVar4 != 1) &&
          (dbgprintf("error var type: \'%d\'\n",*(undefined4 *)(param_1 + 0x18)), iVar4 != 2)) &&
         (dbgprintf("error len: \'%d\'\n",local_10[0]), iVar4 == 4)) {
        iVar4 = *(int *)(param_1 + 0x18);
        if (iVar4 == 2) {
          dbgprintf("error number: %d\n",*(undefined4 *)(param_1 + 0x20));
        }
        else if (iVar4 == 3) {
          dbgprintf("syslog time was successfully parsed (but is not displayed\n");
        }
        else if (iVar4 == 1) {
          uVar2 = cstrGetSzStrNoNULL(*(undefined8 *)(param_1 + 0x20));
          dbgprintf("error data string: \'%s\'\n",uVar2);
        }
      }
    }
  }
  return iVar1;
}

