// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0010cf28
// address: 0x10cf28
// body: available
// range: 0x10cf28-0x10d21f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010cf28(long *param_1,undefined8 *param_2,long *param_3,long *param_4)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  long *plVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  int local_8;
  int local_4;
  
  lVar15 = *param_1;
  lVar5 = param_1[6];
  uVar13 = *(undefined8 *)(lVar15 + 0x38);
  local_8 = 0;
  *param_2 = 0;
  if (lVar5 != 0) goto LAB_0010cf6c;
  local_4 = 0;
  if (*(int *)((long)param_1 + 0x14) == 0) {
LAB_0010d0c4:
    if (local_4 != 0) goto LAB_0010d0cc;
  }
  else {
    uVar9 = (ulong)(*(int *)((long)param_1 + 0x14) + 1);
    bVar4 = *(byte *)(param_1 + 3);
    lVar5 = FUN_00113dec(uVar13,8,0,uVar9,0,&local_4);
    param_1[6] = lVar5;
    if ((local_4 == 0) &&
       (local_4 = FUN_001114b8(lVar15,(ulong)*(uint *)(param_1 + 2) + param_1[1]), local_4 == 0)) {
      lVar5 = bVar4 * uVar9;
      local_4 = FUN_001139e8(lVar15,lVar5);
      if (local_4 == 0) {
        puVar7 = *(uint **)(lVar15 + 0x40);
        puVar10 = (ulong *)param_1[6];
        puVar1 = (uint *)((long)puVar7 + lVar5);
        if (bVar4 == 2) {
          for (; puVar7 < puVar1; puVar7 = (uint *)((long)puVar7 + 2)) {
            *puVar10 = (ulong)CONCAT11((char)*puVar7,*(undefined1 *)((long)puVar7 + 1));
            puVar10 = puVar10 + 1;
          }
        }
        else if (bVar4 == 3) {
          for (; puVar7 < puVar1; puVar7 = (uint *)((long)puVar7 + 3)) {
            *puVar10 = (ulong)((uint)*(byte *)((long)puVar7 + 1) << 8 | (uint)(byte)*puVar7 << 0x10
                              | (uint)*(byte *)((long)puVar7 + 2));
            puVar10 = puVar10 + 1;
          }
        }
        else if (bVar4 == 1) {
          for (lVar5 = 0; (uint *)((long)puVar7 + lVar5) < puVar1; lVar5 = lVar5 + 1) {
            puVar10[lVar5] = (ulong)*(byte *)((long)puVar7 + lVar5);
          }
        }
        else {
          for (; puVar7 < puVar1; puVar7 = puVar7 + 1) {
            uVar3 = (*puVar7 & 0xff00ff00) >> 8 | (*puVar7 & 0xff00ff) << 8;
            *puVar10 = (ulong)(uVar3 >> 0x10 | uVar3 << 0x10);
            puVar10 = puVar10 + 1;
          }
        }
        FUN_00113b18(lVar15);
        goto LAB_0010d0c4;
      }
    }
LAB_0010d0cc:
    FUN_0011266c(uVar13,param_1[6]);
    param_1[6] = 0;
  }
  local_8 = local_4;
  if (local_4 != 0) {
    return local_4;
  }
LAB_0010cf6c:
  uVar3 = *(uint *)((long)param_1 + 0x14);
  if (uVar3 != 0) {
    lVar5 = param_1[5];
    plVar6 = (long *)FUN_00113dec(uVar13,8,0,uVar3 + 1,0,&local_8);
    if (local_8 == 0) {
      if (param_3 == (long *)0x0) {
        lVar15 = 0;
      }
      else {
        lVar15 = FUN_001122ac(uVar13,lVar5 + (ulong)uVar3,&local_8);
        if (local_8 != 0) {
          return local_8;
        }
      }
      lVar11 = param_1[7];
      lVar16 = 0;
      uVar9 = 0;
      lVar2 = lVar15;
      if (param_3 == (long *)0x0) {
        lVar2 = lVar11;
      }
      *plVar6 = lVar2;
      for (uVar14 = 1; uVar14 <= *(uint *)((long)param_1 + 0x14); uVar14 = uVar14 + 1) {
        uVar8 = *(long *)(param_1[6] + uVar14 * 8) - 1;
        if (uVar8 < uVar9) {
          uVar12 = uVar9;
          if (param_3 == (long *)0x0) goto LAB_0010d1a0;
          plVar6[uVar14] = lVar15 + uVar9 + lVar16;
        }
        else {
          uVar12 = param_1[5];
          if (uVar8 < (ulong)param_1[5]) {
            uVar12 = uVar8;
          }
          if (param_3 == (long *)0x0) {
LAB_0010d1a0:
            plVar6[uVar14] = lVar11 + uVar12;
          }
          else {
            lVar2 = lVar15 + lVar16 + uVar12;
            plVar6[uVar14] = lVar2;
            if (uVar9 != uVar12) {
              lVar16 = lVar16 + 1;
              memcpy((void *)plVar6[uVar14 - 1],(void *)(lVar11 + uVar9),lVar2 - plVar6[uVar14 - 1])
              ;
              *(undefined1 *)plVar6[uVar14] = 0;
              plVar6[uVar14] = plVar6[uVar14] + 1;
            }
          }
        }
        uVar9 = uVar12;
      }
      *param_2 = plVar6;
      if (param_3 != (long *)0x0) {
        *param_3 = lVar15;
      }
      if (param_4 != (long *)0x0) {
        *param_4 = lVar5 + (ulong)uVar3;
      }
    }
  }
  return local_8;
}

