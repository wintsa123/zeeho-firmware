// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0034db8c
// address: 0x34db8c
// body: available
// range: 0x34db8c-0x34dde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0034db8c(ulong param_1,int param_2,long param_3,long param_4,long *param_5)

{
  ushort *puVar1;
  long lVar2;
  ushort *puVar3;
  int iVar4;
  undefined8 uVar5;
  ushort *__s1;
  ushort *puVar6;
  uint uVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  ushort uVar11;
  uint uVar12;
  long lVar13;
  ushort uVar14;
  ushort *__s2;
  
  if (*(ulong *)(param_3 + 0x78) <= param_1) {
LAB_0034dba8:
    if ((*(uint *)(param_4 + 0xe8) >> 9 & 1) == 0) {
      return 0xffffffff;
    }
    *param_5 = 0;
    return 0;
  }
  lVar2 = param_3 + param_1 * 8;
  lVar13 = *(long *)(lVar2 + 0x80);
  if (lVar13 == -1) goto LAB_0034dba8;
  __s2 = *(ushort **)(param_3 + 0x50);
  __s1 = (ushort *)(*(long *)(param_4 + 0x98) + lVar13 * 2);
  uVar8 = *(long *)(lVar2 + 0x88) - lVar13;
  puVar6 = __s2;
  if (param_2 == 0) {
    if (*(short *)(param_4 + 0x80) == 0) {
      if ((ulong)(*(long *)(param_4 + 0xa0) - (long)__s2 >> 1) < uVar8) {
        return 1;
      }
      iVar4 = memcmp(__s1,__s2,uVar8 * 2);
      if (iVar4 == 0) {
        puVar6 = __s2 + uVar8;
        goto LAB_0034dc28;
      }
    }
    else {
      uVar10 = 0;
      do {
        if (uVar8 == uVar10) goto LAB_0034dc28;
        if (*(ushort **)(param_4 + 0xa0) <= puVar6) {
          return 1;
        }
        puVar3 = __s1 + uVar10;
        uVar10 = uVar10 + 1;
        uVar14 = *puVar6;
        puVar6 = puVar6 + 1;
      } while (uVar14 == *puVar3);
    }
LAB_0034ddd0:
    uVar5 = 0xffffffff;
  }
  else {
    if ((*(uint *)(param_4 + 0xe8) >> 0x13 & 1) == 0) {
      uVar10 = 0;
      while (uVar8 != uVar10) {
        if (*(ushort **)(param_4 + 0xa0) <= puVar6) {
          return 1;
        }
        uVar14 = *puVar6;
        uVar11 = __s1[uVar10];
        if (uVar11 < 0x100) {
          uVar11 = (ushort)*(byte *)(*(long *)(param_4 + 0x58) + (ulong)uVar11);
        }
        if (uVar14 < 0x100) {
          uVar14 = (ushort)*(byte *)(*(long *)(param_4 + 0x58) + (ulong)uVar14);
        }
        uVar10 = uVar10 + 1;
        if (uVar11 != uVar14) goto LAB_0034ddd0;
        puVar6 = puVar6 + 1;
      }
    }
    else {
      puVar3 = __s1 + uVar8;
      while (__s1 < puVar3) {
        if (*(ushort **)(param_4 + 0xa0) <= puVar6) {
          return 1;
        }
        uVar14 = *puVar6;
        uVar12 = (uint)uVar14;
        if ((uVar14 & 0xfc00) == 0xd800) {
          puVar1 = puVar6 + 1;
          puVar6 = puVar6 + 2;
          uVar12 = ((uVar14 & 0x3ff) << 10 | *puVar1 & 0x3ff) + 0x10000;
        }
        else {
          puVar6 = puVar6 + 1;
        }
        uVar14 = *__s1;
        uVar8 = (ulong)uVar14;
        if ((uVar14 & 0xfc00) == 0xd800) {
          puVar1 = __s1 + 1;
          __s1 = __s1 + 2;
          uVar8 = (ulong)(((uVar14 & 0x3ff) << 10 | *puVar1 & 0x3ff) + 0x10000);
        }
        else {
          __s1 = __s1 + 1;
        }
        uVar7 = (uint)uVar8;
        if ((uVar12 != uVar7) &&
           (uVar7 + *(int *)(&DAT_0045d434 +
                            (ulong)*(ushort *)
                                    (&DAT_00448430 +
                                    (long)(int)((uVar7 & 0x7f) +
                                               (uint)(ushort)(&DAT_00459030)[uVar8 >> 7] * 0x80) * 2
                                    ) * 0xc) != uVar12)) {
          puVar9 = (uint *)(&DAT_004601a4 +
                           (ulong)(byte)(&DAT_0045d433)
                                        [(ulong)*(ushort *)
                                                 (&DAT_00448430 +
                                                 (long)(int)((uVar7 & 0x7f) +
                                                            (uint)(ushort)(&DAT_00459030)
                                                                          [uVar8 >> 7] * 0x80) * 2)
                                         * 0xc] * 4);
          do {
            uVar7 = *puVar9;
            if (uVar12 < uVar7) goto LAB_0034ddd0;
            puVar9 = puVar9 + 1;
          } while (uVar7 != uVar12);
        }
      }
    }
LAB_0034dc28:
    uVar5 = 0;
    *param_5 = (long)puVar6 - (long)__s2 >> 1;
  }
  return uVar5;
}

