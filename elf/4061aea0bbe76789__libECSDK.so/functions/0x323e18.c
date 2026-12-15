// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00323e18
// address: 0x323e18
// body: available
// range: 0x323e18-0x32428f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00323e18(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int *piVar6;
  size_t __n;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  long local_58 [2];
  int local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  uint local_18 [6];
  
  local_30 = 0xffffffffffffffff;
  uStack_28 = 0xffffffffffffffff;
  local_20 = 0xffffffff;
  local_58[0] = param_2;
  uVar1 = FUN_00323d00(param_2,&local_30);
  uVar10 = 0;
  do {
    uVar7 = 1 << (ulong)((uint)uVar10 & 0x1f);
    uVar11 = 1 << (ulong)((uint)uVar10 + 0x10 & 0x1f);
    if (((uVar7 | uVar11) & uVar1) == 0) {
      __n = -(uVar10 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar10 & 0xffffffff) << 2;
      goto LAB_00323fb0;
    }
    iVar9 = *(int *)((long)&local_30 + uVar10 * 4);
    uVar7 = (uint)((uVar7 & uVar1) != 0);
    lVar4 = param_1 + 0xb8;
    uVar11 = uVar11 & uVar1;
    local_44 = iVar9;
    if (iVar9 == -1) {
      uVar8 = uVar7;
      if (uVar11 != 0) {
        uVar8 = uVar7 | 2;
      }
      local_18[uVar10] = uVar8;
      local_38 = -1;
      local_34 = -1;
LAB_00324128:
      lVar3 = (*(code *)PTR_calloc_004f1850)(1,0x50);
      if (lVar3 == 0) {
        return 3;
      }
      iVar2 = FUN_00345210(lVar3,0xd,&LAB_00323c48,&LAB_00323c58,&DAT_00323c70);
      if ((iVar2 != 0) || (lVar4 = FUN_003452e8(lVar4,&local_38,4,lVar3), lVar4 == 0)) {
        (*(code *)PTR_free_004f1838)(lVar3);
        return 3;
      }
LAB_0032424c:
      *(int *)(lVar3 + 0x40) = *(int *)(lVar3 + 0x40) + 1;
joined_r0x00324258:
      if ((uVar8 & 1) != 0) {
        *(int *)(lVar3 + 0x44) = *(int *)(lVar3 + 0x44) + 1;
      }
      if (uVar8 >> 1 != 0) {
        *(int *)(lVar3 + 0x48) = *(int *)(lVar3 + 0x48) + 1;
      }
      lVar4 = FUN_003452e8(lVar3,local_58,8,local_58[0]);
      if (lVar4 == 0) {
        return 3;
      }
      uVar11 = (uint)(*(int *)(lVar3 + 0x44) != 0);
      if (*(int *)(lVar3 + 0x48) != 0) {
        uVar11 = uVar11 | 2;
      }
LAB_00323f78:
      if (*(code **)(param_1 + 0x60) != (code *)0x0) {
        (**(code **)(param_1 + 0x60))
                  (local_58[0],iVar9,uVar11,*(undefined8 *)(param_1 + 0x68),
                   *(undefined8 *)(lVar3 + 0x38));
      }
      *(uint *)(lVar3 + 0x30) = uVar11;
    }
    else {
      lVar3 = FUN_003454a8(lVar4,&local_44,4);
      uVar8 = uVar7 | 2;
      if (uVar11 == 0) {
        uVar8 = uVar7;
      }
      local_18[uVar10] = uVar8;
      if (lVar3 == 0) {
        local_38 = iVar9;
        local_34 = iVar9;
        lVar3 = FUN_003454a8(lVar4,&local_34,4);
        if (lVar3 == 0) goto LAB_00324128;
        goto LAB_0032424c;
      }
      if (*(int *)(local_58[0] + 0xa8) < 1) {
LAB_00323f30:
        *(int *)(lVar3 + 0x40) = *(int *)(lVar3 + 0x40) + 1;
        goto joined_r0x00324258;
      }
      if (iVar9 == *(int *)(local_58[0] + 0x80)) {
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
        piVar6 = (int *)(local_58[0] + 0x84);
        do {
          iVar2 = iVar2 + 1;
          if (iVar2 == *(int *)(local_58[0] + 0xa8)) goto LAB_00323f30;
          iVar5 = *piVar6;
          piVar6 = piVar6 + 1;
        } while (iVar5 != iVar9);
      }
      uVar11 = *(uint *)(local_58[0] + (long)iVar2 * 4 + 0x94);
      iVar2 = *(int *)(lVar3 + 0x44);
      iVar5 = *(int *)(lVar3 + 0x48);
      if (uVar8 != uVar11) {
        if ((uVar11 & 1) != 0) {
          iVar2 = iVar2 + -1;
          *(int *)(lVar3 + 0x44) = iVar2;
        }
        if ((uVar11 >> 1 & 1) != 0) {
          iVar5 = iVar5 + -1;
          *(int *)(lVar3 + 0x48) = iVar5;
        }
        if ((uVar8 & 1) != 0) {
          iVar2 = iVar2 + 1;
          *(int *)(lVar3 + 0x44) = iVar2;
        }
        if (uVar8 >> 1 != 0) {
          iVar5 = iVar5 + 1;
          *(int *)(lVar3 + 0x48) = iVar5;
        }
      }
      uVar11 = iVar2 != 0 | 2;
      if (iVar5 == 0) {
        uVar11 = (uint)(iVar2 != 0);
      }
      if (*(uint *)(lVar3 + 0x30) != uVar11) goto LAB_00323f78;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 != 5);
  __n = 0x14;
LAB_00323fb0:
  iVar2 = (int)uVar10;
  iVar9 = 0;
  lVar4 = local_58[0];
  if (0 < *(int *)(local_58[0] + 0xa8)) {
    do {
      uVar1 = *(uint *)(lVar4 + ((long)iVar9 + 0x20) * 4);
      if (iVar2 == 0) {
LAB_00324020:
        local_40 = uVar1;
        if (uVar1 != 0xffffffff) {
          lVar4 = FUN_003454a8(param_1 + 0xb8,&local_40,4);
          if (lVar4 != 0) {
            iVar5 = *(int *)(lVar4 + 0x40) + -1;
            uVar11 = *(uint *)(local_58[0] + (long)iVar9 * 4 + 0x94);
            *(int *)(lVar4 + 0x40) = iVar5;
            if ((uVar11 >> 1 & 1) != 0) {
              *(int *)(lVar4 + 0x48) = *(int *)(lVar4 + 0x48) + -1;
            }
            if ((uVar11 & 1) != 0) {
              *(int *)(lVar4 + 0x44) = *(int *)(lVar4 + 0x44) + -1;
            }
            if (iVar5 == 0) {
              if (*(code **)(param_1 + 0x60) != (code *)0x0) {
                (**(code **)(param_1 + 0x60))
                          (local_58[0],uVar1,4,*(undefined8 *)(param_1 + 0x68),
                           *(undefined8 *)(lVar4 + 0x38));
              }
              local_3c = uVar1;
              FUN_00345560(lVar4);
              FUN_003453e8(param_1 + 0xb8,&local_3c,4);
              lVar4 = local_58[0];
              goto LAB_003240c0;
            }
            FUN_003453e8(lVar4,local_58,8);
          }
          lVar4 = local_58[0];
        }
      }
      else {
        lVar3 = 1;
        uVar11 = (uint)local_30;
        while (uVar1 != uVar11) {
          if (iVar2 <= (int)lVar3) goto LAB_00324020;
          uVar11 = local_18[lVar3 + -6];
          lVar3 = lVar3 + 1;
        }
      }
LAB_003240c0:
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(lVar4 + 0xa8));
  }
  memcpy((void *)(lVar4 + 0x80),&local_30,__n);
  memcpy((void *)(lVar4 + 0x94),local_18,__n);
  *(int *)(lVar4 + 0xa8) = iVar2;
  return 0;
}

