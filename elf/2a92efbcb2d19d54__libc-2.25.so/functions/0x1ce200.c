// 功能：功能未能确认；可见对 strchr、strtoull 的调用。
// rea decompile_all
// name: _nss_files_parse_spent
// address: 0x1ce200
// body: available
// range: 0x1ce200-0x1ce5d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool _nss_files_parse_spent(byte *param_1,undefined8 *param_2)

{
  byte bVar1;
  ushort uVar2;
  long lVar3;
  undefined *puVar4;
  char *pcVar5;
  ulonglong uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *__nptr;
  byte *local_8;
  
  pcVar5 = strchr((char *)param_1,10);
  if (pcVar5 != (char *)0x0) {
    *pcVar5 = '\0';
  }
  *param_2 = param_1;
  bVar1 = *param_1;
  if (bVar1 != 0x3a && bVar1 != 0) {
    do {
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    } while (bVar1 != 0x3a && bVar1 != 0);
  }
  pbVar8 = param_1;
  if (bVar1 != 0) {
    pbVar8 = param_1 + 1;
    *param_1 = 0;
  }
  if ((*pbVar8 == 0) && ((*(char *)*param_2 - 0x2bU & 0xfd) == 0)) {
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0xffffffffffffffff;
    param_2[6] = 0xffffffffffffffff;
    param_2[7] = 0xffffffffffffffff;
    param_2[8] = 0xffffffffffffffff;
    return true;
  }
  param_2[1] = pbVar8;
  bVar1 = *pbVar8;
  if (bVar1 != 0x3a && bVar1 != 0) {
    do {
      pbVar8 = pbVar8 + 1;
      bVar1 = *pbVar8;
    } while (bVar1 != 0x3a && bVar1 != 0);
  }
  __nptr = pbVar8;
  if (bVar1 != 0) {
    __nptr = pbVar8 + 1;
    *pbVar8 = 0;
  }
  if (*__nptr == 0) {
    return false;
  }
  uVar6 = strtoull((char *)__nptr,(char **)&local_8,10);
  if (0xffffffff < uVar6) {
    uVar6 = 0xffffffff;
  }
  param_2[2] = (long)(int)uVar6;
  if (local_8 == __nptr) {
    param_2[2] = 0xffffffffffffffff;
  }
  if (*local_8 == 0x3a) {
    pbVar8 = local_8 + 1;
  }
  else {
    pbVar8 = local_8;
    if (*local_8 != 0) {
      return false;
    }
  }
  if (*pbVar8 != 0) {
    uVar6 = strtoull((char *)pbVar8,(char **)&local_8,10);
    if (0xffffffff < uVar6) {
      uVar6 = 0xffffffff;
    }
    param_2[3] = (long)(int)uVar6;
    if (local_8 == pbVar8) {
      param_2[3] = 0xffffffffffffffff;
    }
    if (*local_8 == 0x3a) {
      pbVar8 = local_8 + 1;
    }
    else {
      pbVar8 = local_8;
      if (*local_8 != 0) {
        return false;
      }
    }
    if (*pbVar8 != 0) {
      uVar6 = strtoull((char *)pbVar8,(char **)&local_8,10);
      if (0xffffffff < uVar6) {
        uVar6 = 0xffffffff;
      }
      param_2[4] = (long)(int)uVar6;
      if (local_8 == pbVar8) {
        param_2[4] = 0xffffffffffffffff;
      }
      if (*local_8 == 0x3a) {
        pbVar8 = local_8 + 1;
      }
      else {
        pbVar8 = local_8;
        if (*local_8 != 0) {
          return false;
        }
      }
      puVar4 = PTR_00246dc8;
      lVar3 = tpidr_el0;
      uVar7 = (ulong)*pbVar8;
      uVar2 = *(ushort *)(*(long *)(puVar4 + lVar3) + uVar7 * 2);
      while ((uVar2 >> 0xd & 1) != 0) {
        pbVar8 = pbVar8 + 1;
        uVar7 = (ulong)*pbVar8;
        uVar2 = *(ushort *)(*(long *)(puVar4 + lVar3) + uVar7 * 2);
      }
      if ((int)uVar7 == 0) {
        param_2[5] = 0xffffffffffffffff;
        param_2[6] = 0xffffffffffffffff;
        param_2[7] = 0xffffffffffffffff;
        param_2[8] = 0xffffffffffffffff;
        return true;
      }
      uVar6 = strtoull((char *)pbVar8,(char **)&local_8,10);
      if (0xffffffff < uVar6) {
        uVar6 = 0xffffffff;
      }
      param_2[5] = (long)(int)uVar6;
      if (local_8 == pbVar8) {
        param_2[5] = 0xffffffffffffffff;
      }
      if (*local_8 == 0x3a) {
        pbVar8 = local_8 + 1;
      }
      else {
        pbVar8 = local_8;
        if (*local_8 != 0) {
          return false;
        }
      }
      if (*pbVar8 != 0) {
        uVar6 = strtoull((char *)pbVar8,(char **)&local_8,10);
        if (0xffffffff < uVar6) {
          uVar6 = 0xffffffff;
        }
        param_2[6] = (long)(int)uVar6;
        if (local_8 == pbVar8) {
          param_2[6] = 0xffffffffffffffff;
        }
        if (*local_8 == 0x3a) {
          local_8 = local_8 + 1;
        }
        else if (*local_8 != 0) {
          return false;
        }
        pbVar8 = local_8;
        if (*local_8 != 0) {
          uVar6 = strtoull((char *)local_8,(char **)&local_8,10);
          if (0xffffffff < uVar6) {
            uVar6 = 0xffffffff;
          }
          param_2[7] = (long)(int)uVar6;
          if (local_8 == pbVar8) {
            param_2[7] = 0xffffffffffffffff;
          }
          if (*local_8 == 0x3a) {
            local_8 = local_8 + 1;
          }
          else if (*local_8 != 0) {
            return false;
          }
          pbVar8 = local_8;
          if (*local_8 == 0) {
            param_2[8] = 0xffffffffffffffff;
            return true;
          }
          uVar6 = strtoull((char *)local_8,(char **)&local_8,10);
          if (0xffffffff < uVar6) {
            uVar6 = 0xffffffff;
          }
          param_2[8] = uVar6;
          if (local_8 == pbVar8) {
            param_2[8] = 0xffffffffffffffff;
          }
          return *local_8 == 0;
        }
      }
    }
  }
  return false;
}

