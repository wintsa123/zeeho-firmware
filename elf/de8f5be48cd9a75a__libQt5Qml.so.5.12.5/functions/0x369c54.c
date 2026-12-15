// 功能：功能未能确认；根据 iVar7 分派处理分支。
// rea decompile_all
// name: FUN_00369c54
// address: 0x369c54
// body: available
// range: 0x369c54-0x36a6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00369c54(long param_1)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined1 auStack_138 [24];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  uVar13 = 0;
  do {
    lVar11 = *(long *)(param_1 + 0x120);
    lVar12 = uVar13 * 0x70;
    lVar1 = lVar11 + lVar12;
    iVar7 = *(int *)(lVar11 + lVar12);
    switch(iVar7) {
    case 0:
      lVar11 = *(long *)(lVar1 + 0x10);
      FUN_0035f4f0(&local_120,param_1,*(undefined4 *)(lVar11 + 0x20));
      local_c0 = local_120;
      uStack_b8 = uStack_118;
      local_b0 = local_110;
      FUN_002b67b0(lVar1 + 0x30,&local_c0);
      uVar6 = FUN_0035f108(param_1);
      uVar8 = *(undefined4 *)(lVar11 + 0x20);
      *(undefined4 *)(lVar1 + 0x28) = uVar6;
      goto LAB_00369d54;
    case 1:
    case 2:
      lVar10 = *(long *)(lVar11 + *(long *)(lVar1 + 0x18) * 0x70 + 0x10);
      lVar14 = *(long *)(lVar1 + 0x10);
      FUN_0035fb80(param_1);
      if (*(char *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x28) == '\0') {
        FUN_002b5df4(param_1,3,0);
      }
      else {
        FUN_002b5170(param_1,0xaa0103e0);
        if (*(int *)(lVar10 + 0x20) != 0) {
          FUN_0035f2e8(param_1,*(int *)(lVar10 + 0x20),0);
        }
        FUN_002b5f5c(param_1,0,3);
      }
      FUN_002b5f5c(param_1,1,0x400000003);
      FUN_0035f75c(param_1);
      if (*(int *)(lVar11 + lVar12) == 1) {
        uVar8 = FUN_0035f108(param_1);
        uVar3 = *(uint *)(lVar10 + 0x20);
        *(undefined4 *)(lVar1 + 0x28) = uVar8;
        uVar4 = *(uint *)(lVar14 + 0x20);
        if (uVar3 < uVar4) {
          FUN_0035f49c(param_1,uVar4 - uVar3);
          FUN_0035f4f0(&local_108,param_1,0);
          local_a8 = local_108;
          uStack_a0 = uStack_100;
          local_98 = local_f8;
          FUN_002b67b0(lVar1 + 0x30,&local_a8);
        }
        else if (uVar4 < uVar3) {
          iVar7 = uVar3 - uVar4;
          goto LAB_00369ea8;
        }
LAB_00369e60:
        if (*(int *)(lVar11 + lVar12) == 1) {
          FUN_0035ed9c(param_1 + 0x138,*(undefined4 *)(lVar14 + 0x20));
        }
      }
      else if (*(long *)(lVar1 + 0x20) == -1) {
        uVar8 = FUN_0035f108(param_1);
        iVar7 = *(int *)(lVar10 + 0x20);
        *(undefined4 *)(lVar1 + 0x28) = uVar8;
LAB_00369ea8:
        FUN_0035f2e8(param_1,iVar7,1);
        goto LAB_00369e60;
      }
      uVar8 = *(undefined4 *)(lVar10 + 0x20);
      goto LAB_00369e80;
    case 3:
    case 6:
      piVar2 = *(int **)(lVar1 + 8);
      lVar11 = *(long *)(piVar2 + 2);
      *(undefined4 *)(lVar1 + 100) = *(undefined4 *)(*(long *)(lVar1 + 0x10) + 0x20);
      if ((piVar2[8] == 0) && (*piVar2 != 8)) {
        FUN_0035edc4(lVar1 + 100,*(undefined4 *)(lVar11 + 0x20));
      }
      if (*(int *)(lVar1 + 100) != 0) {
        FUN_0035f4f0(&local_f0,param_1);
        local_90 = local_f0;
        uStack_88 = uStack_e8;
        local_80 = local_e0;
        FUN_002b67b0(lVar1 + 0x30,&local_90);
      }
      uVar8 = *(undefined4 *)(lVar1 + 100);
      goto LAB_00369d54;
    case 4:
    case 7:
      piVar2 = *(int **)(lVar1 + 8);
      lVar11 = *(long *)(lVar1 + 0x10);
      lVar12 = *(long *)(piVar2 + 2);
      if (iVar7 == 4) {
        uVar8 = FUN_0035fd50(param_1,piVar2[0xc] + 1);
        *(undefined4 *)(lVar1 + 0x68) = uVar8;
      }
      if ((piVar2[8] != 0) &&
         (*(int *)(*(long *)(*(long *)(param_1 + 0x120) + *(long *)(lVar1 + 0x18) * 0x70 + 0x10) +
                  0x20) == 0)) {
        FUN_0035fe60(&local_160,param_1,0,1,(ulong)(uint)(piVar2[0xc] << 3) << 0x20 | 0x1f);
        *(undefined8 *)(lVar1 + 0x48) = local_160;
        *(undefined8 *)(lVar1 + 0x50) = uStack_158;
        *(undefined8 *)(lVar1 + 0x58) = local_150;
      }
      lVar14 = *(long *)(lVar1 + 0x20);
      do {
        lVar10 = *(long *)(param_1 + 0x120) + lVar14 * 0x70;
        lVar14 = *(long *)(lVar10 + 0x20);
      } while (lVar14 != -1);
      uVar8 = FUN_002b53dc(param_1);
      FUN_002b5170(param_1,0x14000000);
      local_74 = 0x41;
      if (*(char *)(param_1 + 0x90) != '\0') {
        local_74 = 0x45;
      }
      local_70 = 0xf;
      local_78 = uVar8;
      FUN_002b67b0(lVar10 + 0x30,&local_78);
      uVar8 = FUN_0035f108(param_1);
      *(undefined4 *)(lVar1 + 0x28) = uVar8;
      *(undefined4 *)(lVar1 + 100) = *(undefined4 *)(lVar11 + 0x20);
      if ((piVar2[8] == 0) && (*piVar2 != 8)) {
        FUN_0035edc4(lVar1 + 100,*(undefined4 *)(lVar12 + 0x20));
      }
      if (*(int *)(lVar1 + 100) != 0) {
        FUN_0035f4f0(&local_d8,param_1);
        local_60 = local_d8;
        uStack_58 = uStack_d0;
        local_50 = local_c8;
        FUN_002b67b0(lVar1 + 0x30,&local_60);
      }
      FUN_0035edc4(param_1 + 0x138,
                   *(undefined4 *)
                    (*(long *)(param_1 + 0x120) + *(long *)(lVar1 + 0x18) * 0x70 + 100));
      uVar8 = *(undefined4 *)(lVar1 + 100);
      goto LAB_00369d54;
    case 5:
    case 8:
      lVar11 = *(long *)(lVar1 + 8);
      if (iVar7 == 5) {
        uVar8 = FUN_0035fd50(param_1,*(int *)(lVar11 + 0x30) + 1);
        *(undefined4 *)(lVar1 + 0x68) = uVar8;
      }
      if ((*(int *)(lVar11 + 0x20) != 0) &&
         (*(int *)(*(long *)(*(long *)(param_1 + 0x120) + *(long *)(lVar1 + 0x18) * 0x70 + 0x10) +
                  0x20) == 0)) {
        FUN_0035fe60(&local_160,param_1,0,1,
                     (ulong)(uint)(*(int *)(lVar11 + 0x30) << 3) << 0x20 | 0x1f);
        *(undefined8 *)(lVar1 + 0x48) = local_160;
        *(undefined8 *)(lVar1 + 0x50) = uStack_158;
        *(undefined8 *)(lVar1 + 0x58) = local_150;
      }
      FUN_003600f8(lVar1 + 0x30,param_1);
      lVar11 = *(long *)(param_1 + 0x120);
      *(undefined8 *)(lVar1 + 0x38) = *(undefined8 *)(lVar1 + 0x30);
      uVar8 = *(undefined4 *)(lVar11 + *(long *)(lVar1 + 0x18) * 0x70 + 100);
      goto LAB_00369e80;
    case 9:
      lVar11 = *(long *)(lVar1 + 8);
      uVar8 = *(undefined4 *)(lVar11 + 0x30);
      if (*(int *)(lVar11 + 0x20) == 1) {
LAB_0036a1a4:
        FUN_00361100(param_1,1,uVar8);
      }
      else if (*(int *)(lVar11 + 0x20) == 2) {
        FUN_0036129c(param_1,0xffffffff,uVar8);
        uVar6 = FUN_002b53dc(param_1);
        FUN_002b5170(param_1,0x14000000);
        local_44 = 0x41;
        if (*(char *)(param_1 + 0x90) != '\0') {
          local_44 = 0x45;
        }
        local_40 = 0xf;
        local_48 = uVar6;
        FUN_002b67b0(lVar1 + 0x30,&local_48);
        uVar6 = FUN_0035f108(param_1);
        *(undefined4 *)(lVar1 + 0x28) = uVar6;
        goto LAB_0036a1a4;
      }
      if ((*(byte *)(lVar11 + 4) & 1) != 0) {
        iVar7 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(lVar11 + 0x2c));
        if (*(int *)(lVar11 + 0x20) == 0) {
          iVar7 = iVar7 + *(int *)(*(long *)(lVar11 + 8) + 0x20);
        }
        if (iVar7 != 0) {
          FUN_002b5170(param_1,0xaa0103e6);
          FUN_0035f2e8(param_1,iVar7,6);
          uVar8 = *(undefined4 *)(lVar11 + 0x10);
          goto LAB_0036a200;
        }
        uVar8 = *(undefined4 *)(lVar11 + 0x10);
LAB_0036a28c:
        uVar9 = 1;
LAB_0036a204:
        FUN_0035ff18(param_1,uVar9,uVar8);
      }
      break;
    case 10:
      lVar11 = *(long *)(lVar1 + 8);
      if ((*(byte *)(lVar11 + 4) & 1) != 0) {
        iVar7 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(lVar11 + 0x2c));
        if (iVar7 == 0) {
          uVar9 = 1;
          uVar8 = *(undefined4 *)(lVar11 + 0x10);
        }
        else {
          FUN_002b5170(param_1,0xaa0103e6);
          FUN_0035f2e8(param_1,iVar7,6);
          uVar8 = *(undefined4 *)(lVar11 + 0x10);
          uVar9 = 6;
        }
        FUN_0035ff34(param_1,uVar9,uVar8);
      }
      iVar7 = *(int *)(lVar11 + 0x20);
      if (iVar7 != 1) {
LAB_0036a5c8:
        if (iVar7 == 2) {
          FUN_003600f8(*(long *)(param_1 + 0x120) + *(long *)(lVar1 + 0x18) * 0x70 + 0x30,param_1);
        }
        break;
      }
      goto LAB_0036a2f0;
    case 0xb:
      lVar11 = *(long *)(lVar1 + 8);
      uVar6 = FUN_0035f108(param_1);
      uVar8 = *(undefined4 *)(lVar11 + 0x30);
      *(undefined4 *)(lVar1 + 0x28) = uVar6;
      FUN_00361100(param_1,1,uVar8);
      break;
    case 0xc:
      lVar11 = lVar11 + *(long *)(lVar1 + 0x18) * 0x70;
      goto LAB_0036a33c;
    case 0xd:
      lVar11 = *(long *)(lVar1 + 8);
      if (*(int *)(lVar11 + 0x20) - 1U < 2) {
        iVar5 = *(int *)(lVar11 + 0x30);
        iVar7 = iVar5 + 3;
        FUN_0036129c(param_1,0,iVar5 + 2);
        FUN_00360024(param_1,0,(ulong)(uint)(iVar7 * 8) << 0x20 | 0x1f);
        if (*(int *)(lVar11 + 0x20) == 2) {
          FUN_0036129c(param_1,0xffffffff,iVar5);
          uVar8 = FUN_002b53dc(param_1);
          FUN_002b5170(param_1,0x14000000);
          local_2c = 0x41;
          if (*(char *)(param_1 + 0x90) != '\0') {
            local_2c = 0x45;
          }
          local_28 = 0xf;
          local_30 = uVar8;
          FUN_002b67b0(lVar1 + 0x30,&local_30);
        }
        uVar8 = FUN_0035f108(param_1);
        *(undefined4 *)(lVar1 + 0x28) = uVar8;
        FUN_003612b8(param_1,6,iVar7);
        FUN_00360d90(param_1,7);
        FUN_002b5cb8(param_1,6,7);
        FUN_00361100(param_1,7,iVar7);
        FUN_003612d8(param_1,7,8,*(undefined4 *)(lVar11 + 0x10),*(undefined4 *)(lVar11 + 0x14),iVar5
                    );
        FUN_00361100(param_1,1,iVar5);
      }
      if ((*(byte *)(lVar11 + 4) & 1) != 0) {
        iVar7 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(lVar11 + 0x2c));
        if (*(int *)(lVar11 + 0x20) == 0) {
          iVar7 = iVar7 + *(int *)(*(long *)(lVar11 + 8) + 0x20);
        }
        if (iVar7 == 0) {
          uVar8 = *(undefined4 *)(lVar11 + 0x10);
          goto LAB_0036a28c;
        }
        FUN_002b5170(param_1,0xaa0103e6);
        FUN_0035f2e8(param_1,iVar7,6);
        uVar8 = *(undefined4 *)(lVar11 + 0x10);
