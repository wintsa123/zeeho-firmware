// 功能：功能未能确认；根据 uVar10 分派处理分支。
// rea decompile_all
// name: FUN_0032592c
// address: 0x32592c
// body: available
// range: 0x32592c-0x32592f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032592c(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  long lVar12;
  undefined8 uStack_30;
  undefined8 uStack_28;
  char cStack_12;
  char cStack_11;
  char cStack_10;
  char cStack_f;
  char cStack_e;
  byte bStack_d;
  int iStack_c;
  long lStack_8;
  
  cStack_10 = '\0';
  cStack_f = '\0';
  cStack_e = '\0';
  if (param_4 == 0) {
    return 2;
  }
  if (*(int *)(param_4 + 0x16b8) != -0x3f212453) {
    return 2;
  }
  uStack_30 = param_2;
  uStack_28 = param_3;
LAB_00325994:
  iVar2 = 0;
LAB_00325998:
  plVar5 = *(long **)(param_4 + 0x10);
  if (plVar5 == (long *)0x0) {
    uVar10 = *(uint *)(param_4 + 0x48);
    if (uVar10 - 3 < 0xb) {
      FUN_0033cde0(param_4,"In state %d with no conn, bail out!\n");
      return 4;
    }
    cVar1 = *(char *)(param_1 + 0xe9);
    *(undefined1 *)(param_1 + 0xe9) = 0;
    if (cVar1 != '\0') goto LAB_00325ae4;
    goto LAB_003259cc;
  }
  cVar1 = *(char *)(param_1 + 0xe9);
  *(undefined1 *)(param_1 + 0xe9) = 0;
  if (cVar1 == '\0') {
LAB_003259ac:
    uVar10 = *(uint *)(param_4 + 0x48);
    if (uVar10 - 3 < 0xc) {
      *plVar5 = param_4;
      if (uVar10 - 2 < 0xd) goto LAB_00325b10;
      goto LAB_003259cc;
    }
    if (0xc < uVar10 - 2) goto LAB_003259cc;
LAB_00325b10:
    lVar6 = FUN_00322480(param_4,&uStack_30,uVar10 < 9);
    if (-1 < lVar6) goto LAB_00325af4;
    if (*(int *)(param_4 + 0x48) == 3) {
      uVar7 = FUN_00332b58(uStack_30,uStack_28,*(undefined8 *)(param_4 + 0xfb0),
                           *(undefined8 *)(param_4 + 0xfb8));
      FUN_0033cde0(param_4,"Resolving timed out after %ld milliseconds",uVar7);
    }
    else if (*(int *)(param_4 + 0x48) == 4) {
      uVar7 = FUN_00332b58(uStack_30,uStack_28,*(undefined8 *)(param_4 + 0xfb0),
                           *(undefined8 *)(param_4 + 0xfb8));
      FUN_0033cde0(param_4,"Connection timed out after %ld milliseconds",uVar7);
    }
    else if (*(long *)(param_4 + 0xd8) == -1) {
      uVar7 = FUN_00332b58(uStack_30,uStack_28,*(undefined8 *)(param_4 + 0xfb0),
                           *(undefined8 *)(param_4 + 0xfb8));
      FUN_0033cde0(param_4,"Operation timed out after %ld milliseconds with %ld bytes received",
                   uVar7,*(undefined8 *)(param_4 + 0xe8));
    }
    else {
      uVar7 = FUN_00332b58(uStack_30,uStack_28,*(undefined8 *)(param_4 + 0xfb0),
                           *(undefined8 *)(param_4 + 0xfb8));
      FUN_0033cde0(param_4,
                   "Operation timed out after %ld milliseconds with %ld out of %ld bytes received",
                   uVar7,*(undefined8 *)(param_4 + 0xe8),*(undefined8 *)(param_4 + 0xd8));
    }
    cVar1 = 8 < *(uint *)(param_4 + 0x48);
    if ((bool)cVar1) {
      FUN_00323bb0(*(undefined8 *)(param_4 + 0x10),2);
    }
    FUN_00325588(param_4,0x1c,1);
    uVar10 = *(uint *)(param_4 + 0x48);
    iVar2 = 0x1c;
    if (0xe < uVar10) goto LAB_00325db0;
LAB_00325ba8:
    FUN_00325508(param_1);
    lVar6 = *(long *)(param_4 + 0x10);
    if (lVar6 == 0) {
LAB_00325a10:
      iVar4 = *(int *)(param_4 + 0x48);
      if (iVar4 == 2) {
        FUN_003440f0(param_4);
        goto LAB_00325a28;
      }
    }
    else if (cVar1 == '\0') {
LAB_00325a28:
      iVar4 = *(int *)(param_4 + 0x48);
    }
    else {
      FUN_00345000(lVar6 + 0x438,param_4 + 0x30,0);
      *(undefined8 *)(param_4 + 0x10) = 0;
      FUN_0033e4e8(param_4,lVar6,iVar2 == 0x1c);
      iVar4 = *(int *)(param_4 + 0x48);
    }
LAB_00325a2c:
    iVar3 = -1;
    if ((iVar4 != 0xf) && (FUN_00324290(param_4,0xf), *(int *)(param_4 + 0x48) != 0xf))
    goto LAB_00325998;
  }
  else {
LAB_00325ae4:
    FUN_00325508(param_1);
    plVar5 = *(long **)(param_4 + 0x10);
    if (plVar5 != (long *)0x0) goto LAB_003259ac;
LAB_00325af4:
    uVar10 = *(uint *)(param_4 + 0x48);
LAB_003259cc:
    switch(uVar10) {
    case 0:
      iVar2 = FUN_00343f18(param_4);
      if (iVar2 != 0) {
LAB_003261f0:
        cVar1 = '\0';
        uVar10 = *(uint *)(param_4 + 0x48);
        goto LAB_00325da8;
      }
      if (*(int *)(param_4 + 0x48) != 2) {
        FUN_00324290(param_4,2);
      }
      FUN_00334208(param_4,1);
      uVar10 = *(uint *)(param_4 + 0x48);
      if (uVar10 < 0xf) goto LAB_00325d58;
LAB_00325cb4:
      if (uVar10 == 0xf) {
        iVar2 = 0;
        iVar3 = -1;
        break;
      }
      goto LAB_00325994;
    case 1:
    case 0xf:
      cVar1 = '\0';
      iVar3 = 0;
LAB_00325bf4:
      if (uVar10 < 0xf) goto joined_r0x00326480;
      goto joined_r0x00325d78;
    case 2:
      FUN_00334208(param_4,2);
      if (*(long *)(param_4 + 0x788) != 0) {
        FUN_003250e8(param_4,*(long *)(param_4 + 0x788),9);
      }
      if (*(long *)(param_4 + 0x790) != 0) {
        FUN_003250e8(param_4,*(long *)(param_4 + 0x790),2);
      }
      iVar2 = FUN_0033eec8(param_4,&cStack_11,&cStack_10);
      if (iVar2 == 0x59) {
        if (*(int *)(param_4 + 0x48) != 1) {
          FUN_00324290(param_4,1);
        }
        FUN_00344f90(param_1 + 0x40,*(undefined8 *)(param_1 + 0x48),param_4,param_4 + 0x18);
        uVar10 = *(uint *)(param_4 + 0x48);
        if (0xe < uVar10) goto LAB_003262c4;
        goto LAB_00325f80;
      }
      if ((*(byte *)(param_4 + 0x15b5) >> 5 & 1) != 0) {
        FUN_0033cca8(param_4,"Transfer was pending, now try another\n");
        FUN_00325508(*(undefined8 *)(param_4 + 0xc0));
      }
      if (iVar2 != 0) goto LAB_003261f0;
      if (cStack_11 != '\0') {
        uVar10 = *(uint *)(param_4 + 0x48);
        if (uVar10 != 3) {
          uVar7 = 3;
LAB_00325f64:
          FUN_00324290(param_4,uVar7);
          uVar10 = *(uint *)(param_4 + 0x48);
          if (0xe < uVar10) goto LAB_00325db0;
        }
        goto LAB_00325f80;
      }
      if (cStack_10 == '\0') {
        cVar1 = FUN_003299b0(*(undefined8 *)(param_4 + 0x10));
        uVar10 = *(uint *)(param_4 + 0x48);
        if (cVar1 == '\0') {
          uVar7 = 4;
          if (uVar10 != 4) goto LAB_00326120;
        }
        else if (uVar10 != 5) {
          uVar7 = 5;
          goto LAB_00326120;
        }
      }
      else {
        uVar10 = *(uint *)(param_4 + 0x48);
        if (uVar10 != 8) goto LAB_00326530;
      }
LAB_00325d58:
      iVar4 = -1;
      iVar3 = -1;
      if (*(long *)(param_4 + 0x10) != 0) goto LAB_00325d64;
      goto LAB_00325c08;
    case 3:
      lVar6 = *(long *)(param_4 + 0x10);
      lStack_8 = 0;
      if ((*(byte *)(lVar6 + 0x38c) >> 6 & 1) == 0) {
        if ((*(byte *)(lVar6 + 0x38c) >> 3 & 1) == 0) {
          uVar7 = *(undefined8 *)(lVar6 + 0xd0);
        }
        else {
          uVar7 = *(undefined8 *)(lVar6 + 0x100);
        }
      }
      else {
        uVar7 = *(undefined8 *)(lVar6 + 0x160);
      }
      lStack_8 = FUN_003333c0(lVar6,uVar7,*(undefined4 *)(lVar6 + 400));
      if (lStack_8 == 0) {
LAB_0032638c:
        iVar2 = FUN_00333c70(*(undefined8 *)(param_4 + 0x10),&lStack_8);
        FUN_00323e18(param_1,param_4);
        if (lStack_8 == 0) {
          uVar10 = *(uint *)(param_4 + 0x48);
          if (iVar2 == 0) {
            iVar3 = 0;
            goto LAB_003260e8;
          }
        }
        else {
LAB_003260a8:
          iVar2 = FUN_00333ed8(*(undefined8 *)(param_4 + 0x10),&cStack_10);
          if (iVar2 == 0) {
            if (cStack_10 == '\0') {
              cVar1 = FUN_003299b0(*(undefined8 *)(param_4 + 0x10));
              uVar10 = *(uint *)(param_4 + 0x48);
              if (cVar1 == '\0') {
                if (uVar10 == 4) goto LAB_00326848;
                uVar7 = 4;
              }
              else {
                uVar7 = 5;
                if (uVar10 == 5) {
LAB_00326848:
                  iVar3 = -1;
                  plVar5 = *(long **)(param_4 + 0x10);
                  goto LAB_00325c04;
                }
              }
            }
            else {
              uVar10 = *(uint *)(param_4 + 0x48);
              uVar7 = 8;
              if (uVar10 == 8) goto LAB_00326848;
            }
            FUN_00324290(param_4,uVar7);
            uVar10 = *(uint *)(param_4 + 0x48);
            iVar3 = -1;
            goto LAB_003260e8;
          }
          uVar10 = *(uint *)(param_4 + 0x48);
          *(undefined8 *)(param_4 + 0x10) = 0;
        }
        goto LAB_00325da4;
      }
      *(long *)(lVar6 + 0x478) = lStack_8;
      *(byte *)(lVar6 + 0x490) = *(byte *)(lVar6 + 0x490) | 1;
      FUN_0033cca8(param_4,"Hostname \'%s\' was found in DNS cache\n",uVar7);
      if (lStack_8 == 0) goto LAB_0032638c;
      FUN_00323e18(param_1,param_4);
      if (lStack_8 != 0) goto LAB_003260a8;
      uVar10 = *(uint *)(param_4 + 0x48);
      iVar3 = 0;
LAB_003260e8:
      iVar2 = 0;
      if (0xe < uVar10) goto joined_r0x00325d78;
      goto LAB_00325c00;
    case 4:
      iVar2 = FUN_00323550(*(undefined8 *)(param_4 + 0x10),0,&cStack_12);
      if (cStack_12 == '\0') {
        if (iVar2 != 0) goto LAB_003261b4;
        uVar10 = *(uint *)(param_4 + 0x48);
        iVar3 = 0;
        goto LAB_00326024;
      }
      if (iVar2 != 0) {
LAB_003261b4:
        FUN_003440f0(param_4);
        uVar7 = 1;
LAB_003261c0:
        FUN_00325588(param_4,iVar2,uVar7);
        cVar1 = '\x01';
        uVar10 = *(uint *)(param_4 + 0x48);
        goto LAB_00325da8;
      }
      if (((*(int *)(*(long *)(param_4 + 0x10) + 0x178) == 2) &&
          (*(char *)(*(long *)(param_4 + 0x10) + 0x388) == '\0')) ||
         (cVar1 = FUN_003299b0(), cVar1 != '\0')) {
        uVar10 = *(uint *)(param_4 + 0x48);
        if (uVar10 != 5) {
          uVar7 = 5;
          goto LAB_00325f64;
        }
        goto LAB_00325f80;
      }
      iVar3 = -1;
      if (*(char *)(*(long *)(param_4 + 0x10) + 0x38d) < '\0') {
        if (*(int *)(param_4 + 0x48) != 5) {
          uVar7 = 5;
          goto LAB_00326120;
        }
      }
      else if (*(int *)(param_4 + 0x48) != 6) {
        uVar7 = 6;
        goto LAB_00326120;
      }
      goto LAB_00325d64;
    case 5:
      iVar2 = FUN_00339808(*(undefined8 *)(param_4 + 0x10),&cStack_10);
      lVar6 = *(long *)(param_4 + 0x10);
      if ((*(byte *)(lVar6 + 0x38e) >> 5 & 1) != 0) {
        FUN_00325588(param_4,0,0);
        uVar10 = *(uint *)(param_4 + 0x48);
        if (uVar10 != 2) {
          uVar7 = 2;
          goto LAB_00326120;
        }
        goto LAB_00325d58;
      }
      if (iVar2 == 0) {
        if ((*(int *)(lVar6 + 0x178) == 2) && (*(char *)(lVar6 + 0x388) == '\0')) {
          uVar10 = *(uint *)(param_4 + 0x48);
          if (uVar10 < 0xf) {
            iVar3 = 0;
            goto LAB_00325d64;
          }
          goto LAB_00325db0;
        }
        cVar1 = FUN_00329988();
        uVar10 = *(uint *)(param_4 + 0x48);
        if (cVar1 != '\0') {
          if (uVar10 != 6) {
            uVar7 = 6;
            goto LAB_00326120;
          }
          goto LAB_00325d58;
        }
        goto joined_r0x00326928;
      }
      uVar10 = *(uint *)(param_4 + 0x48);
LAB_00325da4:
      cVar1 = '\x01';
LAB_00325da8:
      if (uVar10 < 0xf) goto LAB_00325ba8;
      goto LAB_00325db0;
    case 6:
      lVar6 = *(long *)(param_4 + 0x10);
      cStack_10 = '\0';
      if (*(char *)(lVar6 + 0x38a) != '\0') {
        if ((*(byte *)(lVar6 + 0x38d) & 0x20) == 0) {
LAB_00325ce4:
          iVar2 = FUN_0032a650(lVar6,0);
          if (iVar2 != 0) goto LAB_003261b4;
          if (((*(int *)(lVar6 + 0x178) == 2) && (*(char *)(lVar6 + 0x388) == '\0')) ||
             (((*(ushort *)(lVar6 + 0x38c) & 0x8040) == 0x8040 &&
              (cVar1 = FUN_003299b0(lVar6), cVar1 != '\0')))) {
LAB_00325d48:
            uVar10 = *(uint *)(param_4 + 0x48);
            if (cStack_10 == '\0') {
              if (uVar10 == 7) goto LAB_00325f80;
              goto LAB_003262a8;
            }
          }
          else {
            pcVar11 = *(code **)(*(long *)(lVar6 + 0x3b0) + 0x28);
            if (pcVar11 != (code *)0x0) {
              iVar2 = (*pcVar11)(lVar6,&cStack_10);
              if (iVar2 != 0) goto LAB_003261b4;
              *(byte *)(lVar6 + 0x38d) = *(byte *)(lVar6 + 0x38d) | 0x20;
              goto LAB_00325d48;
            }
            cStack_10 = '\x01';
            *(byte *)(lVar6 + 0x38d) = *(byte *)(lVar6 + 0x38d) | 0x20;
            uVar10 = *(uint *)(param_4 + 0x48);
          }
          if (uVar10 == 8) goto LAB_00325d58;
        }
        else {
          if (*(long *)(*(long *)(lVar6 + 0x3b0) + 0x30) != 0) goto LAB_003262a8;
          cStack_10 = '\x01';
        }
LAB_00326530:
        uVar7 = 8;
LAB_00326120:
        FUN_00324290(param_4,uVar7);
        uVar10 = *(uint *)(param_4 + 0x48);
        if (uVar10 < 0xf) goto LAB_00325d58;
        goto LAB_00325cb4;
      }
      if ((*(byte *)(lVar6 + 0x38d) & 0x20) == 0) goto LAB_00325ce4;
LAB_003262a8:
      uVar7 = 7;
      goto LAB_003262ac;
    case 7:
      if ((*(long *)(param_4 + 0x10) == 0) ||
         (pcVar11 = *(code **)(*(long *)(*(long *)(param_4 + 0x10) + 0x3b0) + 0x30),
         pcVar11 == (code *)0x0)) {
        cStack_10 = '\x01';
      }
      else {
        cStack_10 = '\0';
        iVar2 = (*pcVar11)();
        if (iVar2 != 0) goto LAB_003261b4;
        uVar10 = *(uint *)(param_4 + 0x48);
        if (cStack_10 == '\0') {
          iVar3 = 0;
          goto LAB_00326024;
        }
        if (uVar10 == 8) goto LAB_00325d58;
      }
      uVar9 = 8;
      goto LAB_0032617c;
    case 8:
      plVar5 = *(long **)(param_4 + 0x10);
      if ((*(byte *)(param_4 + 0xeec) & 1) != 0) {
        FUN_00323bb0(plVar5,0);
        uVar10 = *(uint *)(param_4 + 0x48);
        if (uVar10 != 0xe) {
          uVar7 = 0xe;
          goto LAB_00326120;
        }
        goto LAB_00325d58;
      }
      if (*(code **)(plVar5[0x76] + 0x10) == (code *)0x0) {
        if (cStack_f != '\0') {
          if ((*(byte *)((long)plVar5 + 0x38d) >> 4 & 1) == 0) {
LAB_00326740:
            uVar7 = 0xb;
            goto LAB_00326120;
          }
          uVar7 = 10;
          goto LAB_003262ac;
        }
      }
      else {
        iVar2 = (**(code **)(plVar5[0x76] + 0x10))(plVar5,&cStack_f);
        if (iVar2 != 0) {
          if ((iVar2 == 0x37) && ((*(byte *)(*(long *)(param_4 + 0x10) + 0x38c) >> 1 & 1) != 0)) {
            lStack_8 = 0;
            iVar3 = FUN_00344478(*(long *)(param_4 + 0x10),&lStack_8);
            cVar1 = iVar3 != 0;
            if (!(bool)cVar1) {
              iVar3 = iVar2;
            }
            iVar2 = iVar3;
            FUN_003440f0(param_4);
            iVar4 = FUN_00325588(param_4,iVar2,0);
            if (lStack_8 == 0) {
              cVar1 = true;
              iVar3 = 0;
            }
            else {
              iVar3 = 0;
              iVar2 = iVar4;
              if ((iVar4 == 0x37 || iVar4 == 0) &&
                 (iVar2 = FUN_003440f8(param_4,lStack_8,2), iVar2 == 0)) {
                if (*(int *)(param_4 + 0x48) == 2) {
                  iVar3 = -1;
                }
                else {
                  iVar3 = -1;
                  FUN_00324290(param_4,2);
                }
              }
            }
            (*(code *)PTR_free_004f1838)(lStack_8);
            uVar10 = *(uint *)(param_4 + 0x48);
          }
          else {
            FUN_003440f0(param_4);
            if (*(long *)(param_4 + 0x10) != 0) {
              FUN_00325588(param_4,iVar2,0);
            }
            uVar10 = *(uint *)(param_4 + 0x48);
            cVar1 = '\x01';
            iVar3 = 0;
          }
          goto LAB_00325bf4;
        }
        if (cStack_f != '\0') {
          lVar6 = *plVar5;
          *(byte *)(lVar6 + 0x648) = *(byte *)(lVar6 + 0x648) & 0xdf;
          FUN_00334208(lVar6,6);
          if (cStack_f != '\0') {
            if ((*(byte *)(*(long *)(param_4 + 0x10) + 0x38d) >> 4 & 1) == 0) {
              iVar3 = -1;
              if (*(int *)(param_4 + 0x48) != 0xb) {
                uVar7 = 0xb;
                goto LAB_00326120;
              }
            }
            else {
              iVar3 = 0;
              if (*(int *)(param_4 + 0x48) != 10) {
                uVar7 = 10;
                goto LAB_003262ac;
              }
            }
            goto LAB_00325d64;
          }
        }
        uVar10 = *(uint *)(param_4 + 0x48);
        if (uVar10 == 9) goto LAB_00325f80;
      }
      uVar7 = 9;
LAB_003262ac:
      FUN_00324290(param_4,uVar7);
      uVar10 = *(uint *)(param_4 + 0x48);
      if (0xe < uVar10) {
LAB_003262c4:
        iVar2 = 0;
        goto LAB_00325db0;
      }
LAB_00325f80:
      iVar3 = 0;
      plVar5 = *(long **)(param_4 + 0x10);
      goto LAB_00325c04;
    case 9:
      plVar5 = *(long **)(param_4 + 0x10);
      if ((plVar5 == (long *)0x0) || (*(code **)(plVar5[0x76] + 0x38) == (code *)0x0)) {
        cStack_f = '\x01';
        if ((*(byte *)((long)plVar5 + 0x38d) >> 4 & 1) == 0) {
LAB_003263e0:
          uVar9 = 0xb;
          goto LAB_003263e4;
        }
        uVar9 = 10;
      }
      else {
        cStack_f = '\0';
        iVar2 = (**(code **)(plVar5[0x76] + 0x38))(plVar5);
        if (iVar2 != 0) {
LAB_00326238:
          FUN_003440f0(param_4);
          uVar7 = 0;
          goto LAB_003261c0;
        }
        iVar3 = 0;
        uVar10 = *(uint *)(param_4 + 0x48);
        if (cStack_f == '\0') goto LAB_00326024;
        plVar5 = *(long **)(param_4 + 0x10);
        uVar9 = 10;
        if ((*(byte *)((long)plVar5 + 0x38d) >> 4 & 1) == 0) goto LAB_003263e0;
LAB_003263e4:
        iVar3 = -1;
        if (uVar10 == uVar9) goto LAB_00325c04;
      }
LAB_0032617c:
      FUN_00324290(param_4,uVar9);
      uVar10 = *(uint *)(param_4 + 0x48);
      iVar3 = -1;
LAB_00326024:
      iVar2 = 0;
      if (uVar10 < 0xf) {
        plVar5 = *(long **)(param_4 + 0x10);
        goto LAB_00325c04;
      }
      goto joined_r0x00325d78;
    case 10:
      plVar5 = *(long **)(param_4 + 0x10);
      iStack_c = 0;
      if (*(code **)(plVar5[0x76] + 0x20) != (code *)0x0) {
        iVar2 = (**(code **)(plVar5[0x76] + 0x20))(plVar5,&iStack_c);
        if (iVar2 != 0) goto LAB_00326238;
        if (iStack_c == 1) {
          lVar6 = *plVar5;
          *(byte *)(lVar6 + 0x648) = *(byte *)(lVar6 + 0x648) & 0xdf;
          FUN_00334208(lVar6,6);
          uVar10 = *(uint *)(param_4 + 0x48);
          if (iStack_c != 0) {
            if (iStack_c == 1) {
              if (uVar10 != 0xb) goto LAB_00326740;
              goto LAB_00325d58;
            }
            goto LAB_003265e8;
          }
        }
        else {
          uVar10 = *(uint *)(param_4 + 0x48);
          if (iStack_c != 0) {
LAB_003265e8:
            if (uVar10 != 9) {
              uVar7 = 9;
              goto LAB_00326120;
            }
            goto LAB_00325d58;
          }
        }
        if (0xe < uVar10) goto LAB_00325db0;
        plVar5 = *(long **)(param_4 + 0x10);
      }
      iVar3 = 0;
      goto LAB_00325c04;
    case 0xb:
      if ((*(byte *)(*(long *)(param_4 + 0x10) + 0x38f) & 1) == 0) {
        if (*(long *)(*(long *)(param_4 + 0x10) + 0x3e0) == -1) {
LAB_00325f14:
          uVar7 = 0xe;
        }
        else {
LAB_00326194:
          uVar7 = 0xc;
        }
LAB_00326198:
        FUN_00324290(param_4,uVar7);
        uVar10 = *(uint *)(param_4 + 0x48);
        cVar1 = '\0';
        iVar3 = -1;
        goto LAB_00325bf4;
      }
      FUN_00325508(param_1);
      uVar10 = *(uint *)(param_4 + 0x48);
      if (*(long *)(*(long *)(param_4 + 0x10) + 0x3e0) == -1) {
        cVar1 = '\0';
        if (uVar10 != 0xe) goto LAB_00325f14;
        iVar3 = -1;
        if (iVar2 != 0) goto LAB_00325ba8;
        goto LAB_00325c00;
      }
      if (uVar10 != 0xc) goto LAB_00326194;
      cVar1 = '\0';
      iVar3 = -1;
joined_r0x00326480:
      if (iVar2 != 0) goto LAB_00325ba8;
LAB_00325c00:
      plVar5 = *(long **)(param_4 + 0x10);
LAB_00325c04:
      iVar4 = iVar3;
      if (plVar5 == (long *)0x0) {
LAB_00325c08:
        iVar2 = 0;
        iVar3 = iVar4;
      }
      else {
LAB_00325d64:
        iVar2 = FUN_003345c0();
        if (iVar2 != 0) {
          FUN_00323bb0(*(undefined8 *)(param_4 + 0x10),2);
          if (*(uint *)(param_4 + 0x48) < 0xe) {
            uVar7 = 0xe;
LAB_003262d0:
            FUN_00324290(param_4,uVar7);
            iVar2 = 0x2a;
            if (*(int *)(param_4 + 0x48) != 0xf) goto LAB_00325998;
          }
          else if (*(uint *)(param_4 + 0x48) != 0xf) {
            uVar7 = 0xf;
            goto LAB_003262d0;
          }
          iVar2 = 0x2a;
          iVar3 = -1;
          break;
        }
        uVar10 = *(uint *)(param_4 + 0x48);
        iVar2 = 0;
      }
joined_r0x00325d78:
      if (uVar10 == 0xf) break;
      goto LAB_00325a7c;
    case 0xc:
      bStack_d = 0;
      lStack_8 = 0;
      if (0 < *(long *)(param_4 + 0x7d8)) {
        lVar12 = 0;
        lVar8 = FUN_00334360(*(undefined8 *)(param_4 + 0xf40),*(undefined8 *)(param_4 + 0xff0),
                             *(long *)(param_4 + 0x7d8),*(undefined8 *)(param_4 + 0xfe0),
                             *(undefined8 *)(param_4 + 0xfe8),uStack_30,uStack_28);
        lVar6 = *(long *)(param_4 + 0x7e0);
        if (0 < lVar6) {
LAB_00326370:
          lVar12 = FUN_00334360(*(undefined8 *)(param_4 + 0xf38),*(undefined8 *)(param_4 + 0x1008),
                                lVar6,*(undefined8 *)(param_4 + 0xff8),
                                *(undefined8 *)(param_4 + 0x1000),uStack_30,uStack_28);
        }
        if (lVar12 == 0 && lVar8 == 0) goto LAB_00325e40;
        FUN_00334430(param_4,uStack_30,uStack_28);
        if (*(int *)(param_4 + 0x48) != 0xd) {
          FUN_00324290(param_4,0xd);
        }
        if (lVar8 < lVar12) {
          iVar3 = 0;
          cVar1 = '\0';
          FUN_003250e8(param_4,lVar12,10);
        }
        else {
          cVar1 = '\0';
          FUN_003250e8(param_4,lVar8,10);
          iVar3 = 0;
        }
LAB_00326358:
        uVar10 = *(uint *)(param_4 + 0x48);
        goto LAB_00325bf4;
      }
      lVar6 = *(long *)(param_4 + 0x7e0);
      if (0 < lVar6) {
        lVar8 = 0;
        goto LAB_00326370;
      }
LAB_00325e40:
      iVar2 = FUN_00343008(*(undefined8 *)(param_4 + 0x10),param_4,&cStack_e,&bStack_d);
      if (cStack_e != '\0' || iVar2 == 0x38) {
        iVar3 = FUN_00344478(*(undefined8 *)(param_4 + 0x10),&lStack_8);
        if (iVar3 != 0) {
          if (iVar2 == 0) {
            iVar2 = iVar3;
          }
          goto LAB_003266a8;
        }
        if (lStack_8 == 0) goto LAB_003264e0;
        uVar7 = 2;
        cStack_e = '\x01';
        FUN_003440f0(param_4);
LAB_00325e9c:
        FUN_00325588(param_4,0,0);
        iVar3 = 0;
        iVar2 = FUN_003440f8(param_4,lStack_8,uVar7);
        if ((iVar2 == 0) && (iVar3 = -1, *(int *)(param_4 + 0x48) != 2)) {
          FUN_00324290(param_4,2);
        }
        cVar1 = '\0';
        (*(code *)PTR_free_004f1838)(lStack_8);
        goto LAB_00326358;
      }
LAB_003264e0:
      cVar1 = cStack_e;
      if (iVar2 != 0) {
LAB_003266a8:
        if (iVar2 != 0x5c &&
            (*(uint *)(*(long *)(*(long *)(param_4 + 0x10) + 0x3b0) + 0x84) & 2) == 0) {
          FUN_00323bb0(*(long *)(param_4 + 0x10),2);
        }
        FUN_003440f0(param_4);
        cVar1 = '\0';
        FUN_00325588(param_4,iVar2,1);
        iVar3 = 0;
        goto LAB_00326358;
      }
      if (cStack_e == '\0') {
        uVar10 = *(uint *)(param_4 + 0x48);
        iVar3 = -(uint)bStack_d;
        if (uVar10 < 0xf) {
          plVar5 = *(long **)(param_4 + 0x10);
          goto LAB_00325c04;
        }
        goto joined_r0x00325d78;
      }
      FUN_003440f0(param_4);
      if (*(long *)(param_4 + 0x1b8) != 0) {
        uVar7 = 3;
        (*(code *)PTR_free_004f1838)(lStack_8);
        lStack_8 = *(long *)(param_4 + 0x1b8);
        *(undefined8 *)(param_4 + 0x1b8) = 0;
        goto LAB_00325e9c;
      }
      if (*(long *)(param_4 + 0x1b0) != 0) {
        (*(code *)PTR_free_004f1838)(lStack_8);
        lStack_8 = *(long *)(param_4 + 0x1b0);
        *(undefined8 *)(param_4 + 0x1b0) = 0;
        iVar2 = FUN_003440f8(param_4,lStack_8,1);
        (*(code *)PTR_free_004f1838)(lStack_8);
        if ((iVar2 != 0) && (iVar2 = FUN_00325588(param_4,iVar2,1), iVar2 != 0)) {
          iVar3 = 0;
          goto LAB_00326358;
        }
      }
      uVar10 = *(uint *)(param_4 + 0x48);
      if (uVar10 != 0xe) {
        FUN_00324290(param_4,0xe);
        uVar10 = *(uint *)(param_4 + 0x48);
        if (0xe < uVar10) goto LAB_00325cb4;
      }
      iVar3 = -1;
      plVar5 = *(long **)(param_4 + 0x10);
      goto LAB_00325c04;
    case 0xd:
      iVar2 = FUN_003345c0(*(undefined8 *)(param_4 + 0x10));
      if (iVar2 != 0) {
        uVar10 = *(uint *)(param_4 + 0x48);
        iVar2 = 0x2a;
        if (0xe < uVar10) goto LAB_00325db0;
        FUN_00325508(param_1);
        if (*(long *)(param_4 + 0x10) != 0) {
          iVar2 = 0x2a;
          iVar4 = *(int *)(param_4 + 0x48);
          goto LAB_00325a2c;
        }
        iVar2 = 0x2a;
        goto LAB_00325a10;
      }
      iVar2 = FUN_00341730(param_4,uStack_30,uStack_28);
      if (iVar2 != 0) goto LAB_003261f0;
      if (*(long *)(param_4 + 0x7d8) < 1) {
        lVar12 = *(long *)(param_4 + 0x7e0);
        if (0 < lVar12) {
          lVar6 = 0;
          goto LAB_00326938;
        }
      }
      else {
        lVar6 = FUN_00334360(*(undefined8 *)(param_4 + 0xf40),*(undefined8 *)(param_4 + 0xff0),
                             *(long *)(param_4 + 0x7d8),*(undefined8 *)(param_4 + 0xfe0),
                             *(undefined8 *)(param_4 + 0xfe8),uStack_30,uStack_28);
        lVar12 = *(long *)(param_4 + 0x7e0);
        lVar8 = 0;
        if (0 < lVar12) {
LAB_00326938:
          lVar8 = FUN_00334360(*(undefined8 *)(param_4 + 0xf38),*(undefined8 *)(param_4 + 0x1008),
                               lVar12,*(undefined8 *)(param_4 + 0xff8),
                               *(undefined8 *)(param_4 + 0x1000),uStack_30,uStack_28);
        }
        if (lVar8 != 0 || lVar6 != 0) {
          if (lVar6 < lVar8) {
            lVar6 = lVar8;
          }
          FUN_003250e8(param_4,lVar6,10);
          uVar10 = *(uint *)(param_4 + 0x48);
          goto joined_r0x00326928;
        }
      }
      if (*(int *)(param_4 + 0x48) != 0xc) {
        FUN_00324290(param_4,0xc);
      }
      FUN_00334430(param_4,uStack_30,uStack_28);
      uVar10 = *(uint *)(param_4 + 0x48);
joined_r0x00326928:
      if (uVar10 < 0xf) goto LAB_00325f80;
LAB_00325db0:
      if (uVar10 == 0xf) {
        iVar3 = 0;
        break;
      }
      goto LAB_00325a84;
    case 0xe:
      if (*(long *)(param_4 + 0x10) == 0) {
LAB_00325e14:
        uVar7 = 0xf;
        goto LAB_00326198;
      }
      if ((*(byte *)(*(long *)(param_4 + 0x10) + 0x38f) & 1) != 0) {
        FUN_00325508(param_1);
      }
      iVar3 = FUN_00325588(param_4,iVar2,0);
      if (iVar2 == 0) {
        iVar2 = iVar3;
      }
      if (*(long *)(param_4 + 0x10) != 0) {
        FUN_00345000(*(long *)(param_4 + 0x10) + 0x438,param_4 + 0x30,0);
        *(undefined8 *)(param_4 + 0x10) = 0;
      }
      iVar3 = -1;
      if (*(int *)(param_4 + 0x48) != 0xf) goto LAB_00325e14;
      break;
    case 0x10:
      goto switchD_00325ac0_caseD_10;
    default:
      return 4;
    }
  }
  if (*(code **)(param_4 + 0xec0) == (code *)0x0) {
    uVar7 = *(undefined8 *)(param_1 + 0x28);
    *(undefined4 *)(param_4 + 0x68) = 1;
    *(long *)(param_4 + 0x70) = param_4;
    *(int *)(param_4 + 0x78) = iVar2;
    FUN_00344f90(param_1 + 0x20,uVar7,param_4 + 0x50);
    if (*(int *)(param_4 + 0x48) != 0x10) {
      FUN_00324290(param_4,0x10);
    }
  }
  else {
    (**(code **)(param_4 + 0xec0))(param_4,iVar2);
    if (*(int *)(param_4 + 0x48) != 0x10) {
      FUN_00324290(param_4,0x10);
    }
LAB_00325a7c:
    if (iVar3 == -1) goto LAB_00325998;
  }
LAB_00325a84:
  if (*(char *)(param_1 + 0xe9) == '\0') {
switchD_00325ac0_caseD_10:
    *(int *)(param_4 + 0x4c) = iVar2;
    return 0;
  }
  goto LAB_00325998;
}

