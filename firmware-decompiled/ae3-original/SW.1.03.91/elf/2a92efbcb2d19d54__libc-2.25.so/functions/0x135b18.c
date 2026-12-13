// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00135b18
// address: 0x135b18
// body: available
// range: 0x135b18-0x135f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00135b18(byte *param_1,undefined8 *param_2,uint param_3,int param_4,long param_5)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  bool bVar5;
  undefined *puVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  size_t sVar12;
  byte bVar13;
  int iVar14;
  byte *pbVar15;
  ulong uVar16;
  byte *pbVar17;
  size_t sVar18;
  byte *__s;
  char *pcVar19;
  byte *pbVar20;
  
  pcVar19 = (char *)0x0;
  __s = (byte *)0x0;
  if (param_4 != 0) {
    pcVar19 = *(char **)(*(long *)(param_5 + 8) + 0x50);
    if ((byte)(*pcVar19 - 1U) < 0xfe) {
      __s = *(byte **)(*(long *)(param_5 + 8) + 0x48);
      if (*__s == 0) {
        pcVar19 = (char *)0x0;
        __s = (byte *)0x0;
      }
    }
    else {
      pcVar19 = (char *)0x0;
    }
  }
  if (0x24 < param_3 || param_3 == 1) {
    puVar6 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *(undefined4 *)(puVar6 + lVar4) = 0x16;
    return 0;
  }
  uVar10 = (ulong)*param_1;
  uVar3 = *(ushort *)(*(long *)(param_5 + 0x68) + uVar10 * 2);
  pbVar17 = param_1;
  while ((uVar3 >> 0xd & 1) != 0) {
    pbVar17 = pbVar17 + 1;
    uVar10 = (ulong)*pbVar17;
    uVar3 = *(ushort *)(*(long *)(param_5 + 0x68) + uVar10 * 2);
  }
  iVar9 = (int)uVar10;
  if (iVar9 == 0) {
    pbVar17 = param_1;
    goto LAB_00135e0c;
  }
  if (iVar9 == 0x2d) {
    pbVar17 = pbVar17 + 1;
  }
  else {
    pbVar17 = pbVar17 + (iVar9 == 0x2b);
  }
  bVar13 = *pbVar17;
  uVar10 = (ulong)bVar13;
  if (bVar13 == 0x30) {
    if ((param_3 & 0xffffffef) != 0) goto LAB_00135bd8;
    if (*(int *)(&LAB_00206e88 + (ulong)pbVar17[1] * 4) == 0x58) {
      uVar10 = (ulong)pbVar17[2];
      iVar14 = 0xe;
      pbVar17 = pbVar17 + 2;
      param_3 = 0x10;
      sVar18 = 0;
      pbVar20 = (byte *)0x0;
      goto LAB_00135bec;
    }
    if (param_3 != 0) goto LAB_00135bd8;
    param_3 = 8;
    pbVar20 = (byte *)0x0;
    uVar16 = 0x1fffffffffffffff;
    sVar18 = 0;
    bVar13 = 7;
  }
  else {
    if (param_3 == 0) {
LAB_00135d2c:
      if (pcVar19 == (char *)0x0) {
        iVar14 = 8;
        param_3 = 10;
        sVar18 = 0;
        pbVar20 = (byte *)0x0;
      }
      else {
        sVar18 = strlen((char *)__s);
        if (sVar18 == 0) goto LAB_00135e0c;
        if (*__s == bVar13) {
          sVar12 = 0;
          do {
            sVar12 = sVar12 + 1;
            if (sVar18 == sVar12) goto LAB_00135e0c;
          } while (__s[sVar12] == pbVar17[sVar12]);
        }
        pbVar20 = pbVar17;
        if (bVar13 != 0) {
          do {
            if (9 < ((int)uVar10 - 0x30U & 0xff)) {
              sVar12 = 0;
              bVar13 = *__s;
              while (pbVar20[sVar12] == bVar13) {
                sVar12 = sVar12 + 1;
                if (sVar18 == sVar12) goto LAB_00135edc;
                bVar13 = __s[sVar12];
              }
              if ((sVar12 < sVar18) &&
                 (((*(ushort *)(&DAT_00207788 + uVar10 * 2) >> 10 & 1) == 0 ||
                  (0x40 < *(int *)(&LAB_00206e88 + uVar10 * 4))))) break;
            }
LAB_00135edc:
            pbVar20 = pbVar20 + 1;
            uVar10 = (ulong)*pbVar20;
          } while (*pbVar20 != 0);
        }
        pbVar20 = (byte *)FUN_00142090(pbVar17,pbVar20,__s,pcVar19);
        iVar14 = 8;
        uVar10 = (ulong)*pbVar17;
        param_3 = 10;
      }
    }
    else {
LAB_00135bd8:
      if (param_3 == 10) goto LAB_00135d2c;
      iVar14 = param_3 - 2;
      sVar18 = 0;
      pbVar20 = (byte *)0x0;
    }
LAB_00135bec:
    uVar16 = *(ulong *)(&DAT_00212258 + (long)iVar14 * 8);
    bVar13 = (&DAT_00212230)[iVar14];
    if ((int)uVar10 == 0 || pbVar20 == pbVar17) goto LAB_00135e0c;
  }
  uVar11 = 0;
  bVar5 = false;
  pbVar15 = pbVar17;
  do {
    while (uVar2 = (int)uVar10 - 0x30U & 0xff, uVar2 < 10) {
LAB_00135c88:
      if ((int)param_3 <= (int)uVar2) goto LAB_00135cb0;
      if (uVar11 <= uVar16) {
        bVar7 = false;
        bVar8 = false;
        if (uVar11 == uVar16) {
          bVar8 = bVar13 <= uVar2;
          bVar7 = uVar2 == bVar13;
        }
        if (!bVar8 || bVar7) {
          uVar11 = (ulong)uVar2 + (long)(int)param_3 * uVar11;
          goto LAB_00135c48;
        }
      }
      pbVar1 = pbVar15 + 1;
      uVar10 = (ulong)*pbVar1;
      pbVar15 = pbVar15 + 1;
      bVar5 = true;
      if (!(*pbVar1 != 0 && pbVar15 != pbVar20)) goto LAB_00135cb0;
    }
    if (sVar18 == 0) {
LAB_00135c70:
      if ((*(ushort *)(&DAT_00207788 + uVar10 * 2) >> 10 & 1) != 0) {
        uVar2 = (*(uint *)(&LAB_00206e88 + uVar10 * 4) & 0xff) - 0x37 & 0xff;
        goto LAB_00135c88;
      }
      break;
    }
    sVar12 = 0;
    do {
      if (__s[sVar12] != pbVar15[sVar12]) {
        if (sVar12 != sVar18) goto LAB_00135c70;
        pbVar15 = pbVar15 + (sVar18 - 1);
        goto LAB_00135c48;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 != sVar18);
    pbVar15 = pbVar15 + (sVar18 - 1);
LAB_00135c48:
    pbVar1 = pbVar15 + 1;
    uVar10 = (ulong)*pbVar1;
    pbVar15 = pbVar15 + 1;
  } while (!(*pbVar1 == 0 || pbVar15 == pbVar20));
LAB_00135cb0:
  if (pbVar15 != pbVar17) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = pbVar15;
    }
    uVar10 = -uVar11;
    if (iVar9 != 0x2d) {
      uVar10 = uVar11;
    }
    if (!bVar5) {
      return uVar10;
    }
    puVar6 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *(undefined4 *)(puVar6 + lVar4) = 0x22;
    return 0xffffffffffffffff;
  }
LAB_00135e0c:
  if (param_2 != (undefined8 *)0x0) {
    if ((((long)pbVar17 - (long)param_1 < 2) ||
        (*(int *)(&LAB_00206e88 + (ulong)pbVar17[-1] * 4) != 0x58)) || (pbVar17[-2] != 0x30)) {
      *param_2 = param_1;
    }
    else {
      *param_2 = pbVar17 + -1;
    }
  }
  return 0;
}

