// 功能：功能未能确认；根据 param_5 分派处理分支。
// rea decompile_all
// name: FUN_00108c2c
// address: 0x108c2c
// body: available
// range: 0x108c2c-0x10a07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00108c2c(long param_1,undefined8 *param_2,long param_3,long param_4,int param_5,long param_6
                ,long *param_7,byte param_8)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  ulong uVar9;
  long *plVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined1 uVar21;
  undefined8 uVar22;
  code *pcVar23;
  undefined8 uVar24;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 extraout_x9_01;
  long lVar25;
  long *plVar26;
  long *plVar27;
  long local_18;
  long local_10;
  long local_8;
  
  lVar25 = *(long *)(param_1 + 0x2a0);
  local_18 = param_6;
  if (*(undefined8 **)(param_1 + 0x120) == param_2) {
    plVar27 = (long *)(param_1 + 0x220);
    plVar26 = (long *)(param_1 + 0x228);
  }
  else {
    plVar27 = *(long **)(param_1 + 0x238);
    plVar26 = plVar27 + 1;
  }
  do {
    *plVar27 = param_3;
    *plVar26 = local_18;
    if (param_5 < 1) {
      bVar1 = param_8 & 1;
      if (param_5 == 0) {
        bVar1 = 0;
      }
      if (bVar1 != 0) goto LAB_00108cc4;
      switch(param_5) {
      case 0:
        *plVar27 = local_18;
        return 4;
      case -0xf:
        param_5 = 0xf;
        break;
      default:
        param_5 = -param_5;
        local_18 = param_4;
        break;
      case -4:
        if ((*(undefined8 **)(param_1 + 0x120) == param_2) ||
           (*(char *)(*(long *)(param_1 + 0x238) + 0x24) != '\0')) {
          if ((*(char *)(param_1 + 0x390) == '\0') && (*(undefined8 **)(param_1 + 0x120) == param_2)
             ) {
            return 3;
          }
          iVar6 = (**(code **)(param_1 + 0x1f0))(param_1 + 0x1f0,0xfffffffc,param_4,param_4,param_2)
          ;
          if (iVar6 == -1) {
            return 0x1d;
          }
        }
LAB_00108cc4:
        *param_7 = param_3;
        return 0;
      case -2:
        return 6;
      case -1:
        return 5;
      }
    }
    iVar6 = (**(code **)(param_1 + 0x1f0))(param_1 + 0x1f0,param_5,param_3,local_18,param_2);
    switch(iVar6) {
    case 0:
      if (param_5 != 0xe) break;
      goto LAB_00108f88;
    case 1:
      uVar18 = 0;
      goto LAB_00108f34;
    case 2:
      if (*(char *)(param_1 + 0x391) != '\0') {
        uVar21 = *(undefined1 *)(lVar25 + 0x101);
        *(undefined1 *)(lVar25 + 0x101) = 1;
        if ((*(int *)(param_1 + 0x394) != 0) && (*(long *)(param_1 + 0xe0) != 0)) {
          lVar15 = FUN_00105168(param_1,lVar25 + 0x108,&DAT_00117b3f,0x40);
          if (lVar15 == 0) {
            return 1;
          }
          *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)(param_1 + 0x2a8);
          *(undefined1 *)(lVar25 + 0x103) = 0;
          iVar6 = (**(code **)(param_1 + 0xe0))
                            (*(undefined8 *)(param_1 + 0xe8),0,*(undefined8 *)(lVar15 + 0x20),
                             *(undefined8 *)(lVar15 + 0x18),*(undefined8 *)(lVar15 + 0x28));
          if (iVar6 == 0) {
            return 0x15;
          }
          if (*(char *)(lVar25 + 0x103) == '\0') {
            *(undefined1 *)(lVar25 + 0x101) = uVar21;
          }
          else if (((*(char *)(lVar25 + 0x102) == '\0') &&
                   (*(code **)(param_1 + 0xd8) != (code *)0x0)) &&
                  (iVar6 = (**(code **)(param_1 + 0xd8))(*(undefined8 *)(param_1 + 8)), iVar6 == 0))
          {
            return 0x16;
          }
        }
      }
      *(code **)(param_1 + 0x210) = FUN_00108764;
      iVar6 = FUN_00108764(param_1,param_3,param_4,param_7);
      return iVar6;
    case 3:
      lVar15 = *(long *)(param_1 + 0xa8);
      goto LAB_0010a024;
    case 4:
      if (*(long *)(param_1 + 0xa8) == 0) {
        *(undefined8 *)(param_1 + 0x260) = 0;
        break;
      }
      lVar15 = FUN_0010581c(param_1 + 0x310,param_2,param_3,local_18);
      *(long *)(param_1 + 600) = lVar15;
      if (lVar15 == 0) {
        return 1;
      }
      *(undefined8 *)(param_1 + 0x260) = 0;
      *(undefined8 *)(param_1 + 0x268) = 0;
      *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x328);
      goto LAB_00108f88;
    case 5:
      *(undefined1 *)(param_1 + 0x391) = 0;
      *(undefined1 *)(lVar25 + 0x101) = 1;
      if (*(long *)(param_1 + 0xa8) == 0) {
        bVar4 = true;
        *(undefined **)(param_1 + 0x260) = &DAT_00117b3f;
      }
      else {
        lVar15 = FUN_0010581c(param_1 + 0x310,param_2,param_3 + *(int *)(param_2 + 0x10),
                              local_18 - *(int *)(param_2 + 0x10));
        *(long *)(param_1 + 0x260) = lVar15;
        if (lVar15 == 0) {
          return 1;
        }
        bVar4 = false;
        *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x328);
      }
      if ((((*(char *)(lVar25 + 0x102) == '\0') && (*(int *)(param_1 + 0x394) == 0)) &&
          (*(code **)(param_1 + 0xd8) != (code *)0x0)) &&
         (iVar7 = (**(code **)(param_1 + 0xd8))(*(undefined8 *)(param_1 + 8)), iVar7 == 0)) {
        return 0x16;
      }
      if (*(long *)(param_1 + 0x250) == 0) {
        lVar15 = FUN_00105168(param_1,lVar25 + 0x108,&DAT_00117b3f,0x40);
        *(long *)(param_1 + 0x250) = lVar15;
        if (lVar15 == 0) {
          return 1;
        }
        *(undefined8 *)(lVar15 + 0x28) = 0;
      }
      goto LAB_00109780;
    case 6:
      *(undefined1 *)(param_1 + 0x391) = 0;
      lVar15 = FUN_00105168(param_1,lVar25 + 0x108,&DAT_00117b3f,0x40);
      *(long *)(param_1 + 0x250) = lVar15;
      if (lVar15 == 0) {
        return 1;
      }
      *(undefined1 *)(lVar25 + 0x101) = 1;
      if (*(long *)(param_1 + 0xa8) == 0) goto switchD_00108dcc_caseD_e;
      iVar7 = (*(code *)param_2[0xd])(param_2,param_3,local_18,plVar27);
      if (iVar7 == 0) {
        return 0x20;
      }
      lVar15 = FUN_0010581c(param_1 + 0x310,param_2,param_3 + *(int *)(param_2 + 0x10),
                            local_18 - *(int *)(param_2 + 0x10));
      if (lVar15 == 0) {
        return 1;
      }
      FUN_001045b4();
      bVar4 = false;
      *(undefined8 *)(param_1 + 0x268) = extraout_x9;
      *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x328);
      goto LAB_001090b0;
    case 7:
      if (*(code **)(param_1 + 0xa8) == (code *)0x0) break;
      (**(code **)(param_1 + 0xa8))
                (*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 600),
                 *(undefined8 *)(param_1 + 0x260),*(undefined8 *)(param_1 + 0x268),1);
      *(undefined8 *)(param_1 + 600) = 0;
