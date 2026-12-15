// 功能：功能未能确认；可见将 param_6 写入 plVar21 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00416228
// address: 0x416228
// body: available
// range: 0x416228-0x41639b inclusive
// range: 0x4163a0-0x416403 inclusive
// range: 0x416408-0x41665b inclusive
// range: 0x416660-0x4166ab inclusive
// range: 0x4166b0-0x4169b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004167c4) */
/* WARNING: Removing unreachable block (ram,0x00416940) */
/* WARNING: Removing unreachable block (ram,0x00416320) */
/* WARNING: Removing unreachable block (ram,0x00416280) */
/* WARNING: Removing unreachable block (ram,0x004162a4) */
/* WARNING: Removing unreachable block (ram,0x004162e8) */
/* WARNING: Removing unreachable block (ram,0x0041644c) */
/* WARNING: Removing unreachable block (ram,0x004168fc) */
/* WARNING: Removing unreachable block (ram,0x004165fc) */
/* WARNING: Type propagation algorithm not settling */

long FUN_00416228(undefined *param_1,long param_2,long param_3,int param_4,long param_5,uint param_6
                 )

{
  undefined4 uVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char cVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  undefined1 *puVar11;
  char *pcVar12;
  long lVar13;
  undefined2 *puVar14;
  undefined4 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  char *pcVar19;
  undefined8 uVar20;
  long *plVar21;
  long lVar22;
  undefined8 *puVar23;
  char *pcVar24;
  ulong uVar25;
  char *pcVar26;
  undefined1 auStack_190 [128];
  long local_48;
  undefined *local_40;
  uint local_38;
  undefined8 local_30;
  undefined8 local_20;
  long local_8;
  
  puVar4 = PTR_s_messages_00525228;
  if (param_2 == 0) {
    return 0;
  }
  if (param_6 < 0xd && param_6 != 6) {
    lVar3 = tpidr_el0;
    uVar1 = *(undefined4 *)((undefined *)0x80 + lVar3);
    local_38 = param_6;
    local_8 = param_2;
    if (param_1 == (undefined *)0x0) {
      local_20 = 0;
      local_40 = PTR_s_messages_00525228;
      uVar20 = FUN_0047a2a8(param_6);
      lVar16 = FUN_00401240();
      lVar10 = -(lVar16 + 0x1fU & 0xfffffffffffffff0);
      puVar6 = auStack_190 + lVar10 + 0x80;
      local_30 = FUN_00401d00(auStack_190 + lVar10 + 0x80,uVar20,lVar16 + 1);
      param_1 = puVar4;
    }
    else {
      local_20 = 0;
      local_40 = param_1;
      uVar20 = FUN_0047a2a8(param_6);
      lVar16 = FUN_00401240();
      lVar10 = -(lVar16 + 0x1fU & 0xfffffffffffffff0);
      puVar6 = auStack_190 + lVar10 + 0x80;
      local_30 = FUN_00401d00(auStack_190 + lVar10 + 0x80,uVar20,lVar16 + 1);
    }
    uVar20 = local_30;
    plVar9 = (long *)FUN_00461ba0(&local_40,&DAT_005272f8,FUN_00415738);
    plVar21 = DAT_00529bc8;
    if ((plVar9 == (long *)0x0) || (lVar10 = *plVar9, *(int *)(lVar10 + 0x18) != DAT_00529f10)) {
      for (; plVar21 != (long *)0x0; plVar21 = (long *)*plVar21) {
        iVar8 = FUN_00400fc0(param_1,plVar21 + 3);
        if (iVar8 == 0) {
          pcVar26 = (char *)plVar21[1];
          if (*pcVar26 == '/') goto LAB_004164a4;
          uVar25 = 0x1002;
          lVar10 = FUN_00401240(pcVar26);
          puVar5 = puVar6;
          goto LAB_004163b0;
        }
        if (iVar8 < 0) {
          plVar21 = (long *)0x0;
          pcVar26 = "/usr/share/locale";
          goto LAB_004164a4;
        }
      }
      pcVar26 = "/usr/share/locale";
LAB_004164a4:
      bVar2 = (&DAT_004f7548)[(int)param_6];
      pcVar12 = (char *)FUN_0047a2a8(param_6);
      if ((((*pcVar12 != 'C') || (pcVar12[1] != '\0')) &&
          (pcVar19 = (char *)FUN_0041a800("LANGUAGE"), pcVar19 != (char *)0x0)) &&
         (*pcVar19 != '\0')) {
        pcVar12 = pcVar19;
      }
      lVar13 = FUN_00401240(param_1);
      lVar10 = FUN_00401240("LC_COLLATE" + bVar2);
      lVar10 = -(lVar13 + lVar10 + 0x23U & 0xfffffffffffffff0);
      puVar14 = (undefined2 *)FUN_00401b40((long)puVar6 + lVar10,"LC_COLLATE" + bVar2);
      *puVar14 = 0x2f;
      puVar15 = (undefined4 *)FUN_0043b060((long)puVar14 + 1,param_1,lVar13);
      *puVar15 = 0x6f6d2e;
      lVar16 = FUN_00401240(pcVar12);
      lVar16 = -(lVar16 + 0x1fU & 0xfffffffffffffff0);
LAB_0041657c:
      for (; cVar7 = *pcVar12, cVar7 == ':'; pcVar12 = pcVar12 + 1) {
      }
      if (cVar7 != '\0') goto LAB_00416660;
      puVar6[lVar16 + lVar10 + 1] = 0;
      puVar6[lVar16 + lVar10] = 0x43;
      goto LAB_00416598;
    }
    if (param_4 == 0) {
      param_2 = *(long *)(lVar10 + 0x28);
    }
    else {
      param_2 = FUN_004157b8(*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x10),param_5,
                             *(undefined8 *)(lVar10 + 0x28),*(undefined8 *)(lVar10 + 0x30));
    }
    *(undefined4 *)((undefined *)0x80 + lVar3) = uVar1;
  }
  else if (param_5 != 1 && param_4 != 0) {
    return param_3;
  }
  return param_2;
