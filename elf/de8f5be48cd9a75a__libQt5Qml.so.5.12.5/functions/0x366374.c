// 功能：功能未能确认；根据 iVar7 分派处理分支。
// rea decompile_all
// name: FUN_00366374
// address: 0x366374
// body: available
// range: 0x366374-0x366d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00366374(long param_1)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong local_168;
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
  
  local_168 = 0;
  do {
    lVar12 = *(long *)(param_1 + 0x120);
    lVar9 = local_168 * 0x70;
    lVar2 = lVar12 + lVar9;
    iVar7 = *(int *)(lVar12 + lVar9);
    switch(iVar7) {
    case 0:
      lVar9 = *(long *)(lVar2 + 0x10);
      FUN_0035f4ac(&local_120,param_1,*(undefined4 *)(lVar9 + 0x20));
      local_c0 = local_120;
      uStack_b8 = uStack_118;
      local_b0 = local_110;
      FUN_002b67b0(lVar2 + 0x30,&local_c0);
      uVar6 = FUN_0035f108(param_1);
      uVar8 = *(undefined4 *)(lVar9 + 0x20);
      *(undefined4 *)(lVar2 + 0x28) = uVar6;
      goto LAB_00366810;
    case 1:
    case 2:
      lVar11 = *(long *)(lVar12 + *(long *)(lVar2 + 0x18) * 0x70 + 0x10);
      lVar10 = *(long *)(lVar2 + 0x10);
      FUN_0035fb38(param_1);
      if (*(char *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x28) == '\0') {
        FUN_002b5170(param_1,0xaa0303e0);
      }
      else {
        FUN_002b5170(param_1,0xaa0103e0);
        if (*(int *)(lVar11 + 0x20) != 0) {
          FUN_0035f2e8(param_1,*(int *)(lVar11 + 0x20),0);
        }
      }
      FUN_0035f7ac(param_1);
      if (*(int *)(lVar12 + lVar9) == 1) {
        uVar8 = FUN_0035f108(param_1);
        uVar1 = *(uint *)(lVar11 + 0x20);
        *(undefined4 *)(lVar2 + 0x28) = uVar8;
        uVar4 = *(uint *)(lVar10 + 0x20);
        if (uVar1 < uVar4) {
          FUN_0035f49c(param_1,uVar4 - uVar1);
          FUN_0035f4ac(&local_108,param_1,0);
          local_a8 = local_108;
          uStack_a0 = uStack_100;
          local_98 = local_f8;
          FUN_002b67b0(lVar2 + 0x30,&local_a8);
        }
        else if (uVar4 < uVar1) {
          iVar7 = uVar1 - uVar4;
          goto LAB_003665c8;
        }
LAB_0036657c:
        if (*(int *)(lVar12 + lVar9) == 1) {
          FUN_0035ed9c(param_1 + 0x138,*(undefined4 *)(lVar10 + 0x20));
        }
      }
      else if (*(long *)(lVar2 + 0x20) == -1) {
        uVar8 = FUN_0035f108(param_1);
        *(undefined4 *)(lVar2 + 0x28) = uVar8;
        iVar7 = *(int *)(lVar11 + 0x20);
LAB_003665c8:
        FUN_0035f2e8(param_1,iVar7,1);
        goto LAB_0036657c;
      }
      uVar8 = *(undefined4 *)(lVar11 + 0x20);
      goto LAB_003665a4;
    case 3:
    case 6:
      piVar3 = *(int **)(lVar2 + 8);
      lVar9 = *(long *)(piVar3 + 2);
      *(undefined4 *)(lVar2 + 100) = *(undefined4 *)(*(long *)(lVar2 + 0x10) + 0x20);
      if ((piVar3[8] == 0) && (*piVar3 != 8)) {
        FUN_0035edc4(lVar2 + 100,*(undefined4 *)(lVar9 + 0x20));
      }
      if (*(int *)(lVar2 + 100) != 0) {
        FUN_0035f4ac(&local_f0,param_1);
        local_90 = local_f0;
        uStack_88 = uStack_e8;
        local_80 = local_e0;
        FUN_002b67b0(lVar2 + 0x30,&local_90);
      }
      uVar8 = *(undefined4 *)(lVar2 + 100);
      goto LAB_00366810;
    case 4:
    case 7:
      piVar3 = *(int **)(lVar2 + 8);
      lVar9 = *(long *)(lVar2 + 0x10);
      lVar12 = *(long *)(piVar3 + 2);
      if (iVar7 == 4) {
        uVar8 = FUN_0035fcb8(param_1,piVar3[0xc] + 1);
        *(undefined4 *)(lVar2 + 0x68) = uVar8;
      }
      if ((piVar3[8] != 0) &&
         (*(int *)(*(long *)(*(long *)(param_1 + 0x120) + *(long *)(lVar2 + 0x18) * 0x70 + 0x10) +
                  0x20) == 0)) {
        FUN_0035fe60(&local_160,param_1,0,1,(ulong)(uint)(piVar3[0xc] << 3) << 0x20 | 0x1f);
        *(undefined8 *)(lVar2 + 0x48) = local_160;
        *(undefined8 *)(lVar2 + 0x50) = uStack_158;
        *(undefined8 *)(lVar2 + 0x58) = local_150;
      }
      lVar11 = *(long *)(lVar2 + 0x20);
      do {
        lVar10 = *(long *)(param_1 + 0x120) + lVar11 * 0x70;
        lVar11 = *(long *)(lVar10 + 0x20);
      } while (lVar11 != -1);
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
      *(undefined4 *)(lVar2 + 0x28) = uVar8;
      *(undefined4 *)(lVar2 + 100) = *(undefined4 *)(lVar9 + 0x20);
      if ((piVar3[8] == 0) && (*piVar3 != 8)) {
        FUN_0035edc4(lVar2 + 100,*(undefined4 *)(lVar12 + 0x20));
      }
      if (*(int *)(lVar2 + 100) != 0) {
        FUN_0035f4ac(&local_d8,param_1);
        local_60 = local_d8;
        uStack_58 = uStack_d0;
        local_50 = local_c8;
        FUN_002b67b0(lVar2 + 0x30,&local_60);
      }
      FUN_0035edc4(param_1 + 0x138,
                   *(undefined4 *)
                    (*(long *)(param_1 + 0x120) + *(long *)(lVar2 + 0x18) * 0x70 + 100));
      uVar8 = *(undefined4 *)(lVar2 + 100);
      goto LAB_00366810;
    case 5:
    case 8:
      lVar9 = *(long *)(lVar2 + 8);
      if (iVar7 == 5) {
        uVar8 = FUN_0035fcb8(param_1,*(int *)(lVar9 + 0x30) + 1);
        *(undefined4 *)(lVar2 + 0x68) = uVar8;
      }
      if ((*(int *)(lVar9 + 0x20) != 0) &&
         (*(int *)(*(long *)(*(long *)(param_1 + 0x120) + *(long *)(lVar2 + 0x18) * 0x70 + 0x10) +
                  0x20) == 0)) {
        FUN_0035fe60(&local_160,param_1,0,1,
                     (ulong)(uint)(*(int *)(lVar9 + 0x30) << 3) << 0x20 | 0x1f);
        *(undefined8 *)(lVar2 + 0x48) = local_160;
        *(undefined8 *)(lVar2 + 0x50) = uStack_158;
        *(undefined8 *)(lVar2 + 0x58) = local_150;
      }
      FUN_003600f8(lVar2 + 0x30,param_1);
      lVar9 = *(long *)(param_1 + 0x120);
      *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar2 + 0x30);
      uVar8 = *(undefined4 *)(lVar9 + *(long *)(lVar2 + 0x18) * 0x70 + 100);
      goto LAB_003665a4;
    case 9:
      iVar5 = *(int *)(*(long *)(lVar2 + 8) + 0x20);
      iVar7 = *(int *)(*(long *)(lVar2 + 8) + 0x30);
      if (iVar5 != 1) {
        if (iVar5 != 2) break;
        FUN_0036129c(param_1,0xffffffff,iVar7);
        uVar8 = FUN_002b53dc(param_1);
        FUN_002b5170(param_1,0x14000000);
        local_44 = 0x41;
        if (*(char *)(param_1 + 0x90) != '\0') {
          local_44 = 0x45;
        }
        local_40 = 0xf;
        local_48 = uVar8;
        FUN_002b67b0(lVar2 + 0x30,&local_48);
        uVar8 = FUN_0035f108(param_1);
        *(undefined4 *)(lVar2 + 0x28) = uVar8;
      }
      goto LAB_003668dc;
    case 10:
      iVar7 = *(int *)(*(long *)(lVar2 + 8) + 0x20);
      if (iVar7 == 1) goto LAB_00366974;
      if (iVar7 == 2) {
        lVar12 = lVar12 + *(long *)(lVar2 + 0x18) * 0x70;
LAB_00366998:
        FUN_003600f8(lVar12 + 0x30,param_1);
      }
      break;
    case 0xb:
      lVar9 = *(long *)(lVar2 + 8);
      uVar8 = FUN_0035f108(param_1);
      iVar7 = *(int *)(lVar9 + 0x30);
      *(undefined4 *)(lVar2 + 0x28) = uVar8;
LAB_003668dc:
      FUN_00361100(param_1,1,iVar7);
      break;
    case 0xc:
      lVar12 = lVar12 + *(long *)(lVar2 + 0x18) * 0x70;
LAB_003669d0:
      FUN_002b75ec(param_1,*(undefined4 *)(lVar12 + 0x28));
LAB_00366974:
      uVar8 = FUN_0035f108(param_1);
      *(undefined4 *)(lVar2 + 0x28) = uVar8;
      break;
    case 0xd:
      lVar9 = *(long *)(lVar2 + 8);
      if (*(int *)(lVar9 + 0x20) - 1U < 2) {
        iVar7 = *(int *)(lVar9 + 0x30);
        FUN_0036129c(param_1,0,iVar7 + 2);
        FUN_00360024(param_1,0,(ulong)(uint)((iVar7 + 3) * 8) << 0x20 | 0x1f);
        if (*(int *)(lVar9 + 0x20) == 2) {
          FUN_0036129c(param_1,0xffffffff,iVar7);
          uVar8 = FUN_002b53dc(param_1);
          FUN_002b5170(param_1,0x14000000);
          local_2c = 0x41;
          if (*(char *)(param_1 + 0x90) != '\0') {
            local_2c = 0x45;
          }
          local_28 = 0xf;
          local_30 = uVar8;
          FUN_002b67b0(lVar2 + 0x30,&local_30);
        }
        uVar8 = FUN_0035f108(param_1);
        *(undefined4 *)(lVar2 + 0x28) = uVar8;
        FUN_003612b8(param_1,6,iVar7 + 3);
        FUN_00360838(param_1,7);
        FUN_002b5cb8(param_1,6,7);
        FUN_00361100(param_1,7,iVar7 + 3);
        FUN_002b5f5c(param_1,1,0x800000007);
        FUN_003612b8(param_1,8,iVar7 + 2);
        FUN_002b5f5c(param_1,8,0xc00000007);
        FUN_003612b8(param_1,8,iVar7 + 1);
        FUN_002b5cb8(param_1,8,0x1000000007);
        uVar1 = iVar7 + 4;
        iVar5 = uVar1 * 8;
        for (; (ulong)uVar1 < *(ulong *)(param_1 + 200); uVar1 = uVar1 + 1) {
          FUN_003612b8(param_1,8,(ulong)uVar1);
          FUN_002b5cb8(param_1,8,
                       (ulong)(uint)(iVar5 + ((int)*(undefined8 *)(param_1 + 0xc0) + 3) * 8) << 0x20
                       | 7);
          iVar5 = iVar5 + 8;
        }
        goto LAB_003668dc;
      }
      break;
    case 0xe:
      lVar11 = *(long *)(lVar2 + 8);
      lVar9 = *(long *)(lVar2 + 0x18);
      iVar7 = *(int *)(lVar11 + 0x30) + 2;
      FUN_003612b8(param_1,7,iVar7);
      FUN_0035f49c(param_1,1,7);
      FUN_00361100(param_1,7,iVar7);
      if (*(int *)(lVar11 + 0x20) == 1) {
        lVar12 = lVar12 + lVar9 * 0x70;
        if (*(int *)(lVar11 + 0x28) != -1) {
          FUN_002b55a4(auStack_138,param_1,3,7);
          FUN_0036016c(auStack_138,*(undefined4 *)(lVar12 + 0x28),param_1);
          goto LAB_00366974;
        }
        goto LAB_003669d0;
      }
      if (*(int *)(lVar11 + 0x20) == 2) {
        lVar12 = *(long *)(param_1 + 0x120) + *(long *)(lVar2 + 0x18) * 0x70;
        goto LAB_00366998;
      }
      break;
    case 0xf:
      lVar9 = *(long *)(lVar2 + 8);
      FUN_00361100(param_1,1,*(undefined4 *)(lVar9 + 0x30));
      iVar7 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(lVar9 + 0x2c));
      *(int *)(lVar2 + 100) = iVar7;
      if (iVar7 != 0) {
        FUN_0035f2e8(param_1,iVar7,1);
      }
      uVar8 = *(undefined4 *)(lVar2 + 100);
