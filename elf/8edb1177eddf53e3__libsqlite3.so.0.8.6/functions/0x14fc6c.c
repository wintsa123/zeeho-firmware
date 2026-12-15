// 功能：功能未能确认；可见对 memcmp、sqlite3_malloc64 的调用。
// rea decompile_all
// name: FUN_0014fc6c
// address: 0x14fc6c
// body: available
// range: 0x14fc6c-0x150103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014fc6c(undefined8 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  uint *puVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  undefined1 auStack_38 [4];
  int local_34;
  long local_30;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if (5 < param_4) {
    if (100 < param_4) {
      return 0xf;
    }
    iVar8 = (param_4 + -9) * (param_4 + -9) * 0x27;
    if (param_4 < 10) {
      iVar8 = 1;
    }
    FUN_00112bd4(*param_1,iVar8);
  }
  if (param_3 == 0) {
    if (*(char *)((long)param_1 + 0x46) == '\0') {
      iVar8 = FUN_0014f7d8(param_1,param_2);
      if (iVar8 == 5) {
        if (*(long *)param_1[6] == 0) {
          return -1;
        }
        iVar8 = FUN_0011d890(param_1,2);
        if (iVar8 != 0) {
          if (iVar8 == 5) {
            iVar8 = 0x105;
          }
          return iVar8;
        }
        iVar8 = 2;
        goto LAB_0014fd48;
      }
      if (iVar8 != 0) {
        return iVar8;
      }
    }
    if (*(char *)((long)param_1 + 0x46) != '\0') {
      iVar8 = FUN_0011d890(param_1,3);
      if (iVar8 == 0) {
        *(undefined2 *)((long)param_1 + 0x3c) = 0;
        iVar8 = (**(code **)(*(long *)param_1[1] + 0x68))((long *)param_1[1],0,0x8000,0,auStack_28);
        if (iVar8 != 0x508) {
          bVar7 = iVar8 == 8;
          goto LAB_0014fcf4;
        }
        puVar12 = *(undefined8 **)param_1[6];
        uVar4 = puVar12[1];
        param_1[9] = *puVar12;
        param_1[10] = uVar4;
        uVar4 = puVar12[3];
        param_1[0xb] = puVar12[2];
        param_1[0xc] = uVar4;
        uVar4 = puVar12[5];
        param_1[0xd] = puVar12[4];
        param_1[0xe] = uVar4;
        iVar8 = FUN_00112b4c(param_1[2],&local_30);
        if (iVar8 == 0) {
          if (local_30 < 0x20) {
            *param_2 = 1;
            iVar8 = -(uint)(*(int *)(param_1 + 0xb) != 0);
            goto LAB_0014fcfc;
          }
          iVar8 = FUN_00112b10(param_1[2],auStack_20,0x20,0);
          if (iVar8 != 0) goto LAB_0014fcfc;
          iVar8 = memcmp(param_1 + 0xd,auStack_10,8);
          if (iVar8 == 0) {
            iVar11 = *(ushort *)((long)param_1 + 0x56) + 0x18;
            lVar18 = sqlite3_malloc64((long)iVar11);
            if (lVar18 == 0) {
              iVar8 = 7;
            }
            else {
              uVar2 = *(undefined4 *)(param_1 + 0xc);
              uVar3 = *(undefined4 *)((long)param_1 + 100);
              lVar14 = ((ulong)*(ushort *)((long)param_1 + 0x56) + 0x18) *
                       (ulong)*(uint *)(param_1 + 0xb) + 0x20;
              do {
                lVar14 = iVar11 + lVar14;
                iVar8 = 0;
                if ((local_30 < lVar14) ||
                   (iVar8 = FUN_00112b10(param_1[2],lVar18,iVar11), iVar8 != 0)) goto LAB_0014fef4;
                iVar9 = FUN_0011af54(param_1,auStack_38,&local_34,lVar18 + 0x18,lVar18);
                iVar8 = 0;
                if (iVar9 == 0) goto LAB_0014fef4;
              } while (local_34 == 0);
              iVar8 = -1;
LAB_0014fef4:
              *(undefined4 *)(param_1 + 0xc) = uVar2;
              *(undefined4 *)((long)param_1 + 100) = uVar3;
            }
            goto LAB_0014fefc;
          }
          goto LAB_0014fcf8;
        }
      }
      else {
        bVar7 = iVar8 == 5;
LAB_0014fcf4:
        lVar18 = 0;
        if (!bVar7) goto LAB_0014fefc;
LAB_0014fcf8:
        iVar8 = -1;
      }
LAB_0014fcfc:
      lVar18 = 0;
LAB_0014fefc:
      sqlite3_free(lVar18);
      if (iVar8 == 0) {
        return 0;
      }
      for (lVar18 = 0; (int)lVar18 < *(int *)(param_1 + 5); lVar18 = lVar18 + 1) {
        sqlite3_free(*(undefined8 *)(param_1[6] + lVar18 * 8));
        *(undefined8 *)(param_1[6] + lVar18 * 8) = 0;
      }
      *(undefined1 *)((long)param_1 + 0x46) = 0;
      FUN_001282d4(param_1);
      *param_2 = 1;
      return iVar8;
    }
  }
  lVar18 = *(long *)param_1[6];
  if ((param_3 == 0) && (*(int *)(lVar18 + 0x60) == *(int *)(param_1 + 0xb))) {
    iVar8 = FUN_0011d890(param_1,3);
    FUN_001143b4(param_1);
    if (iVar8 == 0) {
      iVar8 = memcmp(*(void **)param_1[6],param_1 + 9,0x30);
      if (iVar8 == 0) {
        *(undefined2 *)((long)param_1 + 0x3c) = 0;
        return 0;
      }
      iVar8 = 3;
      goto LAB_0014fd48;
    }
    if (iVar8 != 5) {
      return iVar8;
    }
  }
  else {
    iVar8 = 0;
  }
  uVar5 = *(uint *)(param_1 + 0xb);
  uVar10 = 1;
  uVar15 = 0;
  uVar16 = 0;
  puVar13 = (uint *)(lVar18 + 0x68);
  do {
    uVar6 = *puVar13;
    uVar1 = (uint)uVar15;
    if (uVar16 <= uVar6 && uVar6 <= uVar5) {
      uVar1 = uVar10;
    }
    uVar15 = (ulong)uVar1;
    uVar10 = uVar10 + 1;
    if (uVar16 <= uVar6 && uVar6 <= uVar5) {
      uVar16 = uVar6;
    }
    puVar13 = puVar13 + 1;
  } while (uVar10 != 5);
  if ((*(byte *)((long)param_1 + 0x42) >> 1 & 1) == 0) {
    if (uVar1 == 0 || uVar16 < uVar5) {
      uVar17 = 1;
      do {
        iVar8 = (int)uVar17 + 3;
        iVar11 = FUN_0011d8cc(param_1,iVar8,1);
        if (iVar11 == 0) {
          *(uint *)(lVar18 + 100 + (-(uVar17 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2)) = uVar5;
          FUN_0011d950(param_1,iVar8,1);
          uVar15 = uVar17;
          uVar16 = uVar5;
          goto LAB_00150050;
        }
        if (iVar11 != 5) {
          return iVar11;
        }
        uVar10 = (int)uVar17 + 1;
        uVar17 = (ulong)uVar10;
      } while (uVar10 != 5);
      if (uVar1 == 0) {
        return -1;
      }
    }
  }
  else if (uVar1 == 0) {
    if (iVar8 == 5) {
      return -1;
    }
    return 0x508;
  }
LAB_00150050:
  iVar8 = (int)uVar15 + 3;
  iVar11 = FUN_0011d890(param_1,iVar8);
  if (iVar11 != 0) {
    if (iVar11 == 5) {
      return -1;
    }
    return iVar11;
  }
  *(int *)(param_1 + 0xf) = *(int *)(lVar18 + 0x60) + 1;
  FUN_001143b4(param_1);
  if ((*(uint *)(lVar18 + 100 + (-(uVar15 >> 0x1f) & 0xfffffffc00000000 | uVar15 << 2)) == uVar16)
     && (iVar11 = memcmp(*(void **)param_1[6],param_1 + 9,0x30), iVar11 == 0)) {
    *(short *)((long)param_1 + 0x3c) = (short)uVar15;
    return 0;
  }
LAB_0014fd48:
  FUN_0011d8b0(param_1,iVar8);
  return -1;
}

