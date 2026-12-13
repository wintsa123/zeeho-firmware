// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00135648
// address: 0x135648
// body: available
// range: 0x135648-0x135b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00135648(byte *param_1,undefined8 *param_2,uint param_3,int param_4,long param_5)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  bool bVar5;
  undefined *puVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  size_t sVar11;
  byte bVar12;
  byte *pbVar13;
  ulong uVar14;
  uint uVar15;
  byte *pbVar16;
  size_t sVar17;
  byte *__s;
  char *pcVar18;
  byte *pbVar19;
  
  pcVar18 = (char *)0x0;
  __s = (byte *)0x0;
  if (param_4 != 0) {
    pcVar18 = *(char **)(*(long *)(param_5 + 8) + 0x50);
    if ((byte)(*pcVar18 - 1U) < 0xfe) {
      __s = *(byte **)(*(long *)(param_5 + 8) + 0x48);
      if (*__s == 0) {
        pcVar18 = (char *)0x0;
        __s = (byte *)0x0;
      }
    }
    else {
      pcVar18 = (char *)0x0;
    }
  }
  if (0x24 < param_3 || param_3 == 1) {
    puVar6 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *(undefined4 *)(puVar6 + lVar4) = 0x16;
    return 0;
  }
  uVar9 = (ulong)*param_1;
  uVar3 = *(ushort *)(*(long *)(param_5 + 0x68) + uVar9 * 2);
  pbVar16 = param_1;
  while ((uVar3 >> 0xd & 1) != 0) {
    pbVar16 = pbVar16 + 1;
    uVar9 = (ulong)*pbVar16;
    uVar3 = *(ushort *)(*(long *)(param_5 + 0x68) + uVar9 * 2);
  }
  iVar8 = (int)uVar9;
  if (iVar8 == 0) {
    pbVar16 = param_1;
    goto LAB_00135964;
  }
  bVar7 = iVar8 == 0x2d;
  if (bVar7) {
    pbVar16 = pbVar16 + 1;
  }
  else {
    pbVar16 = pbVar16 + (iVar8 == 0x2b);
  }
  bVar12 = *pbVar16;
  uVar9 = (ulong)bVar12;
  if (bVar12 == 0x30) {
    if ((param_3 & 0xffffffef) != 0) goto LAB_00135708;
    if (*(int *)(&LAB_00206e88 + (ulong)pbVar16[1] * 4) == 0x58) {
      uVar9 = (ulong)pbVar16[2];
      uVar14 = 0xfffffffffffffff;
      pbVar16 = pbVar16 + 2;
      uVar15 = 0xf;
      param_3 = 0x10;
      sVar17 = 0;
      pbVar19 = (byte *)0x0;
      goto LAB_00135730;
    }
    if (param_3 != 0) goto LAB_00135708;
    uVar15 = 7;
    uVar14 = 0x1fffffffffffffff;
    param_3 = 8;
    pbVar19 = (byte *)0x0;
    sVar17 = 0;
  }
  else {
    if (param_3 == 0) {
LAB_00135864:
      if (pcVar18 == (char *)0x0) {
        uVar15 = 5;
        uVar14 = 0x1999999999999999;
        param_3 = 10;
        sVar17 = 0;
        pbVar19 = (byte *)0x0;
      }
      else {
        sVar17 = strlen((char *)__s);
        if (sVar17 == 0) goto LAB_00135964;
        if (*__s == bVar12) {
          sVar11 = 0;
          do {
            sVar11 = sVar11 + 1;
            if (sVar11 == sVar17) goto LAB_00135964;
          } while (__s[sVar11] == pbVar16[sVar11]);
        }
        pbVar19 = pbVar16;
        if (bVar12 != 0) {
          do {
            if (9 < ((int)uVar9 - 0x30U & 0xff)) {
              sVar11 = 0;
              bVar12 = *__s;
              while (pbVar19[sVar11] == bVar12) {
                sVar11 = sVar11 + 1;
                if (sVar11 == sVar17) goto LAB_00135a4c;
                bVar12 = __s[sVar11];
              }
              if ((sVar11 < sVar17) &&
                 (((*(ushort *)(&DAT_00207788 + uVar9 * 2) >> 10 & 1) == 0 ||
                  (0x40 < *(int *)(&LAB_00206e88 + uVar9 * 4))))) break;
            }
LAB_00135a4c:
            pbVar19 = pbVar19 + 1;
            uVar9 = (ulong)*pbVar19;
          } while (*pbVar19 != 0);
        }
        pbVar19 = (byte *)FUN_00142090(pbVar16,pbVar19,__s,pcVar18);
        uVar9 = (ulong)*pbVar16;
        uVar14 = 0x1999999999999999;
        uVar15 = 5;
        param_3 = 10;
      }
    }
    else {
LAB_00135708:
      if (param_3 == 10) goto LAB_00135864;
      sVar17 = 0;
      pbVar19 = (byte *)0x0;
      uVar15 = (uint)(byte)(&DAT_00212230)[(int)(param_3 - 2)];
      uVar14 = *(ulong *)(&DAT_00212258 + (long)(int)(param_3 - 2) * 8);
    }
LAB_00135730:
    if ((int)uVar9 == 0 || pbVar19 == pbVar16) goto LAB_00135964;
  }
  uVar10 = 0;
  bVar5 = false;
  pbVar13 = pbVar16;
