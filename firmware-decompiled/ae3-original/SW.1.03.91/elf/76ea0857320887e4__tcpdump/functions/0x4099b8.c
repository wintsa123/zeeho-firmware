// 功能：功能未能确认；可见对 localtime、strftime 的调用。
// rea decompile_all
// name: FUN_004099b8
// address: 0x4099b8
// body: available
// range: 0x4099b8-0x40a35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004099b8(long param_1,long param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  tm *ptVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  ulong uVar8;
  code *pcVar9;
  ulong uVar10;
  ulong uVar11;
  ulong local_108;
  char acStack_100 [32];
  undefined1 local_e0;
  
  if (param_3 < 0x1d) {
    return;
  }
  pcVar9 = *(code **)(param_1 + 0x98);
  uVar2 = FUN_0046c6ac(&DAT_004a1cb0,"op#%d",param_4);
  (*pcVar9)(param_1," vol reply %s",uVar2);
  uVar8 = param_2 + 0x1c;
  if (*(char *)(param_2 + 0x14) != '\x01') {
    (**(code **)(param_1 + 0x98))(param_1," errcode");
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar8 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar7 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %d",uVar7 >> 0x10 | uVar7 << 0x10);
      return;
    }
    goto LAB_0040a348;
  }
  switch(param_4) {
  case 100:
    (**(code **)(param_1 + 0x98))(param_1," volid");
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar8 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar7 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %lu",uVar7 >> 0x10 | uVar7 << 0x10);
      pcVar9 = *(code **)(param_1 + 0x98);
      pcVar5 = " trans";
LAB_00409aa4:
      pcVar6 = " %lu";
      (*pcVar9)(param_1,pcVar5);
      if ((3 < *(ulong *)(param_1 + 0x80)) &&
         (pcVar9 = *(code **)(param_1 + 0x98), param_2 + 0x20U <= *(ulong *)(param_1 + 0x80) - 4)) {
        uVar7 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
        pcVar5 = (char *)(ulong)(uVar7 >> 0x10 | uVar7 << 0x10);
        goto LAB_00409b40;
      }
    }
    break;
  default:
    goto switchD_00409a48_caseD_65;
  case 0x68:
  case 0x6b:
    if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < uVar8)) break;
    uVar7 = *(uint *)(param_2 + 0x1c);
    pcVar9 = *(code **)(param_1 + 0x98);
    goto LAB_00409b34;
  case 0x69:
    pcVar9 = *(code **)(param_1 + 0x98);
    pcVar6 = " newvol";
    goto LAB_00409ae8;
  case 0x6c:
    pcVar6 = " trans";
    pcVar9 = *(code **)(param_1 + 0x98);
