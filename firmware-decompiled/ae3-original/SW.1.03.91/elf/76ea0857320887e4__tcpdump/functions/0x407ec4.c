// 功能：功能未能确认；可见对 localtime、strftime 的调用。
// rea decompile_all
// name: FUN_00407ec4
// address: 0x407ec4
// body: available
// range: 0x407ec4-0x408ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00407ec4(long param_1,long param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  tm *ptVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint *puVar9;
  ulong uVar10;
  code *pcVar11;
  ulong uVar12;
  ulong local_108;
  char acStack_100 [256];
  
  if (param_3 < 0x1d) {
    return;
  }
  if (0x1f < *(long *)(param_1 + 0x80) - param_2) {
    pcVar11 = *(code **)(param_1 + 0x98);
    uVar8 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
    uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
    uVar4 = FUN_0046c6ac(&DAT_004a1cb0,"op#%d",uVar8);
    (*pcVar11)(param_1," vol call %s",uVar4);
    uVar12 = param_2 + 0x20;
    if (uVar8 == 0x72) {
      (**(code **)(param_1 + 0x98))(param_1," name");
      if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) &&
         (uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8, uVar8 = uVar8 >> 0x10 | uVar8 << 0x10
         , uVar8 < 0x101)) {
        param_2 = param_2 + 0x24;
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
        iVar3 = FUN_0046c14c(param_1,param_2,(ulong)uVar8,*(undefined8 *)(param_1 + 0x80));
        if (iVar3 == 0) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
          (**(code **)(param_1 + 0x98))(param_1," type");
          if (3 < *(ulong *)(param_1 + 0x80)) {
            uVar10 = (ulong)uVar8 + 3 & 0xfffffffffffffffc;
            uVar12 = param_2 + uVar10;
            if (uVar12 <= *(ulong *)(param_1 + 0x80) - 4) {
              uVar8 = *(uint *)(param_2 + uVar10);
              uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2c95);
              if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 + 4 <= *(ulong *)(param_1 + 0x80) - 4)
                 ) {
                uVar8 = (*(uint *)(uVar12 + 4) & 0xff00ff00) >> 8 |
                        (*(uint *)(uVar12 + 4) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
                (**(code **)(param_1 + 0x98))(param_1," cloneid");
                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                   (pcVar11 = *(code **)(param_1 + 0x98),
                   uVar12 + 8 <= *(ulong *)(param_1 + 0x80) - 4)) {
                  pcVar7 = " %lu";
                  uVar8 = (*(uint *)(uVar12 + 8) & 0xff00ff00) >> 8 |
                          (*(uint *)(uVar12 + 8) & 0xff00ff) << 8;
                  pcVar6 = (char *)(ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
                  goto LAB_00408680;
                }
              }
            }
          }
        }
      }
    }
    else if (uVar8 < 0x73) {
      if (uVar8 == 0x6a) {
        pcVar11 = *(code **)(param_1 + 0x98);
        pcVar6 = " trans";
LAB_004088b4:
        (*pcVar11)(param_1,pcVar6);
        if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < uVar12))
        goto LAB_00408e94;
        uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
        pcVar6 = " flags";
        pcVar11 = *(code **)(param_1 + 0x98);
