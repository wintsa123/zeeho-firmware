// 功能：功能未能确认；根据 *(undefined4 *)(param_4 + 0x60) 分派处理分支。
// rea decompile_all
// name: FUN_001272b8
// address: 0x1272b8
// body: available
// range: 0x1272b8-0x128083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001272b8(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  char *pcVar13;
  long *plVar14;
  byte bVar15;
  undefined8 local_30;
  undefined8 uStack_28;
  char local_12;
  char local_11;
  char local_10;
  char local_f;
  byte local_e;
  byte local_d;
  int local_c;
  long local_8;
  
  local_10 = '\0';
  local_f = '\0';
  local_e = 0;
  if ((param_4 == 0) || (*(int *)(param_4 + 0x16e0) != -0x3f212453)) {
    uVar4 = 2;
  }
  else {
    iVar6 = 0;
    local_30 = param_2;
    uStack_28 = param_3;
    do {
      if ((*(long *)(param_4 + 0x10) == 0) && (*(int *)(param_4 + 0x60) - 3U < 0xd)) {
        FUN_00113d60(param_4,"In state %d with no conn, bail out!\n");
        return 4;
      }
      cVar3 = *(char *)(param_1 + 0xf0);
      *(undefined1 *)(param_1 + 0xf0) = 0;
      if (cVar3 != '\0') {
        FUN_00126ef4(param_1);
      }
      if (*(long **)(param_4 + 0x10) != (long *)0x0) {
        uVar1 = *(uint *)(param_4 + 0x60);
        if (uVar1 - 3 < 0xe) {
          **(long **)(param_4 + 0x10) = param_4;
        }
        if ((0xe < uVar1 - 2) || (lVar9 = FUN_0012407c(param_4,&local_30,uVar1 < 9), -1 < lVar9))
        goto LAB_00127388;
        if (*(int *)(param_4 + 0x60) == 3) {
          uVar10 = FUN_0010afdc(local_30,uStack_28,*(undefined8 *)(param_4 + 0xfe8),
                                *(undefined8 *)(param_4 + 0xff0));
          pcVar13 = "Resolving timed out after %ld milliseconds";
LAB_001273e4:
          FUN_00113d60(param_4,pcVar13,uVar10);
        }
        else {
          if (*(int *)(param_4 + 0x60) == 4) {
            uVar10 = FUN_0010afdc(local_30,uStack_28,*(undefined8 *)(param_4 + 0xfe8),
                                  *(undefined8 *)(param_4 + 0xff0));
            pcVar13 = "Connection timed out after %ld milliseconds";
            goto LAB_001273e4;
          }
          if (*(long *)(param_4 + 0xf0) == -1) {
            uVar10 = FUN_0010afdc(local_30,uStack_28,*(undefined8 *)(param_4 + 0xfe8),
                                  *(undefined8 *)(param_4 + 0xff0));
            FUN_00113d60(param_4,
                         "Operation timed out after %ld milliseconds with %ld bytes received",uVar10
                         ,*(undefined8 *)(param_4 + 0x100));
          }
          else {
            uVar10 = FUN_0010afdc(local_30,uStack_28,*(undefined8 *)(param_4 + 0xfe8),
                                  *(undefined8 *)(param_4 + 0xff0));
            FUN_00113d60(param_4,
                         "Operation timed out after %ld milliseconds with %ld out of %ld bytes received"
                         ,uVar10,*(undefined8 *)(param_4 + 0x100),*(undefined8 *)(param_4 + 0xf0));
          }
        }
        bVar15 = 9 < *(uint *)(param_4 + 0x60);
        if ((bool)bVar15) {
          FUN_001251b0(*(undefined8 *)(param_4 + 0x10),2);
        }
        iVar6 = 0x1c;
        FUN_00126f5c(param_4,0x1c,1);
        goto LAB_0012741c;
      }
LAB_00127388:
      switch(*(undefined4 *)(param_4 + 0x60)) {
      case 0:
        iVar6 = FUN_0012184c(param_4);
        if (iVar6 != 0) goto switchD_001273a0_caseD_1;
        FUN_00125a28(param_4,2);
        FUN_0010c258(param_4,1);
        goto LAB_001274d4;
      case 1:
      case 0x11:
        goto switchD_001273a0_caseD_1;
      case 2:
        FUN_0010c258(param_4,2);
        if (*(long *)(param_4 + 0x7a0) != 0) {
          FUN_00126b44(param_4,*(long *)(param_4 + 0x7a0),8);
        }
        if (*(long *)(param_4 + 0x7a8) != 0) {
          FUN_00126b44(param_4,*(long *)(param_4 + 0x7a8),2);
        }
        iVar6 = FUN_00119f00(param_4,&local_11,&local_10);
        if (iVar6 == 0x59) {
          FUN_00125a28(param_4,1);
          FUN_00125288(param_1 + 0x40,*(undefined8 *)(param_1 + 0x48),param_4,param_4 + 0x18);
          goto LAB_0012754c;
        }
        if (iVar6 != 0) goto switchD_001273a0_caseD_1;
        iVar6 = FUN_00136bb0(param_4,*(undefined8 *)(param_4 + 0x10));
        if (iVar6 != 0) goto LAB_00127704;
        if (local_11 != '\0') {
          uVar10 = 3;
          goto LAB_0012757c;
        }
        if (local_10 == '\0') {
          cVar3 = FUN_00133744(*(undefined8 *)(param_4 + 0x10));
          if (cVar3 != '\0') {
            cVar3 = '\x05';
            break;
          }
          cVar3 = '\x04';
        }
        else {
          cVar3 = FUN_001262ec(param_1,1);
          cVar3 = (cVar3 == '\0') + '\b';
        }
LAB_001275ac:
        bVar15 = 0;
        FUN_00125a28(param_4,cVar3);
        goto LAB_001275b4;
      case 3:
        lVar9 = *(long *)(param_4 + 0x10);
        local_8 = 0;
        if ((*(byte *)(lVar9 + 0x39c) >> 5 & 1) == 0) {
          if ((*(byte *)(lVar9 + 0x39c) >> 2 & 1) == 0) {
            uVar10 = *(undefined8 *)(lVar9 + 0xd0);
          }
          else {
            uVar10 = *(undefined8 *)(lVar9 + 0x100);
          }
        }
        else {
          uVar10 = *(undefined8 *)(lVar9 + 0x160);
        }
        local_8 = FUN_0010b774(lVar9,uVar10,*(undefined4 *)(lVar9 + 400));
        if (local_8 == 0) {
          iVar6 = FUN_0010be10(*(undefined8 *)(param_4 + 0x10),&local_8);
        }
        else {
          *(long *)(lVar9 + 0x500) = local_8;
          *(byte *)(lVar9 + 0x518) = *(byte *)(lVar9 + 0x518) | 1;
          iVar6 = 0;
        }
        FUN_00125d68(param_1,param_4);
        if (local_8 == 0) {
          if (iVar6 == 0) {
            iVar7 = 0;
            goto LAB_0012774c;
          }
        }
        else {
          iVar6 = FUN_0010c020(*(undefined8 *)(param_4 + 0x10),&local_10);
          if (iVar6 == 0) {
            if (local_10 == '\0') {
              cVar3 = FUN_00133744(*(undefined8 *)(param_4 + 0x10));
              if (cVar3 == '\0') {
                cVar3 = '\x04';
              }
              else {
                cVar3 = '\x05';
              }
            }
            else {
              cVar3 = FUN_001262ec(param_1,1);
              cVar3 = (cVar3 == '\0') + '\b';
            }
            iVar7 = -1;
            FUN_00125a28(param_4,cVar3);
LAB_0012774c:
            bVar15 = 0;
            iVar6 = 0;
            goto LAB_001275b8;
          }
          *(undefined8 *)(param_4 + 0x10) = 0;
        }
        goto LAB_00127704;
      case 4:
        iVar7 = FUN_00124d50(*(undefined8 *)(param_4 + 0x10),0,&local_12);
        if (local_12 == '\0') {
          if (iVar7 == 0) goto LAB_0012754c;
        }
        else if (iVar7 == 0) {
          iVar6 = iVar7;
          if (((*(int *)(*(long *)(param_4 + 0x10) + 0x178) != 2) ||
              (*(char *)(*(long *)(param_4 + 0x10) + 0x398) != '\0')) &&
             (cVar3 = FUN_00133744(), cVar3 == '\0')) {
            cVar3 = ((*(byte *)(*(long *)(param_4 + 0x10) + 0x39d) & 0x40) == 0) + '\x05';
            goto LAB_001275ac;
          }
          uVar10 = 5;
LAB_0012757c:
          FUN_00125a28(param_4,uVar10);
          goto switchD_001273a0_caseD_1;
        }
LAB_0012785c:
        FUN_00121a38(param_4);
        uVar10 = 1;
LAB_00127868:
        FUN_00126f5c(param_4,iVar7,uVar10);
        iVar6 = iVar7;
LAB_00127704:
        bVar15 = true;
        goto LAB_0012741c;
      case 5:
        iVar6 = FUN_00110cac(*(undefined8 *)(param_4 + 0x10),&local_10);
        lVar9 = *(long *)(param_4 + 0x10);
        if (*(char *)(lVar9 + 0x39e) < '\0') {
          FUN_00126f5c(param_4,0,0);
          uVar5 = 2;
LAB_001277b4:
          bVar15 = 0;
          FUN_00125a28(param_4,uVar5);
LAB_001277c0:
          iVar6 = 0;
          goto LAB_001275b4;
        }
        if (iVar6 != 0) goto LAB_00127704;
        if (((*(int *)(lVar9 + 0x178) == 2) && (*(char *)(lVar9 + 0x398) == '\0')) ||
           (cVar3 = FUN_00133720(), cVar3 == '\0')) goto LAB_0012754c;
        cVar3 = '\x06';
        break;
      case 6:
        iVar6 = FUN_0011922c(*(undefined8 *)(param_4 + 0x10),&local_10);
        iVar7 = iVar6;
        if (iVar6 != 0) goto LAB_0012785c;
        if (local_10 == '\0') {
          FUN_00125a28(param_4,7);
          bVar15 = false;
          goto LAB_0012741c;
        }
LAB_001278c0:
        cVar3 = FUN_001262ec(param_1,1);
        cVar3 = (cVar3 == '\0') + '\b';
        break;
      case 7:
        iVar6 = FUN_001191d4(*(undefined8 *)(param_4 + 0x10),&local_10);
        iVar7 = iVar6;
        if (iVar6 != 0) goto LAB_0012785c;
        if (local_10 != '\0') goto LAB_001278c0;
        goto LAB_0012754c;
      case 8:
        cVar3 = FUN_00136f3c(param_4,*(undefined8 *)(param_4 + 0x10));
        bVar15 = false;
        if (cVar3 == '\0') goto LAB_0012741c;
        cVar3 = '\t';
        break;
      case 9:
        plVar14 = *(long **)(param_4 + 0x10);
        if ((*(byte *)(param_4 + 0xf24) >> 6 & 1) != 0) {
          FUN_001251b0(plVar14,0);
LAB_00127910:
          uVar5 = 0x10;
          goto LAB_001277b4;
        }
        if (*(code **)(plVar14[0x78] + 0x10) == (code *)0x0) {
LAB_00127958:
          if (local_f == '\0') {
LAB_00127960:
            if ((*(char *)(param_4 + 0x1594) < '\0') &&
               ((*(uint *)(param_4 + 0x1598) & 0xfffffffd) == 5)) {
              FUN_00126f5c(param_4,0,0);
              goto LAB_00127910;
            }
            uVar10 = 10;
          }
          else {
            if ((*(byte *)(*(long *)(param_4 + 0x10) + 0x39d) >> 3 & 1) == 0) {
              uVar5 = 0xc;
              goto LAB_001277b4;
            }
            uVar10 = 0xb;
          }
          FUN_00125a28(param_4,uVar10);
          goto LAB_0012754c;
        }
        iVar7 = (**(code **)(plVar14[0x78] + 0x10))(plVar14,&local_f);
        if (iVar7 == 0) {
          if (local_f != '\0') {
            lVar9 = *plVar14;
            *(byte *)(lVar9 + 0x660) = *(byte *)(lVar9 + 0x660) & 0xdf;
            FUN_0010c258(lVar9,6);
            goto LAB_00127958;
          }
          goto LAB_00127960;
        }
        if ((iVar7 != 0x37) || ((*(byte *)(*(long *)(param_4 + 0x10) + 0x39c) >> 1 & 1) == 0)) {
          FUN_00121a38(param_4);
          iVar6 = iVar7;
          if (*(long *)(param_4 + 0x10) == 0) goto LAB_00127704;
          goto LAB_001279a8;
        }
        local_8 = 0;
        iVar6 = FUN_00121c90(*(long *)(param_4 + 0x10),&local_8);
        bVar15 = iVar6 != 0;
        if (!(bool)bVar15) {
          iVar6 = iVar7;
        }
        FUN_00121a38(param_4);
        iVar7 = FUN_00126f5c(param_4,iVar6,0);
        if (local_8 == 0) {
          bVar15 = true;
LAB_00127a80:
          iVar7 = 0;
        }
        else {
          iVar6 = iVar7;
          if ((iVar7 != 0x37 && iVar7 != 0) || (iVar6 = FUN_00121a40(param_4,local_8,2), iVar6 != 0)
             ) goto LAB_00127a80;
          iVar7 = -1;
          FUN_00125a28(param_4,2);
        }
        (*(code *)PTR_free_00161b20)(local_8);
        goto LAB_001275b8;
      case 10:
        iVar6 = FUN_00119200(*(undefined8 *)(param_4 + 0x10),&local_f);
        iVar7 = iVar6;
        if (iVar6 != 0) {
LAB_00127b24:
          FUN_00121a38(param_4);
LAB_001279a8:
          uVar10 = 0;
          goto LAB_00127868;
        }
        if (local_f == '\0') goto LAB_0012754c;
        cVar3 = ((*(byte *)(*(long *)(param_4 + 0x10) + 0x39d) & 8) == 0) + '\v';
        break;
      case 0xb:
        plVar14 = *(long **)(param_4 + 0x10);
        local_c = 0;
        if (*(code **)(plVar14[0x78] + 0x20) != (code *)0x0) {
          iVar7 = (**(code **)(plVar14[0x78] + 0x20))(plVar14,&local_c);
          if (iVar7 != 0) goto LAB_00127b24;
        }
        if (local_c == 1) {
          lVar9 = *plVar14;
          *(byte *)(lVar9 + 0x660) = *(byte *)(lVar9 + 0x660) & 0xdf;
          FUN_0010c258(lVar9,6);
        }
        if (local_c != 0) {
          uVar5 = 10;
          if (local_c == 1) {
            uVar5 = 0xc;
          }
          goto LAB_001277b4;
        }
LAB_0012754c:
        bVar15 = false;
        iVar6 = 0;
        goto LAB_0012741c;
      case 0xc:
        FUN_00136c20(param_4,*(undefined8 *)(param_4 + 0x10));
        if (((*(byte *)(*(long *)(param_4 + 0x10) + 0x39f) >> 2 & 1) != 0) ||
           (*(long *)(*(long *)(param_4 + 0x10) + 0x460) != 0)) {
          FUN_00126ef4(param_1);
        }
        if (*(long *)(*(long *)(param_4 + 0x10) + 0x3f0) == -1) {
          if ((*(char *)(param_4 + 0x1594) < '\0') &&
             ((*(uint *)(*(long *)(*(long *)(param_4 + 0x10) + 0x3c0) + 0x84) >> 0xc & 1) == 0)) {
            *(undefined4 *)(param_4 + 0x1598) = 7;
          }
          cVar3 = '\x10';
        }
        else {
          cVar3 = '\r';
        }
        break;
      case 0xd:
        cVar3 = FUN_00136f88(param_4,*(undefined8 *)(param_4 + 0x10));
        bVar15 = false;
        if (cVar3 == '\0') goto LAB_0012741c;
        cVar3 = '\x0e';
        break;
      case 0xe:
        local_d = 0;
        local_8 = 0;
        if (*(long *)(param_4 + 0x7e8) < 1) {
          lVar11 = 0;
        }
        else {
          lVar11 = FUN_0010c340(*(undefined8 *)(param_4 + 0xf78),*(undefined8 *)(param_4 + 0x1028),
                                *(long *)(param_4 + 0x7e8),*(undefined8 *)(param_4 + 0x1018),
                                *(undefined8 *)(param_4 + 0x1020),local_30,uStack_28);
        }
        if (*(long *)(param_4 + 0x7f0) < 1) {
          lVar9 = 0;
        }
        else {
          lVar9 = FUN_0010c340(*(undefined8 *)(param_4 + 0xf70),*(undefined8 *)(param_4 + 0x1040),
                               *(long *)(param_4 + 0x7f0),*(undefined8 *)(param_4 + 0x1030),
                               *(undefined8 *)(param_4 + 0x1038),local_30,uStack_28);
        }
        if (lVar9 == 0 && lVar11 == 0) {
          iVar6 = FUN_00120b2c(*(undefined8 *)(param_4 + 0x10),param_4,&local_e,&local_d);
          if ((*(uint *)(param_4 + 0x1c0) & 1) == 0) {
            FUN_00136fe4(*(undefined8 *)(param_4 + 0x10));
          }
          if ((*(uint *)(param_4 + 0x1c0) >> 1 & 1) == 0) {
            FUN_00136fd4(*(undefined8 *)(param_4 + 0x10));
          }
          if ((local_e == 0) && (iVar6 != 0x38)) {
            if (iVar6 == 0) {
LAB_00128078:
              iVar7 = -(uint)local_d;
              goto LAB_0012774c;
            }
          }
          else {
            iVar7 = FUN_00121c90(*(undefined8 *)(param_4 + 0x10),&local_8);
            if (iVar7 == 0) {
              if (local_8 == 0) {
                if (iVar6 != 0) goto LAB_00127d8c;
                bVar2 = false;
              }
              else {
                bVar2 = true;
                local_e = 1;
              }
              bVar15 = local_e;
              if (local_e == 0) goto LAB_00128078;
              FUN_00121a38(param_4);
              FUN_00118f5c(param_4,*(long *)(param_4 + 0x10) + 0x468);
              puVar12 = *(undefined8 **)(*(long *)(param_4 + 0x10) + 0x468);
              if (puVar12 != (undefined8 *)0x0) {
                FUN_00126b44(*puVar12,0,6);
              }
              if (*(long *)(param_4 + 0x1d0) != 0) {
                if (bVar2) {
LAB_00127ebc:
                  uVar10 = 2;
                }
                else {
                  uVar10 = 3;
                  (*(code *)PTR_free_00161b20)(local_8);
                  local_8 = *(long *)(param_4 + 0x1d0);
                  *(undefined8 *)(param_4 + 0x1d0) = 0;
                }
                iVar6 = FUN_00126f5c(param_4,0,0);
                if ((iVar6 == 0) && (iVar6 = FUN_00121a40(param_4,local_8,uVar10), iVar6 == 0)) {
                  iVar7 = -1;
                  FUN_00125a28(param_4,2);
                }
                else {
                  iVar7 = 0;
                }
                bVar15 = 0;
                (*(code *)PTR_free_00161b20)(local_8);
                goto LAB_001275b8;
              }
              if (bVar2) goto LAB_00127ebc;
              if (*(long *)(param_4 + 0x1c8) == 0) {
LAB_00127e24:
                bVar15 = 0;
              }
              else {
                (*(code *)PTR_free_00161b20)(local_8);
                local_8 = *(long *)(param_4 + 0x1c8);
                *(undefined8 *)(param_4 + 0x1c8) = 0;
                iVar6 = FUN_00121a40(param_4,local_8,1);
                (*(code *)PTR_free_00161b20)(local_8);
                if (iVar6 == 0) goto LAB_00127e24;
                iVar7 = 0;
                iVar6 = FUN_00126f5c(param_4,iVar6,1);
                if (iVar6 != 0) goto LAB_001275b8;
              }
              FUN_00125a28(param_4,0x10);
              goto LAB_001277c0;
            }
            if (iVar6 == 0) {
              iVar6 = iVar7;
            }
          }
LAB_00127d8c:
          if (((*(uint *)(*(long *)(*(long *)(param_4 + 0x10) + 0x3c0) + 0x84) >> 1 & 1) == 0) &&
             (iVar6 != 0x5c)) {
            FUN_001251b0(*(long *)(param_4 + 0x10),2);
          }
          FUN_00121a38(param_4);
          FUN_00126f5c(param_4,iVar6,1);
        }
        else {
          FUN_0010c3e0(param_4,local_30,uStack_28);
          FUN_00125a28(param_4,0xf);
          if (lVar11 < lVar9) {
LAB_00127c60:
            lVar11 = lVar9;
          }
LAB_00127c6c:
          FUN_00126b44(param_4,lVar11,9);
        }
        goto switchD_001273a0_caseD_1;
      case 0xf:
        iVar6 = FUN_0010c528(*(undefined8 *)(param_4 + 0x10));
        if (iVar6 != 0) {
          bVar15 = false;
          iVar6 = 0x2a;
          goto LAB_0012741c;
        }
        iVar6 = FUN_0011ca74(param_4,local_30,uStack_28);
        if (iVar6 == 0) {
          if (*(long *)(param_4 + 0x7e8) < 1) {
            lVar9 = 0;
          }
          else {
            lVar9 = FUN_0010c340(*(undefined8 *)(param_4 + 0xf78),*(undefined8 *)(param_4 + 0x1028),
                                 *(long *)(param_4 + 0x7e8),*(undefined8 *)(param_4 + 0x1018),
                                 *(undefined8 *)(param_4 + 0x1020),local_30,uStack_28);
          }
          if (*(long *)(param_4 + 0x7f0) < 1) {
            lVar11 = 0;
          }
          else {
            lVar11 = FUN_0010c340(*(undefined8 *)(param_4 + 0xf70),*(undefined8 *)(param_4 + 0x1040)
                                  ,*(long *)(param_4 + 0x7f0),*(undefined8 *)(param_4 + 0x1030),
                                  *(undefined8 *)(param_4 + 0x1038),local_30,uStack_28);
          }
          if (lVar11 != 0 || lVar9 != 0) {
            if (lVar11 <= lVar9) goto LAB_00127c60;
            goto LAB_00127c6c;
          }
          FUN_00125a28(param_4,0xe);
          FUN_0010c3e0(param_4,local_30,uStack_28);
        }
switchD_001273a0_caseD_1:
        bVar15 = false;
LAB_0012741c:
        iVar7 = 0;
        goto LAB_001275b8;
      case 0x10:
        if (*(long *)(param_4 + 0x10) != 0) {
          FUN_00118f5c(param_4,*(long *)(param_4 + 0x10) + 0x468);
          if (((*(byte *)(*(long *)(param_4 + 0x10) + 0x39f) >> 2 & 1) != 0) ||
             (*(long *)(*(long *)(param_4 + 0x10) + 0x460) != 0)) {
            FUN_00126ef4(param_1);
          }
          iVar7 = FUN_00126f5c(param_4,iVar6,0);
          if (iVar6 == 0) {
            iVar6 = iVar7;
          }
          if (*(long *)(param_4 + 0x10) != 0) {
            *(undefined8 *)(param_4 + 0x10) = 0;
          }
        }
        if ((*(char *)(param_4 + 0x1594) < '\0') && (*(int *)(param_4 + 0x1598) != 7)) {
          cVar3 = '\0';
        }
        else {
          cVar3 = '\x11';
        }
        break;
      case 0x12:
        *(int *)(param_4 + 100) = iVar6;
        return 0;
      default:
        return 4;
      }
      FUN_00125a28(param_4,cVar3);
LAB_001274d4:
      bVar15 = 0;
LAB_001275b4:
      iVar7 = -1;
LAB_001275b8:
      if (*(uint *)(param_4 + 0x60) < 0x11) {
        if (iVar6 == 0) {
          if ((*(long *)(param_4 + 0x10) == 0) || (iVar8 = FUN_0010c528(), iVar8 == 0))
          goto LAB_00127630;
          iVar6 = 0x2a;
          FUN_001251b0(*(undefined8 *)(param_4 + 0x10),2);
          FUN_00125a28(param_4,(0xf < *(uint *)(param_4 + 0x60)) + '\x10');
        }
        else {
          FUN_00126ef4(param_1);
          if (*(long *)(param_4 + 0x10) == 0) {
            if (*(int *)(param_4 + 0x60) == 2) {
              FUN_00121a38(param_4);
            }
          }
          else {
            FUN_00136fd4();
            FUN_00136fe4(*(undefined8 *)(param_4 + 0x10));
            FUN_00118f5c(param_4,*(long *)(param_4 + 0x10) + 0x448);
            FUN_00118f5c(param_4,*(long *)(param_4 + 0x10) + 0x468);
            if (bVar15 != 0) {
              FUN_00118e44(param_4,*(undefined8 *)(param_4 + 0x10),iVar6 == 0x1c);
              *(undefined8 *)(param_4 + 0x10) = 0;
            }
          }
          FUN_00125a28(param_4,0x11);
        }
        iVar7 = -1;
      }
LAB_00127630:
      if (*(int *)(param_4 + 0x60) == 0x11) {
        if (*(code **)(param_4 + 0xef8) == (code *)0x0) {
          uVar10 = *(undefined8 *)(param_1 + 0x28);
          iVar7 = 0;
          *(undefined4 *)(param_4 + 0x80) = 1;
          *(long *)(param_4 + 0x88) = param_4;
          *(int *)(param_4 + 0x90) = iVar6;
          FUN_00125288(param_1 + 0x20,uVar10,param_4 + 0x68);
        }
        else {
          (**(code **)(param_4 + 0xef8))(param_4,iVar6);
        }
        FUN_00125a28(param_4,0x12);
      }
    } while ((iVar7 == -1) || (*(char *)(param_1 + 0xf0) != '\0'));
    *(int *)(param_4 + 100) = iVar6;
    uVar4 = 0;
  }
  return uVar4;
}