LAB_0010900c:
      FUN_0010470c(param_1 + 0x310);
      goto LAB_00108f88;
    case 8:
      bVar4 = *(long *)(param_1 + 600) == 0;
      if (!bVar4) {
        (**(code **)(param_1 + 0xa8))
                  (*(undefined8 *)(param_1 + 8),*(long *)(param_1 + 600),
                   *(undefined8 *)(param_1 + 0x260),*(undefined8 *)(param_1 + 0x268),0);
        FUN_0010470c(param_1 + 0x310);
      }
      if ((*(long *)(param_1 + 0x260) != 0) || (*(char *)(param_1 + 0x391) != '\0')) {
        uVar21 = *(undefined1 *)(lVar25 + 0x101);
        *(undefined1 *)(lVar25 + 0x101) = 1;
        if ((*(int *)(param_1 + 0x394) != 0) && (*(long *)(param_1 + 0xe0) != 0)) {
          lVar15 = FUN_00105168(param_1,lVar25 + 0x108,&DAT_00117b3f,0x40);
          if (lVar15 == 0) {
            return 1;
          }
          if (*(char *)(param_1 + 0x391) != '\0') {
            *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)(param_1 + 0x2a8);
          }
          *(undefined1 *)(lVar25 + 0x103) = 0;
          iVar6 = (**(code **)(param_1 + 0xe0))
                            (*(undefined8 *)(param_1 + 0xe8),0,*(undefined8 *)(lVar15 + 0x20),
                             *(undefined8 *)(lVar15 + 0x18),*(undefined8 *)(lVar15 + 0x28));
          if (iVar6 == 0) {
            return 0x15;
          }
          if (*(char *)(lVar25 + 0x103) == '\0') {
            if (*(long *)(param_1 + 0x260) == 0) {
              *(undefined1 *)(lVar25 + 0x101) = uVar21;
            }
          }
          else if (((*(char *)(lVar25 + 0x102) == '\0') &&
                   (*(code **)(param_1 + 0xd8) != (code *)0x0)) &&
                  (iVar6 = (**(code **)(param_1 + 0xd8))(*(undefined8 *)(param_1 + 8)), iVar6 == 0))
          {
            return 0x16;
          }
        }
        *(undefined1 *)(param_1 + 0x391) = 0;
      }
      if (*(code **)(param_1 + 0xb0) == (code *)0x0) goto LAB_00109108;
      (**(code **)(param_1 + 0xb0))(*(undefined8 *)(param_1 + 8));
      goto LAB_00108f88;
    case 9:
      iVar6 = (*(code *)param_2[0xb])(param_2,param_3,local_18);
      if (iVar6 == 0) {
        if (*(char *)(lVar25 + 0x100) != '\0') {
          lVar15 = FUN_0010581c(lVar25 + 0xa0,param_2,param_3,local_18);
          if (lVar15 == 0) {
            return 1;
          }
          plVar10 = (long *)FUN_00105168(param_1,lVar25,lVar15,0x40);
          *(long **)(param_1 + 0x250) = plVar10;
          if (plVar10 == (long *)0x0) {
            return 1;
          }
          if (*plVar10 == lVar15) {
            *(undefined8 *)(lVar25 + 0xc0) = *(undefined8 *)(lVar25 + 0xb8);
            *(undefined8 *)(*(long *)(param_1 + 0x250) + 0x28) = 0;
            *(undefined1 *)(*(long *)(param_1 + 0x250) + 0x39) = 0;
            bVar4 = false;
            if (*(long *)(param_1 + 0x380) == 0) {
              bVar4 = *(long *)(param_1 + 0x238) == 0;
            }
            *(bool *)(*(long *)(param_1 + 0x250) + 0x3a) = bVar4;
            goto LAB_001099b4;
          }
        }
        goto LAB_00109974;
      }
      goto LAB_00109920;
    case 10:
      if (*(char *)(lVar25 + 0x100) != '\0') {
        lVar15 = FUN_0010581c(lVar25 + 0xa0,param_2,param_3,local_18);
        if (lVar15 == 0) {
          return 1;
        }
        plVar10 = (long *)FUN_00105168(param_1,lVar25 + 0x108,lVar15,0x40);
        *(long **)(param_1 + 0x250) = plVar10;
        if (plVar10 == (long *)0x0) {
          return 1;
        }
        if (*plVar10 == lVar15) {
          *(undefined8 *)(lVar25 + 0xc0) = *(undefined8 *)(lVar25 + 0xb8);
          *(undefined8 *)(*(long *)(param_1 + 0x250) + 0x28) = 0;
          *(undefined1 *)(*(long *)(param_1 + 0x250) + 0x39) = 1;
          if (*(long *)(param_1 + 0x380) == 0) {
            bVar4 = *(long *)(param_1 + 0x238) == 0;
          }
          else {
            bVar4 = false;
          }
          *(bool *)(*(long *)(param_1 + 0x250) + 0x3a) = bVar4;
          goto LAB_001099b4;
        }
      }