LAB_0040821c:
        (*pcVar11)(param_1,pcVar6);
        if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4))
        {
          uVar8 = *(uint *)(param_2 + 0x24);
LAB_004089c8:
          pcVar11 = *(code **)(param_1 + 0x98);
LAB_004089cc:
          pcVar7 = " %lu";
          uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
          pcVar6 = (char *)(ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
          goto LAB_00408680;
        }
      }
      else if (uVar8 < 0x6b) {
        if (uVar8 == 0x66) {
          (**(code **)(param_1 + 0x98))(param_1," totrans");
          if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) {
            uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
            (**(code **)(param_1 + 0x98))(param_1," flags");
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4)) {
              pcVar7 = " %lu";
              pcVar11 = *(code **)(param_1 + 0x98);
              uVar8 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
              pcVar6 = (char *)(ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
              goto LAB_00408680;
            }
          }
        }
        else if (uVar8 < 0x67) {
          if (uVar8 != 100) {
            if (uVar8 != 0x65) {
              return;
            }
LAB_0040868c:
            pcVar11 = *(code **)(param_1 + 0x98);
LAB_00408690:
            pcVar6 = " trans";
            goto LAB_00408698;
          }
          (**(code **)(param_1 + 0x98))(param_1," partition");
          if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) {
            uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
            (**(code **)(param_1 + 0x98))(param_1," name");
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               ((param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4 &&
                (uVar8 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8,
                uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, uVar8 < 0x101)))) {
              param_2 = param_2 + 0x28;
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
              iVar3 = FUN_0046c14c(param_1,param_2,(ulong)uVar8,*(undefined8 *)(param_1 + 0x80));
              if (iVar3 == 0) {
                uVar10 = (ulong)uVar8 + 3 & 0xfffffffffffffffc;
                (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
                uVar12 = param_2 + uVar10;
                (**(code **)(param_1 + 0x98))(param_1," type");
                if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4))
                {
                  uVar8 = *(uint *)(param_2 + uVar10);
                  uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
                  (**(code **)(param_1 + 0x98))(param_1," parent");
                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                     (pcVar11 = *(code **)(param_1 + 0x98),
                     uVar12 + 4 <= *(ulong *)(param_1 + 0x80) - 4)) {
                    pcVar7 = " %lu";
                    uVar8 = (*(uint *)(uVar12 + 4) & 0xff00ff00) >> 8 |
                            (*(uint *)(uVar12 + 4) & 0xff00ff) << 8;
                    pcVar6 = (char *)(ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
                    goto LAB_00408680;
                  }
                }
              }
            }
          }
        }
        else {
          pcVar11 = *(code **)(param_1 + 0x98);
          if (uVar8 == 0x68) goto LAB_00408690;
          if (uVar8 < 0x69) {
            (*pcVar11)(param_1," fromtrans");
            if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) {
              uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
              (**(code **)(param_1 + 0x98))(param_1," fromdate");
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4)) {
                uVar8 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                        (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
                local_108 = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
                ptVar5 = localtime((time_t *)&local_108);
                strftime(acStack_100,0x100,"%Y/%m/%d %H:%M:%S",ptVar5);
                (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_100);
                if ((0xb < *(ulong *)(param_1 + 0x80)) &&
                   (param_2 + 0x28U <= *(ulong *)(param_1 + 0x80) - 0xc)) {
                  uVar8 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8;
                  uVar1 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
                  uVar2 = (*(uint *)(param_2 + 0x30) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x30) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))
                            (param_1," server %d:%d:%d",uVar1 >> 0x10 | uVar1 << 0x10,
                             uVar8 >> 0x10 | uVar8 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
                  (**(code **)(param_1 + 0x98))(param_1," desttrans");
                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                     (param_2 + 0x34U <= *(ulong *)(param_1 + 0x80) - 4)) {
                    uVar8 = (*(uint *)(param_2 + 0x34) & 0xff00ff00) >> 8 |
                            (*(uint *)(param_2 + 0x34) & 0xff00ff) << 8;
                    (**(code **)(param_1 + 0x98))(param_1," %d",uVar8 >> 0x10 | uVar8 << 0x10);
                    return;
                  }
                }
              }
            }
          }
          else {
            (*pcVar11)(param_1," trans");
            if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) {
              uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
              (**(code **)(param_1 + 0x98))(param_1," purgevol");
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4)) {
                uVar8 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                        (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
                (**(code **)(param_1 + 0x98))(param_1," newtype");
                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                   (param_2 + 0x28U <= *(ulong *)(param_1 + 0x80) - 4)) {
                  uVar8 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
                  (**(code **)(param_1 + 0x98))(param_1," newname");
                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                     ((param_2 + 0x2cU <= *(ulong *)(param_1 + 0x80) - 4 &&
                      (uVar8 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
                               (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8,
                      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, uVar8 < 0x101)))) {
                    (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
                    uVar4 = *(undefined8 *)(param_1 + 0x80);
                    param_2 = param_2 + 0x30;
                    goto LAB_004080d0;
                  }
                }
              }
            }
          }
        }
      }
      else {
        pcVar11 = *(code **)(param_1 + 0x98);
        if (uVar8 == 0x6e) {
          pcVar6 = " index";
LAB_00408698:
          (*pcVar11)(param_1,pcVar6);
          if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) {
            pcVar7 = " %lu";
            uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
            pcVar6 = (char *)(ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
            pcVar11 = *(code **)(param_1 + 0x98);
LAB_00408680:
            (*pcVar11)(param_1,pcVar7,pcVar6);
            return;
          }
        }
        else if (uVar8 < 0x6f) {
          if (uVar8 != 0x6c) {
            if (0x6c < uVar8) goto LAB_00408108;
            goto LAB_0040868c;
          }
          (*pcVar11)(param_1,&DAT_004a2c87);
          if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) {
            uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
            (**(code **)(param_1 + 0x98))(param_1," partition");
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4)) {
              uVar8 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
              (**(code **)(param_1 + 0x98))(param_1," flags");
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (param_2 + 0x28U <= *(ulong *)(param_1 + 0x80) - 4)) {
                uVar8 = *(uint *)(param_2 + 0x28);
                goto LAB_004089c8;
              }
            }
          }
        }
        else {
          if (uVar8 != 0x6f) {
            pcVar6 = " tid";
            goto LAB_004089e8;
          }
          (*pcVar11)(param_1,&DAT_004a2bd2);
          if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) {
            uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
            pcVar11 = *(code **)(param_1 + 0x98);
            pcVar6 = " newsite";
            goto LAB_0040821c;
          }
        }
      }
    }
    else if (uVar8 == 0x7b) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2bd2);
      if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) {
        uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
        pcVar6 = " date";
        pcVar11 = *(code **)(param_1 + 0x98);
LAB_0040815c:
        (*pcVar11)(param_1,pcVar6);
        if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4))
        {
          uVar8 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
          local_108 = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
          ptVar5 = localtime((time_t *)&local_108);
          strftime(acStack_100,0x100,"%Y/%m/%d %H:%M:%S",ptVar5);
          pcVar7 = " %s";
          pcVar6 = acStack_100;
          pcVar11 = *(code **)(param_1 + 0x98);
          goto LAB_00408680;
        }
      }
    }
    else if (uVar8 < 0x7c) {
      if (uVar8 == 0x77) {
        (**(code **)(param_1 + 0x98))(param_1," name");
        if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) &&
           (uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8,
           uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, uVar8 < 0x101)) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
          param_2 = param_2 + 0x24;
          uVar4 = *(undefined8 *)(param_1 + 0x80);
