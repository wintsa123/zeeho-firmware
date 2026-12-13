// 功能：功能未能确认；可见对 curl_slist_free_all、curl_strequal 的调用。
// rea decompile_all
// name: FUN_00139e30
// address: 0x139e30
// body: available
// range: 0x139e30-0x13a253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00139e30(long param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  long lVar12;
  
  curl_slist_free_all(*(undefined8 *)(param_1 + 0x50));
  *(undefined8 *)(param_1 + 0x50) = 0;
  if (*(int *)(param_1 + 0x88) == 1) {
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
  }
  pcVar9 = *(char **)(param_1 + 0x60);
  if (pcVar9 == (char *)0x0) {
    pcVar2 = (char *)FUN_00138bcc(*(undefined8 *)(param_1 + 0x58),"Content-Type");
    if (pcVar2 == (char *)0x0) {
      if (param_2 == (char *)0x0) {
        if (*(int *)(param_1 + 0x18) == 2) {
          param_2 = (char *)FUN_00139d90(*(undefined8 *)(param_1 + 0x68));
          if (param_2 == (char *)0x0) {
            pcVar9 = (char *)FUN_00139d90(*(undefined8 *)(param_1 + 0x20));
            param_2 = pcVar9;
            if (pcVar9 == (char *)0x0) {
              if (*(long *)(param_1 + 0x68) == 0) goto LAB_00139f80;
              param_2 = "application/octet-stream";
            }
          }
        }
        else if (*(int *)(param_1 + 0x18) == 4) {
          param_2 = "multipart/mixed";
        }
        else {
          param_2 = (char *)FUN_00139d90(*(undefined8 *)(param_1 + 0x68));
        }
      }
      else {
      }
    }
    else {
      param_2 = pcVar2;
    }
  }
  else {
LAB_00139f80:
    param_2 = pcVar9;
    pcVar2 = pcVar9;
  }
  if (*(int *)(param_1 + 0x18) == 4) {
    lVar12 = *(long *)(param_1 + 0x40);
    puVar11 = (undefined1 *)(lVar12 + 0x20);
    if (lVar12 == 0) {
      puVar11 = (undefined1 *)0x0;
    }
  }
  else if ((param_2 == (char *)0x0 || pcVar2 != (char *)0x0) ||
          (iVar1 = FUN_00121f5c(param_2,"text/plain"), iVar1 == 0)) {
    puVar11 = (undefined1 *)0x0;
    lVar12 = 0;
  }
  else if (param_4 == 0) {
    puVar11 = (undefined1 *)0x0;
    lVar12 = 0;
    param_2 = (char *)0x0;
  }
  else {
    puVar11 = (undefined1 *)0x0;
    lVar12 = 0;
    if (*(long *)(param_1 + 0x68) == 0) {
      param_2 = (char *)0x0;
    }
  }
  lVar3 = FUN_00138bcc(*(undefined8 *)(param_1 + 0x58),"Content-Disposition");
  if (lVar3 == 0) {
    if (param_3 != (char *)0x0) {
LAB_0013a01c:
      iVar1 = curl_strequal(param_3,"attachment");
      lVar3 = *(long *)(param_1 + 0x70);
      if (((iVar1 == 0) || (lVar3 != 0)) || (*(long *)(param_1 + 0x68) != 0)) {
        puVar4 = (undefined1 *)0x0;
        if ((lVar3 == 0) ||
           (puVar4 = (undefined1 *)FUN_0013826c(lVar3), puVar4 != (undefined1 *)0x0)) {
          puVar7 = puVar4;
          if (*(long *)(param_1 + 0x68) == 0) {
            if (puVar4 == (undefined1 *)0x0) {
              pcVar6 = "";
              puVar5 = &DAT_0014e745;
              pcVar9 = "";
              pcVar2 = (char *)0x0;
              puVar7 = &DAT_0014e745;
              pcVar8 = "";
              pcVar10 = "";
            }
            else {
              pcVar9 = "";
              pcVar6 = "; name=\"";
              puVar5 = &DAT_0014e0d3;
              pcVar2 = (char *)0x0;
              pcVar8 = pcVar9;
              pcVar10 = pcVar9;
            }
          }
          else {
            pcVar2 = (char *)FUN_0013826c(*(long *)(param_1 + 0x68));
            if (pcVar2 == (char *)0x0) goto LAB_0013a06c;
            pcVar10 = pcVar2;
            if (puVar4 == (undefined1 *)0x0) {
              pcVar6 = "";
              puVar5 = &DAT_0014e745;
              pcVar9 = "\"";
              puVar7 = &DAT_0014e745;
              pcVar8 = "; filename=\"";
            }
            else {
              puVar5 = &DAT_0014e0d3;
              pcVar6 = "; name=\"";
              pcVar9 = "\"";
              pcVar8 = "; filename=\"";
            }
          }
          iVar1 = FUN_00139cd0(param_1 + 0x50,"Content-Disposition: %s%s%s%s%s%s%s",param_3,pcVar6,
                               puVar7,puVar5,pcVar8,pcVar10,pcVar9);
        }
        else {
          pcVar2 = (char *)0x0;
LAB_0013a06c:
          iVar1 = 0x1b;
        }
        (*(code *)PTR_free_00161b20)(puVar4);
        (*(code *)PTR_free_00161b20)(pcVar2);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      goto LAB_00139ef0;
    }
    if ((*(long *)(param_1 + 0x68) != 0) || (*(long *)(param_1 + 0x70) != 0)) {
LAB_0013a014:
      param_3 = "attachment";
      goto LAB_0013a01c;
    }
    if (param_2 != (char *)0x0) {
      iVar1 = FUN_00121fdc(param_2,"multipart/",10);
      if (iVar1 == 0) goto LAB_0013a014;
      goto LAB_0013a098;
    }
  }
  else {
LAB_00139ef0:
    if (param_2 != (char *)0x0) {
LAB_0013a098:
      if (puVar11 == (undefined1 *)0x0) {
        puVar11 = &DAT_0014e745;
        pcVar9 = "";
      }
      else {
        pcVar9 = "; boundary=";
      }
      iVar1 = FUN_00139cd0(param_1 + 0x50,"Content-Type: %s%s%s",param_2,pcVar9,puVar11);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  lVar3 = FUN_00138bcc(*(undefined8 *)(param_1 + 0x58),"Content-Transfer-Encoding");
  if (lVar3 == 0) {
    if (*(undefined8 **)(param_1 + 0xa0) == (undefined8 *)0x0) {
      if ((param_2 == (char *)0x0 || param_4 != 0) || (*(int *)(param_1 + 0x18) == 4))
      goto LAB_00139f30;
      puVar5 = &DAT_0014dbd5;
    }
    else {
      puVar5 = (undefined *)**(undefined8 **)(param_1 + 0xa0);
      if (puVar5 == (undefined *)0x0) goto LAB_00139f30;
    }
    iVar1 = FUN_00139cd0(param_1 + 0x50,"Content-Transfer-Encoding: %s",puVar5);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
LAB_00139f30:
  if (*(int *)(param_1 + 0x88) == 1) {
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x98) = 0;
  }
  if ((*(int *)(param_1 + 0x18) == 4) && (lVar12 != 0)) {
    iVar1 = FUN_00121f5c(param_2,"multipart/form-data");
    lVar12 = *(long *)(lVar12 + 0x10);
    pcVar9 = "form-data";
    if (iVar1 == 0) {
      pcVar9 = (char *)0x0;
    }
    for (; lVar12 != 0; lVar12 = *(long *)(lVar12 + 0x10)) {
      iVar1 = FUN_00139e30(lVar12,0,pcVar9,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  return 0;
}