LAB_00109974:
      *(undefined8 *)(lVar25 + 0xb8) = *(undefined8 *)(lVar25 + 0xc0);
LAB_00109920:
      *(undefined8 *)(param_1 + 0x250) = 0;
      break;
    case 0xb:
      if (*(char *)(lVar25 + 0x100) != '\0') {
LAB_001099b4:
        lVar15 = *(long *)(param_1 + 0x110);
        goto LAB_0010a024;
      }
      break;
    case 0xc:
      if (*(char *)(lVar25 + 0x100) != '\0') {
        iVar6 = FUN_00106548(param_1,param_2,param_3 + *(int *)(param_2 + 0x10),
                             local_18 - *(int *)(param_2 + 0x10));
        if (*(long *)(param_1 + 0x250) == 0) {
          *(undefined8 *)(lVar25 + 0xe8) = *(undefined8 *)(lVar25 + 0xf0);
        }
        else {
          *(undefined8 *)(*(long *)(param_1 + 0x250) + 8) = *(undefined8 *)(lVar25 + 0xf0);
          *(int *)(*(long *)(param_1 + 0x250) + 0x10) =
               (int)*(undefined8 *)(lVar25 + 0xe8) - (int)*(undefined8 *)(lVar25 + 0xf0);
          *(undefined8 *)(lVar25 + 0xf0) = *(undefined8 *)(lVar25 + 0xe8);
          if (*(long *)(param_1 + 0x110) != 0) {
            *plVar26 = param_3;
            puVar14 = *(undefined8 **)(param_1 + 0x250);
            (**(code **)(param_1 + 0x110))
                      (*(undefined8 *)(param_1 + 8),*puVar14,*(undefined1 *)((long)puVar14 + 0x39),
                       puVar14[1],*(undefined4 *)(puVar14 + 2),*(undefined8 *)(param_1 + 0x2a8),0,0,
                       0);
            goto LAB_001096f8;
          }
        }
        if (iVar6 != 0) {
          return iVar6;
        }
      }
      break;
    case 0xd:
      bVar4 = true;
LAB_00109780:
      if ((*(char *)(lVar25 + 0x100) != '\0') && (lVar15 = *(long *)(param_1 + 0x250), lVar15 != 0))
      {
        uVar18 = FUN_0010581c(lVar25 + 0xa0,param_2,param_3 + *(int *)(param_2 + 0x10),
                              local_18 - *(int *)(param_2 + 0x10));
        *(undefined8 *)(lVar15 + 0x18) = uVar18;
        if (*(long *)(*(long *)(param_1 + 0x250) + 0x18) == 0) {
          return 1;
        }
        *(undefined8 *)(*(long *)(param_1 + 0x250) + 0x20) = *(undefined8 *)(param_1 + 0x2a8);
        *(undefined8 *)(lVar25 + 0xc0) = *(undefined8 *)(lVar25 + 0xb8);
        if (*(long *)(param_1 + 0x110) != 0) {
          bVar3 = iVar6 == 0xd;
LAB_00109104:
          if (bVar3) goto LAB_00108f88;
        }
      }
      goto LAB_00109108;
    case 0xe:
switchD_00108dcc_caseD_e:
      iVar7 = (*(code *)param_2[0xd])(param_2,param_3,local_18,plVar27);
      if (iVar7 == 0) {
        return 0x20;
      }
      bVar4 = true;
