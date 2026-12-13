// 功能：功能未能确认；可见对 strdup、error 的调用。
// rea decompile_all
// name: strtosig
// address: 0x108ed4
// body: available
// range: 0x108ed4-0x10906f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * strtosig(char *param_1)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  byte *__ptr;
  __int32_t **pp_Var4;
  ushort **ppuVar5;
  long lVar6;
  char *param0;
  ulong uVar7;
  byte *unaff_x19;
  ulong unaff_x20;
  byte *__s1;
  byte *unaff_x21;
  char *local_8;
  
  __ptr = (byte *)strdup(param_1);
  if (__ptr != (byte *)0x0) {
    unaff_x21 = __ptr;
    goto LAB_00108f1c;
  }
  error(1,0,"cannot duplicate string");
  __ptr = unaff_x19;
  do {
    pp_Var4 = __ctype_toupper_loc();
    *unaff_x21 = (byte)(*pp_Var4)[unaff_x20 & 0xff];
    unaff_x21 = unaff_x21 + 1;
LAB_00108f1c:
    unaff_x20 = (ulong)*unaff_x21;
  } while (*unaff_x21 != 0);
  if ((*__ptr == 0x53) && (__ptr[1] == 0x49)) {
    __s1 = __ptr + 3;
    if (__ptr[2] != 0x47) {
      __s1 = __ptr;
    }
  }
  else {
    __s1 = __ptr;
  }
  ppuVar5 = __ctype_b_loc();
  if (((*ppuVar5)[*__s1] >> 0xb & 1) != 0) {
    lVar6 = strtol(param_1,&local_8,10);
    if ((*local_8 != '\0') || (local_8 == param_1)) {
      free(__ptr);
      return (char *)0x0;
    }
    if ((int)lVar6 != 0) {
      uVar2 = 0;
      do {
        uVar7 = uVar2;
        if (uVar7 == 0x1f) goto LAB_00109068;
        uVar2 = uVar7 + 1;
      } while (*(int *)(&UNK_0011d570 + (uVar7 + 1) * 0x10) != (int)lVar6);
      param0 = strdup(*(char **)((long)&PTR_DAT_0011d578 +
                                (-(uVar7 >> 0x1f & 1) & 0xfffffff000000000 |
                                (uVar7 & 0xffffffff) << 4)));
      goto LAB_00109044;
    }
  }
  lVar6 = 0;
  do {
    iVar1 = (int)lVar6;
    if (lVar6 == 0x1f) goto LAB_00109068;
    iVar3 = strcmp((char *)__s1,(&PTR_DAT_0011d578)[lVar6 * 2]);
    lVar6 = lVar6 + 1;
  } while (iVar3 != 0);
  param0 = malloc(0xc);
  if (param0 != (char *)0x0) {
    snprintf(param0,0xc,"%d",(&DAT_0011d580)[(long)iVar1 * 4]);
  }
LAB_00109044:
  free(__ptr);
  return param0;
LAB_00109068:
  param0 = (char *)0x0;
  goto LAB_00109044;
}

