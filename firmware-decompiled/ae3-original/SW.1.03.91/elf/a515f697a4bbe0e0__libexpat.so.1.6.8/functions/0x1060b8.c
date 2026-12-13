// 功能：功能未能确认；可见对 XmlUtf8Encode 的调用。
// rea decompile_all
// name: FUN_001060b8
// address: 0x1060b8
// body: available
// range: 0x1060b8-0x1064b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001060b8(long param_1,long param_2,char param_3,long param_4,undefined8 param_5,long param_6)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  undefined1 local_10 [8];
  long local_8;
  
  lVar10 = *(long *)(param_1 + 0x2a0);
  do {
    iVar4 = (**(code **)(param_2 + 0x20))(param_2,param_4,param_5,&local_8);
    if (iVar4 == 6) {
      lVar5 = FUN_00105784(param_6,param_2,param_4,local_8);
      if (lVar5 == 0) {
        return 1;
      }
      goto LAB_0010626c;
    }
    if (iVar4 < 7) {
      if (iVar4 != -3) {
        if (-3 < iVar4) {
          if (iVar4 == -1) {
            if (*(long *)(param_1 + 0x120) == param_2) {
              *(long *)(param_1 + 0x220) = param_4;
            }
          }
          else {
            if (iVar4 != 0) goto LAB_00106138;
            if (*(long *)(param_1 + 0x120) == param_2) {
              *(long *)(param_1 + 0x220) = local_8;
            }
          }
          return 4;
        }
        if (iVar4 == -4) {
          return 0;
        }
        goto LAB_00106138;
      }
      local_8 = param_4 + *(int *)(param_2 + 0x80);
LAB_001061a4:
      lVar5 = *(long *)(param_6 + 0x18);
      if ((param_3 != '\0') ||
         ((lVar5 != *(long *)(param_6 + 0x20) && (*(char *)(lVar5 + -1) != ' ')))) {
        if ((lVar5 == *(long *)(param_6 + 0x10)) && (cVar2 = FUN_00105450(param_6), cVar2 == '\0'))
        {
          return 1;
        }
        puVar6 = *(undefined1 **)(param_6 + 0x18);
        *(undefined1 **)(param_6 + 0x18) = puVar6 + 1;
        *puVar6 = 0x20;
      }
    }
    else {
      if (iVar4 != 9) {
        if (iVar4 < 10) {
          bVar1 = iVar4 == 7;
        }
        else {
          if (iVar4 == 10) {
            uVar7 = (**(code **)(param_2 + 0x50))(param_2,param_4);
            if ((int)uVar7 < 0) {
              if (*(long *)(param_1 + 0x120) == param_2) {
                *(long *)(param_1 + 0x220) = param_4;
              }
              return 0xe;
            }
            if (((int)uVar7 != 0x20 || param_3 != '\0') ||
               ((*(long *)(param_6 + 0x18) != *(long *)(param_6 + 0x20) &&
                (*(char *)(*(long *)(param_6 + 0x18) + -1) != ' ')))) {
              iVar4 = XmlUtf8Encode(uVar7,local_10);
              for (lVar5 = 0; (int)lVar5 < iVar4; lVar5 = lVar5 + 1) {
                if ((*(long *)(param_6 + 0x18) == *(long *)(param_6 + 0x10)) &&
                   (cVar2 = FUN_00105450(param_6), cVar2 == '\0')) {
                  return 1;
                }
                puVar6 = *(undefined1 **)(param_6 + 0x18);
                *(undefined1 **)(param_6 + 0x18) = puVar6 + 1;
                *puVar6 = local_10[lVar5];
              }
            }
            goto LAB_0010626c;
          }
          bVar1 = iVar4 == 0x27;
        }
        if (!bVar1) {
LAB_00106138:
          if (*(long *)(param_1 + 0x120) == param_2) {
            *(long *)(param_1 + 0x220) = param_4;
          }
          return 0x17;
        }
        goto LAB_001061a4;
      }
      cVar2 = (**(code **)(param_2 + 0x58))
                        (param_2,param_4 + *(int *)(param_2 + 0x80),
                         local_8 - *(int *)(param_2 + 0x80));
      if (cVar2 == '\0') {
        lVar5 = FUN_0010581c(param_1 + 0x340,param_2,param_4 + *(int *)(param_2 + 0x80),
                             local_8 - *(int *)(param_2 + 0x80));
        if (lVar5 == 0) {
          return 1;
        }
        lVar5 = FUN_00105168(param_1,lVar10,lVar5,0);
        *(undefined8 *)(param_1 + 0x358) = *(undefined8 *)(param_1 + 0x360);
        if (param_6 == lVar10 + 0xa0) {
          bVar1 = false;
          if (*(int *)(param_1 + 0x204) != 0) {
            if (*(char *)(lVar10 + 0x102) == '\0') {
              bVar1 = *(char *)(lVar10 + 0x101) == '\0';
            }
            else {
              bVar1 = *(long *)(param_1 + 0x238) == 0;
            }
          }
        }
        else if (*(char *)(lVar10 + 0x101) == '\0') {
          bVar1 = true;
        }
        else {
          bVar1 = *(char *)(lVar10 + 0x102) != '\0';
        }
        if (bVar1) {
          if (lVar5 == 0) {
            return 0xb;
          }
          if (*(char *)(lVar5 + 0x3a) == '\0') {
            return 0x18;
          }
        }
        else if (lVar5 == 0) goto LAB_0010626c;
        if (*(char *)(lVar5 + 0x38) != '\0') {
          if (*(long *)(param_1 + 0x120) == param_2) {
            *(long *)(param_1 + 0x220) = param_4;
          }
          return 0xc;
        }
        if (*(long *)(lVar5 + 0x30) != 0) {
          if (*(long *)(param_1 + 0x120) == param_2) {
            *(long *)(param_1 + 0x220) = param_4;
          }
          return 0xf;
        }
        lVar9 = *(long *)(lVar5 + 8);
        if (lVar9 == 0) {
          if (*(long *)(param_1 + 0x120) == param_2) {
            *(long *)(param_1 + 0x220) = param_4;
          }
          return 0x10;
        }
        *(undefined1 *)(lVar5 + 0x38) = 1;
        uVar7 = FUN_001060b8(param_1,*(undefined8 *)(param_1 + 0x1b8),param_3,lVar9,
                             lVar9 + *(int *)(lVar5 + 0x10),param_6);
        *(undefined1 *)(lVar5 + 0x38) = 0;
        if ((int)uVar7 != 0) {
          return uVar7;
        }
      }
      else {
        if ((*(long *)(param_6 + 0x18) == *(long *)(param_6 + 0x10)) &&
           (cVar3 = FUN_00105450(param_6), cVar3 == '\0')) {
          return 1;
        }
        pcVar8 = *(char **)(param_6 + 0x18);
        *(char **)(param_6 + 0x18) = pcVar8 + 1;
        *pcVar8 = cVar2;
      }
    }
LAB_0010626c:
    param_4 = local_8;
  } while( true );
}

