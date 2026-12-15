// 功能：功能未能确认；可见对 zip_error_set 的调用。
// rea decompile_all
// name: FUN_001060a0
// address: 0x1060a0
// body: available
// range: 0x1060a0-0x10661b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001060a0(long param_1,long param_2,uint param_3)

{
  ushort uVar1;
  undefined *puVar2;
  short sVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined2 uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined2 local_34;
  undefined2 local_32;
  undefined1 auStack_30 [48];
  
  iVar6 = FUN_0010eedc(*(undefined8 *)(param_2 + 0x38),0);
  iVar7 = FUN_0010eedc(*(undefined8 *)(param_2 + 0x48),0);
  if ((iVar6 == 2 && iVar7 == 1) || (iVar6 - 1U < 2 && iVar7 == 2)) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x800;
    plVar12 = (long *)0x0;
  }
  else {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xf7ff;
    if (iVar6 == 2) {
      plVar13 = (long *)FUN_00105268(0x7075,*(undefined8 *)(param_2 + 0x38),param_1 + 0x10);
      if (plVar13 == (long *)0x0) {
        return 0xffffffff;
      }
    }
    else {
      plVar13 = (long *)0x0;
    }
    plVar12 = plVar13;
    if (((param_3 >> 8 & 1) == 0) && (iVar7 == 2)) {
      plVar12 = (long *)FUN_00105268(0x6375,*(undefined8 *)(param_2 + 0x48),param_1 + 0x10);
      if (plVar12 == (long *)0x0) goto LAB_001061f4;
      *plVar12 = (long)plVar13;
    }
  }
  sVar3 = *(short *)(param_2 + 0x6a);
  uVar1 = *(ushort *)(param_2 + 0xc) & 0xfffe;
  if (sVar3 != 0) {
    uVar1 = *(ushort *)(param_2 + 0xc) | 1;
  }
  *(ushort *)(param_2 + 0xc) = uVar1;
  cVar4 = FUN_00105778(param_2,param_3);
  uVar1 = sVar3 - 0x101;
  if (((param_3 & 0x500) == 0x500) || (uVar17 = 0, cVar4 != '\0')) {
    lVar11 = FUN_0010409c(auStack_30,0x1c);
    plVar13 = plVar12;
    if (lVar11 == 0) goto LAB_00106170;
    uVar16 = *(ulong *)(param_2 + 0x30);
    if ((param_3 >> 8 & 1) == 0) {
      if (((param_3 & 0x400) == 0) && (*(ulong *)(param_2 + 0x28) < 0x100000000)) {
        if (uVar16 < 0x100000000) {
          if (*(ulong *)(param_2 + 0x60) < 0x100000000) goto LAB_00106434;
          goto LAB_001063f8;
        }
LAB_00106404:
        FUN_00104438(lVar11);
      }
      else {
LAB_001063f8:
        if (0xfffffffe < uVar16) goto LAB_00106404;
      }
      if (0xfffffffe < *(ulong *)(param_2 + 0x28)) {
        FUN_00104438(lVar11);
      }
      uVar16 = *(ulong *)(param_2 + 0x60);
      if (0xfffffffe < uVar16) goto LAB_001063c4;
    }
    else if ((((param_3 & 0x400) != 0) || (0xffffffff < *(ulong *)(param_2 + 0x28))) ||
            (0xffffffff < uVar16)) {
      FUN_00104438(lVar11);
      uVar16 = *(ulong *)(param_2 + 0x28);
LAB_001063c4:
      FUN_00104438(lVar11,uVar16);
    }
LAB_00106434:
    cVar5 = FUN_001041b4(lVar11);
    if (cVar5 != '\0') {
      uVar8 = FUN_0010419c(lVar11);
      plVar13 = (long *)FUN_00107144(1,uVar8,auStack_30,0x300);
      FUN_00104024(lVar11);
      *plVar13 = (long)plVar12;
      uVar17 = 1;
      plVar12 = plVar13;
      goto LAB_00106214;
    }
LAB_00106444:
    zip_error_set(param_1 + 0x10,0x14,0);
  }
  else {
LAB_00106214:
    plVar13 = plVar12;
    if (uVar1 < 3) {
      lVar11 = FUN_0010409c(auStack_30,7);
      if (lVar11 == 0) goto LAB_00106170;
      FUN_001043b8(lVar11,2);
      FUN_0010437c(lVar11,&DAT_0010ff19,2);
      FUN_001044a0(lVar11,*(undefined1 *)(param_2 + 0x6a));
      FUN_001043b8(lVar11,*(undefined2 *)(param_2 + 0x10));
      cVar5 = FUN_001041b4(lVar11);
      if (cVar5 == '\0') goto LAB_00106444;
      plVar13 = (long *)FUN_00107144(0xffff9901,7,auStack_30,0x300);
      FUN_00104024(lVar11);
      *plVar13 = (long)plVar12;
    }
    lVar11 = FUN_0010409c(auStack_30,0x2e);
    if (lVar11 == 0) {
LAB_00106170:
      zip_error_set(param_1 + 0x10,0xe,0);
      goto LAB_001061f4;
    }
    puVar2 = &DAT_0010ff14;
    if ((param_3 & 0x100) != 0) {
      puVar2 = &DAT_0010ff0f;
    }
    FUN_0010437c(lVar11,puVar2,4);
    if ((param_3 & 0x100) == 0) {
      if (cVar4 == '\0') {
        uVar15 = *(undefined2 *)(param_2 + 8);
      }
      else {
        uVar15 = 0x2d;
      }
      FUN_001043b8(lVar11,uVar15);
    }
    if (cVar4 == '\0') {
      uVar15 = *(undefined2 *)(param_2 + 10);
    }
    else {
      uVar15 = 0x2d;
    }
    FUN_001043b8(lVar11,uVar15);
    FUN_001043b8(lVar11,*(undefined2 *)(param_2 + 0xc));
    if (uVar1 < 3) {
      uVar15 = 99;
    }
    else {
      uVar15 = *(undefined2 *)(param_2 + 0x10);
    }
    FUN_001043b8(lVar11,uVar15);
    FUN_00106024(*(undefined8 *)(param_2 + 0x18),&local_34,&local_32);
    FUN_001043b8(lVar11,local_34);
    FUN_001043b8(lVar11,local_32);
    if ((uVar1 < 3) && (*(ulong *)(param_2 + 0x30) < 0x14)) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(param_2 + 0x20);
    }
    FUN_001043f0(lVar11,uVar8);
    uVar16 = *(ulong *)(param_2 + 0x28);
    if ((param_3 & 0x100) == 0) {
      if (0xfffffffe < uVar16) {
        uVar16 = 0xffffffff;
      }
LAB_001064bc:
      FUN_001043f0(lVar11,uVar16);
      uVar16 = *(ulong *)(param_2 + 0x30);
      if (0xfffffffe < uVar16) goto LAB_00106388;
    }
    else {
      if ((uVar16 < 0xffffffff) && (*(ulong *)(param_2 + 0x30) < 0xffffffff)) goto LAB_001064bc;
      FUN_001043f0(lVar11,0xffffffff);
LAB_00106388:
      uVar16 = 0xffffffff;
    }
    FUN_001043f0(lVar11,uVar16);
    uVar8 = FUN_0010eb1c(*(undefined8 *)(param_2 + 0x38));
    FUN_001043b8(lVar11,uVar8);
    uVar9 = FUN_00107490(*(undefined8 *)(param_2 + 0x40),param_3);
    uVar10 = FUN_00107490(plVar13,0x300);
    FUN_001043b8(lVar11,(uVar9 & 0xffff) + (uVar10 & 0xffff));
    if ((param_3 & 0x100) == 0) {
      uVar8 = FUN_0010eb1c(*(undefined8 *)(param_2 + 0x48));
      FUN_001043b8(lVar11,uVar8);
      FUN_001043b8(lVar11,*(undefined2 *)(param_2 + 0x50));
      FUN_001043b8(lVar11,*(undefined2 *)(param_2 + 0x54));
      FUN_001043f0(lVar11,*(undefined4 *)(param_2 + 0x58));
      uVar16 = *(ulong *)(param_2 + 0x60);
      if (0xfffffffe < uVar16) {
        uVar16 = 0xffffffff;
      }
      FUN_001043f0(lVar11,uVar16);
    }
    cVar4 = FUN_001041b4(lVar11);
    if (cVar4 == '\0') goto LAB_00106444;
    uVar14 = FUN_0010419c(lVar11);
    iVar6 = FUN_001099c4(param_1,auStack_30,uVar14);
    if (-1 < iVar6) {
      FUN_00104024(lVar11);
      if (((*(long *)(param_2 + 0x38) == 0) || (iVar6 = FUN_0010ec40(param_1), -1 < iVar6)) &&
         ((plVar13 == (long *)0x0 || (iVar6 = FUN_001074c8(param_1,plVar13,0x300), -1 < iVar6)))) {
        FUN_00106eb4(plVar13);
        if ((*(long *)(param_2 + 0x40) != 0) &&
           (iVar6 = FUN_001074c8(param_1,*(long *)(param_2 + 0x40),param_3), iVar6 < 0)) {
          return 0xffffffff;
        }
        if ((param_3 & 0x100) != 0) {
          return uVar17;
        }
        if (*(long *)(param_2 + 0x48) == 0) {
          return uVar17;
        }
        iVar6 = FUN_0010ec40(param_1);
        if (iVar6 < 0) {
          return 0xffffffff;
        }
        return uVar17;
      }
      goto LAB_001061f4;
    }
  }
  FUN_00104024(lVar11);
LAB_001061f4:
  FUN_00106eb4(plVar13);
  return 0xffffffff;
}

