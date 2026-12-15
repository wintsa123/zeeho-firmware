// 功能：功能未能确认；可见对 __ctype_b_loc、valid_array_reference 的调用。
// rea decompile_all
// name: FUN_00449ac8
// address: 0x449ac8
// body: available
// range: 0x449ac8-0x449def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00449ac8(char *param_1,long param_2,long param_3,uint param_4,int param_5,long *param_6,
                long *param_7)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  ushort **ppuVar7;
  long lVar8;
  long lVar9;
  char *local_10;
  long local_8;
  
  if (*param_1 == '!') {
    ppuVar7 = __ctype_b_loc();
    bVar2 = param_1[1];
    if (((((((*ppuVar7)[bVar2] >> 10 & 1) == 0) && (bVar2 != 0x5f)) && (9 < (byte)(bVar2 - 0x30)))
        && ((posixly_correct != 0 || (bVar2 != 0x23 && bVar2 != 0x3f)))) &&
       ((bVar2 != 0x40 && (bVar2 != 0x2a)))) goto LAB_00449c00;
    if ((bVar2 == 0) && ((_DAT_004a86c8 >> 0xb & 1) != 0)) {
LAB_00449bf8:
      bVar4 = true;
    }
    else if (param_1[2] == '\0') {
      if (((posixly_correct == 0) && (bVar2 == 0x23 || bVar2 == 0x3f)) || (bVar2 == 0x40))
      goto LAB_00449bf8;
      bVar4 = bVar2 == 0x2a;
    }
    else {
      bVar4 = false;
    }
    param_1 = (char *)FUN_004499ec(param_1 + 1,bVar4,param_4,1);
    if (param_1 == (char *)0x0) {
      *param_6 = 0;
      *param_7 = 0;
      return 0;
    }
    bVar4 = true;
  }
  else {
LAB_00449c00:
    bVar4 = false;
  }
  cVar3 = *param_1;
  if ((cVar3 == '@' || cVar3 == '*') && (param_1[1] == '\0')) {
    iVar6 = 0x81;
    if (cVar3 != '*') {
      iVar6 = 1;
    }
  }
  else {
    iVar6 = 0;
  }
  *param_6 = 0;
  iVar5 = valid_array_reference(param_1,0);
  if (iVar5 == 0) {
    lVar8 = find_variable(param_1);
    if (((lVar8 == 0) || (uVar1 = *(uint *)(lVar8 + 0x28), (uVar1 >> 0xc & 1) != 0)) ||
       ((uVar1 & 0x44) == 0)) {
      if (param_2 == 0 || iVar6 != 0) {
        *param_7 = param_2;
        goto LAB_00449d1c;
      }
      lVar8 = find_variable(param_1);
      *param_6 = lVar8;
LAB_00449cbc:
      if ((param_4 & 3) == 0) {
        lVar8 = dequote_escapes(param_2);
        *param_7 = lVar8;
        iVar6 = 0;
      }
      else {
        lVar8 = dequote_string();
        iVar6 = 0;
        *param_7 = lVar8;
      }
      goto LAB_00449d1c;
    }
    *param_6 = lVar8;
    if ((uVar1 >> 6 & 1) == 0) {
      lVar8 = array_reference(*(undefined8 *)(lVar8 + 8),0);
    }
    else {
      lVar8 = assoc_reference(*(undefined8 *)(lVar8 + 8),&DAT_004947c1);
    }
  }
  else {
    lVar8 = array_variable_part(param_1,&local_10,0);
    if (param_3 == -0x8000000000000000) {
      param_3 = 0;
    }
    else if (param_5 == 0) {
      param_3 = 0;
    }
    local_8 = param_3;
    if (lVar8 != 0) {
      if ((*(uint *)(lVar8 + 0x28) >> 0xc & 1) != 0) {
        *param_6 = 0;
        *param_7 = 0;
      }
      cVar3 = *local_10;
      if ((*(uint *)(lVar8 + 0x28) & 0x44) != 0) {
        if ((cVar3 != '@' && cVar3 != '*') || (local_10[1] != ']')) {
          iVar6 = 3;
          lVar9 = array_value(param_1,1,param_5,0,&local_8);
          *param_7 = lVar9;
        }
        else {
          iVar6 = 0x82;
          if (cVar3 != '*') {
            iVar6 = 2;
          }
          *param_7 = *(long *)(lVar8 + 8);
        }
        *param_6 = lVar8;
        goto LAB_00449d1c;
      }
      if ((cVar3 == '@' || cVar3 == '*') && (local_10[1] == ']')) {
        *param_6 = lVar8;
        goto LAB_00449cbc;
      }
    }
    *param_6 = lVar8;
    lVar8 = array_value(param_1,1,param_5,0,&local_8);
  }
  iVar6 = 3;
  *param_7 = lVar8;
LAB_00449d1c:
  if (bVar4) {
    free(param_1);
  }
  return iVar6;
}

