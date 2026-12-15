// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00125d68
// address: 0x125d68
// body: available
// range: 0x125d68-0x1260e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00125d68(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  int local_38;
  int local_34;
  undefined8 local_30 [2];
  undefined4 local_20;
  uint auStack_18 [6];
  
  local_30[0] = 0xffffffffffffffff;
  local_30[1] = 0xffffffffffffffff;
  local_20 = 0xffffffff;
  uVar4 = FUN_00125c64(param_2,local_30);
  uVar10 = 0;
  do {
    uVar8 = (uint)uVar10;
    uVar12 = 1 << (ulong)(uVar8 & 0x1f);
    uVar5 = 1 << (ulong)(uVar8 + 0x10 & 0x1f);
    if (((uVar12 | uVar5) & uVar4) == 0) break;
    lVar11 = param_1 + 0xb8;
    iVar2 = *(int *)((long)local_30 + (long)(int)uVar8 * 4);
    lVar6 = FUN_001259f8(lVar11,iVar2);
    uVar12 = (uint)((uVar12 & uVar4) != 0);
    if ((uVar5 & uVar4) != 0) {
      uVar12 = uVar12 | 2;
    }
    auStack_18[(int)uVar8] = uVar12;
    if (lVar6 == 0) {
      local_38 = iVar2;
      lVar6 = FUN_001259f8(lVar11,iVar2);
      if (lVar6 == 0) {
        lVar6 = (*(code *)PTR_calloc_00161b38)(1,0x40);
        if (lVar6 == 0) {
          return 3;
        }
        FUN_0012527c(lVar6,0);
        lVar11 = FUN_00125558(lVar11,&local_38,4,lVar6);
        if (lVar11 == 0) {
          (*(code *)PTR_free_00161b20)(lVar6);
          return 3;
        }
      }
LAB_00125e44:
      iVar9 = (int)uVar10;
      bVar3 = false;
      uVar5 = 0;
    }
    else {
      uVar7 = 0;
      do {
        uVar10 = uVar7 & 0xffffffff;
        iVar9 = (int)uVar7;
        if (*(int *)(param_2 + 0xc0) <= iVar9) goto LAB_00125e44;
        uVar7 = uVar7 + 1;
      } while (*(int *)(param_2 + uVar7 * 4 + 0x94) != iVar2);
      bVar3 = true;
      uVar5 = *(uint *)(param_2 + (long)iVar9 * 4 + 0xac);
    }
    if (bVar3 && uVar12 != uVar5) {
      if ((uVar5 & 1) != 0) {
        *(int *)(lVar6 + 0x34) = *(int *)(lVar6 + 0x34) + -1;
      }
      if ((uVar5 >> 1 & 1) != 0) {
        *(int *)(lVar6 + 0x38) = *(int *)(lVar6 + 0x38) + -1;
      }
      if ((uVar12 & 1) != 0) {
        *(int *)(lVar6 + 0x34) = *(int *)(lVar6 + 0x34) + 1;
      }
      if (uVar12 >> 1 != 0) {
        *(int *)(lVar6 + 0x38) = *(int *)(lVar6 + 0x38) + 1;
      }
    }
    else if (!bVar3) {
      *(int *)(lVar6 + 0x30) = *(int *)(lVar6 + 0x30) + 1;
      if ((uVar12 & 1) != 0) {
        *(int *)(lVar6 + 0x34) = *(int *)(lVar6 + 0x34) + 1;
      }
      if (uVar12 >> 1 != 0) {
        *(int *)(lVar6 + 0x38) = *(int *)(lVar6 + 0x38) + 1;
      }
      FUN_00125288(lVar6,*(undefined8 *)(lVar6 + 8),param_2,param_2 + 0x48);
    }
    uVar12 = (uint)(*(int *)(lVar6 + 0x34) != 0) | (uint)(*(int *)(lVar6 + 0x38) != 0) << 1;
    if (*(uint *)(lVar6 + 0x20) != uVar12) {
      if (*(code **)(param_1 + 0x60) != (code *)0x0) {
        (**(code **)(param_1 + 0x60))
                  (param_2,iVar2,uVar12,*(undefined8 *)(param_1 + 0x68),
                   *(undefined8 *)(lVar6 + 0x28));
      }
      *(uint *)(lVar6 + 0x20) = uVar12;
    }
    uVar10 = (ulong)(iVar9 + 1U);
  } while ((int)(iVar9 + 1U) < 5);
  lVar11 = 0;
  do {
    if (*(int *)(param_2 + 0xc0) <= (int)lVar11) {
      uVar7 = -(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2;
      memcpy((void *)(param_2 + 0x98),local_30,uVar7);
      memcpy((void *)(param_2 + 0xac),auStack_18,uVar7);
      *(int *)(param_2 + 0xc0) = (int)uVar10;
      return 0;
    }
    lVar1 = param_2 + lVar11 * 4;
    lVar6 = 0;
    iVar2 = *(int *)(lVar1 + 0x98);
    do {
      if ((int)uVar10 <= (int)lVar6) {
        lVar6 = FUN_001259f8(param_1 + 0xb8,iVar2);
        if (lVar6 != 0) {
          uVar4 = *(uint *)(lVar1 + 0xac);
          iVar9 = *(int *)(lVar6 + 0x30) + -1;
          *(int *)(lVar6 + 0x30) = iVar9;
          if ((uVar4 >> 1 & 1) != 0) {
            *(int *)(lVar6 + 0x38) = *(int *)(lVar6 + 0x38) + -1;
          }
          if ((uVar4 & 1) != 0) {
            *(int *)(lVar6 + 0x34) = *(int *)(lVar6 + 0x34) + -1;
          }
          if (iVar9 == 0) {
            if (*(code **)(param_1 + 0x60) != (code *)0x0) {
              (**(code **)(param_1 + 0x60))
                        (param_2,iVar2,4,*(undefined8 *)(param_1 + 0x68),
                         *(undefined8 *)(lVar6 + 0x28));
            }
            local_34 = iVar2;
            FUN_00125654(param_1 + 0xb8,&local_34,4);
          }
          else {
            FUN_001252f0(lVar6,param_2 + 0x48,0);
          }
        }
        break;
      }
      lVar6 = lVar6 + 1;
    } while (*(int *)((long)local_30 + lVar6 * 4 + -4) != iVar2);
    lVar11 = lVar11 + 1;
  } while( true );
}

