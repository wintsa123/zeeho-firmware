// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_0040ef68
// address: 0x40ef68
// body: available
// range: 0x40ef68-0x40f183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040ef68(FILE *param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *param2;
  ulong uVar3;
  byte *__s;
  char *__format;
  byte bVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  pbVar2 = param_2;
  do {
    bVar4 = *pbVar2;
    if (bVar4 == 0) {
      __format = "\'%s\'";
      goto LAB_0040f080;
    }
    pbVar2 = pbVar2 + 1;
  } while ((0x27 < bVar4) || ((0x8000002400U >> ((ulong)bVar4 & 0x3f) & 1) == 0));
  iVar7 = 0;
  iVar6 = 0;
  for (pbVar2 = param_2; bVar4 = *pbVar2, bVar4 != 0; pbVar2 = pbVar2 + 1) {
    if (bVar4 == 10) {
      iVar6 = iVar6 + 1;
    }
    else if (bVar4 == 0xd) {
      iVar7 = iVar7 + 1;
    }
  }
  if (iVar6 == 0) {
    pbVar2 = (byte *)0x0;
  }
  else {
    fputs("replace(",param_1);
    pbVar2 = (byte *)FUN_0040eed0(param_2,&DAT_0041cc5b,&DAT_0041cc56,auStack_30);
  }
  if (iVar7 == 0) {
    param2 = (byte *)0x0;
  }
  else {
    fputs("replace(",param_1);
    param2 = (byte *)FUN_0040eed0(param_2,&DAT_0041cc63,&DAT_0041cc5e,auStack_18);
  }
  fputc(0x27,param_1);
  while (*param_2 != 0) {
    uVar3 = 0;
    do {
      bVar4 = param_2[uVar3];
      uVar5 = uVar3 & 0xffffffff;
      iVar1 = (int)uVar3;
      if (bVar4 == 0) {
        if (iVar1 == 0) goto LAB_0040f04c;
        goto LAB_0040f104;
      }
      if (bVar4 == 10 || bVar4 == 0xd) {
        if (bVar4 != 0x27) {
          if (iVar1 != 0) goto LAB_0040f104;
          goto LAB_0040f148;
        }
        break;
      }
      uVar3 = uVar3 + 1;
    } while (bVar4 != 0x27);
    uVar5 = (ulong)(iVar1 + 1);
    bVar4 = 0x27;
LAB_0040f104:
    fprintf(param_1,"%.*s",uVar5,param_2);
    param_2 = param_2 + (int)uVar5;
    if (bVar4 == 0x27) {
      fputc(0x27,param_1);
    }
    else {
      if (bVar4 == 0) break;
LAB_0040f148:
      param_2 = param_2 + 1;
      if (bVar4 == 10) {
        __s = pbVar2;
      }
      else {
        __s = param2;
      }
      fputs((char *)__s,param_1);
    }
  }
LAB_0040f04c:
  iVar1 = fputc(0x27,param_1);
  if (iVar7 != 0) {
    iVar1 = fprintf(param_1,",\'%s\',char(13))",(char *)param2);
  }
  if (iVar6 != 0) {
    __format = ",\'%s\',char(10))";
    param_2 = pbVar2;
LAB_0040f080:
    iVar1 = fprintf(param_1,__format,param_2);
  }
  return iVar1;
}

