// 功能：读取 ifi_info。
// rea decompile_all
// name: get_ifi_info
// address: 0x27e7e8
// body: available
// range: 0x27e7e8-0x27eb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong get_ifi_info(uint param_1,int param_2)

{
  short sVar1;
  int __fd;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong *__ptr;
  int *piVar5;
  char *pcVar6;
  ulong *__ptr_00;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *__s;
  undefined2 uVar11;
  long lVar12;
  ulong *puVar13;
  ulong local_50;
  ulong local_48;
  ulong uStack_40;
  int local_38 [2];
  ulong *local_30;
  ulong local_28;
  ulong uStack_20;
  ulong local_18;
  ulong uStack_10;
  ulong local_8;
  
  local_50 = 0;
  __fd = socket(2,2,0);
  if (-1 < __fd) {
    iVar3 = 4000;
    lVar12 = 0;
    while (__ptr = malloc((long)iVar3), __ptr != (ulong *)0x0) {
      local_38[0] = iVar3;
      local_30 = __ptr;
      iVar2 = ioctl(__fd,0x8912,local_38);
      if (iVar2 < 0) {
        piVar5 = __errno_location();
        iVar2 = 0;
        if ((int)lVar12 != 0 || *piVar5 != 0x16) {
          uVar10 = 0;
          goto LAB_0027e8a0;
        }
      }
      else {
        iVar2 = local_38[0];
        if (local_38[0] == (int)lVar12) {
          local_48 = local_48 & 0xffffffffffffff00;
          __s = __ptr;
          puVar9 = &local_50;
          goto LAB_0027e928;
        }
      }
      iVar3 = iVar3 + 400;
      lVar12 = (long)iVar2;
      free(__ptr);
    }
  }
  uVar10 = 0;
  if (__fd == -1) {
    return 0;
  }
  goto LAB_0027e8b4;
LAB_0027e928:
  if ((ulong *)((long)__ptr + lVar12) <= __s) goto LAB_0027ea84;
  puVar13 = puVar9;
  if ((ushort)__s[2] != param_1) {
LAB_0027ea08:
    __s = __s + 5;
    puVar9 = puVar13;
    goto LAB_0027e928;
  }
  pcVar6 = strchr((char *)__s,0x3a);
  if (pcVar6 != (char *)0x0) {
    *pcVar6 = '\0';
  }
  iVar3 = strncmp((char *)&local_48,(char *)__s,0x10);
  if (iVar3 == 0) {
    if (param_2 == 0) goto LAB_0027ea08;
    uVar11 = 1;
  }
  else {
    uVar11 = 0;
  }
  local_18 = __s[2];
  uStack_10 = __s[3];
  local_48 = *__s;
  uStack_40 = __s[1];
  local_8 = __s[4];
  local_28 = local_48;
  uStack_20 = uStack_40;
  iVar3 = ioctl(__fd,0x8913,&local_28);
  if (iVar3 < 0) goto LAB_0027ea94;
  sVar1 = (short)local_18;
  if ((local_18 & 1) == 0) {
LAB_0027ea04:
    lVar12 = (long)local_38[0];
    goto LAB_0027ea08;
  }
  __ptr_00 = calloc(1,0x50);
  if (__ptr_00 == (ulong *)0x0) goto LAB_0027ea94;
  uVar7 = *puVar9;
  *puVar9 = (ulong)__ptr_00;
  *(short *)((long)__ptr_00 + 0x1a) = sVar1;
  *(undefined2 *)((long)__ptr_00 + 0x1c) = uVar11;
  uVar4 = if_nametoindex((char *)__s);
  uVar10 = __s[1];
  *__ptr_00 = *__s;
  __ptr_00[1] = uVar10;
  uVar10 = __s[2];
  puVar13 = __ptr_00 + 9;
  *(undefined1 *)((long)__ptr_00 + 0xf) = 0;
  *(uint *)(__ptr_00 + 4) = uVar4;
  if (((short)uVar10 != 2) || (__ptr_00[5] != 0)) goto LAB_0027ea04;
  puVar8 = calloc(1,0x10);
  __ptr_00[5] = (ulong)puVar8;
  if (puVar8 != (ulong *)0x0) {
    uVar10 = __s[3];
    *puVar8 = __s[2];
    puVar8[1] = uVar10;
    iVar3 = ioctl(__fd,0x891b,&local_28);
    if (iVar3 < 0) {
      piVar5 = __errno_location();
      if (*piVar5 != 99) goto LAB_0027ea94;
      __s = __s + 5;
      free((void *)__ptr_00[5]);
      free(__ptr_00);
      lVar12 = (long)local_38[0];
      *puVar9 = uVar7;
      goto LAB_0027e928;
    }
    puVar9 = calloc(1,0x10);
    __ptr_00[6] = (ulong)puVar9;
    if (puVar9 != (ulong *)0x0) {
      local_18 = CONCAT62(local_18._2_6_,2);
      *puVar9 = local_18;
      puVar9[1] = uStack_10;
      if (((uint)(int)sVar1 >> 1 & 1) == 0) {
LAB_0027eae0:
        if (((uint)(int)sVar1 >> 4 & 1) == 0) goto LAB_0027ea04;
        iVar3 = ioctl(__fd,0x8917,&local_28);
        if (-1 < iVar3) {
          local_18 = CONCAT62(local_18._2_6_,2);
          puVar9 = calloc(1,0x10);
          __ptr_00[8] = (ulong)puVar9;
          if (puVar9 == (ulong *)0x0) goto LAB_0027ea94;
          __s = __s + 5;
          *puVar9 = local_18;
          puVar9[1] = uStack_10;
          lVar12 = (long)local_38[0];
          puVar9 = puVar13;
          goto LAB_0027e928;
        }
      }
      else {
        iVar3 = ioctl(__fd,0x8919,&local_28);
        if (-1 < iVar3) {
          local_18 = CONCAT62(local_18._2_6_,2);
          puVar9 = calloc(1,0x10);
          __ptr_00[7] = (ulong)puVar9;
          if (puVar9 != (ulong *)0x0) {
            *puVar9 = local_18;
            puVar9[1] = uStack_10;
            goto LAB_0027eae0;
          }
        }
      }
    }
  }
LAB_0027ea94:
  if (local_50 == 0) {
    uVar10 = 0;
  }
  else {
    free_ifi_info(local_50);
    uVar10 = 0;
  }
  goto LAB_0027e8a0;
LAB_0027ea84:
  uVar10 = local_50;
LAB_0027e8a0:
  free(__ptr);
LAB_0027e8b4:
  close(__fd);
  return uVar10;
}