LAB_001090b0:
      if ((*(char *)(lVar25 + 0x100) != '\0') && (*(long *)(param_1 + 0x250) != 0)) {
        lVar15 = FUN_0010581c(lVar25 + 0xa0,param_2,param_3 + *(int *)(param_2 + 0x10),
                              local_18 - *(int *)(param_2 + 0x10));
        if (lVar15 == 0) {
          return 1;
        }
        FUN_001045b4();
        *(undefined8 *)(*(long *)(param_1 + 0x250) + 0x28) = extraout_x9_00;
        *(undefined8 *)(lVar25 + 0xc0) = *(undefined8 *)(lVar25 + 0xb8);
        if (*(long *)(param_1 + 0x110) == 0) goto LAB_00109108;
        bVar3 = iVar6 == 0xe;
        goto LAB_00109104;
      }
      goto LAB_00109108;
    case 0xf:
      if (((*(char *)(lVar25 + 0x100) == '\0') || (*(long *)(param_1 + 0x250) == 0)) ||
         (*(long *)(param_1 + 0x110) == 0)) break;
      *plVar26 = param_3;
      puVar14 = *(undefined8 **)(param_1 + 0x250);
      pcVar23 = *(code **)(param_1 + 0x110);
      uVar21 = *(undefined1 *)((long)puVar14 + 0x39);
      uVar20 = 0;
      uVar18 = puVar14[3];
      uVar22 = puVar14[4];
      uVar24 = puVar14[5];
LAB_00109858:
      (*pcVar23)(*(undefined8 *)(param_1 + 8),*puVar14,uVar21,0,0,uVar22,uVar18,uVar24,uVar20);
      goto LAB_00108f88;
    case 0x10:
      if ((*(char *)(lVar25 + 0x100) != '\0') && (lVar15 = *(long *)(param_1 + 0x250), lVar15 != 0))
      {
        uVar18 = FUN_0010581c(lVar25 + 0xa0,param_2,param_3,local_18);
        *(undefined8 *)(lVar15 + 0x30) = uVar18;
        if (*(long *)(*(long *)(param_1 + 0x250) + 0x30) == 0) {
          return 1;
        }
        *(undefined8 *)(lVar25 + 0xc0) = *(undefined8 *)(lVar25 + 0xb8);
        if (*(long *)(param_1 + 0xb8) != 0) {
          *plVar26 = param_3;
          puVar14 = *(undefined8 **)(param_1 + 0x250);
          (**(code **)(param_1 + 0xb8))
                    (*(undefined8 *)(param_1 + 8),*puVar14,puVar14[4],puVar14[3],puVar14[5],
                     puVar14[6]);
          goto LAB_00108f88;
        }
        if (*(long *)(param_1 + 0x110) != 0) {
          *plVar26 = param_3;
          uVar21 = 0;
          puVar14 = *(undefined8 **)(param_1 + 0x250);
          pcVar23 = *(code **)(param_1 + 0x110);
          uVar20 = puVar14[6];
          uVar18 = puVar14[3];
          uVar22 = puVar14[4];
          uVar24 = puVar14[5];
          goto LAB_00109858;
        }
      }
      break;
    case 0x11:
      lVar15 = *(long *)(param_1 + 0xc0);
      goto LAB_0010a024;
    case 0x12:
      *(undefined8 *)(param_1 + 0x278) = 0;
      *(undefined8 *)(param_1 + 0x280) = 0;
      if (*(long *)(param_1 + 0xc0) == 0) break;
      lVar15 = FUN_0010581c(param_1 + 0x310,param_2,param_3,local_18);
      *(long *)(param_1 + 0x278) = lVar15;
      if (lVar15 == 0) {
        return 1;
      }
LAB_00109a78:
      *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x328);
      goto LAB_00108f88;
    case 0x13:
      if ((*(long *)(param_1 + 0x278) == 0) || (*(long *)(param_1 + 0xc0) == 0)) {
        bVar4 = true;
      }
      else {
        lVar15 = FUN_0010581c(param_1 + 0x310,param_2,param_3 + *(int *)(param_2 + 0x10),
                              local_18 - *(int *)(param_2 + 0x10));
        if (lVar15 == 0) {
          return 1;
        }
        *plVar26 = param_3;
        bVar4 = false;
        (**(code **)(param_1 + 0xc0))
                  (*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x278),
                   *(undefined8 *)(param_1 + 0x2a8),lVar15,*(undefined8 *)(param_1 + 0x280));
      }
      goto LAB_00109b34;
    case 0x14:
      if ((*(long *)(param_1 + 0x280) == 0) || (*(long *)(param_1 + 0xc0) == 0)) {
        bVar4 = true;
      }
      else {
        *plVar26 = param_3;
        bVar4 = false;
        (**(code **)(param_1 + 0xc0))
                  (*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x278),
                   *(undefined8 *)(param_1 + 0x2a8),0,*(undefined8 *)(param_1 + 0x280));
      }
