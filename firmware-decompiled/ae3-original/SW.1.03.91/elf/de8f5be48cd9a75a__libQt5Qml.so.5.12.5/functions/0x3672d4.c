// 功能：功能未能确认；根据 *(int *)(lVar9 + local_b0) 分派处理分支。
// rea decompile_all
// name: FUN_003672d4
// address: 0x3672d4
// body: available
// range: 0x3672d4-0x367fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003672d4(long param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  int *piVar16;
  int *piVar17;
  long local_b0;
  ulong local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 auStack_78 [24];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_a0 = (ulong)(uint)((int)(*(long *)(param_1 + 0x128) - *(long *)(param_1 + 0x120) >> 4) *
                          -0x49249249);
  local_b0 = local_a0 * 0x70;
LAB_00367344:
  local_b0 = local_b0 + -0x70;
  local_a0 = local_a0 - 1;
  lVar9 = *(long *)(param_1 + 0x120);
  piVar3 = (int *)(lVar9 + local_b0);
  switch(*(int *)(lVar9 + local_b0)) {
  case 0:
  case 1:
    lVar13 = *(long *)(piVar3 + 4);
    if (*(int *)(lVar9 + local_b0) == 1) {
      FUN_0035ed9c(param_1 + 0x138,
                   *(undefined4 *)(*(long *)(lVar9 + *(long *)(piVar3 + 6) * 0x70 + 0x10) + 0x20));
    }
    FUN_0035edc4(param_1 + 0x138,*(undefined4 *)(lVar13 + 0x20));
    lVar15 = *(long *)(param_1 + 0x120);
    lVar10 = lVar15 + *(long *)(piVar3 + 8) * 0x70;
    lVar9 = param_1 + 0x140;
    if (*(int *)(lVar15 + *(long *)(piVar3 + 8) * 0x70) != 2) {
      uVar8 = *(undefined4 *)(lVar10 + 0x28);
      goto LAB_0036742c;
    }
    for (piVar17 = piVar3; *piVar17 != 0; piVar17 = (int *)(lVar15 + *(long *)(piVar17 + 6) * 0x70))
    {
    }
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    lVar15 = *(long *)(lVar10 + 0x20);
    if (lVar15 == -1) {
      iVar7 = *(int *)(lVar10 + 0x28);
LAB_00367474:
      FUN_003634e0(lVar9,iVar7,param_1);
    }
    else {
      if (*(char *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x28) != '\0') {
        if ((*(uint *)(*(long *)(piVar17 + 4) + 0x20) < *(uint *)(lVar13 + 0x20)) &&
           (*(uint *)(lVar13 + 0x20) - *(uint *)(*(long *)(piVar17 + 4) + 0x20) == 1)) {
          iVar7 = piVar17[10];
          goto LAB_00367474;
        }
      }
      if ((*(byte *)(*(long *)(param_1 + 0xa0) + 1) >> 3 & 1) == 0) {
        FUN_003635a4(lVar9,param_1);
        if ((*(byte *)(*(long *)(param_1 + 0xa0) + 1) >> 3 & 1) == 0) {
          if (*(char *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x28) == '\0') {
            uVar8 = 1;
            if (*(int *)(lVar13 + 0x20) != 1) {
              FUN_002b5170(param_1,0xaa0103e6);
              if (*(int *)(lVar13 + 0x20) == 0) {
                FUN_0035f49c(param_1,1,6);
              }
              else {
                FUN_0035f2e8(param_1,*(int *)(lVar13 + 0x20) + -1);
              }
              uVar8 = 6;
            }
            FUN_0035f230(param_1,uVar8);
          }
          uVar2 = *(uint *)(*(long *)(piVar17 + 4) + 0x20);
          uVar4 = *(uint *)(lVar13 + 0x20);
          if (uVar2 < uVar4) {
            if (uVar4 - uVar2 != 1) {
              FUN_0035f2e8(param_1,(uVar4 - uVar2) + -1,1);
            }
            FUN_002b75ec(param_1,piVar17[10]);
          }
          else if (uVar2 - uVar4 != -1) {
            FUN_0035f49c(param_1,(uVar2 - uVar4) + 1);
            FUN_0035f0c8(&local_60,param_1);
            FUN_0036016c(&local_60,piVar17[10],param_1);
          }
        }
      }
      else {
        FUN_00363728(lVar9,&local_90,param_1);
      }
    }
    iVar7 = FUN_002b53dc(param_1);
    piVar14 = piVar17;
    for (piVar16 = (int *)(*(long *)(param_1 + 0x120) + *(long *)(piVar17 + 8) * 0x70);
        *piVar16 != 2; piVar16 = (int *)(*(long *)(param_1 + 0x120) + *(long *)(piVar16 + 8) * 0x70)
        ) {
      FUN_003600f8(piVar14 + 0xc,param_1);
      uVar2 = *(uint *)(*(long *)(piVar14 + 4) + 0x20);
      uVar4 = *(uint *)(*(long *)(piVar16 + 4) + 0x20);
      if (uVar4 < uVar2) {
        FUN_0035f2e8(param_1,uVar2 - uVar4,1);
        FUN_0035f4ac(&local_60,param_1,0);
        FUN_0035f49c(param_1,uVar2 - uVar4,1);
        FUN_002b75ec(param_1,piVar16[10]);
        FUN_002b6e94(&local_60,param_1);
      }
      else if (uVar2 < uVar4) {
        FUN_0035f49c(param_1,uVar4 - uVar2,1);
      }
      piVar14 = piVar16;
    }
    if (lVar15 == -1) {
      FUN_00360360(piVar3 + 0xc,*(undefined4 *)(lVar10 + 0x28),param_1);
      FUN_002b75ec(param_1,*(undefined4 *)(lVar10 + 0x28));
    }
    else {
      FUN_003600f8(piVar3 + 0xc,param_1);
      if (*(char *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x28) == '\0') {
        if (*(int *)(lVar13 + 0x20) == 1) {
          FUN_0035f230(param_1);
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
      }
      else {
        bVar6 = false;
      }
      if ((*(byte *)(*(long *)(param_1 + 0xa0) + 1) >> 3 & 1) == 0) {
        uVar2 = *(uint *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x20);
        if (*(uint *)(lVar13 + 0x20) == uVar2) {
          FUN_0035f49c(param_1,1);
        }
        else {
          iVar1 = ~uVar2 + *(uint *)(lVar13 + 0x20);
          if (iVar1 != 0) {
            FUN_0035f2e8(param_1,iVar1,1);
          }
        }
        FUN_0035f4ac(auStack_78,param_1,0);
        if (bVar6) {
          if (*(int *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x20) == 0) {
            uVar11 = 1;
          }
          else {
            FUN_002b5170(param_1,0xaa0103e6);
            FUN_0035f2e8(param_1,*(undefined4 *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x20)
                         ,6);
            uVar11 = 6;
          }
          FUN_0035f230(param_1,uVar11);
        }
        uVar2 = *(uint *)(*(long *)(piVar17 + 4) + 0x20);
        uVar4 = *(uint *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x20);
        if (uVar2 == uVar4) {
          iVar7 = piVar17[10];
        }
        else {
          if (uVar4 < uVar2) {
            FUN_0035f49c(param_1,uVar2 - uVar4);
          }
          else {
            FUN_0035f2e8(param_1,uVar4 - uVar2,1);
          }
          FUN_0035f0c8(&local_60,param_1);
          FUN_0036016c(&local_60,piVar17[10],param_1);
        }
        FUN_002b75ec(param_1,iVar7);
        FUN_002b6e94(auStack_78,param_1);
      }
      FUN_003600f8(&local_90,param_1);
      FUN_0035fb38(param_1);
      FUN_003600c0(param_1);
    }
    FUN_0035eb60(&local_90);
    break;
  case 2:
    iVar7 = *(int *)(*(long *)(lVar9 + *(long *)(piVar3 + 6) * 0x70 + 0x10) + 0x20);
    goto LAB_003678b0;
  case 3:
  case 4:
  case 6:
  case 7:
    lVar9 = lVar9 + *(long *)(piVar3 + 8) * 0x70;
    lVar13 = *(long *)(piVar3 + 6);
    lVar10 = *(long *)(lVar9 + 0x20);
    FUN_00361434(param_1 + 0x140,piVar3 + 0xc);
    if (piVar3[0x19] == 0) {
      if (lVar10 == -1) {
        if (lVar13 != -1) {
          FUN_00363728(param_1 + 0x140,lVar9 + 0x30,param_1);
        }
      }
      else {
        FUN_003634e0(param_1 + 0x140,*(undefined4 *)(lVar9 + 0x28),param_1);
      }
    }
    else {
      FUN_003635a4(param_1 + 0x140,param_1);
      FUN_0035f2e8(param_1,piVar3[0x19],1);
      if (lVar10 == -1) {
        if (lVar13 == -1) {
          *(undefined1 *)(param_1 + 0x158) = 1;
        }
        else {
          uVar8 = FUN_002b53dc(param_1);
          FUN_002b5170(param_1,0x14000000);
          local_44 = 0x41;
          if (*(char *)(param_1 + 0x90) != '\0') {
            local_44 = 0x45;
          }
          local_40 = 0xf;
          local_48 = uVar8;
          FUN_002b67b0(lVar9 + 0x30,&local_48);
        }
      }
      else {
        FUN_002b75ec(param_1,*(undefined4 *)(lVar9 + 0x28));
      }
    }
    if (piVar3[0x12] != -1) {
      FUN_003608e4(param_1 + 0x140,piVar3 + 0x12);
    }
    if (*piVar3 == 4) {
      FUN_00361e00(param_1 + 0x160,piVar3 + 0x1a);
    }
    if (lVar13 == -1) {
      lVar9 = *(long *)(piVar3 + 8);
      do {
        lVar13 = *(long *)(param_1 + 0x120) + lVar9 * 0x70;
        lVar9 = *(long *)(lVar13 + 0x20);
      } while (lVar9 != -1);
      FUN_00361434(param_1 + 0x140,lVar13 + 0x30);
    }
    else {
      FUN_0035ed9c(param_1 + 0x138,
                   *(undefined4 *)(*(long *)(param_1 + 0x120) + *(long *)(piVar3 + 6) * 0x70 + 100))
      ;
    }
    iVar7 = piVar3[0x19];
    goto LAB_00367a48;
  case 5:
  case 8:
    lVar9 = *(long *)(piVar3 + 2);
    if (piVar3[0x12] != -1) {
      FUN_003608e4(param_1 + 0x140,piVar3 + 0x12);
    }
    if (*piVar3 == 5) {
      FUN_003635a4(param_1 + 0x140,param_1);
      FUN_0035fde8(param_1,(ulong)(uint)((*(int *)(lVar9 + 0x30) + 1) * 8) << 0x20 | 0x1f);
      FUN_00361e00(param_1 + 0x160,piVar3 + 0x1a);
    }
    iVar7 = *(int *)(*(long *)(param_1 + 0x120) + *(long *)(piVar3 + 6) * 0x70 + 100);
    goto LAB_003678b0;
  case 9:
    lVar9 = *(long *)(piVar3 + 2);
    if (*(int *)(lVar9 + 0x20) == 1) {
      FUN_003635a4(param_1 + 0x140,param_1);
      if (*(int *)(lVar9 + 0x20) == 1) {
        FUN_0036129c(param_1,0xffffffff,*(undefined4 *)(lVar9 + 0x30));
        FUN_002b75ec(param_1,*(undefined4 *)
                              (*(long *)(param_1 + 0x120) + *(long *)(piVar3 + 8) * 0x70 + 0x28));
LAB_00367b20:
        FUN_003600f8(piVar3 + 0xc,param_1);
      }
LAB_00367b2c:
      *(undefined1 *)(param_1 + 0x158) = 1;
    }
    break;
  case 10:
    lVar9 = *(long *)(piVar3 + 2);
    if (*(int *)(lVar9 + 0x20) != 0) {
      FUN_003635a4(param_1 + 0x140,param_1);
      FUN_002b5ec8(&local_60,param_1,0,(ulong)(uint)(*(int *)(lVar9 + 0x30) << 3) << 0x20 | 0x1f,
                   0xffffffff);
      lVar13 = *(long *)(param_1 + 0x120) + *(long *)(piVar3 + 6) * 0x70;
      if (*(int *)(lVar9 + 0x20) != 1) goto LAB_00367ed8;
      local_20 = local_50;
      puVar12 = &local_30;
      local_30 = local_60;
      uStack_28 = uStack_58;
LAB_00367bb4:
      FUN_002b67b0(lVar13 + 0x30,puVar12);
LAB_00367bbc:
      *(undefined1 *)(param_1 + 0x158) = 1;
    }
    goto switchD_00367378_caseD_c;
  case 0xb:
    uVar8 = *(undefined4 *)(lVar9 + *(long *)(piVar3 + 8) * 0x70 + 0x28);
LAB_0036742c:
    FUN_003634e0(param_1 + 0x140,uVar8,param_1);
    break;
  case 0xc:
    goto switchD_00367378_caseD_c;
  case 0xd:
    lVar9 = *(long *)(piVar3 + 2);
    if (*(int *)(lVar9 + 0x20) != 0) {
      iVar7 = *(int *)(lVar9 + 0x30);
      FUN_003635a4(param_1 + 0x140,param_1);
      if (*(int *)(lVar9 + 0x20) == 1) {
        FUN_003612b8(param_1,6,iVar7 + 3);
        FUN_002b5df4(param_1,0x800000006,1);
        FUN_00361100(param_1,1,iVar7);
        FUN_002b5df4(param_1,0xc00000006,8);
        iVar1 = iVar7 + 2;
        FUN_00361100(param_1,8,iVar1);
        FUN_002b5af4(param_1,0x1000000006,8);
        FUN_00361100(param_1,8,iVar7 + 1);
        uVar2 = iVar7 + 4;
        iVar5 = uVar2 * 8;
        for (; (ulong)uVar2 < *(ulong *)(param_1 + 200); uVar2 = uVar2 + 1) {
          FUN_002b5af4(param_1,(ulong)(uint)(iVar5 + ((int)*(undefined8 *)(param_1 + 0xc0) + 3) * 8)
                               << 0x20 | 6,8);
          FUN_00361100(param_1,8,uVar2);
          iVar5 = iVar5 + 8;
        }
        FUN_002b5af4(param_1,6,7);
        FUN_002b5cb8(param_1,4,6);
        FUN_002b5170(param_1,0xaa0603e4);
        FUN_00361100(param_1,7,iVar7 + 3);
        FUN_003612b8(param_1,6,iVar1);
        FUN_0035e6bc(&local_60,param_1,0,6);
        FUN_0035f2e8(param_1,1,6);
        FUN_00361100(param_1,6,iVar1);
        FUN_002b75ec(param_1,*(undefined4 *)
                              (*(long *)(param_1 + 0x120) + *(long *)(piVar3 + 8) * 0x70 + 0x28));
        FUN_002b6e94(&local_60,param_1);
        FUN_0036129c(param_1,0xffffffff,iVar7);
        FUN_002b75ec(param_1,*(undefined4 *)
                              (*(long *)(param_1 + 0x120) + *(long *)(piVar3 + 8) * 0x70 + 0x28));
      }
      if (*(int *)(lVar9 + 0x20) == 1) goto LAB_00367b20;
      goto LAB_00367b2c;
    }
    break;
  case 0xe:
    lVar9 = *(long *)(piVar3 + 2);
    if (*(int *)(lVar9 + 0x20) != 0) {
      FUN_003635a4(param_1 + 0x140,param_1);
      FUN_002b5ec8(&local_60,param_1,0,(ulong)(uint)(*(int *)(lVar9 + 0x30) << 3) << 0x20 | 0x1f,
                   0xffffffff);
      lVar13 = *(long *)(param_1 + 0x120) + *(long *)(piVar3 + 6) * 0x70;
      if (*(int *)(lVar9 + 0x20) == 1) {
        local_18 = local_60;
        uStack_10 = uStack_58;
        local_8 = local_50;
        puVar12 = &local_18;
        goto LAB_00367bb4;
      }
LAB_00367ed8:
      FUN_0036016c(&local_60,*(undefined4 *)(lVar13 + 0x28),param_1);
      goto LAB_00367bbc;
    }
    goto switchD_00367378_caseD_c;
  case 0xf:
    lVar13 = *(long *)(piVar3 + 2);
    lVar9 = lVar9 + *(long *)(piVar3 + 8) * 0x70;
    if ((piVar3[0x19] != 0) || ((*(byte *)(lVar13 + 4) >> 1 & 1) != 0)) {
      FUN_003635a4(param_1 + 0x140,param_1);
      if (piVar3[0x19] != 0) {
        FUN_0035f49c(param_1,piVar3[0x19],1);
      }
      if ((*(byte *)(lVar13 + 4) >> 1 & 1) != 0) {
        FUN_002b75ec(param_1,*(undefined4 *)(lVar9 + 0x28));
      }
      *(undefined1 *)(param_1 + 0x158) = 1;
    }
    FUN_00361434(param_1 + 0x140,lVar9 + 0x30);
    iVar7 = piVar3[0x19];
LAB_003678b0:
    FUN_0035ed9c(param_1 + 0x138,iVar7);
    break;
  case 0x10:
    FUN_00363728(param_1 + 0x140,piVar3 + 0xc,param_1);
    iVar7 = *(int *)(*(long *)(param_1 + 0x120) + *(long *)(piVar3 + 6) * 0x70 + 100);
LAB_00367a48:
    FUN_0035edc4(param_1 + 0x138,iVar7);
    break;
  case 0x11:
    FUN_00367170(param_1,local_a0);
  }
switchD_00367378_default:
  if (local_a0 == 0) {
    return;
  }
  goto LAB_00367344;
switchD_00367378_caseD_c:
  FUN_00361434(param_1 + 0x140,piVar3 + 0xc);
  goto switchD_00367378_default;
}

