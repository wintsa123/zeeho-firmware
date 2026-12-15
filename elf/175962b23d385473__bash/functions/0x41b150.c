// 功能：功能未能确认；可见对 alloc_word_desc、xmalloc 的调用。
// rea decompile_all
// name: FUN_0041b150
// address: 0x41b150
// body: available
// range: 0x41b150-0x41b543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_0041b150(char *param_1,char *param_2,int param_3,uint param_4,undefined4 *param_5,uint *param_6)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  size_t sVar9;
  char *__dest;
  undefined8 uVar10;
  ushort **ppuVar11;
  char *pcVar12;
  int local_8 [2];
  
  if (((param_4 & 3) == 0) || (*param_2 == '\0')) {
    pcVar5 = param_2;
  }
  else {
    local_8[1] = 0;
    pcVar5 = (char *)FUN_004400cc(param_2,local_8 + 1,0x800);
  }
  puVar6 = (undefined8 *)alloc_word_desc();
  local_8[0] = 0;
  if (*pcVar5 == '\0') {
    if (param_6 != (uint *)0x0) {
      plVar7 = (long *)0x0;
      uVar3 = 0;
      goto LAB_0041b1f0;
    }
    if (param_2 != pcVar5) {
      plVar7 = (long *)0x0;
      goto LAB_0041b30c;
    }
LAB_0041b514:
    if (((param_4 & 3) == 0) || (local_8[0] == 0)) {
      pcVar5 = (char *)0x0;
    }
    else {
      pcVar5 = (char *)xmalloc(3);
      pcVar5[0] = '\x7f';
      pcVar5[1] = '\0';
      *(uint *)(puVar6 + 1) = *(uint *)(puVar6 + 1) | 0x40000;
    }
  }
  else {
    plVar7 = (long *)FUN_00449608(pcVar5,param_4,local_8);
    if (param_6 != (uint *)0x0) {
      if (local_8[0] == 0) {
        uVar3 = 0;
        if (plVar7 != (long *)0x0) {
          uVar3 = (uint)(*plVar7 != 0);
        }
      }
      else {
        uVar3 = 1;
      }
LAB_0041b1f0:
      *param_6 = uVar3;
    }
    if (param_2 != pcVar5) {
LAB_0041b30c:
      free(pcVar5);
    }
    if (plVar7 == (long *)0x0) goto LAB_0041b514;
    lVar8 = *plVar7;
    if (param_5 == (undefined4 *)0x0) {
LAB_0041b220:
      if ((lVar8 == 0) || (ifs_is_null == 0)) goto LAB_0041b318;
      pcVar5 = (char *)string_list_internal(plVar7,&DAT_00482157);
      *(uint *)(puVar6 + 1) = *(uint *)(puVar6 + 1) | 8;
    }
    else {
      if (((local_8[0] != 0) && (param_4 != 0)) || (lVar8 != 0)) {
        *param_5 = 1;
        goto LAB_0041b220;
      }
LAB_0041b318:
      if ((local_8[0] == 0) && (lVar8 == 0)) {
        pcVar5 = (char *)string_list(plVar7);
      }
      else {
        pcVar5 = (char *)string_list_dollar_star(plVar7);
      }
    }
    if ((((*plVar7 == 0) && ((param_4 & 3) != 0)) && (*pcVar5 == '\x7f')) && (pcVar5[1] == '\0')) {
      pcVar12 = *(char **)plVar7[1];
      if (((*pcVar12 == '\x7f') && (pcVar12[1] == '\0')) &&
         (((*(uint *)((undefined8 *)plVar7[1] + 1) >> 0x12 & 1) != 0 &&
          ((*(uint *)(puVar6 + 1) = *(uint *)(puVar6 + 1) | 0x40000, param_5 != (undefined4 *)0x0 &&
           (local_8[0] != 0)))))) {
        *param_5 = 0;
      }
    }
    dispose_words(plVar7);
  }
  if (param_3 == 0x2d || param_3 == 0x2b) {
    *puVar6 = pcVar5;
    return puVar6;
  }
  if (pcVar5 == (char *)0x0) {
    __dest = (char *)xmalloc(1);
    pcVar12 = "";
  }
  else {
    sVar9 = strlen(pcVar5);
    __dest = (char *)xmalloc(sVar9 + 1);
    pcVar12 = pcVar5;
  }
  pcVar12 = strcpy(__dest,pcVar12);
  uVar10 = dequote_string();
  free(pcVar12);
  if (*param_1 == '!') {
    ppuVar11 = __ctype_b_loc();
    bVar1 = param_1[1];
    if (((((((*ppuVar11)[bVar1] >> 10 & 1) != 0) || (bVar1 == 0x5f)) || ((byte)(bVar1 - 0x30) < 10))
        || ((posixly_correct == 0 && (bVar1 == 0x23 || bVar1 == 0x3f)))) ||
       ((bVar1 == 0x40 || (bVar1 == 0x2a)))) {
      if ((bVar1 == 0) && ((_DAT_004a86c8 >> 0xb & 1) != 0)) {
LAB_0041b490:
        bVar2 = true;
      }
      else if (param_1[2] == '\0') {
        if (((posixly_correct == 0) && (bVar1 == 0x23 || bVar1 == 0x3f)) || (bVar1 == 0x40))
        goto LAB_0041b490;
        bVar2 = bVar1 == 0x2a;
      }
      else {
        bVar2 = false;
      }
      pcVar12 = (char *)FUN_004499ec(param_1 + 1,bVar2,param_4,1);
      if ((pcVar12 == (char *)0x0) || (*pcVar12 == '\0')) {
        pcVar5 = "%s: invalid indirect expansion";
LAB_0041b450:
        report_error(pcVar5,param_1);
        free(pcVar12);
        dispose_word(puVar6);
        return (undefined8 *)&DAT_004b2170;
      }
      iVar4 = legal_identifier();
      if (iVar4 == 0) {
        pcVar5 = "%s: invalid variable name";
        param_1 = pcVar12;
        goto LAB_0041b450;
      }
      goto LAB_0041b4b4;
    }
  }
  pcVar12 = param_1;
LAB_0041b4b4:
  iVar4 = valid_array_reference(pcVar12,0);
  if (iVar4 == 0) {
    bind_variable(pcVar12,uVar10,0);
  }
  else {
    assign_array_element(pcVar12);
  }
  stupidly_hack_special_variables(pcVar12);
  if (param_1 != pcVar12) {
    free(pcVar12);
  }
  free(pcVar5);
  *puVar6 = uVar10;
  return puVar6;
}