LAB_00109b34:
      FUN_0010470c(param_1 + 0x310);
      goto LAB_00109108;
    case 0x15:
      iVar6 = (*(code *)param_2[0xd])(param_2,param_3,local_18,plVar27);
      if (iVar6 == 0) {
        return 0x20;
      }
      if (*(long *)(param_1 + 0x278) != 0) {
        lVar15 = FUN_0010581c(param_1 + 0x310,param_2,param_3 + *(int *)(param_2 + 0x10),
                              local_18 - *(int *)(param_2 + 0x10));
        if (lVar15 == 0) {
          return 1;
        }
        FUN_001045b4();
        *(undefined8 *)(param_1 + 0x280) = extraout_x9_01;
        goto LAB_00109a78;
      }
      break;
    case 0x16:
      lVar15 = FUN_00105e84(param_1,param_2,param_3,local_18);
      *(long *)(param_1 + 0x290) = lVar15;
      if (lVar15 == 0) {
        return 1;
      }
      *(undefined8 *)(param_1 + 0x270) = 0;
      *(undefined2 *)(param_1 + 0x298) = 0;
      goto switchD_00108dcc_caseD_21;
    case 0x17:
      *(undefined1 *)(param_1 + 0x298) = 1;
      pcVar12 = "CDATA";
      goto LAB_0010934c;
    case 0x18:
      *(undefined1 *)(param_1 + 0x299) = 1;
      pcVar12 = "ID";
      goto LAB_0010934c;
    case 0x19:
      pcVar12 = "IDREF";
      goto LAB_0010934c;
    case 0x1a:
      pcVar12 = "IDREFS";
      goto LAB_0010934c;
    case 0x1b:
      pcVar12 = "ENTITY";
      goto LAB_0010934c;
    case 0x1c:
      pcVar12 = "ENTITIES";
      goto LAB_0010934c;
    case 0x1d:
      pcVar12 = "NMTOKEN";
      goto LAB_0010934c;
    case 0x1e:
      pcVar12 = "NMTOKENS";
LAB_0010934c:
      *(char **)(param_1 + 0x270) = pcVar12;
switchD_00108dcc_caseD_21:
      if (*(char *)(lVar25 + 0x100) != '\0') {
        lVar15 = *(long *)(param_1 + 0x108);
LAB_0010a024:
        if (lVar15 != 0) goto LAB_00108f88;
      }
      break;
    case 0x1f:
    case 0x20:
      if ((*(char *)(lVar25 + 0x100) == '\0') || (*(long *)(param_1 + 0x108) == 0)) break;
      if (*(long *)(param_1 + 0x270) == 0) {
        pcVar12 = "(";
        if (iVar6 == 0x20) {
          pcVar12 = "NOTATION(";
        }
      }
      else {
        pcVar12 = "|";
      }
      for (; *pcVar12 != '\0'; pcVar12 = pcVar12 + 1) {
        if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
           (cVar5 = FUN_00105450(param_1 + 0x310), cVar5 == '\0')) {
          return 1;
        }
        pcVar11 = *(char **)(param_1 + 0x328);
        *(char **)(param_1 + 0x328) = pcVar11 + 1;
        *pcVar11 = *pcVar12;
      }
      if (*(long *)(param_1 + 0x330) == 0) {
        return 1;
      }
      lVar15 = FUN_00105784(param_1 + 0x310,param_2,param_3,local_18);
      if (lVar15 == 0) {
        return 1;
      }
      *(undefined8 *)(param_1 + 0x270) = *(undefined8 *)(param_1 + 0x330);
      goto LAB_00108f88;
    case 0x21:
      goto switchD_00108dcc_caseD_21;
    case 0x22:
      lVar15 = FUN_00105ae0(param_1,param_2,param_3,local_18);
      *(long *)(param_1 + 0x288) = lVar15;
      if (lVar15 == 0) {
        return 1;
      }
      goto switchD_00108dcc_caseD_21;
    case 0x23:
    case 0x24:
      if (*(char *)(lVar25 + 0x100) != '\0') {
        iVar7 = FUN_00104480(*(undefined8 *)(param_1 + 0x288),*(undefined8 *)(param_1 + 0x290),
                             *(undefined1 *)(param_1 + 0x298),*(undefined1 *)(param_1 + 0x299),0,
                             param_1);
        if (iVar7 == 0) {
          return 1;
        }
        if ((*(long *)(param_1 + 0x108) != 0) &&
           (pcVar12 = *(char **)(param_1 + 0x270), pcVar12 != (char *)0x0)) {
          if ((*pcVar12 == '(') || ((*pcVar12 == 'N' && (pcVar12[1] == 'O')))) {
            if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
               (cVar5 = FUN_00105450(param_1 + 0x310), cVar5 == '\0')) {
              return 1;
            }
            puVar13 = *(undefined1 **)(param_1 + 0x328);
            *(undefined1 **)(param_1 + 0x328) = puVar13 + 1;
            *puVar13 = 0x29;
            if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
               (cVar5 = FUN_00105450(param_1 + 0x310), cVar5 == '\0')) {
              return 1;
            }
            puVar13 = *(undefined1 **)(param_1 + 0x328);
            *(undefined1 **)(param_1 + 0x328) = puVar13 + 1;
            *puVar13 = 0;
            *(undefined8 *)(param_1 + 0x270) = *(undefined8 *)(param_1 + 0x330);
            *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x328);
          }
          *plVar26 = param_3;
          bVar4 = iVar6 == 0x24;
          uVar18 = 0;
          pcVar23 = *(code **)(param_1 + 0x108);
          puVar14 = *(undefined8 **)(param_1 + 0x288);
          puVar19 = *(undefined8 **)(param_1 + 0x290);