LAB_0036a200:
        uVar9 = 6;
        goto LAB_0036a204;
      }
      break;
    case 0xe:
      lVar12 = *(long *)(lVar1 + 8);
      lVar14 = *(long *)(lVar1 + 0x18);
      iVar7 = *(int *)(lVar12 + 0x30) + 2;
      FUN_003612b8(param_1,7,iVar7);
      FUN_0035f49c(param_1,1,7);
      FUN_00361100(param_1,7,iVar7);
      if ((*(byte *)(lVar12 + 4) & 1) != 0) {
        iVar7 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(lVar12 + 0x2c));
        if (iVar7 == 0) {
          uVar9 = 1;
          uVar8 = *(undefined4 *)(lVar12 + 0x10);
        }
        else {
          FUN_002b5170(param_1,0xaa0103e6);
          FUN_0035f2e8(param_1,iVar7,6);
          uVar8 = *(undefined4 *)(lVar12 + 0x10);
          uVar9 = 6;
        }
        FUN_0035ff34(param_1,uVar9,uVar8);
      }
      iVar7 = *(int *)(lVar12 + 0x20);
      if (iVar7 != 1) goto LAB_0036a5c8;
      lVar11 = lVar11 + lVar14 * 0x70;
      if (*(int *)(lVar12 + 0x28) != -1) {
        FUN_002b55a4(auStack_138,param_1,3,7);
        FUN_0036016c(auStack_138,*(undefined4 *)(lVar11 + 0x28),param_1);
        goto LAB_0036a2f0;
      }
