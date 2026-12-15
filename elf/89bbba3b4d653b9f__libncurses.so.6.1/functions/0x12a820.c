// 功能：功能未能确认；可见对 _nc_baudrate、__ctype_b_loc 的调用。
// rea decompile_all
// name: tputs_sp
// address: 0x12a820
// body: available
// range: 0x12a820-0x12aaf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tputs_sp(long param_1,byte *param_2,int param_3,code *param_4)

{
  bool bVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  ushort **ppuVar9;
  char *pcVar10;
  byte *__s;
  code *pcVar11;
  ushort *puVar12;
  
  if (param_1 == 0) {
    pcVar11 = DAT_0014adb0;
  }
  else {
    pcVar11 = *(code **)(param_1 + 0x570);
    if ((*(long *)(param_1 + 0x30) == 0) && (cur_term == 0)) {
      return 0xffffffff;
    }
  }
  if ((byte *)0xfffffffffffffffc < param_2 + -1 && param_2 != (byte *)0xfffffffffffffffe) {
    return 0xffffffff;
  }
  if ((param_1 == 0) || (*(long *)(param_1 + 0x30) != 0)) {
    if (*(byte **)(*(long *)(cur_term + 0x20) + 8) == param_2) {
      bVar7 = true;
    }
    else {
      bVar7 = *(byte **)(*(long *)(cur_term + 0x20) + 0x168) == param_2;
    }
    if ((*(char *)(*(long *)(cur_term + 0x10) + 0x14) == '\0') &&
       (*(short *)(*(long *)(cur_term + 0x18) + 10) != 0)) {
      if (param_1 == 0) {
        cVar3 = DAT_0014ada8;
      }
      else {
        cVar3 = *(char *)(param_1 + 0x324);
      }
      if (cVar3 != '\0') goto LAB_0012a93c;
      iVar8 = _nc_baudrate((long)ospeed);
      bVar1 = *(short *)(*(long *)(cur_term + 0x18) + 10) <= iVar8;
    }
    else {
LAB_0012a93c:
      bVar1 = false;
    }
    if (param_1 == 0) {
      DAT_0014adb0 = param_4;
      goto LAB_0012a954;
    }
  }
  else {
    bVar1 = true;
    bVar7 = false;
  }
  *(code **)(param_1 + 0x570) = param_4;
LAB_0012a954:
  while (*param_2 != 0) {
    if (*param_2 == 0x24) {
      __s = param_2 + 1;
      if (param_2[1] != 0x3c) {
        (*param_4)(param_1);
        if (param_2[1] != 0) {
          (*param_4)(param_1);
        }
        goto LAB_0012a970;
      }
      ppuVar9 = __ctype_b_loc();
      puVar12 = *ppuVar9;
      __s = param_2 + 2;
      if ((((puVar12[param_2[2]] >> 0xb & 1) != 0) || (param_2[2] == 0x2e)) &&
         (pcVar10 = strchr((char *)__s,0x3e), pcVar10 != (char *)0x0)) {
        iVar8 = 0;
        while( true ) {
          bVar4 = *__s;
          iVar8 = iVar8 * 10;
          if ((puVar12[bVar4] >> 0xb & 1) == 0) break;
          __s = __s + 1;
          iVar8 = (bVar4 - 0x30) + iVar8;
        }
        if (bVar4 == 0x2e) {
          pbVar2 = __s + 1;
          if ((puVar12[*pbVar2] >> 0xb & 1) == 0) goto LAB_0012aaa8;
          __s = __s + 2;
          iVar8 = iVar8 + (*pbVar2 - 0x30);
          while ((puVar12[*__s] >> 0xb & 1) != 0) {
LAB_0012aaa8:
            __s = __s + 1;
          }
        }
        bVar6 = false;
        while( true ) {
          bVar4 = *__s;
          if (bVar4 != 0x2f && bVar4 != 0x2a) break;
          __s = __s + 1;
          bVar5 = bVar4 == 0x2f || bVar4 == 0x2a;
          if (bVar4 == 0x2a) {
            iVar8 = iVar8 * param_3;
            bVar5 = bVar6;
          }
          bVar6 = bVar5;
        }
        if ((0 < iVar8) && ((bVar7 || bVar1) || bVar6)) {
          delay_output_sp(param_1,iVar8 / 10);
        }
        goto LAB_0012a970;
      }
      (*param_4)(param_1,0x24);
      (*param_4)(param_1,0x3c);
    }
    else {
      (*param_4)(param_1);
      __s = param_2;
LAB_0012a970:
      if (*__s == 0) break;
      __s = __s + 1;
    }
    param_2 = __s;
  }
  if (param_1 == 0) {
    DAT_0014adb0 = pcVar11;
  }
  else {
    *(code **)(param_1 + 0x570) = pcVar11;
  }
  return 0;
}