LAB_00109510:
          (*pcVar23)(*(undefined8 *)(param_1 + 8),*puVar14,*puVar19,*(undefined8 *)(param_1 + 0x270)
                     ,uVar18,bVar4);
          goto LAB_0010900c;
        }
      }
      break;
    case 0x25:
    case 0x26:
      if (*(char *)(lVar25 + 0x100) != '\0') {
        iVar7 = FUN_001064b4(param_1,param_2,*(undefined1 *)(param_1 + 0x298),
                             param_3 + *(int *)(param_2 + 0x10),local_18 - *(int *)(param_2 + 0x10),
                             lVar25 + 0xa0);
        if (iVar7 != 0) {
          return iVar7;
        }
        uVar18 = *(undefined8 *)(lVar25 + 0xc0);
        *(undefined8 *)(lVar25 + 0xc0) = *(undefined8 *)(lVar25 + 0xb8);
        iVar7 = FUN_00104480(*(undefined8 *)(param_1 + 0x288),*(undefined8 *)(param_1 + 0x290),
                             *(undefined1 *)(param_1 + 0x298),0,uVar18,param_1);
        if (iVar7 == 0) {
          return 1;
        }
        if ((*(long *)(param_1 + 0x108) != 0) &&
           (pcVar12 = *(char **)(param_1 + 0x270), pcVar12 != (char *)0x0)) {
          if ((*pcVar12 == '(') || ((*pcVar12 == 'N' && (pcVar12[1] == 'O')))) {
            if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
               (cVar5 = FUN_00105450(param_1 + 0x310), cVar5 == '\0')) {
              return 1;
            }
            puVar13 = *(undefined1 **)(param_1 + 0x328);
            *(undefined1 **)(param_1 + 0x328) = puVar13 + 1;
            *puVar13 = 0x29;
            if ((*(long *)(param_1 + 0x328) == *(long *)(param_1 + 800)) &&
               (cVar5 = FUN_00105450(param_1 + 0x310), cVar5 == '\0')) {
              return 1;
            }
            puVar13 = *(undefined1 **)(param_1 + 0x328);
            *(undefined1 **)(param_1 + 0x328) = puVar13 + 1;
            *puVar13 = 0;
            *(undefined8 *)(param_1 + 0x270) = *(undefined8 *)(param_1 + 0x330);
            *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x328);
          }
          *plVar26 = param_3;
          bVar4 = iVar6 == 0x26;
          pcVar23 = *(code **)(param_1 + 0x108);
          puVar14 = *(undefined8 **)(param_1 + 0x288);
          puVar19 = *(undefined8 **)(param_1 + 0x290);
          goto LAB_00109510;
        }
      }
      break;
    case 0x27:
      goto switchD_00108dcc_caseD_27;
    case 0x28:
      if (*(long *)(param_1 + 0x100) == 0) break;
      lVar15 = FUN_00105ae0(param_1,param_2,param_3,local_18);
      *(long *)(param_1 + 0x288) = lVar15;
      if (lVar15 == 0) {
        return 1;
      }
      *(undefined1 *)(lVar25 + 0x140) = 1;
      *(undefined8 *)(lVar25 + 0x158) = 0;
      goto LAB_00108f88;
    case 0x29:
    case 0x2a:
      if (*(char *)(lVar25 + 0x140) != '\0') {
        if (*(long *)(param_1 + 0x100) != 0) {
          piVar17 = (int *)(**(code **)(param_1 + 0x18))(0x20);
          if (piVar17 == (int *)0x0) {
            return 1;
          }
          piVar17[2] = 0;
          piVar17[3] = 0;
          piVar17[4] = 0;
          piVar17[6] = 0;
          piVar17[7] = 0;
          *piVar17 = (iVar6 == 0x29) + 1;
          piVar17[1] = 0;
          *plVar26 = param_3;
          (**(code **)(param_1 + 0x100))
                    (*(undefined8 *)(param_1 + 8),**(undefined8 **)(param_1 + 0x288),piVar17);
          *(undefined1 *)(lVar25 + 0x140) = 0;
          goto LAB_00108f88;
        }
        *(undefined1 *)(lVar25 + 0x140) = 0;
      }
      break;
    case 0x2b:
      if (*(char *)(lVar25 + 0x140) != '\0') {
        uVar8 = 3;
        lVar15 = *(long *)(lVar25 + 0x148);
        uVar9 = (long)*(int *)(*(long *)(lVar25 + 0x160) + (long)*(int *)(lVar25 + 0x15c) * 4 + -4)
                << 5;
LAB_00109ca0:
        *(undefined4 *)(lVar15 + uVar9) = uVar8;
        goto switchD_00108dcc_caseD_27;
      }
      break;
    case 0x2c:
      uVar2 = *(uint *)(param_1 + 0x378);
      if (uVar2 <= *(uint *)(param_1 + 0x1f8)) {
        if (uVar2 == 0) {
          *(undefined4 *)(param_1 + 0x378) = 0x20;
          lVar15 = (**(code **)(param_1 + 0x18))(0x20);
          *(long *)(param_1 + 0x370) = lVar15;
          if (lVar15 == 0) {
            *(undefined4 *)(param_1 + 0x378) = 0;
            return 1;
          }
        }
        else {
          *(uint *)(param_1 + 0x378) = uVar2 << 1;
          lVar15 = (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x370));
          if (lVar15 == 0) {
            *(uint *)(param_1 + 0x378) = *(uint *)(param_1 + 0x378) >> 1;
            return 1;
          }
          *(long *)(param_1 + 0x370) = lVar15;
          if (*(long *)(lVar25 + 0x160) != 0) {
            lVar15 = (**(code **)(param_1 + 0x20))
                               (*(long *)(lVar25 + 0x160),(ulong)*(uint *)(param_1 + 0x378) << 2);
            if (lVar15 == 0) {
              return 1;
            }
            *(long *)(lVar25 + 0x160) = lVar15;
          }
        }
      }
      *(undefined1 *)(*(long *)(param_1 + 0x370) + (ulong)*(uint *)(param_1 + 0x1f8)) = 0;
      if (*(char *)(lVar25 + 0x140) != '\0') {
        uVar9 = FUN_001047a0(param_1);
        if ((int)uVar9 < 0) {
          return 1;
        }
        *(int *)(*(long *)(lVar25 + 0x160) + (long)*(int *)(lVar25 + 0x15c) * 4) = (int)uVar9;
        uVar9 = -(uVar9 >> 0x1f & 1) & 0xffffffe000000000 | (uVar9 & 0xffffffff) << 5;
        uVar8 = 6;
        *(int *)(lVar25 + 0x15c) = *(int *)(lVar25 + 0x15c) + 1;
        lVar15 = *(long *)(lVar25 + 0x148);
        goto LAB_00109ca0;
      }
      break;
    case 0x2d:
      uVar8 = 0;
      goto LAB_00108e70;
    case 0x2e:
      uVar8 = 2;
      goto LAB_00108e70;
    case 0x2f:
      uVar8 = 1;
      goto LAB_00108e70;
    case 0x30:
      uVar8 = 3;
