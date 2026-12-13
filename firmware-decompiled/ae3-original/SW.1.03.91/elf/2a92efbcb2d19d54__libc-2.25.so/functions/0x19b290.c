// 功能：功能未能确认；可见对 rawmemchr、strchr 的调用。
// rea decompile_all
// name: _nss_files_parse_grent
// address: 0x19b290
// body: available
// range: 0x19b290-0x19b567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_nss_files_parse_grent
          (byte *param_1,undefined8 *param_2,byte *param_3,long param_4,undefined4 *param_5)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  char *pcVar5;
  ulong uVar6;
  void *pvVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  byte *__s;
  byte *pbVar13;
  byte *pbVar14;
  byte *local_8;
  
  pbVar1 = param_3 + param_4;
  pbVar12 = param_3;
  if ((param_3 <= param_1 && param_1 <= pbVar1) && (param_1 < param_3 || pbVar1 != param_1)) {
    pvVar7 = rawmemchr(param_1,0);
    pbVar12 = (byte *)((long)pvVar7 + 1);
  }
  pcVar5 = strchr((char *)param_1,10);
  if (pcVar5 != (char *)0x0) {
    *pcVar5 = '\0';
  }
  *param_2 = param_1;
  bVar2 = *param_1;
  if (bVar2 != 0x3a && bVar2 != 0) {
    do {
      param_1 = param_1 + 1;
      bVar2 = *param_1;
    } while (bVar2 != 0x3a && bVar2 != 0);
  }
  __s = param_1;
  if (bVar2 != 0) {
    __s = param_1 + 1;
    *param_1 = 0;
  }
  if ((*__s == 0) && ((*(char *)*param_2 - 0x2bU & 0xfd) == 0)) {
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    goto joined_r0x0019b4b8;
  }
  param_2[1] = __s;
  bVar2 = *__s;
  if (bVar2 != 0x3a && bVar2 != 0) {
    do {
      __s = __s + 1;
      bVar2 = *__s;
    } while (bVar2 != 0x3a && bVar2 != 0);
  }
  if (bVar2 == 0) {
    pbVar13 = __s;
    if ((*(char *)*param_2 - 0x2bU & 0xfd) != 0) goto LAB_0019b3a8;
LAB_0019b36c:
    if (*pbVar13 == 0) {
      return 0;
    }
    uVar8 = strtoull((char *)pbVar13,(char **)&local_8,10);
    if (0xffffffff < uVar8) {
      uVar8 = 0xffffffff;
    }
    *(int *)(param_2 + 2) = (int)uVar8;
    if (local_8 == pbVar13) {
      *(undefined4 *)(param_2 + 2) = 0;
    }
  }
  else {
    pbVar13 = __s + 1;
    *__s = 0;
    if ((*(char *)*param_2 - 0x2bU & 0xfd) == 0) goto LAB_0019b36c;
LAB_0019b3a8:
    uVar8 = strtoull((char *)pbVar13,(char **)&local_8,10);
    if (0xffffffff < uVar8) {
      uVar8 = 0xffffffff;
    }
    *(int *)(param_2 + 2) = (int)uVar8;
    if (local_8 == pbVar13) {
      return 0;
    }
  }
  if (*local_8 == 0x3a) {
    __s = local_8 + 1;
  }
  else {
    __s = local_8;
    if (*local_8 != 0) {
      return 0;
    }
  }
joined_r0x0019b4b8:
  if ((pbVar12 == (byte *)0x0) && (pbVar12 = param_3, __s < pbVar1 && param_3 <= __s)) {
    pvVar7 = rawmemchr(__s,0);
    pbVar12 = (byte *)((long)pvVar7 + 1);
  }
  puVar4 = PTR_00246dc8;
  puVar9 = (undefined8 *)((ulong)(pbVar12 + 7) & 0xfffffffffffffff8);
  lVar3 = tpidr_el0;
  pbVar12 = (byte *)(puVar9 + 2);
  puVar11 = puVar9;
  while( true ) {
    if (pbVar1 < pbVar12) {
      *param_5 = 0x22;
      return 0xffffffff;
    }
    bVar2 = *__s;
    if (bVar2 == 0) {
      *puVar11 = 0;
      if (puVar9 == (undefined8 *)0x0) {
        return 0xffffffff;
      }
      param_2[3] = puVar9;
      return 1;
    }
    puVar10 = puVar11;
    if ((*(ushort *)(*(long *)(puVar4 + lVar3) + (ulong)bVar2 * 2) >> 0xd & 1) == 0) break;
    do {
      __s = __s + 1;
      bVar2 = *__s;
      uVar6 = (ulong)bVar2;
    } while ((*(ushort *)(*(long *)(puVar4 + lVar3) + uVar6 * 2) >> 0xd & 1) != 0);
    pbVar13 = __s;
    if (bVar2 != 0x2c && bVar2 != 0) {
LAB_0019b450:
      do {
        pbVar14 = __s;
        __s = pbVar14 + 1;
        bVar2 = *__s;
        uVar6 = (ulong)bVar2;
      } while (bVar2 != 0x2c && bVar2 != 0);
      if (pbVar13 < __s) {
        *puVar11 = pbVar13;
        puVar10 = puVar11 + 1;
        pbVar12 = (byte *)(puVar11 + 3);
        uVar6 = (ulong)pbVar14[1];
      }
    }
    puVar11 = puVar10;
    if ((int)uVar6 != 0) {
LAB_0019b480:
      *__s = 0;
      __s = __s + 1;
    }
  }
  pbVar13 = __s;
  if (bVar2 != 0x2c) goto LAB_0019b450;
  goto LAB_0019b480;
}