LAB_00409ae8:
    (*pcVar9)(param_1,pcVar6);
    if ((3 < *(ulong *)(param_1 + 0x80)) &&
       (pcVar9 = *(code **)(param_1 + 0x98), uVar8 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar7 = *(uint *)(param_2 + 0x1c);
LAB_00409b34:
      pcVar6 = " %lu";
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      pcVar5 = (char *)(ulong)(uVar7 >> 0x10 | uVar7 << 0x10);
LAB_00409b40:
      (*pcVar9)(param_1,pcVar6,pcVar5);
      return;
    }
    break;
  case 0x6e:
    (**(code **)(param_1 + 0x98))(param_1," volume");
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar8 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar7 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %lu",uVar7 >> 0x10 | uVar7 << 0x10);
      pcVar5 = " partition";
      pcVar9 = *(code **)(param_1 + 0x98);
      goto LAB_00409aa4;
    }
    break;
  case 0x70:
    if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar8 <= *(ulong *)(param_1 + 0x80) - 4)) &&
       (uVar7 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8, uVar7 = uVar7 >> 0x10 | uVar7 << 0x10,
       uVar7 < 0x101)) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
      iVar1 = FUN_0046c14c(param_1,param_2 + 0x20,uVar7,*(undefined8 *)(param_1 + 0x80));
      if (iVar1 == 0) {
        pcVar9 = *(code **)(param_1 + 0x98);
        pcVar6 = "\"";
        goto LAB_00409c2c;
      }
    }
    break;
  case 0x71:
    (**(code **)(param_1 + 0x98))(param_1," volid");
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar8 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar7 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %lu",uVar7 >> 0x10 | uVar7 << 0x10);
      (**(code **)(param_1 + 0x98))(param_1," nextuniq");
      if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 0x20U <= *(ulong *)(param_1 + 0x80) - 4)) {
        uVar7 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," %lu",uVar7 >> 0x10 | uVar7 << 0x10);
        (**(code **)(param_1 + 0x98))(param_1," type");
        if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4))
        {
          uVar7 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," %lu",uVar7 >> 0x10 | uVar7 << 0x10);
          (**(code **)(param_1 + 0x98))(param_1," parentid");
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             (param_2 + 0x28U <= *(ulong *)(param_1 + 0x80) - 4)) {
            uVar7 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))(param_1," %lu",uVar7 >> 0x10 | uVar7 << 0x10);
            (**(code **)(param_1 + 0x98))(param_1," clone");
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (param_2 + 0x2cU <= *(ulong *)(param_1 + 0x80) - 4)) {
              uVar7 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1," %lu",uVar7 >> 0x10 | uVar7 << 0x10);
              (**(code **)(param_1 + 0x98))(param_1," backup");
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (param_2 + 0x30U <= *(ulong *)(param_1 + 0x80) - 4)) {
                uVar7 = (*(uint *)(param_2 + 0x30) & 0xff00ff00) >> 8 |
                        (*(uint *)(param_2 + 0x30) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))(param_1," %lu",uVar7 >> 0x10 | uVar7 << 0x10);
                (**(code **)(param_1 + 0x98))(param_1," restore");
                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                   (param_2 + 0x34U <= *(ulong *)(param_1 + 0x80) - 4)) {
                  uVar7 = (*(uint *)(param_2 + 0x34) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x34) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1," %lu",uVar7 >> 0x10 | uVar7 << 0x10);
                  (**(code **)(param_1 + 0x98))(param_1," maxquota");
                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                     (param_2 + 0x38U <= *(ulong *)(param_1 + 0x80) - 4)) {
                    uVar7 = (*(uint *)(param_2 + 0x38) & 0xff00ff00) >> 8 |
                            (*(uint *)(param_2 + 0x38) & 0xff00ff) << 8;
                    (**(code **)(param_1 + 0x98))(param_1," %lu",uVar7 >> 0x10 | uVar7 << 0x10);
                    (**(code **)(param_1 + 0x98))(param_1," minquota");
                    if ((3 < *(ulong *)(param_1 + 0x80)) &&
                       (param_2 + 0x3cU <= *(ulong *)(param_1 + 0x80) - 4)) {
                      uVar7 = (*(uint *)(param_2 + 0x3c) & 0xff00ff00) >> 8 |
                              (*(uint *)(param_2 + 0x3c) & 0xff00ff) << 8;
                      (**(code **)(param_1 + 0x98))(param_1," %lu",uVar7 >> 0x10 | uVar7 << 0x10);
                      (**(code **)(param_1 + 0x98))(param_1," owner");
                      if ((3 < *(ulong *)(param_1 + 0x80)) &&
                         (param_2 + 0x40U <= *(ulong *)(param_1 + 0x80) - 4)) {
                        uVar7 = (*(uint *)(param_2 + 0x40) & 0xff00ff00) >> 8 |
                                (*(uint *)(param_2 + 0x40) & 0xff00ff) << 8;
                        (**(code **)(param_1 + 0x98))(param_1," %lu",uVar7 >> 0x10 | uVar7 << 0x10);
                        (**(code **)(param_1 + 0x98))(param_1," create");
                        if ((3 < *(ulong *)(param_1 + 0x80)) &&
                           (param_2 + 0x44U <= *(ulong *)(param_1 + 0x80) - 4)) {
                          uVar7 = (*(uint *)(param_2 + 0x44) & 0xff00ff00) >> 8 |
                                  (*(uint *)(param_2 + 0x44) & 0xff00ff) << 8;
                          local_108 = (ulong)(uVar7 >> 0x10 | uVar7 << 0x10);
                          ptVar3 = localtime((time_t *)&local_108);
                          strftime(acStack_100,0x100,"%Y/%m/%d %H:%M:%S",ptVar3);
                          (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_100);
                          (**(code **)(param_1 + 0x98))(param_1," access");
                          if ((3 < *(ulong *)(param_1 + 0x80)) &&
                             (param_2 + 0x48U <= *(ulong *)(param_1 + 0x80) - 4)) {
                            uVar7 = (*(uint *)(param_2 + 0x48) & 0xff00ff00) >> 8 |
                                    (*(uint *)(param_2 + 0x48) & 0xff00ff) << 8;
                            local_108 = (ulong)(uVar7 >> 0x10 | uVar7 << 0x10);
                            ptVar3 = localtime((time_t *)&local_108);
                            strftime(acStack_100,0x100,"%Y/%m/%d %H:%M:%S",ptVar3);
                            (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_100);
                            (**(code **)(param_1 + 0x98))(param_1," update");
                            if ((3 < *(ulong *)(param_1 + 0x80)) &&
                               (param_2 + 0x4cU <= *(ulong *)(param_1 + 0x80) - 4)) {
                              uVar7 = (*(uint *)(param_2 + 0x4c) & 0xff00ff00) >> 8 |
                                      (*(uint *)(param_2 + 0x4c) & 0xff00ff) << 8;
                              local_108 = (ulong)(uVar7 >> 0x10 | uVar7 << 0x10);
                              ptVar3 = localtime((time_t *)&local_108);
                              strftime(acStack_100,0x100,"%Y/%m/%d %H:%M:%S",ptVar3);
                              (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_100);
                              (**(code **)(param_1 + 0x98))(param_1," expire");
                              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                                 (param_2 + 0x50U <= *(ulong *)(param_1 + 0x80) - 4)) {
                                uVar7 = (*(uint *)(param_2 + 0x50) & 0xff00ff00) >> 8 |
                                        (*(uint *)(param_2 + 0x50) & 0xff00ff) << 8;
                                local_108 = (ulong)(uVar7 >> 0x10 | uVar7 << 0x10);
                                ptVar3 = localtime((time_t *)&local_108);
                                strftime(acStack_100,0x100,"%Y/%m/%d %H:%M:%S",ptVar3);
                                (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_100);
                                (**(code **)(param_1 + 0x98))(param_1," backup");
                                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                                   (param_2 + 0x54U <= *(ulong *)(param_1 + 0x80) - 4)) {
                                  pcVar6 = " %s";
                                  uVar7 = (*(uint *)(param_2 + 0x54) & 0xff00ff00) >> 8 |
                                          (*(uint *)(param_2 + 0x54) & 0xff00ff) << 8;
                                  local_108 = (ulong)(uVar7 >> 0x10 | uVar7 << 0x10);
                                  ptVar3 = localtime((time_t *)&local_108);
                                  strftime(acStack_100,0x100,"%Y/%m/%d %H:%M:%S",ptVar3);
                                  (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_100);
                                  (**(code **)(param_1 + 0x98))(param_1," copy");
                                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                                     (param_2 + 0x58U <= *(ulong *)(param_1 + 0x80) - 4)) {
                                    uVar7 = (*(uint *)(param_2 + 0x58) & 0xff00ff00) >> 8 |
                                            (*(uint *)(param_2 + 0x58) & 0xff00ff) << 8;
                                    local_108 = (ulong)(uVar7 >> 0x10 | uVar7 << 0x10);
                                    ptVar3 = localtime((time_t *)&local_108);
                                    strftime(acStack_100,0x100,"%Y/%m/%d %H:%M:%S",ptVar3);
                                    pcVar5 = acStack_100;
                                    pcVar9 = *(code **)(param_1 + 0x98);
                                    goto LAB_00409b40;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0x74:
  case 0x79:
    if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < uVar8)) break;
    uVar7 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
    uVar10 = (ulong)(uVar7 >> 0x10 | uVar7 << 0x10);
    uVar8 = param_2 + 0x20;
    for (uVar11 = 0; uVar11 < uVar10; uVar11 = uVar11 + 1) {
      (**(code **)(param_1 + 0x98))(param_1," name");
      if ((*(ulong *)(param_1 + 0x80) < 0x80) || (*(ulong *)(param_1 + 0x80) - 0x80 < uVar8))
      goto LAB_0040a348;
      lVar4 = 0;
      do {
        acStack_100[lVar4] = *(char *)(uVar8 + lVar4 * 4 + 3);
        lVar4 = lVar4 + 1;
      } while (lVar4 != 0x20);
      local_e0 = 0;
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
      FUN_0046bfb0(param_1,acStack_100,0);
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
      (**(code **)(param_1 + 0x98))(param_1," volid");
      if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < uVar8 + 0x80))
      goto LAB_0040a348;
      uVar7 = (*(uint *)(uVar8 + 0x80) & 0xff00ff00) >> 8 |
              (*(uint *)(uVar8 + 0x80) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %lu",uVar7 >> 0x10 | uVar7 << 0x10);
      uVar8 = uVar8 + 0xd8;
      (**(code **)(param_1 + 0x98))(param_1," type");
      if (uVar10 - 1 != uVar11) {
        (**(code **)(param_1 + 0x98))(param_1,",");
      }
    }
    if (uVar10 != 0) {
      return;
    }
    pcVar6 = " <none!>";
    pcVar9 = *(code **)(param_1 + 0x98);
    goto LAB_00409c2c;
  }
LAB_0040a348:
  pcVar6 = " [|vol]";
  pcVar9 = *(code **)(param_1 + 0x98);
LAB_00409c2c:
  (*pcVar9)(param_1,pcVar6);
switchD_00409a48_caseD_65:
  return;
}