LAB_004080d0:
          iVar3 = FUN_0046c14c(param_1,param_2,uVar8,uVar4);
          if (iVar3 == 0) {
            pcVar6 = "\"";
            pcVar11 = *(code **)(param_1 + 0x98);
            goto LAB_004089e8;
          }
        }
      }
      else {
        if (0x77 < uVar8) {
          if (uVar8 == 0x78) {
LAB_004084e4:
            pcVar6 = " tid";
            pcVar11 = *(code **)(param_1 + 0x98);
            goto LAB_00408698;
          }
          goto LAB_0040846c;
        }
        if (uVar8 == 0x74) {
          pcVar6 = " partition";
          pcVar11 = *(code **)(param_1 + 0x98);
          goto LAB_004088b4;
        }
        if (uVar8 != 0x75) {
          return;
        }
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2bd2);
        if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) {
          uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
          (**(code **)(param_1 + 0x98))(param_1," name");
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             ((param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4 &&
              (uVar8 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8,
              uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, uVar8 < 0x101)))) {
            param_2 = param_2 + 0x28;
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
            iVar3 = FUN_0046c14c(param_1,param_2,(ulong)uVar8,*(undefined8 *)(param_1 + 0x80));
            if (iVar3 == 0) {
              uVar10 = (ulong)uVar8 + 3 & 0xfffffffffffffffc;
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
              uVar12 = param_2 + uVar10;
              (**(code **)(param_1 + 0x98))(param_1," type");
              if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) {
                uVar8 = *(uint *)(param_2 + uVar10);
                uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
                (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2c95);
                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                   (uVar12 + 4 <= *(ulong *)(param_1 + 0x80) - 4)) {
                  uVar8 = (*(uint *)(uVar12 + 4) & 0xff00ff00) >> 8 |
                          (*(uint *)(uVar12 + 4) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
                  (**(code **)(param_1 + 0x98))(param_1," clone");
                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                     (uVar12 + 8 <= *(ulong *)(param_1 + 0x80) - 4)) {
                    uVar8 = (*(uint *)(uVar12 + 8) & 0xff00ff00) >> 8 |
                            (*(uint *)(uVar12 + 8) & 0xff00ff) << 8;
                    (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
                    (**(code **)(param_1 + 0x98))(param_1," backup");
                    if ((3 < *(ulong *)(param_1 + 0x80)) &&
                       (pcVar11 = *(code **)(param_1 + 0x98),
                       uVar12 + 0xc <= *(ulong *)(param_1 + 0x80) - 4)) {
                      pcVar7 = " %lu";
                      uVar8 = (*(uint *)(uVar12 + 0xc) & 0xff00ff00) >> 8 |
                              (*(uint *)(uVar12 + 0xc) & 0xff00ff) << 8;
                      pcVar6 = (char *)(ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
                      goto LAB_00408680;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (uVar8 == 0x80) {
      (**(code **)(param_1 + 0x98))(param_1," fromtrans");
      if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) {
        uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
        (**(code **)(param_1 + 0x98))(param_1," fromdate");
        if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4))
        {
          uVar8 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
          local_108 = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
          ptVar5 = localtime((time_t *)&local_108);
          strftime(acStack_100,0x100,"%Y/%m/%d %H:%M:%S",ptVar5);
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_100);
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             (param_2 + 0x28U <= *(ulong *)(param_1 + 0x80) - 4)) {
            uVar8 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
            uVar10 = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
            puVar9 = (uint *)(param_2 + 0x2c);
            for (uVar12 = 0; uVar12 < uVar10; uVar12 = uVar12 + 1) {
              if ((*(ulong *)(param_1 + 0x80) < 0xc) ||
                 ((uint *)(*(ulong *)(param_1 + 0x80) - 0xc) < puVar9)) goto LAB_00408e94;
              uVar8 = (puVar9[1] & 0xff00ff00) >> 8 | (puVar9[1] & 0xff00ff) << 8;
              uVar1 = (*puVar9 & 0xff00ff00) >> 8 | (*puVar9 & 0xff00ff) << 8;
              uVar2 = (puVar9[2] & 0xff00ff00) >> 8 | (puVar9[2] & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        (param_1," server %d:%d:%d",uVar1 >> 0x10 | uVar1 << 0x10,
                         uVar8 >> 0x10 | uVar8 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
              puVar9 = puVar9 + 3;
              if (uVar10 - 1 != uVar12) {
                (**(code **)(param_1 + 0x98))(param_1,",");
              }
            }
            if (uVar10 != 0) {
              return;
            }
            pcVar6 = " <none!>";
            pcVar11 = *(code **)(param_1 + 0x98);
            goto LAB_004089e8;
          }
        }
      }
    }
    else if (uVar8 < 0x81) {
      if (0x7d < uVar8) {
        if (uVar8 != 0x7e) {
          return;
        }
        goto LAB_004084e4;
      }
LAB_0040846c:
      (**(code **)(param_1 + 0x98))(param_1," partid");
      if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) {
        uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
        pcVar6 = " volid";
        pcVar11 = *(code **)(param_1 + 0x98);
        goto LAB_0040821c;
      }
    }
    else if (uVar8 == 0x10002) {
      (**(code **)(param_1 + 0x98))(param_1," fromtrans");
      if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) {
        uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
        (**(code **)(param_1 + 0x98))(param_1," fromdate");
        if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4))
        {
          uVar8 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
          local_108 = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
          ptVar5 = localtime((time_t *)&local_108);
          strftime(acStack_100,0x100,"%Y/%m/%d %H:%M:%S",ptVar5);
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_100);
          (**(code **)(param_1 + 0x98))(param_1," flags");
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             (pcVar11 = *(code **)(param_1 + 0x98),
             param_2 + 0x28U <= *(ulong *)(param_1 + 0x80) - 4)) {
            uVar8 = *(uint *)(param_2 + 0x28);
            goto LAB_004089cc;
          }
        }
      }
    }
    else {
      if (uVar8 != 0xa00b1) {
        if (uVar8 != 0x10000) {
          return;
        }
        goto LAB_0040846c;
      }
LAB_00408108:
      (**(code **)(param_1 + 0x98))(param_1," fromtrans");
      if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) {
        uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," %lu",uVar8 >> 0x10 | uVar8 << 0x10);
        pcVar11 = *(code **)(param_1 + 0x98);
        pcVar6 = " fromdate";
        goto LAB_0040815c;
      }
    }
  }
LAB_00408e94:
  pcVar6 = " [|vol]";
  pcVar11 = *(code **)(param_1 + 0x98);
LAB_004089e8:
  (*pcVar11)(param_1,pcVar6);
  return;
}