LAB_0036a33c:
      FUN_002b75ec(param_1,*(undefined4 *)(lVar11 + 0x28));
LAB_0036a2f0:
      uVar8 = FUN_0035f108(param_1);
      *(undefined4 *)(lVar1 + 0x28) = uVar8;
      break;
    case 0xf:
      lVar11 = *(long *)(lVar1 + 8);
      FUN_00361100(param_1,1,*(undefined4 *)(lVar11 + 0x30));
      iVar7 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(lVar11 + 0x2c));
      *(int *)(lVar1 + 100) = iVar7;
      if (iVar7 != 0) {
        FUN_0035f2e8(param_1,iVar7,1);
      }
      uVar8 = *(undefined4 *)(lVar1 + 100);
LAB_00369e80:
      FUN_0035edc4(param_1 + 0x138,uVar8);
      break;
    case 0x10:
      lVar11 = *(long *)(lVar1 + 8);
      FUN_003612b8(param_1,1,*(undefined4 *)(lVar11 + 0x30));
      if ((*(byte *)(lVar11 + 4) >> 1 & 1) != 0) {
        uVar8 = FUN_002b53dc(param_1);
        FUN_002b5170(param_1,0x14000000);
        local_14 = 0x41;
        if (*(char *)(param_1 + 0x90) != '\0') {
          local_14 = 0x45;
        }
        local_10 = 0xf;
        local_18 = uVar8;
        FUN_002b67b0(lVar1 + 0x30,&local_18);
        uVar8 = FUN_0035f108(param_1);
        *(undefined4 *)(lVar1 + 0x28) = uVar8;
      }
      uVar8 = *(undefined4 *)(*(long *)(param_1 + 0x120) + *(long *)(lVar1 + 0x18) * 0x70 + 100);
LAB_00369d54:
      FUN_0035ed9c(param_1 + 0x138,uVar8);
      break;
    case 0x11:
      FUN_00369a54(param_1,uVar13);
      break;
    case 0x12:
      FUN_0035fb80(param_1);
      FUN_00360088(param_1);
    }
    uVar13 = uVar13 + 1;
    if ((uint)((int)(*(long *)(param_1 + 0x128) - *(long *)(param_1 + 0x120) >> 4) * -0x49249249) <=
        uVar13) {
      return;
    }
  } while( true );
}