LAB_00135788:
  do {
    uVar2 = (int)uVar9 - 0x30U & 0xff;
    if (uVar2 < 10) {
LAB_001357b4:
      if ((int)param_3 <= (int)uVar2) break;
      if ((uVar14 < uVar10) || (!(uVar10 != uVar14 || uVar2 <= uVar15))) {
        pbVar1 = pbVar13 + 1;
        uVar9 = (ulong)*pbVar1;
        pbVar13 = pbVar13 + 1;
        bVar5 = true;
        if (!(*pbVar1 != 0 && pbVar13 != pbVar19)) break;
        goto LAB_00135788;
      }
      uVar10 = (ulong)uVar2 + (long)(int)param_3 * uVar10;
    }
    else {
      if (sVar17 == 0) {
LAB_0013579c:
        if ((*(ushort *)(&DAT_00207788 + uVar9 * 2) >> 10 & 1) != 0) {
          uVar2 = (*(uint *)(&LAB_00206e88 + uVar9 * 4) & 0xff) - 0x37 & 0xff;
          goto LAB_001357b4;
        }
        break;
      }
      sVar11 = 0;
      do {
        if (__s[sVar11] != pbVar13[sVar11]) {
          if (sVar17 != sVar11) goto LAB_0013579c;
          pbVar13 = pbVar13 + (sVar17 - 1);
          goto LAB_00135774;
        }
        sVar11 = sVar11 + 1;
      } while (sVar11 != sVar17);
      pbVar13 = pbVar13 + (sVar17 - 1);
    }
LAB_00135774:
    pbVar1 = pbVar13 + 1;
    uVar9 = (ulong)*pbVar1;
    pbVar13 = pbVar13 + 1;
  } while (!(*pbVar1 == 0 || pbVar13 == pbVar19));
  if (pbVar16 != pbVar13) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = pbVar13;
    }
    if (bVar5) {
      puVar6 = PTR_00246e40;
      lVar4 = tpidr_el0;
      uVar9 = 0x8000000000000000;
      if (!bVar7) {
        uVar9 = 0x7fffffffffffffff;
      }
      *(undefined4 *)(puVar6 + lVar4) = 0x22;
      return uVar9;
    }
    if (!bVar7) {
      if ((long)uVar10 < 0) {
        puVar6 = PTR_00246e40;
        lVar4 = tpidr_el0;
        *(undefined4 *)(puVar6 + lVar4) = 0x22;
        return 0x7fffffffffffffff;
      }
      return uVar10;
    }
    if (uVar10 < 0x8000000000000001) {
      return -uVar10;
    }
    puVar6 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *(undefined4 *)(puVar6 + lVar4) = 0x22;
    return 0x8000000000000000;
  }
LAB_00135964:
  if (param_2 != (undefined8 *)0x0) {
    if ((((long)pbVar16 - (long)param_1 < 2) ||
        (*(int *)(&LAB_00206e88 + (ulong)pbVar16[-1] * 4) != 0x58)) || (pbVar16[-2] != 0x30)) {
      *param_2 = param_1;
    }
    else {
      *param_2 = pbVar16 + -1;
    }
  }
  return 0;
}

