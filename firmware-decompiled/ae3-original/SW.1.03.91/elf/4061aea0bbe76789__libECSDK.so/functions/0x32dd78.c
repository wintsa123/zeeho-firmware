// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_0032dd78
// address: 0x32dd78
// body: available
// range: 0x32dd78-0x32e29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0032dd78(long param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined *puVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  
  FUN_003298c0(*(undefined8 *)(param_1 + 0x50));
  *(undefined8 *)(param_1 + 0x50) = 0;
  if (*(int *)(param_1 + 0x88) == 1) {
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x58);
  pcVar13 = *(char **)(param_1 + 0x60);
  if (*(char **)(param_1 + 0x60) == (char *)0x0) {
    pcVar13 = (char *)FUN_0032c6a8(uVar4,"Content-Type");
    if (pcVar13 != (char *)0x0) {
      uVar4 = *(undefined8 *)(param_1 + 0x58);
      goto LAB_0032ddc4;
    }
    iVar1 = *(int *)(param_1 + 0x18);
    if (param_2 != (char *)0x0) goto LAB_0032e0c0;
    if (iVar1 != 2) {
      if (iVar1 == 4) {
        param_2 = "multipart/mixed";
LAB_0032dea0:
        uVar4 = *(undefined8 *)(param_1 + 0x58);
        goto LAB_0032dea8;
      }
      param_2 = (char *)FUN_0032dcb0(*(undefined8 *)(param_1 + 0x68));
      if (*(int *)(param_1 + 0x18) == 4) goto LAB_0032dea0;
      if (param_2 != (char *)0x0) goto LAB_0032e0c8;
      lVar2 = FUN_0032c6a8(*(undefined8 *)(param_1 + 0x58),"Content-Disposition");
      if (lVar2 == 0) goto LAB_0032dee4;
      lVar2 = 0;
      goto LAB_0032de14;
    }
    param_2 = (char *)FUN_0032dcb0(*(undefined8 *)(param_1 + 0x68));
    if ((param_2 == (char *)0x0) &&
       (param_2 = (char *)FUN_0032dcb0(*(undefined8 *)(param_1 + 0x20)), param_2 == (char *)0x0)) {
      iVar1 = *(int *)(param_1 + 0x18);
      if (*(long *)(param_1 + 0x68) != 0) {
        param_2 = "application/octet-stream";
        goto LAB_0032e0c0;
      }
      uVar4 = *(undefined8 *)(param_1 + 0x58);
      if (iVar1 != 4) goto LAB_0032e118;
      goto LAB_0032dea8;
    }
    iVar1 = *(int *)(param_1 + 0x18);
LAB_0032e0c0:
    if (iVar1 == 4) goto LAB_0032dea0;
LAB_0032e0c8:
    iVar1 = FUN_003447b8(param_2,"text/plain");
    if ((iVar1 != 0) && ((param_4 == 0 || (*(long *)(param_1 + 0x68) == 0)))) {
      uVar4 = *(undefined8 *)(param_1 + 0x58);
LAB_0032e118:
      lVar2 = FUN_0032c6a8(uVar4,"Content-Disposition");
      if (lVar2 != 0) {
        lVar2 = 0;
        param_2 = (char *)0x0;
        goto LAB_0032de14;
      }
      pcVar13 = (char *)0x0;
      lVar2 = 0;
      param_2 = (char *)0x0;
      goto LAB_0032deec;
    }
    lVar2 = FUN_0032c6a8(*(undefined8 *)(param_1 + 0x58),"Content-Disposition");
    if (lVar2 == 0) goto LAB_0032dee4;
    pcVar9 = "";
    lVar2 = 0;
    pcVar13 = "";
LAB_0032ddf8:
    iVar1 = FUN_0032dbc8(param_1 + 0x50,"Content-Type: %s%s%s",param_2,pcVar9,pcVar13);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
LAB_0032ddc4:
    param_2 = pcVar13;
    if (*(int *)(param_1 + 0x18) != 4) {
      lVar2 = FUN_0032c6a8(uVar4,"Content-Disposition");
      if (lVar2 == 0) {
LAB_0032dee4:
        pcVar13 = (char *)0x0;
        lVar2 = 0;
        goto LAB_0032deec;
      }
      pcVar13 = (char *)0x0;
      lVar2 = 0;
joined_r0x0032ded0:
      if (pcVar13 == (char *)0x0) {
        pcVar9 = "";
        pcVar13 = "";
      }
      else {
        pcVar9 = "; boundary=";
      }
      goto LAB_0032ddf8;
    }
LAB_0032dea8:
    lVar2 = *(long *)(param_1 + 0x40);
    pcVar13 = (char *)(lVar2 + 0x20);
    if (lVar2 == 0) {
      pcVar13 = (char *)0x0;
    }
    lVar3 = FUN_0032c6a8(uVar4,"Content-Disposition");
    if (lVar3 == 0) {
LAB_0032deec:
      if (param_3 == (char *)0x0) {
        if ((*(long *)(param_1 + 0x68) == 0) && (*(long *)(param_1 + 0x70) == 0)) {
          if (param_2 == (char *)0x0) goto LAB_0032de14;
          iVar1 = FUN_00344888(param_2,"multipart/",10);
          if (iVar1 != 0) goto joined_r0x0032ded0;
        }
        param_3 = "attachment";
      }
      iVar1 = thunk_FUN_003447b8(param_3,"attachment");
      if (iVar1 == 0) {
        if (*(long *)(param_1 + 0x70) == 0) {
          lVar3 = *(long *)(param_1 + 0x68);
          if (lVar3 == 0) {
            pcVar5 = "";
            pcVar10 = "";
            pcVar11 = "";
            pcVar6 = "";
            pcVar12 = "";
            pcVar7 = "";
            pcVar14 = (char *)0x0;
            pcVar9 = (char *)0x0;
          }
          else {
LAB_0032e068:
            pcVar6 = (char *)FUN_0032bc18(lVar3);
            if (pcVar6 == (char *)0x0) goto LAB_0032e200;
            pcVar5 = "";
            pcVar10 = "";
            pcVar11 = "";
            pcVar12 = "; filename=\"";
            pcVar7 = "\"";
            pcVar14 = (char *)0x0;
            pcVar9 = pcVar6;
          }
        }
        else {
LAB_0032df10:
          pcVar5 = (char *)FUN_0032bc18();
          if (pcVar5 == (char *)0x0) {
LAB_0032e200:
            pcVar5 = (char *)0x0;
LAB_0032e204:
            (*(code *)PTR_free_004f1838)(pcVar5);
            (*(code *)PTR_free_004f1838)(0);
            return 0x1b;
          }
          pcVar14 = pcVar5;
          if (*(long *)(param_1 + 0x68) == 0) {
            pcVar6 = "";
            pcVar10 = "; name=\"";
            pcVar11 = "\"";
            pcVar12 = "";
            pcVar7 = "";
            pcVar9 = (char *)0x0;
          }
          else {
            pcVar6 = (char *)FUN_0032bc18(*(long *)(param_1 + 0x68));
            if (pcVar6 == (char *)0x0) goto LAB_0032e204;
            pcVar11 = "\"";
            pcVar10 = "; name=\"";
            pcVar12 = "; filename=\"";
            pcVar7 = "\"";
            pcVar9 = pcVar6;
          }
        }
        iVar1 = FUN_0032dbc8(param_1 + 0x50,"Content-Disposition: %s%s%s%s%s%s%s",param_3,pcVar10,
                             pcVar5,pcVar11,pcVar12,pcVar6,pcVar7);
        (*(code *)PTR_free_004f1838)(pcVar14);
        (*(code *)PTR_free_004f1838)(pcVar9);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      else {
        if (*(long *)(param_1 + 0x70) != 0) goto LAB_0032df10;
        lVar3 = *(long *)(param_1 + 0x68);
        if (lVar3 != 0) goto LAB_0032e068;
      }
    }
    if (param_2 != (char *)0x0) goto joined_r0x0032ded0;
  }
LAB_0032de14:
  lVar3 = FUN_0032c6a8(*(undefined8 *)(param_1 + 0x58),"Content-Transfer-Encoding");
  if (lVar3 == 0) {
    if (*(undefined8 **)(param_1 + 0xa0) == (undefined8 *)0x0) {
      iVar1 = *(int *)(param_1 + 0x18);
      if ((param_2 == (char *)0x0 || param_4 != 0) || (iVar1 == 4)) goto LAB_0032de2c;
      puVar8 = &DAT_004296c8;
    }
    else {
      puVar8 = (undefined *)**(undefined8 **)(param_1 + 0xa0);
      if (puVar8 == (undefined *)0x0) goto LAB_0032de28;
    }
    iVar1 = FUN_0032dbc8(param_1 + 0x50,"Content-Transfer-Encoding: %s",puVar8);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
LAB_0032de28:
  iVar1 = *(int *)(param_1 + 0x18);
LAB_0032de2c:
  if (*(int *)(param_1 + 0x88) == 1) {
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x98) = 0;
  }
  if (lVar2 != 0 && iVar1 == 4) {
    iVar1 = FUN_003447b8(param_2,"multipart/form-data");
    lVar2 = *(long *)(lVar2 + 0x10);
    pcVar13 = "form-data";
    if (iVar1 == 0) {
      pcVar13 = (char *)0x0;
    }
    for (; lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x10)) {
      iVar1 = FUN_0032dd78(lVar2,0,pcVar13,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  return 0;
}

