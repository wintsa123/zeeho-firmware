// 功能：功能未能确认；可见对 snd_pcm_format_little_endian、snd_pcm_format_silence_16 的调用。
// rea decompile_all
// name: FUN_00405f94
// address: 0x405f94
// body: available
// range: 0x405f94-0x4065ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00405f94(byte *param_1,ulong param_2)

{
  byte *pbVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  time_t tVar10;
  long lVar11;
  char *__s;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined2 local_68;
  undefined1 local_66;
  uint local_60 [4];
  char local_50 [35];
  undefined2 local_2d;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined2 local_29;
  undefined1 local_27;
  undefined1 auStack_26 [36];
  undefined1 local_2;
  
  iVar7 = snd_pcm_format_little_endian(DAT_0041f5ac);
  local_60[2] = 0;
  local_60[3] = 0;
  iVar9 = DAT_0041f6a0;
  if (DAT_0041f6a0 != 2) {
    iVar9 = 1;
  }
  if (DAT_0041f678 == 0x10) {
    uVar6 = snd_pcm_format_silence_16(DAT_0041f5ac);
    uVar15 = 0;
    for (uVar13 = 0; uVar13 != param_2 >> 1; uVar13 = uVar13 + 1) {
      uVar4 = *(ushort *)(param_1 + uVar13 * 2);
      if (iVar7 == 0) {
        uVar4 = uVar4 >> 8 | uVar4 << 8;
      }
      uVar2 = -uVar4;
      if (-1 < (short)uVar4) {
        uVar2 = uVar4;
      }
      if ((int)local_60[uVar15 + 2] < (int)(short)(uVar2 ^ uVar6)) {
        local_60[uVar15 + 2] = (int)(short)(uVar2 ^ uVar6);
      }
      if (DAT_0041f6a0 == 2) {
        uVar15 = (ulong)((uint)uVar15 ^ 1);
      }
    }
  }
  else if (DAT_0041f678 < 0x11) {
    if (DAT_0041f678 != 8) {
LAB_00405ff4:
      if (DAT_0041f6a8 == 0) {
        fprintf(stderr,"Unsupported bit size %d.\n",(int)DAT_0041f678);
        DAT_0041f6a8 = 1;
        return 1;
      }
      return DAT_0041f6a8;
    }
    bVar5 = snd_pcm_format_silence(DAT_0041f5ac);
    uVar15 = 0;
    for (uVar13 = 0; uVar13 != param_2; uVar13 = uVar13 + 1) {
      uVar12 = (uint)(char)(bVar5 ^ param_1[uVar13]);
      uVar8 = -uVar12;
      if (-1 < (int)uVar12) {
        uVar8 = uVar12;
      }
      if ((int)local_60[uVar15 + 2] < (int)uVar8) {
        local_60[uVar15 + 2] = uVar8;
      }
      if (DAT_0041f6a0 == 2) {
        uVar15 = (ulong)((uint)uVar15 ^ 1);
      }
    }
  }
  else if (DAT_0041f678 == 0x18) {
    uVar8 = snd_pcm_format_silence_32(DAT_0041f5ac);
    uVar13 = 0;
    pbVar1 = param_1 + (param_2 / 3) * 3;
    while (pbVar1 != param_1) {
      uVar12 = (uint)param_1[1] << 8 | (uint)*param_1 << 0x10 | (uint)param_1[2];
      if (iVar7 != 0) {
        uVar12 = (uint)param_1[1] << 8 | (uint)param_1[2] << 0x10 | (uint)*param_1;
      }
      if ((1 << (ulong)((int)DAT_0041f678 - 1U & 0x1f) & uVar12) != 0) {
        uVar12 = uVar12 | 0xff000000;
      }
      uVar3 = -uVar12;
      if (-1 < (int)uVar12) {
        uVar3 = uVar12;
      }
      if ((int)local_60[uVar13 + 2] < (int)(uVar3 ^ uVar8)) {
        local_60[uVar13 + 2] = uVar3 ^ uVar8;
      }
      param_1 = param_1 + 3;
      if (DAT_0041f6a0 == 2) {
        uVar13 = (ulong)((uint)uVar13 ^ 1);
      }
    }
  }
  else {
    if (DAT_0041f678 != 0x20) goto LAB_00405ff4;
    uVar8 = snd_pcm_format_silence_32(DAT_0041f5ac);
    uVar15 = 0;
    for (uVar13 = 0; uVar13 != param_2 >> 2; uVar13 = uVar13 + 1) {
      uVar12 = *(uint *)(param_1 + uVar13 * 4);
      if (iVar7 == 0) {
        uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
        uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      }
      uVar3 = -uVar12;
      if (-1 < (int)uVar12) {
        uVar3 = uVar12;
      }
      if ((int)local_60[uVar15 + 2] < (int)(uVar3 ^ uVar8)) {
        local_60[uVar15 + 2] = uVar3 ^ uVar8;
      }
      if (DAT_0041f6a0 == 2) {
        uVar15 = (ulong)((uint)uVar15 ^ 1);
      }
    }
  }
  lVar14 = 0;
  uVar8 = 1 << (ulong)((int)DAT_0041f680 - 1U & 0x1f);
  if ((int)uVar8 < 1) {
    uVar8 = 0x7fffffff;
  }
  do {
    if (DAT_0041f678 < 0x11) {
      uVar12 = 0;
      if (uVar8 != 0) {
        uVar12 = (int)(local_60[lVar14 + 2] * 100) / (int)uVar8;
      }
    }
    else {
      uVar12 = 0;
      if (uVar8 / 100 != 0) {
        uVar12 = (int)local_60[lVar14 + 2] / (int)(uVar8 / 100);
      }
    }
    local_60[lVar14] = uVar12;
    lVar14 = lVar14 + 1;
  } while ((int)lVar14 < iVar9);
  if ((DAT_0041f548 == 0) || (2 < DAT_0041f618)) {
    if (DAT_0041f618 != 3) {
      return DAT_0041f618;
    }
    iVar9 = 0;
    fprintf(stderr,"Max peak (%li samples): 0x%08x ",param_2,local_60[2]);
    do {
      if ((int)local_60[0] / 5 < iVar9) {
        iVar7 = 0x20;
      }
      else {
        iVar7 = 0x23;
      }
      _IO_putc(iVar7,stderr);
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x14);
    fprintf(stderr," %i%%\n",local_60[0]);
  }
  else {
    tVar10 = time((time_t *)0x0);
    if (DAT_0041f6b0 < tVar10) {
      _DAT_0041f6b8 = 0;
      DAT_0041f6b0 = tVar10;
    }
    if (DAT_0041f6b8 < (int)local_60[0]) {
      _DAT_0041f6b8 = CONCAT44(DAT_0041f6bc,local_60[0]);
    }
    if ((iVar9 == 2) && (DAT_0041f6bc < (int)local_60[1])) {
      _DAT_0041f6b8 = CONCAT44(local_60[1],DAT_0041f6b8);
    }
    __s = local_50;
    _IO_putc(0xd,stderr);
    if (DAT_0041f6a0 == 2) {
      memset(__s,0x20,0x4f);
      local_2a = 0x7c;
      iVar9 = (int)(local_60[0] * 0x23) / 100;
      if (0x23 < iVar9) {
        iVar9 = 0x23;
      }
      memset(__s + (0x22 - (long)iVar9),0x23,(long)iVar9);
      iVar9 = (DAT_0041f6b8 * 0x23) / 100;
      if (0x23 < iVar9) {
        iVar9 = 0x23;
      }
      __s[0x22 - iVar9] = '+';
      if (DAT_0041f6b8 < 100) {
        sprintf((char *)&local_68,"%02d%%",DAT_0041f6b8);
      }
      else {
        strcpy((char *)&local_68,"MAX");
      }
      local_2d = local_68;
      local_2b = local_66;
      iVar9 = (int)(local_60[1] * 0x23) / 100;
      if (0x23 < iVar9) {
        iVar9 = 0x23;
      }
      memset(auStack_26,0x23,(long)iVar9);
      iVar9 = (DAT_0041f6bc * 0x23) / 100;
      if (0x23 < iVar9) {
        iVar9 = 0x23;
      }
      __s[iVar9 + 0x2a] = '+';
      if (DAT_0041f6bc < 100) {
        sprintf((char *)&local_68,"%02d%%",DAT_0041f6bc);
      }
      else {
        strcpy((char *)&local_68,"MAX");
      }
      local_29 = local_68;
      local_27 = local_66;
      local_2 = 0;
    }
    else {
      for (lVar14 = 0;
          (lVar11 = (long)(int)lVar14, (int)lVar14 <= (int)local_60[0] / 2 && (lVar14 != 0x32));
          lVar14 = lVar14 + 1) {
        __s[lVar14] = '#';
      }
      while( true ) {
        iVar9 = (int)lVar11;
        if ((DAT_0041f6b8 / 2 < iVar9) || (0x31 < iVar9)) break;
        __s[lVar11] = ' ';
        lVar11 = lVar11 + 1;
      }
      __s[iVar9] = '+';
      for (lVar14 = (long)(iVar9 + 1); (int)lVar14 < 0x33; lVar14 = lVar14 + 1) {
        __s[lVar14] = ' ';
      }
      if (DAT_0041f6b8 < 100) {
        sprintf(__s + (int)lVar14,"| %02i%%",DAT_0041f6b8);
      }
      else {
        strcpy(__s + (int)lVar14,"| MAX");
      }
      fputs(__s,stderr);
      if ((int)local_60[0] < 0x65) goto LAB_004062d4;
      __s = " !clip  ";
    }
    fputs(__s,stderr);
  }
LAB_004062d4:
  iVar9 = fflush(stderr);
  return iVar9;
}

