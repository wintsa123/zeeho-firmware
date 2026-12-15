// 功能：功能未能确认；可见对 rawmemchr、strchr 的调用。
// rea decompile_all
// name: _nss_files_parse_sgent
// address: 0x1cfb78
// body: available
// range: 0x1cfb78-0x1cfe7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_nss_files_parse_sgent
          (byte *param_1,undefined8 *param_2,byte *param_3,long param_4,undefined4 *param_5)

{
  byte *pbVar1;
  byte bVar2;
  undefined *puVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  byte *pbVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  byte *pbVar14;
  byte *__s;
  byte *pbVar15;
  
  pbVar1 = param_3 + param_4;
  pbVar8 = param_3;
  if (param_1 < pbVar1 && param_3 <= param_1) {
    pvVar7 = rawmemchr(param_1,0);
    pbVar8 = (byte *)((long)pvVar7 + 1);
  }
  pcVar4 = strchr((char *)param_1,10);
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\0';
  }
  *param_2 = param_1;
  bVar2 = *param_1;
  if (bVar2 != 0x3a && bVar2 != 0) {
    do {
      param_1 = param_1 + 1;
      bVar2 = *param_1;
    } while (bVar2 != 0x3a && bVar2 != 0);
  }
  pbVar14 = param_1;
  if (bVar2 != 0) {
    pbVar14 = param_1 + 1;
    *param_1 = 0;
  }
  if ((*pbVar14 == 0) && ((*(char *)*param_2 - 0x2bU & 0xfd) == 0)) {
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    __s = pbVar14;
  }
  else {
    param_2[1] = pbVar14;
    bVar2 = *pbVar14;
    if (bVar2 != 0x3a && bVar2 != 0) {
      do {
        pbVar14 = pbVar14 + 1;
        bVar2 = *pbVar14;
      } while (bVar2 != 0x3a && bVar2 != 0);
    }
    __s = pbVar14;
    if (bVar2 != 0) {
      __s = pbVar14 + 1;
      *pbVar14 = 0;
    }
    puVar3 = PTR_00246dc8;
    plVar13 = (long *)((ulong)(pbVar8 + 7) & 0xfffffffffffffff8);
    lVar6 = tpidr_el0;
    pbVar8 = (byte *)(plVar13 + 2);
    plVar9 = plVar13;
LAB_001cfc60:
    do {
      do {
        if (pbVar1 < pbVar8) goto LAB_001cfdc0;
        bVar2 = *__s;
        if (bVar2 == 0) goto LAB_001cfcf8;
        if (bVar2 == 0x3a) {
          __s = __s + 1;
          goto LAB_001cfcf8;
        }
        if ((*(ushort *)(*(long *)(puVar3 + lVar6) + (ulong)bVar2 * 2) >> 0xd & 1) == 0) {
          pbVar14 = __s;
          if (bVar2 == 0x2c) {
            *__s = 0;
            __s = __s + 1;
            goto LAB_001cfc60;
          }
LAB_001cfcb0:
          do {
            pbVar8 = __s;
            __s = pbVar8 + 1;
            bVar2 = *__s;
            uVar5 = (ulong)bVar2;
          } while ((bVar2 != 0x3a && bVar2 != 0) && bVar2 != 0x2c);
          if (pbVar14 < __s) {
            *plVar9 = (long)pbVar14;
            plVar9 = plVar9 + 1;
            uVar5 = (ulong)pbVar8[1];
          }
        }
        else {
          do {
            __s = __s + 1;
            bVar2 = *__s;
            uVar5 = (ulong)bVar2;
          } while ((*(ushort *)(*(long *)(puVar3 + lVar6) + uVar5 * 2) >> 0xd & 1) != 0);
          pbVar14 = __s;
          if ((bVar2 != 0x3a && bVar2 != 0) && bVar2 != 0x2c) goto LAB_001cfcb0;
        }
        pbVar8 = (byte *)(plVar9 + 2);
      } while ((int)uVar5 == 0);
      *__s = 0;
      __s = __s + 1;
    } while ((int)uVar5 != 0x3a);
LAB_001cfcf8:
    *plVar9 = 0;
    if (plVar13 == (long *)0x0) {
      return 0xffffffff;
    }
    lVar6 = *plVar13;
    param_2[2] = plVar13;
    while (lVar6 != 0) {
      plVar13 = plVar13 + 1;
      lVar6 = *plVar13;
    }
    pbVar8 = (byte *)(plVar13 + 1);
  }
  if ((pbVar8 == (byte *)0x0) && (pbVar8 = param_3, __s < pbVar1 && param_3 <= __s)) {
    pvVar7 = rawmemchr(__s,0);
    pbVar8 = (byte *)((long)pvVar7 + 1);
  }
  puVar3 = PTR_00246dc8;
  puVar12 = (undefined8 *)((ulong)(pbVar8 + 7) & 0xfffffffffffffff8);
  lVar6 = tpidr_el0;
  pbVar8 = (byte *)(puVar12 + 2);
  puVar10 = puVar12;
LAB_001cfd40:
  puVar11 = puVar10;
  if (pbVar8 <= pbVar1) {
    do {
      bVar2 = *__s;
      if (bVar2 == 0) {
        *puVar11 = 0;
        if (puVar12 == (undefined8 *)0x0) {
          return 0xffffffff;
        }
        param_2[3] = puVar12;
        return 1;
      }
      puVar10 = puVar11;
      if ((*(ushort *)(*(long *)(puVar3 + lVar6) + (ulong)bVar2 * 2) >> 0xd & 1) == 0) {
        pbVar14 = __s;
        if (bVar2 != 0x2c) goto LAB_001cfd80;
      }
      else {
        do {
          __s = __s + 1;
          bVar2 = *__s;
          uVar5 = (ulong)bVar2;
        } while ((*(ushort *)(*(long *)(puVar3 + lVar6) + uVar5 * 2) >> 0xd & 1) != 0);
        pbVar14 = __s;
        if (bVar2 != 0x2c && bVar2 != 0) {
LAB_001cfd80:
          do {
            pbVar15 = __s;
            __s = pbVar15 + 1;
            bVar2 = *__s;
            uVar5 = (ulong)bVar2;
          } while (bVar2 != 0x2c && bVar2 != 0);
          if (pbVar14 < __s) {
            *puVar11 = pbVar14;
            puVar10 = puVar11 + 1;
            pbVar8 = (byte *)(puVar11 + 3);
            uVar5 = (ulong)pbVar15[1];
          }
        }
        puVar11 = puVar10;
        if ((int)uVar5 == 0) goto LAB_001cfd40;
      }
      *__s = 0;
      __s = __s + 1;
      if (pbVar1 < pbVar8) break;
    } while( true );
  }
LAB_001cfdc0:
  *param_5 = 0x22;
  return 0xffffffff;
}

