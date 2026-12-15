// 功能：功能未能确认；可见对 XmlUtf8Encode 的调用。
// rea decompile_all
// name: FUN_00106548
// address: 0x106548
// body: available
// range: 0x106548-0x106893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00106548(long param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  undefined1 local_10 [8];
  long local_8;
  
  lVar8 = *(long *)(param_1 + 0x2a0);
  uVar2 = *(undefined4 *)(param_1 + 0x208);
  *(undefined4 *)(param_1 + 0x208) = 1;
  lVar1 = lVar8 + 0xd0;
  if ((*(long *)(lVar8 + 0xd0) == 0) && (cVar3 = FUN_00105450(lVar1), cVar3 == '\0')) {
    return 1;
  }
  do {
    iVar4 = (**(code **)(param_2 + 0x28))(param_2,param_3,param_4,&local_8);
    if (iVar4 == 6) {
LAB_001067b8:
      lVar7 = FUN_00105784(lVar1,param_2,param_3,local_8);
      if (lVar7 == 0) {
LAB_001066ac:
        uVar5 = 1;
        goto LAB_00106744;
      }
    }
    else {
      if (iVar4 < 7) {
        if (iVar4 == -3) {
          local_8 = param_3 + *(int *)(param_2 + 0x80);
LAB_00106648:
          if ((*(long *)(lVar8 + 0xe0) != *(long *)(lVar8 + 0xe8)) ||
             (cVar3 = FUN_00105450(lVar1), cVar3 != '\0')) {
            puVar6 = *(undefined1 **)(lVar8 + 0xe8);
            *(undefined1 **)(lVar8 + 0xe8) = puVar6 + 1;
            *puVar6 = 10;
            goto LAB_00106778;
          }
          goto LAB_001066ac;
        }
        if (iVar4 < -2) {
          if (iVar4 != -4) goto LAB_001065e0;
LAB_001066e0:
          uVar5 = 0;
        }
        else {
          if (iVar4 == -1) {
            if (*(long *)(param_1 + 0x120) == param_2) {
              *(long *)(param_1 + 0x220) = param_3;
            }
          }
          else {
            if (iVar4 != 0) goto LAB_001065e0;
            if (*(long *)(param_1 + 0x120) == param_2) {
              *(long *)(param_1 + 0x220) = local_8;
            }
          }
          uVar5 = 4;
        }
        goto LAB_00106744;
      }
      if (iVar4 == 9) goto LAB_001067b8;
      if (iVar4 < 10) {
        if (iVar4 == 7) goto LAB_00106648;
LAB_001065e0:
        if (*(long *)(param_1 + 0x120) == param_2) {
          *(long *)(param_1 + 0x220) = param_3;
        }
        uVar5 = 0x17;
LAB_00106744:
        *(undefined4 *)(param_1 + 0x208) = uVar2;
        return uVar5;
      }
      if (iVar4 == 10) {
        uVar5 = (**(code **)(param_2 + 0x50))(param_2,param_3);
        if (-1 < (int)uVar5) {
          iVar4 = XmlUtf8Encode(uVar5,local_10);
          for (lVar7 = 0; (int)lVar7 < iVar4; lVar7 = lVar7 + 1) {
            if ((*(long *)(lVar8 + 0xe0) == *(long *)(lVar8 + 0xe8)) &&
               (cVar3 = FUN_00105450(lVar1), cVar3 == '\0')) goto LAB_001066ac;
            puVar6 = *(undefined1 **)(lVar8 + 0xe8);
            *(undefined1 **)(lVar8 + 0xe8) = puVar6 + 1;
            *puVar6 = local_10[lVar7];
          }
          goto LAB_00106778;
        }
        if (*(long *)(param_1 + 0x120) == param_2) {
          *(long *)(param_1 + 0x220) = param_3;
        }
        uVar5 = 0xe;
        goto LAB_00106744;
      }
      if (iVar4 != 0x1c) goto LAB_001065e0;
      if ((*(char *)(param_1 + 0x390) == '\0') && (*(long *)(param_1 + 0x120) == param_2)) {
        uVar5 = 10;
        *(long *)(param_1 + 0x220) = param_3;
        goto LAB_00106744;
      }
      lVar7 = FUN_0010581c(param_1 + 0x310,param_2,param_3 + *(int *)(param_2 + 0x80),
                           local_8 - *(int *)(param_2 + 0x80));
      if (lVar7 == 0) goto LAB_001066ac;
      lVar7 = FUN_00105168(param_1,lVar8 + 0x108,lVar7,0);
      *(undefined8 *)(param_1 + 0x328) = *(undefined8 *)(param_1 + 0x330);
      if (lVar7 == 0) {
        *(undefined1 *)(lVar8 + 0x100) = *(undefined1 *)(lVar8 + 0x102);
        goto LAB_001066e0;
      }
      if (*(char *)(lVar7 + 0x38) != '\0') {
        if (*(long *)(param_1 + 0x120) == param_2) {
          *(long *)(param_1 + 0x220) = param_3;
        }
        uVar5 = 0xc;
        goto LAB_00106744;
      }
      if (*(long *)(lVar7 + 0x18) == 0) {
        *(undefined1 *)(lVar7 + 0x38) = 1;
        uVar5 = FUN_00106548(param_1,*(undefined8 *)(param_1 + 0x1b8),*(long *)(lVar7 + 8),
                             *(long *)(lVar7 + 8) + (long)*(int *)(lVar7 + 0x10));
        *(undefined1 *)(lVar7 + 0x38) = 0;
        if ((int)uVar5 != 0) goto LAB_00106744;
      }
      else {
        if (*(long *)(param_1 + 0xe0) != 0) {
          *(undefined1 *)(lVar8 + 0x103) = 0;
          *(undefined1 *)(lVar7 + 0x38) = 1;
          iVar4 = (**(code **)(param_1 + 0xe0))
                            (*(undefined8 *)(param_1 + 0xe8),0,*(undefined8 *)(lVar7 + 0x20),
                             *(undefined8 *)(lVar7 + 0x18),*(undefined8 *)(lVar7 + 0x28));
          *(undefined1 *)(lVar7 + 0x38) = 0;
          if (iVar4 == 0) {
            uVar5 = 0x15;
            goto LAB_00106744;
          }
          if (*(char *)(lVar8 + 0x103) != '\0') goto LAB_00106778;
        }
        *(undefined1 *)(lVar8 + 0x100) = *(undefined1 *)(lVar8 + 0x102);
      }
    }
LAB_00106778:
    param_3 = local_8;
  } while( true );
}