LAB_00416660:
  pcVar19 = puVar6 + lVar16 + lVar10;
  do {
    pcVar24 = pcVar19 + 1;
    *pcVar19 = cVar7;
    pcVar12 = pcVar12 + 1;
    cVar7 = *pcVar12;
    pcVar19 = pcVar24;
  } while (cVar7 != '\0' && cVar7 != ':');
  *pcVar24 = '\0';
  if ((DAT_00525130 != 0) && (lVar17 = FUN_00401f70(puVar6 + lVar16 + lVar10,0x2f), lVar17 != 0))
  goto LAB_0041657c;
  if (puVar6[lVar16 + lVar10] == 'C') {
LAB_00416598:
    if (puVar6[lVar16 + lVar10 + 1] == '\0') goto LAB_004165f4;
  }
  iVar8 = FUN_00400fc0(puVar6 + lVar16 + lVar10,"POSIX");
  if (iVar8 == 0) goto LAB_004165f4;
  lVar17 = FUN_004169d0(pcVar26,puVar6 + lVar16 + lVar10,(long)puVar6 + lVar10,plVar21);
  if (lVar17 == 0) goto LAB_0041657c;
  lVar18 = FUN_00415838(lVar17,plVar21,param_2,1,&local_48);
  if (lVar18 == 0) {
    lVar18 = *(long *)(lVar17 + 0x20);
    if (lVar18 != 0) {
      iVar8 = 0;
      do {
        lVar18 = FUN_00415838(lVar18,plVar21,param_2,1,&local_48);
        if (lVar18 == -1) goto LAB_004165f4;
        if (lVar18 != 0) {
          lVar17 = *(long *)(lVar17 + (long)iVar8 * 8 + 0x20);
          goto LAB_00416778;
        }
        iVar8 = iVar8 + 1;
        lVar18 = *(long *)(lVar17 + (long)iVar8 * 8 + 0x20);
      } while (lVar18 != 0);
    }
    goto LAB_0041657c;
  }
  if (lVar18 != -1) {
LAB_00416778:
    iVar8 = DAT_00529f10;
    if (plVar9 == (long *)0x0) {
      lVar10 = FUN_00401240(param_2);
      lVar16 = FUN_00401240(uVar20);
      plVar21 = (long *)FUN_00437870(lVar10 + 1 + lVar16 + lVar13 + 0x3a);
      if (plVar21 != (long *)0x0) {
        lVar22 = FUN_0043b060(plVar21 + 7,param_2,lVar10 + 1);
        lVar10 = lVar22 + lVar13 + 1;
        FUN_00401d00(lVar22,param_1,lVar13 + 1);
        FUN_00401d00(lVar10,uVar20,lVar16 + 1);
        *plVar21 = lVar22;
        *(uint *)(plVar21 + 1) = param_6;
        plVar21[2] = lVar10;
        plVar21[4] = lVar17;
        plVar21[5] = lVar18;
        *(int *)(plVar21 + 3) = DAT_00529f10;
        plVar21[6] = local_48;
        puVar23 = (undefined8 *)FUN_004619f8(plVar21,&DAT_005272f8,FUN_00415738);
        if ((puVar23 == (undefined8 *)0x0) || (plVar21 != (long *)*puVar23)) {
          FUN_00437fd0(plVar21);
        }
      }
    }
    else {
      lVar10 = *plVar9;
      *(long *)(lVar10 + 0x20) = lVar17;
      *(int *)(lVar10 + 0x18) = iVar8;
      *(long *)(*plVar9 + 0x28) = lVar18;
      *(long *)(*plVar9 + 0x30) = local_48;
    }
    *(undefined4 *)((undefined *)0x80 + lVar3) = uVar1;
    if (param_4 != 0) {
      lVar18 = FUN_004157b8(*(undefined8 *)(lVar17 + 0x10),param_5,lVar18,local_48);
    }
    return lVar18;
  }
  goto LAB_004165f4;
  while( true ) {
    uVar25 = uVar25 + (uVar25 >> 1) + 0x20;
    puVar5 = puVar5 + lVar16;
    if (*(int *)((undefined *)0x80 + lVar3) != 0x22) break;
LAB_004163b0:
    *(undefined4 *)((undefined *)0x80 + lVar3) = 0;
    lVar16 = -(uVar25 + lVar10 + 0x1f & 0xfffffffffffffff0);
    puVar6 = puVar5 + lVar16;
    lVar13 = FUN_0045f098((long)puVar5 + lVar16,uVar25);
    if (lVar13 != 0) {
      puVar11 = (undefined1 *)FUN_0043b290((long)puVar5 + lVar16,0);
      *puVar11 = 0x2f;
      FUN_00401080(puVar11 + 1,pcVar26);
      pcVar26 = puVar5 + lVar16;
      goto LAB_004164a4;
    }
  }
LAB_004165f4:
  *(undefined4 *)((undefined *)0x80 + lVar3) = uVar1;
  if (param_5 == 1 || param_4 == 0) {
    return param_2;
  }
  return param_3;
}

