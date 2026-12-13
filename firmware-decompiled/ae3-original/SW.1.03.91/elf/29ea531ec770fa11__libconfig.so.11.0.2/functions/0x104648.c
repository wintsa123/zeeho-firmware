// 功能：功能未能确认；可见对 config_get_option、fputc 的调用。
// rea decompile_all
// name: FUN_00104648
// address: 0x104648
// body: available
// range: 0x104648-0x104a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 449850a8c640bde12a31352291b1f1616eea8a669ac9a012b302c9233f340861
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00104648(long param_1,uint *param_2,int param_3,int param_4,int param_5,FILE *param_6)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  byte *pbVar9;
  int *piVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  char acStack_40 [64];
  
  if (7 < param_3 - 1U) {
    pcVar8 = "???";
    goto LAB_001046b4;
  }
  uVar7 = (long)(short)(&switchD_00104690::switchdataD_00107dfc)[param_3 - 1U] * 4 + 0x104694;
  switch(param_3) {
  case 1:
    param_2 = *(uint **)param_2;
    if (0 < param_5) {
      iVar6 = config_get_option(param_1,0x10);
      if ((iVar6 != 0) && (fputc(10,param_6), param_5 != 1)) {
        FUN_00104088(param_6,param_5,*(undefined2 *)(param_1 + 0x14));
      }
      uVar4 = fputs("{\n",param_6);
      uVar7 = (ulong)uVar4;
    }
    if (param_2 != (uint *)0x0) {
      uVar4 = *param_2;
      lVar13 = *(long *)(param_2 + 2);
      for (lVar12 = 0; (ulong)uVar4 * 8 != lVar12; lVar12 = lVar12 + 8) {
        uVar7 = FUN_00104a20(param_1,*(undefined8 *)(lVar13 + lVar12),param_6,param_5 + 1);
      }
    }
    if (param_5 < 2) {
      if (param_5 != 1) {
        return uVar7;
      }
    }
    else {
      FUN_00104088(param_6,param_5,*(undefined2 *)(param_1 + 0x14));
    }
    iVar6 = 0x7d;
    break;
  case 2:
    if (param_4 == 1) {
      pcVar8 = "0x%X";
    }
    else {
      pcVar8 = "%d";
    }
    uVar4 = fprintf(param_6,pcVar8,(ulong)*param_2);
    return (ulong)uVar4;
  case 3:
    if (param_4 == 1) {
      pcVar8 = "0x%llXL";
    }
    else {
      pcVar8 = "%lldL";
    }
    uVar4 = fprintf(param_6,pcVar8,*(undefined8 *)param_2);
    return (ulong)uVar4;
  case 4:
    uVar5 = config_get_option(param_1,0x20);
    pcVar8 = acStack_40;
    format_double(*(undefined8 *)param_2,*(undefined2 *)(param_1 + 0x16),uVar5,pcVar8,0x40);
    goto LAB_001046b4;
  case 5:
    fputc(0x22,param_6);
    pbVar9 = *(byte **)param_2;
    if (pbVar9 != (byte *)0x0) {
      for (; bVar1 = *pbVar9, bVar1 != 0; pbVar9 = pbVar9 + 1) {
        if (bVar1 == 0xc) {
          pcVar8 = "\\f";
LAB_00104820:
          fputs(pcVar8,param_6);
        }
        else {
          uVar4 = (uint)bVar1;
          if (bVar1 < 0xd) {
            if (uVar4 == 9) {
              pcVar8 = "\\t";
            }
            else {
              if (uVar4 != 10) goto LAB_001047b4;
              pcVar8 = "\\n";
            }
            goto LAB_00104820;
          }
          if ((bVar1 == 0x22) || (bVar1 == 0x5c)) {
            fputc(0x5c,param_6);
LAB_00104804:
            fputc(uVar4,param_6);
          }
          else {
            if (bVar1 == 0xd) {
              pcVar8 = "\\r";
              goto LAB_00104820;
            }
LAB_001047b4:
            if (uVar4 != 0x1f && 0x1e < bVar1) goto LAB_00104804;
            fprintf(param_6,"\\x%02X",uVar4);
          }
        }
      }
    }
    iVar6 = 0x22;
    break;
  case 6:
    pcVar8 = "false";
    if (*param_2 != 0) {
      pcVar8 = "true";
    }
LAB_001046b4:
    uVar4 = fputs(pcVar8,param_6);
    return (ulong)uVar4;
  case 7:
    piVar10 = *(int **)param_2;
    fputs("[ ",param_6);
    if (piVar10 != (int *)0x0) {
      iVar6 = *piVar10;
      plVar11 = *(long **)(piVar10 + 2);
      while (iVar6 != 0) {
        lVar12 = *plVar11;
        iVar6 = iVar6 + -1;
        sVar2 = *(short *)(lVar12 + 8);
        sVar3 = config_setting_get_format(lVar12);
        FUN_00104648(param_1,lVar12 + 0x10,(int)sVar2,(int)sVar3,param_5 + 1,param_6);
        if (iVar6 != 0) {
          fputc(0x2c,param_6);
        }
        plVar11 = plVar11 + 1;
        fputc(0x20,param_6);
      }
    }
    iVar6 = 0x5d;
    break;
  case 8:
    piVar10 = *(int **)param_2;
    fputs("( ",param_6);
    if (piVar10 != (int *)0x0) {
      iVar6 = *piVar10;
      plVar11 = *(long **)(piVar10 + 2);
      while (iVar6 != 0) {
        lVar12 = *plVar11;
        iVar6 = iVar6 + -1;
        sVar2 = *(short *)(lVar12 + 8);
        sVar3 = config_setting_get_format(lVar12);
        FUN_00104648(param_1,lVar12 + 0x10,(int)sVar2,(int)sVar3,param_5 + 1,param_6);
        if (iVar6 != 0) {
          fputc(0x2c,param_6);
        }
        plVar11 = plVar11 + 1;
        fputc(0x20,param_6);
      }
    }
    iVar6 = 0x29;
  }
  uVar4 = fputc(iVar6,param_6);
  return (ulong)uVar4;
}

