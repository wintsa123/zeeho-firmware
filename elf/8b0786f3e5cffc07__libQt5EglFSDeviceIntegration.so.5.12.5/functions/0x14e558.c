// 功能：功能未能确认；可见对 memcpy、FT_RoundFix 的调用。
// rea decompile_all
// name: FUN_0014e558
// address: 0x14e558
// body: available
// range: 0x14e558-0x14e9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0014e558(long param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  void *__dest;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined1 uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  uint local_9c4;
  long local_9c0;
  undefined1 auStack_9b8 [1224];
  long local_4f0;
  undefined8 local_4e8;
  long local_4e0;
  long local_4d8;
  undefined1 *local_d0;
  
  lVar13 = *(long *)(param_1 + 8);
  uVar5 = *(undefined8 *)(lVar13 + 0xb8);
  plVar12 = *(long **)(*(long *)(lVar13 + 0xf0) + 0x68);
  local_9c4 = 0;
  lVar14 = *(long *)(lVar13 + 0x100);
  lVar11 = *(long *)(lVar13 + 0x270);
  if (plVar12 == (long *)0x0) {
    iVar2 = *(int *)(lVar13 + 0x228) + *(int *)(lVar13 + 0x22c);
    local_9c4 = FUN_0014071c(lVar11,*(long *)(lVar13 + 0x248) + *(long *)(lVar13 + 0x220) +
                                    (ulong)(uint)(iVar2 * (int)param_2));
    if (local_9c4 == 0) {
      local_9c4 = FUN_00142c4c(lVar11,iVar2 * 2);
      if (local_9c4 == 0) {
        plVar8 = &local_9c0;
        local_9c0 = *(long *)(lVar11 + 0x40);
        uVar6 = FUN_0014e340(plVar8,*(undefined1 *)(lVar13 + 0x228));
        uVar7 = FUN_0014e340(plVar8,*(undefined1 *)(lVar13 + 0x22c));
        local_9c0 = local_9c0 + *(int *)(lVar13 + 0x228);
        uVar9 = FUN_0014e340(plVar8,*(undefined1 *)(lVar13 + 0x22c));
        FUN_00142d7c(lVar11);
        if (((uVar6 < (ulong)(long)*(int *)(lVar13 + 0x238)) && (uVar9 <= *(ulong *)(lVar11 + 8)))
           && (uVar7 <= uVar9)) {
          uVar9 = uVar9 - uVar7;
          if (uVar9 != 0) {
            __dest = (void *)FUN_00141510(uVar5,uVar9,&local_9c4);
            if (local_9c4 == 0) {
              local_9c4 = FUN_00140844(lVar11,uVar7 + *(long *)(lVar13 + 0x248),__dest,uVar9);
              goto LAB_0014e638;
            }
            goto LAB_0014e6d0;
          }
        }
        else {
          local_9c4 = 9;
        }
      }
    }
    uVar10 = 0;
    __dest = (void *)0x0;
  }
  else {
    local_9c4 = (**(code **)*plVar12)(plVar12[1],param_2,&local_4f0);
    if (local_9c4 == 0) {
      local_9c0 = local_4f0;
      uVar6 = FUN_0014e340(&local_9c0,*(undefined1 *)(lVar13 + 0x228));
      if ((int)local_4e8 == 0) {
        uVar9 = 0;
        __dest = (void *)0x0;
      }
      else {
        uVar9 = (ulong)((int)local_4e8 - *(int *)(lVar13 + 0x228));
        __dest = (void *)FUN_00141510(uVar5,uVar9,&local_9c4);
        if (local_9c4 == 0) {
          memcpy(__dest,(void *)(local_4f0 + *(int *)(lVar13 + 0x228)),uVar9);
        }
      }
      (**(code **)(*plVar12 + 8))(plVar12[1],&local_4f0);
LAB_0014e638:
      if (local_9c4 == 0) {
        lVar11 = *(long *)(lVar13 + 600);
        *(undefined4 *)(param_1 + 0xa9c) = *(undefined4 *)(lVar11 + uVar6 * 0x10);
        *(undefined8 *)(param_1 + 0xaa0) = *(undefined8 *)(lVar11 + uVar6 * 0x10 + 8);
        lVar11 = *(long *)(lVar13 + 0x240);
        *(undefined8 *)(param_1 + 0xaa8) = 0;
        *(undefined8 *)(param_1 + 0xab0) = 0;
        lVar11 = lVar11 + uVar6 * 0x150;
        uVar3 = *(undefined8 *)(lVar11 + 0x110);
        *(undefined8 *)(param_1 + 0xab8) = *(undefined8 *)(lVar11 + 0x108);
        *(undefined8 *)(param_1 + 0xac0) = uVar3;
        uVar3 = *(undefined8 *)(lVar11 + 0x120);
        *(undefined8 *)(param_1 + 0xac8) = *(undefined8 *)(lVar11 + 0x118);
        *(undefined8 *)(param_1 + 0xad0) = uVar3;
        uVar3 = *(undefined8 *)(lVar11 + 0x130);
        *(undefined8 *)(param_1 + 0xad8) = *(undefined8 *)(lVar11 + 0x128);
        *(undefined8 *)(param_1 + 0xae0) = uVar3;
        iVar4 = *(int *)(lVar11 + 4);
        *(int *)(param_1 + 0xa98) = iVar4;
        iVar2 = iVar4;
        if (iVar4 < 0) {
          iVar2 = 0;
        }
        uVar6 = (ulong)iVar2;
        if (uVar6 <= uVar9) {
          if (-1 < iVar4) {
            (**(code **)(lVar14 + 0x20))(__dest,uVar9,0x10ea);
          }
          lVar1 = (long)__dest + uVar6;
          if (*(char *)(param_1 + 0x86) == '\0') {
            (**(code **)(lVar14 + 0x30))(&local_4f0,param_1,1);
            (**(code **)(lVar14 + 0x38))(lVar13,lVar11,auStack_9b8);
            local_d0 = auStack_9b8;
            local_9c4 = (**(code **)(*(long *)(lVar14 + 0x18) + 0x18))
                                  (&local_4f0,lVar1,uVar9 - uVar6);
            uVar10 = 0;
            if ((local_9c4 & 0xff) == 0xa4) {
              uVar10 = 1;
              *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x130) = 0;
              local_9c4 = (**(code **)(*(long *)(lVar14 + 0x18) + 0x18))
                                    (&local_4f0,lVar1,uVar9 - uVar6);
            }
          }
          else {
            uVar10 = 0;
            local_9c4 = (**(code **)(*(long *)(lVar14 + 0x18) + 0x10))
                                  (param_1,lVar1,(int)uVar9 - iVar2);
          }
          if (((local_9c4 == 0) && (plVar12 != (long *)0x0)) && (*(long *)(*plVar12 + 0x10) != 0)) {
            local_4f0 = FT_RoundFix(*(undefined8 *)(param_1 + 0x40));
            local_4f0 = local_4f0 >> 0x10;
            local_4e8 = 0;
            local_4e0 = FT_RoundFix(*(undefined8 *)(param_1 + 0x50));
            local_4e0 = local_4e0 >> 0x10;
            local_4d8 = FT_RoundFix(*(undefined8 *)(param_1 + 0x58));
            local_4d8 = local_4d8 >> 0x10;
            local_9c4 = (**(code **)(*plVar12 + 0x10))(plVar12[1],(int)param_2,0,&local_4f0);
            *(long *)(param_1 + 0x40) = local_4f0 << 0x10;
            *(long *)(param_1 + 0x50) = local_4e0 << 0x10;
            *(long *)(param_1 + 0x58) = local_4d8 << 0x10;
          }
          goto LAB_0014e718;
        }
        local_9c4 = 9;
      }
    }
    else {
      __dest = (void *)0x0;
    }
LAB_0014e6d0:
    uVar10 = 0;
  }
LAB_0014e718:
  FUN_001418d0(uVar5,__dest);
  *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x131) = uVar10;
  return local_9c4;
}