LAB_003665a4:
      FUN_0035edc4(param_1 + 0x138,uVar8);
      break;
    case 0x10:
      lVar9 = *(long *)(lVar2 + 8);
      FUN_003612b8(param_1,1,*(undefined4 *)(lVar9 + 0x30));
      if ((*(byte *)(lVar9 + 4) >> 1 & 1) != 0) {
        uVar8 = FUN_002b53dc(param_1);
        FUN_002b5170(param_1,0x14000000);
        local_14 = 0x41;
        if (*(char *)(param_1 + 0x90) != '\0') {
          local_14 = 0x45;
        }
        local_10 = 0xf;
        local_18 = uVar8;
        FUN_002b67b0(lVar2 + 0x30,&local_18);
        uVar8 = FUN_0035f108(param_1);
        *(undefined4 *)(lVar2 + 0x28) = uVar8;
      }
      uVar8 = *(undefined4 *)(*(long *)(param_1 + 0x120) + *(long *)(lVar2 + 0x18) * 0x70 + 100);
LAB_00366810:
      FUN_0035ed9c(param_1 + 0x138,uVar8);
      break;
    case 0x11:
      FUN_00366174(param_1,local_168);
      break;
    case 0x12:
      FUN_0035fb38(param_1);
      FUN_003600c0(param_1);
    }
    local_168 = local_168 + 1;
    if ((uint)((int)(*(long *)(param_1 + 0x128) - *(long *)(param_1 + 0x120) >> 4) * -0x49249249) <=
        local_168) {
      return;
    }
  } while( true );
}

