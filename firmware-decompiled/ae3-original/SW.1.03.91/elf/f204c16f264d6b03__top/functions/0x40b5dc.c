// 功能：功能未能确认；可见对 snprintf、strcmp 的调用。
// rea decompile_all
// name: FUN_0040b5dc
// address: 0x40b5dc
// body: available
// range: 0x40b5dc-0x40b923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040b5dc(long param_1,int param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  int iVar10;
  void *__base;
  size_t __nmemb;
  char acStack_800 [2048];
  
  uVar3 = snprintf(acStack_800,0x800,"\n%s%s%s",param_1 + 0x248,param_1 + 0x32e,&DAT_00425c40);
  if (DAT_004257c4 == 0) {
    if ((DAT_00423f2c < 0) || (DAT_00425780 <= DAT_00423f2c)) goto LAB_0040b668;
    pcVar6 = (char *)(DAT_004258f0 + (DAT_00423f2c << 0xb));
    DAT_00423f2c = DAT_00423f2c + 1;
    iVar4 = strcmp(pcVar6,acStack_800);
    if (iVar4 == 0) {
      pcVar6 = "\n";
    }
    else {
      strcpy(pcVar6,acStack_800);
    }
  }
  else {
    if ((int)uVar3 < 0) {
      uVar5 = 0;
    }
    else {
      if (0x7ff < uVar3) {
        uVar3 = 0x7ff;
      }
      uVar5 = (ulong)uVar3;
    }
    for (pcVar6 = acStack_800 + uVar5; (acStack_800 < pcVar6 && (pcVar6[-1] == ' '));
        pcVar6 = pcVar6 + -1) {
    }
    *pcVar6 = '\0';
    pcVar6 = acStack_800;
  }
  putp(pcVar6);
LAB_0040b668:
  uVar3 = *(uint *)(param_1 + 0xcc);
  __base = *(void **)(param_1 + 0x5a0);
  __nmemb = (size_t)DAT_0042432c;
  if ((uVar3 >> 1 & 1) == 0) {
    DAT_00424318 = 1;
    if ((uVar3 & 4) == 0) {
      DAT_00424318 = 0xffffffff;
    }
    DAT_00425738 = uVar3 & 0x40;
    DAT_00425b38 = uVar3 & 0x80;
    qsort(__base,__nmemb,8,(__compar_fn_t)(&PTR_LAB_004237f8)[(long)*(int *)(param_1 + 200) * 4]);
  }
  else {
    DAT_00424330 = __base;
    if (DAT_00424328 == 0) {
      if (DAT_0042684c < DAT_0042432c) {
        DAT_0042684c = DAT_0042432c;
        DAT_00424338 = (void *)FUN_00405cd0(DAT_00424338,__nmemb << 3);
      }
      qsort(__base,__nmemb,8,(__compar_fn_t)&LAB_004041f8);
      puVar8 = &DAT_00424318;
      for (uVar5 = 0; (int)uVar5 < (int)puVar8[5]; uVar5 = uVar5 + 1) {
        if (*(char *)(*(long *)(*(long *)(puVar8 + 6) + uVar5 * 8) + 0x1f) == '\0') {
          FUN_00404138(uVar5 & 0xffffffff,0);
        }
      }
    }
    memcpy(DAT_00424330,DAT_00424338,(long)DAT_0042432c << 3);
  }
  iVar4 = *(int *)(param_1 + 0x16c);
  if (*(int *)(param_1 + 0x158) < param_2) {
    param_2 = *(int *)(param_1 + 0x158) + 1;
  }
  iVar10 = 1;
  lVar9 = (long)iVar4 << 3;
  if (((*(uint *)(param_1 + 0xcc) >> 5 & 1) == 0) || (*(int *)(param_1 + 0x17c) != 0)) {
    while ((iVar4 < DAT_0042432c && (iVar10 < param_2))) {
      lVar7 = *(long *)(*(long *)(param_1 + 0x5a0) + lVar9);
      if (((*(uint *)(param_1 + 0xcc) >> 5 & 1) != 0) || (*(int *)(lVar7 + 0x18) != 0)) {
        iVar2 = *(int *)(param_1 + 0x17c);
        if (iVar2 == 0x55) {
          iVar2 = *(int *)(param_1 + 0x178);
          uVar3 = *(uint *)(param_1 + 0x180);
          if (((*(int *)(lVar7 + 0x374) != iVar2) && (iVar2 != *(int *)(lVar7 + 0x37c))) &&
             (iVar2 != *(int *)(lVar7 + 900))) goto LAB_0040b8f4;
LAB_0040b914:
          if (uVar3 == 0) goto LAB_0040b918;
        }
        else {
          if (iVar2 == 0x75) {
LAB_0040b8f4:
            uVar3 = *(uint *)(param_1 + 0x180);
            if (*(int *)(lVar7 + 0x36c) != *(int *)(param_1 + 0x178)) goto LAB_0040b908;
            goto LAB_0040b914;
          }
          if (iVar2 != 0) {
LAB_0040b908:
            uVar3 = (uint)(*(int *)(param_1 + 0x180) == 0);
            goto LAB_0040b914;
          }
        }
        pcVar6 = (char *)FUN_0040a864(param_1);
        if (*pcVar6 != '\0') {
          iVar10 = iVar10 + 1;
        }
      }
LAB_0040b918:
      iVar4 = iVar4 + 1;
      lVar9 = lVar9 + 8;
    }
  }
  else {
    while ((iVar4 < DAT_0042432c && (iVar10 < param_2))) {
      iVar4 = iVar4 + 1;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x5a0) + lVar9);
      lVar9 = lVar9 + 8;
      pcVar6 = (char *)FUN_0040a864(param_1,*puVar1);
      if (*pcVar6 != '\0') {
        iVar10 = iVar10 + 1;
      }
    }
  }
  return iVar10;
}

