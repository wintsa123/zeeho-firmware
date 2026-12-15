// 功能：功能未能确认；可见对 dbgprintf、applyDfltTZ 的调用。
// rea decompile_all
// name: FUN_00100e38
// address: 0x100e38
// body: available
// range: 0x100e38-0x101277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: de9cc6607200bc4a25c17d1b82a21c5e2ca9b68123d3ad482d71a342b26963ee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00100e38(int *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  int local_40c;
  byte *local_408;
  byte abStack_400 [512];
  byte local_200 [512];
  
  if (_Debug != 0) {
    dbgprintf("Message will now be parsed by pmciscoios\n");
  }
  local_40c = *(int *)(param_2 + 0x5c) - (int)*(short *)(param_2 + 0x52);
  lVar4 = 0;
  for (local_408 = (byte *)(*(long *)(param_2 + 0x70) + (long)*(short *)(param_2 + 0x52));
      (0 < local_40c && ((byte)(*local_408 - 0x30) < 10)); local_408 = local_408 + 1) {
    local_40c = local_40c + -1;
    lVar4 = (ulong)*local_408 + lVar4 * 10 + -0x30;
  }
  if (_Debug != 0) {
    dbgprintf("pmciscoios: msgcntr %lld\n",lVar4);
  }
  if (((local_40c < 2) || (*local_408 != 0x3a)) || (local_408[1] != 0x20)) {
    if (_Debug == 0) {
      return 0xfffff790;
    }
    pcVar3 = "pmciscoios: fail after seqno: \'%s\'\n";
  }
  else {
    local_408 = local_408 + 2;
    iVar2 = 0;
    if (*param_1 != 0) {
      for (lVar4 = 0;
          ((iVar2 = (int)lVar4, 1 < local_40c && ((*local_408 != 0x3a || (local_408[1] != 0x20))))
          && (lVar4 != 0x1ff)); lVar4 = lVar4 + 1) {
        local_40c = local_40c + -1;
        local_200[lVar4] = *local_408;
        local_408 = local_408 + 1;
      }
      local_200[iVar2] = 0;
      if ((local_40c < 2) || (local_408[1] != 0x20)) {
        if (_Debug == 0) {
          return 0xfffff790;
        }
        pcVar3 = "pmciscoios: fail after origin: \'%s\'\n";
        goto LAB_00100f54;
      }
      local_408 = local_408 + 2;
    }
    if (param_1[1] == 0) {
LAB_00100f74:
      if ((*local_408 & 0xfb) == 0x2a) {
        local_408 = local_408 + 1;
      }
      iVar1 = (*DAT_00112380)(param_2 + 0x124,&local_408,&local_40c,1,0);
      if (iVar1 == 0) {
        if (*(char *)(param_2 + 599) != '\0') {
          applyDfltTZ(param_2 + 0x124,param_2 + 599);
        }
        iVar1 = param_1[1];
        if (iVar1 == 0) {
LAB_00100fd8:
          if ((local_40c < 1) || (*local_408 != 0x25)) {
            if (_Debug == 0) {
              return 0xfffff790;
            }
            pcVar3 = "pmciscoios: fail at tag begin (no \'%%\'): \'%s\'\n";
          }
          else {
            for (lVar4 = 0;
                (((0 < local_40c && (*local_408 != 0x3a)) && (*local_408 != 0x20)) &&
                (lVar4 != 0x1fe)); lVar4 = lVar4 + 1) {
              local_40c = local_40c + -1;
              abStack_400[lVar4] = *local_408;
              local_408 = local_408 + 1;
            }
            if (iVar1 != 0) {
              local_408 = local_408 + 1;
            }
            if (((1 < local_40c) && (*local_408 == 0x3a)) && (local_408[1] == 0x20)) {
              local_408 = local_408 + 1;
              abStack_400[(int)lVar4] = 0x3a;
              abStack_400[(int)lVar4 + 1] = 0;
              MsgSetTAG(param_2);
              if (*param_1 != 0) {
                MsgSetHOSTNAME(param_2,local_200,iVar2);
              }
              MsgSetMSGoffs(param_2,(long)local_408 - *(long *)(param_2 + 0x70));
              setProtocolVersion(param_2,0);
              return 0;
            }
            if (_Debug == 0) {
              return 0xfffff790;
            }
            pcVar3 = "pmciscoios: fail after tag: \'%s\'\n";
          }
        }
        else {
          for (; 1 < local_40c; local_40c = local_40c + -1) {
            if (*local_408 == 0x25) goto LAB_00100fd8;
            local_408 = local_408 + 1;
          }
          if (_Debug == 0) {
            return 0xfffff790;
          }
          pcVar3 = "pmciscoios: fail after XR tag search: \'%s\'\n";
        }
      }
      else {
        if (_Debug == 0) {
          return 0xfffff790;
        }
        pcVar3 = "pmciscoios: fail at timestamp: \'%s\'\n";
      }
    }
    else {
      for (; 1 < local_40c; local_40c = local_40c + -1) {
        if (*local_408 == 0x3a) {
          local_408 = local_408 + 1;
          goto LAB_00100f74;
        }
        local_408 = local_408 + 1;
      }
      if (_Debug == 0) {
        return 0xfffff790;
      }
      pcVar3 = "pmciscoios: fail after XR: \'%s\'\n";
    }
  }
LAB_00100f54:
  dbgprintf(pcVar3,local_408);
  return 0xfffff790;
}