LAB_00108e70:
      if (*(char *)(lVar25 + 0x140) != '\0') {
        iVar6 = *(int *)(lVar25 + 0x15c) + -1;
        lVar15 = *(long *)(param_1 + 0x100);
        *(int *)(lVar25 + 0x15c) = iVar6;
        bVar4 = lVar15 == 0;
        *(undefined4 *)
         (*(long *)(lVar25 + 0x148) +
          (long)*(int *)(*(long *)(lVar25 + 0x160) + (long)iVar6 * 4) * 0x20 + 4) = uVar8;
        if (*(int *)(lVar25 + 0x15c) == 0) {
          if (lVar15 != 0) {
            lVar16 = *(long *)(param_1 + 0x2a0);
            lVar15 = (**(code **)(param_1 + 0x18))
                               ((long)(*(int *)(lVar16 + 0x150) + *(int *)(lVar16 + 0x158) * 0x20));
            if (lVar15 == 0) {
              return 1;
            }
            local_8 = lVar15 + (ulong)*(uint *)(lVar16 + 0x158) * 0x20;
            local_10 = lVar15 + 0x20;
            FUN_001048a0(param_1,0,lVar15,&local_10,&local_8);
            *plVar26 = param_3;
            (**(code **)(param_1 + 0x100))
                      (*(undefined8 *)(param_1 + 8),**(undefined8 **)(param_1 + 0x288),lVar15);
          }
          *(undefined1 *)(lVar25 + 0x140) = 0;
          *(undefined4 *)(lVar25 + 0x150) = 0;
        }
LAB_00109108:
        if (!bVar4) goto LAB_00108f88;
      }
      break;
    case 0x31:
      cVar5 = *(char *)(*(long *)(param_1 + 0x370) + (ulong)*(uint *)(param_1 + 0x1f8));
      if (cVar5 == ',') {
        return 2;
      }
      if ((*(char *)(lVar25 + 0x140) == '\0') || (cVar5 != '\0')) {
LAB_00109d68:
        bVar4 = true;
      }
      else {
        lVar15 = (long)*(int *)(*(long *)(lVar25 + 0x160) + (long)*(int *)(lVar25 + 0x15c) * 4 + -4)
                 * 0x20;
        if (*(int *)(*(long *)(lVar25 + 0x148) + lVar15) == 3) goto LAB_00109d68;
        *(undefined4 *)(*(long *)(lVar25 + 0x148) + lVar15) = 5;
        bVar4 = *(long *)(param_1 + 0x100) == 0;
      }
      *(undefined1 *)(*(long *)(param_1 + 0x370) + (ulong)*(uint *)(param_1 + 0x1f8)) = 0x7c;
      goto LAB_00109108;
    case 0x32:
      if (*(char *)(*(long *)(param_1 + 0x370) + (ulong)*(uint *)(param_1 + 0x1f8)) == '|') {
        return 2;
      }
      *(undefined1 *)(*(long *)(param_1 + 0x370) + (ulong)*(uint *)(param_1 + 0x1f8)) = 0x2c;
      if (*(char *)(lVar25 + 0x140) != '\0') goto switchD_00108dcc_caseD_27;
      break;
    case 0x33:
      iVar6 = 0;
      goto LAB_00108ddc;
    case 0x34:
      iVar6 = 2;
      goto LAB_00108ddc;
    case 0x35:
      iVar6 = 1;
      goto LAB_00108ddc;
    case 0x36:
      iVar6 = 3;
LAB_00108ddc:
      if (*(char *)(lVar25 + 0x140) == '\0') break;
      lVar15 = local_18;
      if (iVar6 != 0) {
        lVar15 = local_18 - *(int *)(param_2 + 0x10);
      }
      uVar9 = FUN_001047a0(param_1);
      if ((int)uVar9 < 0) {
        return 1;
      }
      uVar9 = -(uVar9 >> 0x1f & 1) & 0xffffffe000000000 | (uVar9 & 0xffffffff) << 5;
      *(undefined4 *)(*(long *)(lVar25 + 0x148) + uVar9) = 4;
      *(int *)(*(long *)(lVar25 + 0x148) + uVar9 + 4) = iVar6;
      plVar10 = (long *)FUN_00105ae0(param_1,param_2,param_3,lVar15);
      if (plVar10 == (long *)0x0) {
        return 1;
      }
      lVar16 = *plVar10;
      *(long *)(*(long *)(lVar25 + 0x148) + uVar9 + 8) = lVar16;
      lVar15 = 1;
      while (*(char *)(lVar16 + lVar15 + 1 + -2) != '\0') {
        lVar15 = lVar15 + 1;
      }
      *(int *)(lVar25 + 0x150) = *(int *)(lVar25 + 0x150) + (int)lVar15;
