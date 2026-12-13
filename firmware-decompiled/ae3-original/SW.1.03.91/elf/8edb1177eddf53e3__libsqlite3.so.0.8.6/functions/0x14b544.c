// 功能：功能未能确认；函数体调用了 FUN_0014b3e0、FUN_001151e4。
// rea decompile_all
// name: FUN_0014b544
// address: 0x14b544
// body: available
// range: 0x14b544-0x14b7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0014b544(undefined8 *param_1)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  short sVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  char *pcVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  long extraout_x18;
  long *plVar14;
  undefined8 *puVar15;
  int iVar16;
  ulong uVar17;
  long *plVar18;
  
  uVar17 = (ulong)*(uint *)(param_1 + 5);
  puVar15 = (undefined8 *)param_1[1];
  do {
    lVar9 = (long)(int)(*(byte *)((long)param_1 + 0x22) - 1);
    sVar5 = *(short *)((long)param_1 + lVar9 * 2 + 0x58);
    iVar1 = *(int *)((long)param_1 + lVar9 * 4 + 0x2c);
    do {
      plVar14 = (long *)(puVar15[4] + (-(uVar17 >> 0x1f) & 0xffffffc000000000 | uVar17 << 6));
      while (iVar16 = (int)uVar17, iVar16 < *(int *)((long)puVar15 + 0x14)) {
        if ((((*(int *)((long)plVar14 + 0x1c) == iVar1) &&
             (iVar8 = (int)sVar5, (int)plVar14[5] == iVar8)) &&
            ((iVar8 != -2 ||
             (iVar8 = FUN_0014b3e0(*(undefined8 *)(*plVar14 + 0x10),param_1[3],iVar1), iVar8 == 0)))
            ) && ((*(byte *)((long)param_1 + 0x22) < 2 || ((*(uint *)(*plVar14 + 4) & 1) == 0)))) {
          uVar3 = *(ushort *)((long)plVar14 + 0x14);
          uVar13 = (uint)uVar3;
          if (((uVar3 >> 0xb & 1) != 0) &&
             ((uVar12 = (uint)*(byte *)((long)param_1 + 0x21), *(byte *)((long)param_1 + 0x21) < 0xb
              && (uVar13 = (uint)uVar3,
                 pcVar10 = (char *)FUN_001151e4(*(undefined8 *)(*plVar14 + 0x18)), *pcVar10 == -0x62
                 )))) {
            for (lVar9 = 0; (int)(uint)lVar9 < (int)uVar12; lVar9 = lVar9 + 1) {
              if ((*(int *)((long)param_1 + lVar9 * 4 + 0x2c) == *(int *)(pcVar10 + 0x2c)) &&
                 (*(short *)((long)param_1 + lVar9 * 2 + 0x58) == *(short *)(pcVar10 + 0x30)))
              goto LAB_0014b6c8;
            }
            if (uVar12 == (uint)lVar9) {
              uVar4 = *(undefined2 *)(pcVar10 + 0x30);
              *(undefined4 *)((long)param_1 + (long)(int)uVar12 * 4 + 0x2c) =
                   *(undefined4 *)(pcVar10 + 0x2c);
              *(undefined2 *)((long)param_1 + (long)(int)uVar12 * 2 + 0x58) = uVar4;
              *(char *)((long)param_1 + 0x21) = (char)uVar12 + '\x01';
            }
          }
LAB_0014b6c8:
          if ((uVar13 & *(uint *)((long)param_1 + 0x24)) != 0) {
            if ((param_1[2] != 0) && ((uVar13 >> 8 & 1) == 0)) {
              bVar2 = *(byte *)(param_1 + 4);
              plVar18 = *(long **)*puVar15;
              cVar7 = FUN_0012befc(*plVar14);
              if (cVar7 != 'A') {
                if (cVar7 == 'B') {
                  bVar6 = bVar2 == 0x42;
                }
                else {
                  bVar6 = 0x42 < bVar2;
                }
                if (!bVar6) goto LAB_0014b64c;
              }
              puVar11 = (undefined8 *)
                        FUN_00148690(plVar18,*(undefined8 *)(extraout_x18 + 0x10),
                                     *(undefined8 *)(extraout_x18 + 0x18));
              if (puVar11 == (undefined8 *)0x0) {
                puVar11 = *(undefined8 **)(*plVar18 + 0x10);
              }
              iVar8 = FUN_00112fe0(*puVar11,param_1[2]);
              if (iVar8 != 0) goto LAB_0014b64c;
            }
            if (((((*(ushort *)((long)plVar14 + 0x14) & 0x82) == 0) ||
                 (pcVar10 = *(char **)(*plVar14 + 0x18), *pcVar10 != -0x62)) ||
                (*(int *)(pcVar10 + 0x2c) != *(int *)((long)param_1 + 0x2c))) ||
               (*(short *)(pcVar10 + 0x30) != *(short *)(param_1 + 0xb))) {
              param_1[1] = puVar15;
              *(int *)(param_1 + 5) = iVar16 + 1;
              return plVar14;
            }
          }
        }
LAB_0014b64c:
        plVar14 = plVar14 + 8;
        uVar17 = (ulong)(iVar16 + 1);
      }
      puVar15 = (undefined8 *)puVar15[1];
      uVar17 = 0;
    } while (puVar15 != (undefined8 *)0x0);
    if (*(byte *)((long)param_1 + 0x21) <= *(byte *)((long)param_1 + 0x22)) {
      return (long *)0x0;
    }
    puVar15 = (undefined8 *)*param_1;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) + 1;
  } while( true );
}

