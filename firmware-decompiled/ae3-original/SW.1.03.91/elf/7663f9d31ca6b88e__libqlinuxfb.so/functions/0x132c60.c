// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00132c60
// address: 0x132c60
// body: available
// range: 0x132c60-0x13311b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00132c60(long param_1,char *param_2,char *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  ulong *puVar5;
  long lVar6;
  size_t sVar7;
  void *__dest;
  undefined8 *puVar8;
  undefined **ppuVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  int local_8;
  int local_4;
  
  uVar12 = *(undefined8 *)(param_1 + 0x880f8);
  local_8 = 0;
  plVar4 = (long *)FUN_00129e78(param_2,*(undefined8 *)(param_1 + 0xe8));
  if (plVar4 != (long *)0x0) {
    lVar11 = *(long *)(param_1 + 0x90) + *plVar4 * 0x18;
    iVar2 = *(int *)(lVar11 + 8);
    if (iVar2 == 2) {
      uVar12 = FUN_00132080(param_3);
    }
    else if (iVar2 == 3) {
      uVar12 = FUN_001325e8(param_3);
    }
    else {
      if (iVar2 != 1) {
        return local_8;
      }
      FUN_0012d9b8(uVar12,*(undefined8 *)(lVar11 + 0x10));
      *(undefined8 *)(lVar11 + 0x10) = 0;
      if (param_3 == (char *)0x0) {
        return local_8;
      }
      if (*param_3 == '\0') {
        return local_8;
      }
      uVar12 = FUN_0012ff84(uVar12,param_3,&local_8);
    }
    *(undefined8 *)(lVar11 + 0x10) = uVar12;
    return local_8;
  }
  lVar11 = param_1 + 0x88110;
  puVar5 = (ulong *)FUN_00129e78(param_2,lVar11);
  if (puVar5 == (ulong *)0x0) {
    uVar14 = *(undefined8 *)(param_1 + 0x880f8);
    local_4 = 0;
    lVar6 = FUN_00129e78(param_2,lVar11);
    if (lVar6 == 0) {
      lVar6 = FUN_0012f138(uVar14,0x18,*(long *)(param_1 + 0x88108),*(long *)(param_1 + 0x88108) + 1
                           ,*(undefined8 *)(param_1 + 0x88100),&local_4);
      *(long *)(param_1 + 0x88100) = lVar6;
      if (local_4 != 0) {
        return local_4;
      }
      lVar13 = *(long *)(param_1 + 0x88108) * 0x18;
      puVar8 = (undefined8 *)(lVar6 + lVar13);
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      sVar7 = strlen(param_2);
      __dest = (void *)FUN_0012f138(uVar14,1,0,sVar7 + 1,0,&local_4);
      *(void **)(lVar6 + lVar13) = __dest;
      if (local_4 != 0) {
        return local_4;
      }
      memcpy(__dest,param_2,sVar7 + 1);
      lVar10 = *(long *)(param_1 + 0x88108);
      puVar8[1] = 1;
      iVar2 = thunk_FUN_0012f944(*(undefined8 *)(lVar6 + lVar13),lVar10 + 0x53,lVar11,uVar14);
      if (iVar2 != 0) {
        return iVar2;
      }
      *(long *)(param_1 + 0x88108) = *(long *)(param_1 + 0x88108) + 1;
      local_4 = 0;
    }
    local_8 = local_4;
    if (local_4 != 0) {
      return local_4;
    }
    puVar5 = (ulong *)FUN_00129e78(param_2,lVar11);
  }
  lVar11 = *(long *)(param_1 + 0x88);
  if (lVar11 == *(long *)(param_1 + 0x80)) {
    if (lVar11 == 0) {
      uVar14 = 0;
      lVar6 = 1;
    }
    else {
      lVar6 = lVar11 + 1;
      uVar14 = *(undefined8 *)(param_1 + 0x90);
    }
    uVar14 = FUN_0012f138(uVar12,0x18,lVar11,lVar6,uVar14,&local_8);
    *(undefined8 *)(param_1 + 0x90) = uVar14;
    if (local_8 != 0) {
      return local_8;
    }
    puVar8 = (undefined8 *)(*(long *)(param_1 + 0x90) + *(long *)(param_1 + 0x80) * 0x18);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *(long *)(param_1 + 0x80) = *(long *)(param_1 + 0x80) + 1;
  }
  lVar11 = *puVar5 * 0x18;
  if (*puVar5 < 0x53) {
    ppuVar9 = &PTR_s_ADD_STYLE_NAME_001cae78;
  }
  else {
    ppuVar9 = *(undefined ***)(param_1 + 0x88100);
    lVar11 = lVar11 + -0x7c8;
  }
  lVar6 = *(long *)(param_1 + 0x90);
  puVar8 = (undefined8 *)((long)ppuVar9 + lVar11);
  lVar13 = *(long *)(param_1 + 0x88) * 0x18;
  lVar11 = lVar6 + lVar13;
  *(undefined8 *)(lVar6 + lVar13) = *puVar8;
  *(undefined4 *)(lVar11 + 8) = *(undefined4 *)(puVar8 + 1);
  iVar2 = *(int *)(puVar8 + 1);
  *(undefined4 *)(lVar11 + 0xc) = *(undefined4 *)((long)puVar8 + 0xc);
  if (iVar2 == 2) {
    uVar14 = FUN_00132080(param_3);
  }
  else {
    if (iVar2 != 3) {
      if (((iVar2 == 1) && (*(undefined8 *)(lVar11 + 0x10) = 0, param_3 != (char *)0x0)) &&
         (*param_3 != '\0')) {
        uVar14 = FUN_0012ff84(uVar12,param_3,&local_8);
        *(undefined8 *)(lVar11 + 0x10) = uVar14;
        if (local_8 != 0) {
          return local_8;
        }
      }
      goto LAB_00132f34;
    }
    uVar14 = FUN_001325e8(param_3);
  }
  *(undefined8 *)(lVar11 + 0x10) = uVar14;
