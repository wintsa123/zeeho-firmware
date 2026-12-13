// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00417784
// address: 0x417784
// body: available
// range: 0x417784-0x417b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00417784(undefined8 param_1,long param_2,long param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  void *pvVar12;
  ulong uVar13;
  void *pvVar14;
  undefined8 uVar15;
  uint uVar16;
  void *__src;
  undefined8 *puVar17;
  byte bVar18;
  undefined1 *puVar19;
  long lVar20;
  uint uVar21;
  undefined8 *__dest;
  ulong uVar22;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  pbVar1 = (byte *)(*(long *)(param_3 + 0xc0) + 0xf);
  pbVar11 = pbVar1;
  do {
    if (pbVar1 + (ulong)*(uint *)(param_3 + 0xb0) * 0x14 == pbVar11) goto LAB_004178e4;
    bVar18 = *pbVar11;
    pbVar11 = pbVar11 + 0x14;
  } while ((bVar18 & 0xf) != 6);
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  iVar6 = (**(code **)(*(long *)(param_2 + 0x98) + 0x158))
                    (param_2,*(undefined8 *)(param_2 + 0xa0),0x25cc,&local_30,
                     *(undefined8 *)(*(long *)(param_2 + 0x98) + 0x78));
  if (iVar6 != 0) {
    uVar4 = FUN_00418430(0x25cc);
    local_20._0_3_ = CONCAT12(uVar4,(undefined2)local_20);
    FUN_003f4880(param_3);
    *(undefined4 *)(param_3 + 0xac) = 0;
    bVar18 = 0;
    while ((*(uint *)(param_3 + 0xac) < *(uint *)(param_3 + 0xb0) &&
           (*(char *)(param_3 + 0xa8) == '\0'))) {
      lVar9 = *(long *)(param_3 + 0xc0) + (ulong)*(uint *)(param_3 + 0xac) * 0x14;
      bVar3 = *(byte *)(lVar9 + 0xf);
      if ((bVar3 & 0xf) == 6 && bVar3 != bVar18) {
        local_8 = local_20;
        local_10 = CONCAT44((int)((ulong)uStack_28 >> 0x20),*(undefined4 *)(lVar9 + 8));
        local_18 = CONCAT44(*(undefined4 *)(lVar9 + 4),(int)local_30);
        local_10 = CONCAT17(*(undefined1 *)(lVar9 + 0xf),(undefined7)local_10);
        while ((((*(uint *)(param_3 + 0xac) < *(uint *)(param_3 + 0xb0) &&
                 (*(char *)(param_3 + 0xa8) == '\0')) &&
                (lVar9 = *(long *)(param_3 + 0xc0) + (ulong)*(uint *)(param_3 + 0xac) * 0x14,
                *(byte *)(lVar9 + 0xf) == bVar3)) && (*(char *)(lVar9 + 0x12) == '\x12'))) {
          FUN_003fff34(param_3);
        }
        FUN_003f49c8(param_3,&local_18);
        bVar18 = bVar3;
      }
      else {
        FUN_003fff34(param_3);
      }
    }
    FUN_003f48e8(param_3);
  }
LAB_004178e4:
  uVar2 = *(uint *)(param_3 + 0xb0);
  lVar9 = *(long *)(param_3 + 0xc0);
  if (uVar2 != 0) {
    uVar7 = FUN_00417408(param_3,0);
    uVar16 = 0;
    while (uVar16 < uVar2) {
      lVar20 = *(long *)(param_3 + 0xc0);
      __dest = (undefined8 *)(lVar20 + (ulong)uVar16 * 0x14);
      if ((0x46U >> (ulong)(*(byte *)((long)__dest + 0xf) & 0xf) & 1) != 0) {
        if ((*(char *)((long)__dest + 0x12) == '\x12') && (1 < uVar7 - uVar16)) {
          uVar8 = uVar16 + 1;
          uVar15 = 0x22;
          __src = (void *)(lVar20 + (ulong)uVar8 * 0x14);
          pvVar12 = __src;
          for (; uVar8 < uVar7; uVar8 = uVar8 + 1) {
            pvVar14 = pvVar12;
            if ((*(byte *)((long)pvVar12 + 0x12) < 0x20) &&
               (((uint)uVar15 >> (ulong)(*(byte *)((long)pvVar12 + 0x12) & 0x1f) & 1) != 0)) {
LAB_00417990:
              cVar5 = FUN_00417630(pvVar14);
              uVar8 = uVar8 - (cVar5 != '\0');
              if (1 < (uVar8 + 1) - uVar16) {
                FUN_003f50b8(param_3,uVar16);
              }
              puVar17 = (undefined8 *)(lVar20 + (ulong)uVar8 * 0x14);
              local_18 = *__dest;
              local_10 = __dest[1];
              local_8 = *(undefined4 *)(__dest + 2);
              memmove(__dest,__src,(ulong)(uVar8 - uVar16) * 0x14);
              *puVar17 = local_18;
              puVar17[1] = local_10;
              *(undefined4 *)(puVar17 + 2) = local_8;
              break;
            }
            cVar5 = FUN_00417630(pvVar12);
            pvVar12 = (void *)((long)pvVar12 + 0x14);
            if (cVar5 != '\0') goto LAB_00417990;
          }
        }
        uVar22 = (ulong)uVar7;
        while (uVar16 < uVar7) {
          uVar8 = uVar16 + 1;
          uVar21 = 1 << (ulong)(*(byte *)((long)__dest + 0x12) & 0x1f);
          if (0x1f < *(byte *)((long)__dest + 0x12)) {
            uVar21 = 0;
          }
          uVar13 = (ulong)uVar21;
          cVar5 = FUN_00417630(__dest);
          if ((uVar13 & 0x22) == 0) {
            if (cVar5 == '\0') {
              if (((uVar13 & 0xc00000) != 0) &&
                 ((((*(byte *)((long)__dest + 0xe) >> 4 & 1) != 0 ||
                   ((*(byte *)((long)__dest + 0xe) & 0xf) == 0)) &&
                  (uVar21 = (uint)uVar22, uVar21 < uVar16)))) {
                if (1 < uVar8 - uVar21) {
                  FUN_003f50b8(param_3,uVar22,uVar8);
                }
                local_18 = *__dest;
                local_10 = __dest[1];
                puVar17 = (undefined8 *)(lVar20 + uVar22 * 0x14);
                local_8 = *(undefined4 *)(__dest + 2);
                memmove((void *)(lVar20 + (ulong)(uVar21 + 1) * 0x14),puVar17,
                        (ulong)(uVar16 - uVar21) * 0x14);
                *puVar17 = local_18;
                puVar17[1] = local_10;
                *(undefined4 *)(puVar17 + 2) = local_8;
              }
            }
            else {
LAB_00417a54:
              uVar22 = (ulong)uVar8;
            }
          }
          else {
            if (cVar5 != '\0') goto LAB_00417a54;
            uVar22 = (ulong)uVar16;
          }
          __dest = (undefined8 *)((long)__dest + 0x14);
          uVar16 = uVar8;
        }
      }
      uVar8 = FUN_00417408(param_3,(ulong)uVar7);
      uVar16 = uVar7;
      uVar7 = uVar8;
    }
  }
  puVar19 = (undefined1 *)(lVar9 + 0xf);
  puVar10 = puVar19 + (ulong)*(uint *)(param_3 + 0xb0) * 0x14;
  for (; puVar10 != puVar19; puVar19 = puVar19 + 0x14) {
    *puVar19 = 0;
  }
  return;
}

