// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00324458
// address: 0x324458
// body: available
// range: 0x324458-0x32485b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_00324458(long *param_1,undefined4 *param_2,uint param_3,int param_4,int *param_5,char param_6)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 *puVar11;
  ushort *puVar12;
  int iVar13;
  ulong uVar14;
  long *plVar15;
  uint uVar16;
  long local_78;
  long local_70;
  int local_68 [6];
  undefined1 local_50 [80];
  
  plVar15 = (long *)param_1[1];
  if (plVar15 != (long *)0x0) {
    uVar16 = 0;
LAB_00324498:
    iVar6 = FUN_00323d00(plVar15,local_68);
    lVar10 = 0;
    do {
      uVar8 = iVar6 >> ((uint)lVar10 + 0x10 & 0x1f) & 1;
      if ((iVar6 >> ((uint)lVar10 & 0x1f) & 1U) == 0) {
        if (uVar8 == 0) goto LAB_003244dc;
        iVar13 = local_68[lVar10];
LAB_003244c4:
        uVar16 = uVar16 + 1;
      }
      else {
        iVar13 = local_68[lVar10];
        uVar16 = uVar16 + 1;
        if (uVar8 != 0) goto LAB_003244c4;
      }
      lVar10 = lVar10 + 1;
      if ((iVar13 == -1) || (lVar10 == 5)) goto LAB_003244dc;
    } while( true );
  }
  uVar16 = 0;
  uVar8 = param_3;
LAB_003244e8:
  if (param_1[0x16] == 0) {
    local_78 = -1;
    if (uVar8 < 0xb) goto LAB_0032476c;
LAB_00324520:
    puVar7 = (undefined1 *)(*(code *)PTR_malloc_004f1830)((ulong)uVar8 << 3);
    if (puVar7 == (undefined1 *)0x0) {
      return 3;
    }
    bVar5 = true;
  }
  else {
    FUN_003242c8(param_1 + 0x16,&local_78);
    if ((-1 < local_78) && (local_78 < param_4)) {
      param_4 = (int)local_78;
    }
    if (10 < uVar8) goto LAB_00324520;
LAB_0032476c:
    puVar7 = local_50;
    bVar5 = false;
  }
  if (uVar16 != 0) {
    plVar15 = (long *)param_1[1];
    uVar8 = param_3;
    if (plVar15 != (long *)0x0) {
      uVar14 = 0;
LAB_00324570:
      iVar6 = FUN_00323d00(plVar15,local_68);
      lVar10 = 0;
      do {
        lVar4 = uVar14 * 8;
        uVar8 = iVar6 >> ((uint)lVar10 + 0x10 & 0x1f) & 1;
        if ((iVar6 >> ((uint)lVar10 & 0x1f) & 1U) == 0) {
          if (uVar8 == 0) goto LAB_003245d0;
          iVar13 = local_68[lVar10];
LAB_003245a4:
          lVar4 = uVar14 * 8;
          uVar14 = (ulong)((int)uVar14 + 1);
          *(int *)(puVar7 + lVar4) = iVar13;
          *(undefined2 *)(puVar7 + lVar4 + 4) = 4;
          iVar13 = local_68[lVar10];
        }
        else {
          uVar14 = (ulong)((int)uVar14 + 1);
          *(int *)(puVar7 + lVar4) = local_68[lVar10];
          *(undefined2 *)(puVar7 + lVar4 + 4) = 1;
          iVar13 = local_68[lVar10];
          if (uVar8 != 0) goto LAB_003245a4;
        }
        lVar10 = lVar10 + 1;
        if ((iVar13 == -1) || (lVar10 == 5)) goto LAB_003245d0;
      } while( true );
    }
  }
  uVar14 = 0;
  if (uVar8 != 0) {
LAB_00324600:
    uVar9 = uVar14;
    puVar11 = param_2;
    do {
      lVar10 = uVar9 * 8;
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulong)uVar8;
      *(undefined4 *)(puVar7 + lVar10) = *puVar11;
      *(undefined2 *)(puVar7 + lVar10 + 4) = 0;
      uVar3 = *(ushort *)(puVar11 + 1);
      if ((uVar3 & 1) != 0) {
        *(undefined2 *)(puVar7 + lVar10 + 4) = 1;
      }
      if ((uVar3 >> 1 & 1) != 0) {
        *(ushort *)(puVar7 + lVar10 + 4) = *(ushort *)(puVar7 + lVar10 + 4) | 2;
      }
      if ((uVar3 >> 2 & 1) != 0) {
        *(ushort *)(puVar7 + lVar10 + 4) = *(ushort *)(puVar7 + lVar10 + 4) | 4;
      }
      puVar11 = puVar11 + 2;
    } while (uVar8 - (int)uVar14 < param_3);
joined_r0x00324838:
    if ((uVar8 != 0) && (iVar6 = FUN_003281b0(puVar7,uVar9,param_4), 0 < iVar6)) {
      if (param_3 != 0) {
        puVar12 = (ushort *)((long)param_2 + 6);
        uVar8 = uVar16;
        do {
          uVar14 = (ulong)uVar8;
          uVar8 = uVar8 + 1;
          uVar2 = *(ushort *)(puVar7 + uVar14 * 8 + 6);
          uVar3 = uVar2 & 1 | 4;
          if ((uVar2 & 4) == 0) {
            uVar3 = uVar2 & 1;
          }
          uVar1 = uVar3 | 2;
          if ((uVar2 & 2) == 0) {
            uVar1 = uVar3;
          }
          *puVar12 = uVar1;
          puVar12 = puVar12 + 4;
        } while (uVar16 + param_3 != uVar8);
      }
      goto LAB_0032466c;
    }
  }
  iVar6 = 0;
LAB_0032466c:
  if (bVar5) {
    (*(code *)PTR_free_004f1838)(puVar7);
  }
  if (param_5 != (int *)0x0) {
    *param_5 = iVar6;
  }
  if (uVar16 != 0 || (param_2 != (undefined4 *)0x0 || param_6 != '\x01')) {
    return 0;
  }
  local_70 = 0;
  if ((*param_1 == 0xbab1e) && ((char)param_1[0x30] == '\0')) {
    if (param_1[0x16] == 0) {
      local_70 = -1;
    }
    else {
      FUN_003242c8(param_1 + 0x16,&local_70);
      if (local_70 == 0) {
        return 0;
      }
    }
    if (param_4 < local_70) {
      local_70 = (long)param_4;
      FUN_00327de0();
    }
    else {
      FUN_00327de0(local_70);
    }
  }
  return 0;
LAB_003244dc:
  plVar15 = (long *)*plVar15;
  if (plVar15 == (long *)0x0) goto code_r0x003244e4;
  goto LAB_00324498;
code_r0x003244e4:
  uVar8 = param_3 + uVar16;
  goto LAB_003244e8;
LAB_003245d0:
  plVar15 = (long *)*plVar15;
  if (plVar15 == (long *)0x0) goto code_r0x003245d8;
  goto LAB_00324570;
code_r0x003245d8:
  if (param_3 != 0) goto LAB_00324600;
  uVar8 = (uint)uVar14;
  uVar9 = uVar14;
  goto joined_r0x00324838;
}

