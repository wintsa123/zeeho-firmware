// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: split_xiph_headers
// address: 0x105878
// body: available
// range: 0x105878-0x1058eb inclusive
// range: 0x1058f0-0x105c5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 split_xiph_headers(byte *param_1,int param_2,undefined8 *param_3,int *param_4)

{
  byte *pbVar1;
  char *pcVar2;
  char cVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  undefined1 *__s;
  undefined1 *puVar10;
  undefined1 *puVar9;
  char *pcVar12;
  char *pcVar11;
  char *pcVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  size_t __n;
  uint uVar22;
  uint local_28 [4];
  byte *local_18 [3];
  
  if (param_2 < 6) {
    if (param_2 < 3) {
      return 0xffffffff;
    }
  }
  else if (*(short *)param_1 == 0x1e) {
    lVar15 = 0;
    uVar4 = 0x1e;
    iVar16 = 6;
    while( true ) {
      uVar14 = (uint)uVar4;
      pbVar1 = param_1 + 2;
      local_28[lVar15] = uVar14;
      local_18[lVar15] = pbVar1;
      lVar15 = lVar15 + 1;
      if ((int)(param_2 - uVar14) < iVar16) {
        return 0xffffffff;
      }
      param_1 = pbVar1 + uVar4;
      if (lVar15 == 3) break;
      uVar4 = *(ushort *)(pbVar1 + uVar4);
      iVar16 = iVar16 + uVar14;
    }
    uVar14 = local_28[0];
    uVar21 = local_28[1];
    uVar20 = local_28[2];
    goto LAB_00105958;
  }
  if (*param_1 != 2) {
    return 0xffffffff;
  }
  local_18[0] = param_1 + 1;
  lVar15 = 0;
  iVar16 = 3;
  do {
    *(undefined4 *)((long)local_28 + lVar15) = 0;
    uVar14 = (uint)*local_18[0];
    if ((iVar16 < param_2) && (*local_18[0] == 0xff)) {
      iVar7 = 0xff;
      do {
        iVar17 = iVar7;
        iVar16 = iVar16 + 0x100;
        pbVar1 = local_18[0] + 1;
        uVar14 = (uint)*pbVar1;
        local_18[0] = local_18[0] + 1;
        if (param_2 <= iVar16) break;
        iVar7 = iVar17 + 0xff;
      } while (*pbVar1 == 0xff);
    }
    else {
      iVar17 = 0;
    }
    iVar16 = iVar16 + uVar14;
    *(uint *)((long)local_28 + lVar15) = uVar14 + iVar17;
    if (param_2 < iVar16) {
      return 0xffffffff;
    }
    lVar15 = lVar15 + 4;
    local_18[0] = local_18[0] + 1;
  } while (lVar15 != 8);
  local_18[1] = local_18[0] + (int)local_28[0];
  local_18[2] = local_18[1] + (int)local_28[1];
  uVar14 = local_28[0];
  uVar21 = local_28[1];
  uVar20 = param_2 - iVar16;
LAB_00105958:
  if ((int)uVar14 < 1) {
    iVar16 = 0x1b;
    uVar19 = 0;
  }
  else {
    uVar19 = 0;
    do {
      uVar19 = uVar19 + 1 & 0xff;
    } while ((int)(uVar19 * 0xff) < (int)uVar14);
    iVar16 = uVar19 + 0x1b;
  }
  if ((int)uVar21 < 1) {
    uVar18 = 0;
  }
  else {
    uVar18 = 0;
    do {
      uVar18 = uVar18 + 1 & 0xff;
    } while ((int)(uVar18 * 0xff) < (int)uVar21);
  }
  if ((int)uVar20 < 1) {
    uVar22 = 0;
  }
  else {
    uVar22 = 0;
    do {
      uVar22 = uVar22 + 1 & 0xff;
    } while ((int)(uVar22 * 0xff) < (int)uVar20);
  }
  iVar16 = uVar14 + iVar16 + 0x1b + uVar18 + uVar21 + uVar22 + uVar20;
  *param_4 = iVar16;
  __s = malloc((long)iVar16);
  *param_3 = __s;
  if (__s == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,(long)*param_4);
  puVar10 = __s;
  do {
    puVar9 = puVar10 + 1;
    *puVar10 = 0;
    puVar10 = puVar9;
  } while (puVar9 != __s + 0x1a);
  __s[0x1a] = (byte)uVar19;
  __s[1] = 0x67;
  __s[2] = 0x67;
  *__s = 0x4f;
  __s[3] = 0x53;
  __s[5] = 2;
  if (uVar19 != 0) {
    uVar8 = 0;
    pcVar13 = __s + 0x1b;
    do {
      if (uVar8 == uVar19 - 1) {
        *pcVar13 = (char)uVar14 + (char)uVar8;
      }
      else {
        *pcVar13 = -1;
      }
      uVar8 = uVar8 + 1;
      pcVar13 = pcVar13 + 1;
    } while (uVar8 != uVar19);
  }
  pcVar13 = __s + 0x1b + (byte)uVar19;
  __n = (size_t)(int)uVar14;
  memcpy(pcVar13,local_18[0],__n);
  pcVar2 = pcVar13 + __n;
  pcVar12 = pcVar2;
  do {
    pcVar11 = pcVar12 + 1;
    *pcVar12 = '\0';
    pcVar12 = pcVar11;
  } while (pcVar11 != pcVar2 + 0x1a);
  pcVar12 = pcVar2 + 0x1b;
  pcVar13[__n] = 'O';
  pcVar2[3] = 'S';
  pcVar2[1] = 'g';
  pcVar2[2] = 'g';
  bVar5 = (byte)uVar18;
  bVar6 = (byte)uVar22;
  pcVar2[0x12] = '\x01';
  pcVar2[0x1a] = bVar5 + bVar6;
  if (uVar18 != 0) {
    uVar14 = 0;
    pcVar13 = pcVar12;
    do {
      if (uVar14 == uVar18 - 1) {
        *pcVar13 = (char)uVar14 + (char)uVar21;
      }
      else {
        *pcVar13 = -1;
      }
      uVar14 = uVar14 + 1;
      pcVar13 = pcVar13 + 1;
    } while (uVar14 != uVar18);
  }
  if (uVar22 != 0) {
    lVar15 = 0;
    do {
      cVar3 = -1;
      if (uVar22 - 1 == (int)lVar15) {
        cVar3 = bVar6 + (char)uVar20 + -1;
      }
      pcVar12[lVar15 + (ulong)bVar5] = cVar3;
      lVar15 = lVar15 + 1;
    } while ((int)lVar15 < (int)uVar22);
  }
  memcpy(pcVar12 + (ulong)bVar6 + (ulong)bVar5,local_18[1],(long)(int)uVar21);
  memcpy(pcVar12 + (ulong)bVar6 + (ulong)bVar5 + (int)uVar21,local_18[2],(long)(int)uVar20);
  return 0;
}

