// 功能：功能未能确认；根据 *(int *)(lVar8 + local_a0) 分派处理分支。
// rea decompile_all
// name: FUN_0036ac38
// address: 0x36ac38
// body: available
// range: 0x36ac38-0x36b7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036ac38(long param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  int *piVar12;
  int *piVar13;
  ulong uVar14;
  long lVar15;
  int *piVar16;
  long lVar17;
  long local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 auStack_78 [24];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar14 = (ulong)(uint)((int)(*(long *)(param_1 + 0x128) - *(long *)(param_1 + 0x120) >> 4) *
                        -0x49249249);
  local_a0 = uVar14 * 0x70;
  do {
    local_a0 = local_a0 + -0x70;
    lVar8 = *(long *)(param_1 + 0x120);
    uVar14 = uVar14 - 1;
    piVar2 = (int *)(lVar8 + local_a0);
    switch(*(int *)(lVar8 + local_a0)) {
    case 0:
    case 1:
      lVar17 = *(long *)(piVar2 + 4);
      if (*(int *)(lVar8 + local_a0) == 1) {
        FUN_0035ed9c(param_1 + 0x138,
                     *(undefined4 *)(*(long *)(lVar8 + *(long *)(piVar2 + 6) * 0x70 + 0x10) + 0x20))
        ;
      }
      FUN_0035edc4(param_1 + 0x138,*(undefined4 *)(lVar17 + 0x20));
      lVar15 = *(long *)(param_1 + 0x120);
      lVar9 = lVar15 + *(long *)(piVar2 + 8) * 0x70;
      lVar8 = param_1 + 0x140;
      if (*(int *)(lVar15 + *(long *)(piVar2 + 8) * 0x70) != 2) {
        uVar7 = *(undefined4 *)(lVar9 + 0x28);
        goto LAB_0036ad74;
      }
      for (piVar13 = piVar2; *piVar13 != 0;
          piVar13 = (int *)(lVar15 + *(long *)(piVar13 + 6) * 0x70)) {
      }
      local_90 = 0;
      uStack_88 = 0;
      local_80 = 0;
      lVar15 = *(long *)(lVar9 + 0x20);
      if (lVar15 == -1) {
        iVar6 = *(int *)(lVar9 + 0x28);
LAB_0036adbc:
        FUN_00363974(lVar8,iVar6,param_1);
      }
      else {
        if (*(char *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x28) != '\0') {
          if ((*(uint *)(*(long *)(piVar13 + 4) + 0x20) < *(uint *)(lVar17 + 0x20)) &&
             (*(uint *)(lVar17 + 0x20) - *(uint *)(*(long *)(piVar13 + 4) + 0x20) == 1)) {
            iVar6 = piVar13[10];
            goto LAB_0036adbc;
          }
        }
        if ((*(byte *)(*(long *)(param_1 + 0xa0) + 1) >> 3 & 1) == 0) {
          FUN_00363a38(lVar8,param_1);
          if ((*(byte *)(*(long *)(param_1 + 0xa0) + 1) >> 3 & 1) == 0) {
            if (*(char *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x28) == '\0') {
              uVar7 = 1;
              if (*(int *)(lVar17 + 0x20) != 1) {
                FUN_002b5170(param_1,0xaa0103e6);
                if (*(int *)(lVar17 + 0x20) == 0) {
                  FUN_0035f49c(param_1,1,6);
                }
                else {
                  FUN_0035f2e8(param_1,*(int *)(lVar17 + 0x20) + -1);
                }
                uVar7 = 6;
              }
              FUN_0035ff10(param_1,uVar7);
            }
            uVar3 = *(uint *)(lVar17 + 0x20);
            uVar4 = *(uint *)(*(long *)(piVar13 + 4) + 0x20);
            if (uVar4 < uVar3) {
              if (uVar3 - uVar4 != 1) {
                FUN_0035f2e8(param_1,(uVar3 - uVar4) + -1,1);
              }
              FUN_002b75ec(param_1,piVar13[10]);
            }
            else if (uVar4 - uVar3 != -1) {
              FUN_0035f49c(param_1,(uVar4 - uVar3) + 1);
              FUN_0035f0e8(&local_60,param_1);
              FUN_0036016c(&local_60,piVar13[10],param_1);
            }
          }
        }
        else {
          FUN_00363bbc(lVar8,&local_90,param_1);
        }
      }
      iVar6 = FUN_002b53dc(param_1);
      piVar12 = piVar13;
      for (piVar16 = (int *)(*(long *)(param_1 + 0x120) + *(long *)(piVar13 + 8) * 0x70);
          *piVar16 != 2;
          piVar16 = (int *)(*(long *)(param_1 + 0x120) + *(long *)(piVar16 + 8) * 0x70)) {
        FUN_003600f8(piVar12 + 0xc,param_1);
        uVar3 = *(uint *)(*(long *)(piVar12 + 4) + 0x20);
        uVar4 = *(uint *)(*(long *)(piVar16 + 4) + 0x20);
        if (uVar4 < uVar3) {
          FUN_0035f2e8(param_1,uVar3 - uVar4,1);
          FUN_0035f4f0(&local_60,param_1,0);
          FUN_0035f49c(param_1,uVar3 - uVar4,1);
          FUN_002b75ec(param_1,piVar16[10]);
          FUN_002b6e94(&local_60,param_1);
        }
        else if (uVar3 < uVar4) {
          FUN_0035f49c(param_1,uVar4 - uVar3,1);
        }
        piVar12 = piVar16;
      }
      if (lVar15 == -1) {
        FUN_00360360(piVar2 + 0xc,*(undefined4 *)(lVar9 + 0x28),param_1);
        FUN_002b75ec(param_1,*(undefined4 *)(lVar9 + 0x28));
      }
      else {
        FUN_003600f8(piVar2 + 0xc,param_1);
        if (*(char *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x28) == '\0') {
          if (*(int *)(lVar17 + 0x20) == 1) {
            FUN_0035ff10(param_1);
            bVar5 = false;
          }
          else {
            bVar5 = true;
          }
        }
        else {
          bVar5 = false;
        }
        if ((*(byte *)(*(long *)(param_1 + 0xa0) + 1) >> 3 & 1) == 0) {
          uVar3 = *(uint *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x20);
          if (*(uint *)(lVar17 + 0x20) == uVar3) {
            FUN_0035f49c(param_1,1);
          }
          else {
            iVar1 = ~uVar3 + *(uint *)(lVar17 + 0x20);
            if (iVar1 != 0) {
              FUN_0035f2e8(param_1,iVar1,1);
            }
          }
          FUN_0035f4f0(auStack_78,param_1,0);
          if (bVar5) {
            if (*(int *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x20) == 0) {
              uVar10 = 1;
            }
            else {
              FUN_002b5170(param_1,0xaa0103e6);
              FUN_0035f2e8(param_1,*(undefined4 *)
                                    (*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x20),6);
              uVar10 = 6;
            }
            FUN_0035ff10(param_1,uVar10);
          }
          uVar3 = *(uint *)(*(long *)(piVar13 + 4) + 0x20);
          uVar4 = *(uint *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x20);
          if (uVar3 == uVar4) {
            iVar6 = piVar13[10];
          }
          else {
            if (uVar4 < uVar3) {
              FUN_0035f49c(param_1,uVar3 - uVar4);
            }
            else {
              FUN_0035f2e8(param_1,uVar4 - uVar3,1);
            }
            FUN_0035f0e8(&local_60,param_1);
            FUN_0036016c(&local_60,piVar13[10],param_1);
          }
          FUN_002b75ec(param_1,iVar6);
          FUN_002b6e94(auStack_78,param_1);
        }
        FUN_003600f8(&local_90,param_1);
        FUN_0035fb80(param_1);
        FUN_00360088(param_1);
      }
      FUN_0035eb60(&local_90);
      break;
    case 2:
      iVar6 = *(int *)(*(long *)(lVar8 + *(long *)(piVar2 + 6) * 0x70 + 0x10) + 0x20);
      goto LAB_0036b1c8;
    case 3:
    case 4:
    case 6:
    case 7:
      lVar17 = param_1 + 0x140;
      lVar8 = lVar8 + *(long *)(piVar2 + 8) * 0x70;
      lVar9 = *(long *)(piVar2 + 6);
      lVar15 = *(long *)(lVar8 + 0x20);
      FUN_00361434(lVar17,piVar2 + 0xc);
      if (piVar2[0x19] == 0) {
        if (lVar15 == -1) {
          if (lVar9 != -1) {
            FUN_00363bbc(lVar17,lVar8 + 0x30,param_1);
          }
        }
        else {
          FUN_00363974(lVar17,*(undefined4 *)(lVar8 + 0x28),param_1);
        }
      }
      else {
        FUN_00363a38(lVar17,param_1);
        FUN_0035f2e8(param_1,piVar2[0x19],1);
        if (lVar15 == -1) {
          if (lVar9 == -1) {
            *(undefined1 *)(param_1 + 0x158) = 1;
          }
          else {
            uVar7 = FUN_002b53dc(param_1);
            FUN_002b5170(param_1,0x14000000);
            uStack_44 = 0x41;
            if (*(char *)(param_1 + 0x90) != '\0') {
              uStack_44 = 0x45;
            }
            local_40 = 0xf;
            local_48 = uVar7;
            FUN_002b67b0(lVar8 + 0x30,&local_48);
          }
        }
        else {
          FUN_002b75ec(param_1,*(undefined4 *)(lVar8 + 0x28));
        }
      }
      if (piVar2[0x12] != -1) {
        FUN_00360e3c(lVar17,piVar2 + 0x12);
      }
      if (*piVar2 == 4) {
        FUN_00361e00(param_1 + 0x160,piVar2 + 0x1a);
      }
      if (lVar9 == -1) {
        lVar8 = *(long *)(piVar2 + 8);
        do {
          lVar9 = *(long *)(param_1 + 0x120) + lVar8 * 0x70;
          lVar8 = *(long *)(lVar9 + 0x20);
        } while (lVar8 != -1);
        FUN_00361434(lVar17,lVar9 + 0x30);
      }
      else {
        FUN_0035ed9c(param_1 + 0x138,
                     *(undefined4 *)
                      (*(long *)(param_1 + 0x120) + *(long *)(piVar2 + 6) * 0x70 + 100));
      }
      iVar6 = piVar2[0x19];
      goto LAB_0036b348;
    case 5:
    case 8:
      lVar8 = *(long *)(piVar2 + 2);
      if (piVar2[0x12] != -1) {
        FUN_00360e3c(param_1 + 0x140,piVar2 + 0x12);
      }
      if (*piVar2 == 5) {
        FUN_00363a38(param_1 + 0x140,param_1);
        FUN_0035fde8(param_1,(ulong)(uint)((*(int *)(lVar8 + 0x30) + 1) * 8) << 0x20 | 0x1f);
        FUN_00361e00(param_1 + 0x160,piVar2 + 0x1a);
      }
      iVar6 = *(int *)(*(long *)(param_1 + 0x120) + *(long *)(piVar2 + 6) * 0x70 + 100);
      goto LAB_0036b1c8;
    case 9:
      lVar8 = *(long *)(piVar2 + 2);
      if (((*(byte *)(lVar8 + 4) & 1) != 0) || (*(int *)(lVar8 + 0x20) == 1)) {
        FUN_00363a38(param_1 + 0x140,param_1);
        if ((*(byte *)(lVar8 + 4) & 1) != 0) {
          FUN_0035fef4(param_1,*(undefined4 *)(lVar8 + 0x10));
        }
        if (*(int *)(lVar8 + 0x20) == 1) {
          FUN_0036129c(param_1,0xffffffff,*(undefined4 *)(lVar8 + 0x30));
          FUN_002b75ec(param_1,*(undefined4 *)
                                (*(long *)(param_1 + 0x120) + *(long *)(piVar2 + 8) * 0x70 + 0x28));
LAB_0036b43c:
          FUN_003600f8(piVar2 + 0xc,param_1);
        }
LAB_0036b448:
        *(undefined1 *)(param_1 + 0x158) = 1;
      }
      break;
    case 10:
      lVar8 = *(long *)(piVar2 + 2);
      if (*(int *)(lVar8 + 0x20) != 0) {
        FUN_00363a38(param_1 + 0x140,param_1);
        FUN_002b5ec8(&local_60,param_1,0,(ulong)(uint)(*(int *)(lVar8 + 0x30) << 3) << 0x20 | 0x1f,
                     0xffffffff);
        lVar17 = *(long *)(param_1 + 0x120) + *(long *)(piVar2 + 6) * 0x70;
        if (*(int *)(lVar8 + 0x20) != 1) goto LAB_0036b6f0;
        local_20 = local_50;
        puVar11 = &local_30;
        local_30 = local_60;
        uStack_28 = uStack_58;
LAB_0036b4cc:
        FUN_002b67b0(lVar17 + 0x30,puVar11);
LAB_0036b4d4:
        *(undefined1 *)(param_1 + 0x158) = 1;
      }
      goto LAB_0036b50c;
    case 0xb:
      uVar7 = *(undefined4 *)(lVar8 + *(long *)(piVar2 + 8) * 0x70 + 0x28);
LAB_0036ad74:
      FUN_00363974(param_1 + 0x140,uVar7,param_1);
      break;
    case 0xc:
      goto LAB_0036b50c;
    case 0xd:
      lVar8 = *(long *)(piVar2 + 2);
      if (*(int *)(lVar8 + 0x20) != 0) {
        iVar6 = *(int *)(lVar8 + 0x30);
        FUN_00363a38(param_1 + 0x140,param_1);
        if (*(int *)(lVar8 + 0x20) == 1) {
          FUN_003612b8(param_1,6,iVar6 + 3);
          FUN_0036111c(param_1,6,8,*(undefined4 *)(lVar8 + 0x10),*(undefined4 *)(lVar8 + 0x14),iVar6
                      );
          FUN_002b5af4(param_1,6,7);
          FUN_002b5cb8(param_1,4,6);
          FUN_002b5170(param_1,0xaa0603e4);
          FUN_00361100(param_1,7,iVar6 + 3);
          FUN_003612b8(param_1,6,iVar6 + 2);
          FUN_0035e6bc(&local_60,param_1,0,6);
          FUN_0035f2e8(param_1,1,6);
          FUN_00361100(param_1,6,iVar6 + 2);
          FUN_002b75ec(param_1,*(undefined4 *)
                                (*(long *)(param_1 + 0x120) + *(long *)(piVar2 + 8) * 0x70 + 0x28));
          FUN_002b6e94(&local_60,param_1);
          FUN_0036129c(param_1,0xffffffff,iVar6);
          FUN_002b75ec(param_1,*(undefined4 *)
                                (*(long *)(param_1 + 0x120) + *(long *)(piVar2 + 8) * 0x70 + 0x28));
        }
        if (*(int *)(lVar8 + 0x20) == 1) goto LAB_0036b43c;
        goto LAB_0036b448;
      }
      break;
    case 0xe:
      lVar8 = *(long *)(piVar2 + 2);
      if (*(int *)(lVar8 + 0x20) != 0) {
        FUN_00363a38(param_1 + 0x140,param_1);
        FUN_002b5ec8(&local_60,param_1,0,(ulong)(uint)(*(int *)(lVar8 + 0x30) << 3) << 0x20 | 0x1f,
                     0xffffffff);
        lVar17 = *(long *)(param_1 + 0x120) + *(long *)(piVar2 + 6) * 0x70;
        if (*(int *)(lVar8 + 0x20) == 1) {
          local_18 = local_60;
          uStack_10 = uStack_58;
          local_8 = local_50;
          puVar11 = &local_18;
          goto LAB_0036b4cc;
        }
LAB_0036b6f0:
        FUN_0036016c(&local_60,*(undefined4 *)(lVar17 + 0x28),param_1);
        goto LAB_0036b4d4;
      }
LAB_0036b50c:
      FUN_00361434(param_1 + 0x140,piVar2 + 0xc);
      break;
    case 0xf:
      lVar17 = *(long *)(piVar2 + 2);
      lVar8 = lVar8 + *(long *)(piVar2 + 8) * 0x70;
      if ((piVar2[0x19] != 0) || ((*(byte *)(lVar17 + 4) >> 1 & 1) != 0)) {
        FUN_00363a38(param_1 + 0x140,param_1);
        if (piVar2[0x19] != 0) {
          FUN_0035f49c(param_1,piVar2[0x19],1);
        }
        if ((*(byte *)(lVar17 + 4) >> 1 & 1) != 0) {
          FUN_002b75ec(param_1,*(undefined4 *)(lVar8 + 0x28));
        }
        *(undefined1 *)(param_1 + 0x158) = 1;
      }
      FUN_00361434(param_1 + 0x140,lVar8 + 0x30);
      iVar6 = piVar2[0x19];
LAB_0036b1c8:
      FUN_0035ed9c(param_1 + 0x138,iVar6);
      break;
    case 0x10:
      FUN_00363bbc(param_1 + 0x140,piVar2 + 0xc,param_1);
      iVar6 = *(int *)(*(long *)(param_1 + 0x120) + *(long *)(piVar2 + 6) * 0x70 + 100);
LAB_0036b348:
      FUN_0035edc4(param_1 + 0x138,iVar6);
      break;
    case 0x11:
      FUN_0036aad4(param_1,uVar14);
    }
    if (uVar14 == 0) {
      return;
    }
  } while( true );
}