LAB_00132f34:
  iVar2 = strncmp(param_2,"COMMENT",7);
  if ((((iVar2 != 0) || (0x20 < (byte)param_2[7])) ||
      ((0x100002601U >> ((ulong)(byte)param_2[7] & 0x3f) & 1) == 0)) &&
     (local_8 = thunk_FUN_0012f944(*(undefined8 *)(lVar6 + lVar13),*(undefined8 *)(param_1 + 0x88),
                                   *(undefined8 *)(param_1 + 0xe8),uVar12), local_8 != 0)) {
    return local_8;
  }
  *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x88) + 1;
  iVar2 = strncmp(param_2,"DEFAULT_CHAR",0xc);
  if (((iVar2 == 0) && ((byte)param_2[0xc] < 0x21)) &&
     ((0x100002601U >> ((ulong)(byte)param_2[0xc] & 0x3f) & 1) != 0)) {
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(lVar11 + 0x10);
    return local_8;
  }
  iVar2 = strncmp(param_2,"FONT_ASCENT",0xb);
  if (((iVar2 == 0) && ((byte)param_2[0xb] < 0x21)) &&
     ((0x100002601U >> ((ulong)(byte)param_2[0xb] & 0x3f) & 1) != 0)) {
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar11 + 0x10);
    return local_8;
  }
  iVar2 = strncmp(param_2,"FONT_DESCENT",0xc);
  if (((iVar2 == 0) && ((byte)param_2[0xc] < 0x21)) &&
     ((0x100002601U >> ((ulong)(byte)param_2[0xc] & 0x3f) & 1) != 0)) {
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(lVar11 + 0x10);
    return local_8;
  }
  iVar2 = strncmp(param_2,"SPACING",7);
  if (iVar2 != 0) {
    return local_8;
  }
  if (0x20 < (byte)param_2[7]) {
    return local_8;
  }
  if ((0x100002601U >> ((ulong)(byte)param_2[7] & 0x3f) & 1) == 0) {
    return local_8;
  }
  if (*(byte **)(lVar11 + 0x10) == (byte *)0x0) {
    return 3;
  }
  bVar1 = **(byte **)(lVar11 + 0x10) & 0xdf;
  if (bVar1 == 0x50) {
    uVar3 = 8;
  }
  else if (bVar1 == 0x4d) {
    uVar3 = 0x10;
  }
  else {
    if (bVar1 != 0x43) {
      return local_8;
    }
    uVar3 = 0x20;
  }
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  return local_8;
}