switchD_00108dcc_caseD_27:
      lVar15 = *(long *)(param_1 + 0x100);
      goto LAB_0010a024;
    case 0x37:
      iVar6 = FUN_00105b70(param_1,param_2,param_3,local_18);
      goto LAB_00109ff4;
    case 0x38:
      iVar6 = FUN_00105c64(param_1,param_2,param_3,local_18);
LAB_00109ff4:
      if (iVar6 == 0) {
        return 1;
      }
      goto LAB_00108f88;
    case 0x39:
      uVar18 = 1;
LAB_00108f34:
      iVar6 = FUN_0010587c(param_1,uVar18,param_3,local_18);
      if (iVar6 != 0) {
        return iVar6;
      }
      param_2 = *(undefined8 **)(param_1 + 0x120);
      goto LAB_00108f88;
    case 0x3a:
      if (*(long *)(param_1 + 0xa0) != 0) {
        FUN_00103ff4(param_1,param_2,param_3,local_18);
      }
      iVar6 = FUN_00104348(param_1,param_2,&local_18,param_4,param_7,param_8);
      if (iVar6 != 0) {
        return iVar6;
      }
      if (local_18 == 0) {
        *(code **)(param_1 + 0x210) = FUN_0010a154;
        return 0;
      }
      goto LAB_00108f88;
    case 0x3b:
    case 0x3c:
      *(undefined1 *)(lVar25 + 0x101) = 1;
      if (*(int *)(param_1 + 0x394) == 0) {
        bVar4 = true;
        *(undefined1 *)(lVar25 + 0x100) = *(undefined1 *)(lVar25 + 0x102);
LAB_00109d8c:
        if (((*(char *)(lVar25 + 0x102) == '\0') && (*(code **)(param_1 + 0xd8) != (code *)0x0)) &&
           (iVar6 = (**(code **)(param_1 + 0xd8))(*(undefined8 *)(param_1 + 8)), iVar6 == 0)) {
          return 0x16;
        }
        goto LAB_00109108;
      }
      lVar15 = FUN_0010581c(lVar25 + 0xa0,param_2,param_3 + *(int *)(param_2 + 0x10),
                            local_18 - *(int *)(param_2 + 0x10));
      if (lVar15 == 0) {
        return 1;
      }
      lVar16 = FUN_00105168(param_1,lVar25 + 0x108,lVar15,0);
      *(undefined8 *)(lVar25 + 0xb8) = *(undefined8 *)(lVar25 + 0xc0);
      if (*(int *)(param_1 + 0x204) == 0) {
LAB_00109e2c:
        if (lVar16 == 0) {
          *(undefined1 *)(lVar25 + 0x100) = *(undefined1 *)(lVar25 + 0x102);
          if ((iVar6 != 0x3c) || (*(code **)(param_1 + 0xf0) == (code *)0x0)) break;
          (**(code **)(param_1 + 0xf0))(*(undefined8 *)(param_1 + 8),lVar15,1);
          goto LAB_00108f88;
        }
      }
      else {
        if (*(char *)(lVar25 + 0x102) == '\0') {
          if (*(char *)(lVar25 + 0x101) != '\0') goto LAB_00109e2c;
        }
        else if (*(long *)(param_1 + 0x238) != 0) goto LAB_00109e2c;
        if (lVar16 == 0) {
          return 0xb;
        }
        if (*(char *)(lVar16 + 0x3a) == '\0') {
          return 0x18;
        }
      }
      if (*(char *)(lVar16 + 0x38) != '\0') {
        return 0xc;
      }
      if (*(long *)(lVar16 + 8) == 0) {
        if (*(long *)(param_1 + 0xe0) == 0) {
          *(undefined1 *)(lVar25 + 0x100) = *(undefined1 *)(lVar25 + 0x102);
          break;
        }
        *(undefined1 *)(lVar25 + 0x103) = 0;
        *(undefined1 *)(lVar16 + 0x38) = 1;
        iVar6 = (**(code **)(param_1 + 0xe0))
                          (*(undefined8 *)(param_1 + 0xe8),0,*(undefined8 *)(lVar16 + 0x20),
                           *(undefined8 *)(lVar16 + 0x18),*(undefined8 *)(lVar16 + 0x28));
        *(undefined1 *)(lVar16 + 0x38) = 0;
        if (iVar6 == 0) {
          return 0x15;
        }
        if (*(char *)(lVar25 + 0x103) != '\0') {
          bVar4 = false;
          goto LAB_00109d8c;
        }
        *(undefined1 *)(lVar25 + 0x100) = *(undefined1 *)(lVar25 + 0x102);
      }
      else {
        iVar6 = FUN_00108ad8(param_1,lVar16,iVar6 == 0x3c);
LAB_001096f8:
        if (iVar6 != 0) {
          return iVar6;
        }
      }
      goto LAB_00108f88;
    case -1:
      if (param_5 == 0xc) {
        return 0x11;
      }
      iVar6 = 10;
      if (param_5 != 0x1c) {
        iVar6 = 2;
      }
      return iVar6;
    }
    if (*(long *)(param_1 + 0xa0) != 0) {
      FUN_00103ff4(param_1,param_2,param_3,local_18);
    }
LAB_00108f88:
    param_3 = local_18;
    if (*(int *)(param_1 + 0x388) == 2) {
      return 0x23;
    }
    if (*(int *)(param_1 + 0x388) == 3) goto LAB_00108cc4;
    param_5 = (*(code *)*param_2)(param_2,local_18,param_4,&local_18);
  } while( true );
}

