// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0017b198
// address: 0x17b198
// body: available
// range: 0x17b198-0x17b61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017b198(long *param_1,long *param_2,long param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long *__s1;
  undefined8 *puVar7;
  char *pcVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  long *local_8;
  
  lVar10 = *param_1;
  if ((*(char *)(lVar10 + 0xb5) == '\0') || (*(int *)(lVar10 + 0xb0) != 1)) {
    uVar4 = FUN_00145748(param_1,param_2,param_3,&local_8);
    uVar11 = (ulong)uVar4;
    if ((int)uVar4 < 0) {
      return;
    }
    if (param_4 != 0) {
      if (*(int *)(param_3 + 8) == 0) {
        uVar11 = 1;
      }
      else if (uVar4 != 1) {
        FUN_001454c0(param_1,"temporary table name must be unqualified");
        return;
      }
    }
    __s1 = (long *)FUN_001254d4(lVar10,local_8);
    if (1 < *(byte *)((long)param_1 + 0x10c)) {
      FUN_00125954(param_1,__s1,local_8);
    }
  }
  else {
    uVar11 = (ulong)*(byte *)(lVar10 + 0xb4);
    pcVar8 = "sqlite_temp_master";
    if (*(byte *)(lVar10 + 0xb4) != 1) {
      pcVar8 = "sqlite_master";
    }
    __s1 = (long *)FUN_00125e54(lVar10,pcVar8);
    local_8 = param_2;
  }
  lVar13 = local_8[1];
  param_1[0x1d] = *local_8;
  param_1[0x1e] = lVar13;
  if (__s1 == (long *)0x0) {
    return;
  }
  iVar3 = FUN_0014586c(param_1,__s1);
  if (iVar3 != 0) goto LAB_0017b370;
  uVar12 = -(uVar11 >> 0x1f) & 0xffffffe000000000 | uVar11 << 5;
  if (*(char *)(lVar10 + 0xb4) == '\x01') {
    param_4 = 1;
  }
  uVar14 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + uVar12);
  pcVar8 = "sqlite_temp_master";
  if (param_4 != 1) {
    pcVar8 = "sqlite_master";
  }
  iVar3 = FUN_001455f8(param_1,0x12,pcVar8,0,uVar14);
  if ((iVar3 != 0) ||
     ((param_6 == 0 &&
      (iVar3 = FUN_001455f8(param_1,(&DAT_001adfd6)[param_4 + param_5 * 2],__s1,0,uVar14),
      iVar3 != 0)))) goto LAB_0017b370;
  if (*(char *)((long)param_1 + 0x10c) == '\0') {
    uVar14 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + uVar12);
    iVar3 = FUN_0017b130(param_1);
    if (iVar3 != 0) goto LAB_0017b370;
    lVar13 = FUN_00115738(lVar10,__s1,uVar14);
    if (lVar13 == 0) {
      lVar13 = FUN_00115800(lVar10,__s1,uVar14);
      if (lVar13 == 0) goto LAB_0017b288;
      pcVar8 = "there is already an index named %s";
      plVar9 = __s1;
    }
    else {
      if (param_7 != 0) {
        FUN_00162c0c(param_1,uVar11);
        goto LAB_0017b370;
      }
      pcVar8 = "table %T already exists";
      plVar9 = local_8;
    }
    FUN_001454c0(param_1,pcVar8,plVar9);
  }
  else {
LAB_0017b288:
    puVar7 = (undefined8 *)FUN_0012584c(lVar10,0x80);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined2 *)((long)puVar7 + 0x44) = 0xffff;
      lVar13 = *(long *)(*(long *)(lVar10 + 0x20) + uVar12 + 0x18);
      *puVar7 = __s1;
      *(undefined4 *)((long)puVar7 + 0x3c) = 1;
      *(undefined2 *)(puVar7 + 9) = 200;
      puVar7[0xe] = lVar13;
      param_1[0x27] = (long)puVar7;
      if ((*(char *)((long)param_1 + 0x1e) == '\0') &&
         (iVar3 = strcmp((char *)__s1,"sqlite_sequence"), iVar3 == 0)) {
        *(undefined8 **)(lVar13 + 0x68) = puVar7;
      }
      if (*(char *)(lVar10 + 0xb5) != '\0') {
        return;
      }
      lVar13 = FUN_0013a18c(param_1);
      if (lVar13 == 0) {
        return;
      }
      FUN_00162c44(param_1,1,uVar11);
      if (param_6 != 0) {
        FUN_0013a1bc(lVar13,0xa1);
      }
      iVar2 = (int)param_1[7];
      iVar3 = iVar2 + 1;
      iVar1 = iVar2 + 2;
      iVar2 = iVar2 + 3;
      *(int *)(param_1 + 7) = iVar2;
      *(int *)(param_1 + 0xf) = iVar3;
      *(int *)((long)param_1 + 0x7c) = iVar1;
      FUN_0013a098(lVar13,0x69,uVar11,iVar2,2);
      uVar14 = FUN_00114c14(lVar13,uVar11);
      uVar5 = FUN_0013a76c(uVar14,0x12,iVar2);
      uVar6 = 1;
      if ((*(uint *)(lVar10 + 0x30) & 2) == 0) {
        uVar6 = 4;
      }
      FUN_0013a098(lVar13,0x6b,uVar11,2,uVar6);
      FUN_0013a098(lVar13,0x6b,uVar11,5,*(undefined1 *)(lVar10 + 0x5e));
      FUN_00124204(lVar13,uVar5);
      if (param_6 == 0 && param_5 == 0) {
        uVar6 = FUN_0013a098(lVar13,0x8c,uVar11,iVar1,1);
        *(undefined4 *)(param_1 + 0x16) = uVar6;
      }
      else {
        FUN_0013a0f4(lVar13,0x46,0,iVar1);
      }
      uVar14 = FUN_0013a18c(param_1);
      FUN_00139d54(param_1,uVar11,1,1,"sqlite_master");
      FUN_0013a1cc(uVar14,0x6e,0,1,uVar11,5);
      if (*(int *)((long)param_1 + 0x34) == 0) {
        *(undefined4 *)((long)param_1 + 0x34) = 1;
      }
      FUN_0013a0f4(lVar13,0x79,0,iVar3);
      FUN_0013a214(lVar13,0x4b,6,iVar2,0,&DAT_001adfda,0xffffffff);
      FUN_0013a098(lVar13,0x7a,0,iVar2,iVar3);
      FUN_00114b84(lVar13,8);
      FUN_0013a1bc(lVar13,0x75);
      return;
    }
    *(undefined4 *)(param_1 + 3) = 7;
    *(int *)(param_1 + 6) = (int)param_1[6] + 1;
  }
LAB_0017b370:
  FUN_001269e8(lVar10,__s1);
  return;
}

