// 功能：功能未能确认；可见对 CRYPTO_free、ASN1_OBJECT_free 的调用。
// rea decompile_all
// name: FUN_001c86b0
// address: 0x1c86b0
// body: available
// range: 0x1c86b0-0x1c88bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001c86b0(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 + 0x28);
  if (param_2 == 0x1008) {
    *param_4 = *(undefined8 *)(puVar1 + 0x10);
  }
  else if (param_2 < 0x1009) {
    if (param_2 == 0x1003) {
      if (2 < param_3 - 1) {
        return 0xfffffffe;
      }
      if (puVar1[9] != 0) {
        return 0xfffffffe;
      }
      puVar1[8] = param_3;
    }
    else if (param_2 < 0x1004) {
      if (param_2 == 0x1001) {
        if ((int)param_3 < 0x100) {
          return 0xfffffffe;
        }
        *puVar1 = param_3;
      }
      else if (param_2 < 0x1002) {
        if (param_2 != 2) {
          return 0xfffffffe;
        }
      }
      else {
        if (puVar1[2] != 0) {
          return 0xfffffffe;
        }
        puVar1[1] = param_3;
      }
    }
    else if (param_2 == 0x1005) {
      if (2 < param_3) {
        return 0xfffffffe;
      }
      puVar1[2] = param_3;
    }
    else if (param_2 < 0x1005) {
      if (puVar1[2] == 0) {
        return 0xfffffffe;
      }
      puVar1[3] = param_3;
    }
    else if (param_2 == 0x1006) {
      if (param_3 == 0xfffffffe) {
        return (uint)(byte)puVar1[0xc];
      }
      if (1 < param_3 - 1) {
        return 0xfffffffe;
      }
      *(char *)(puVar1 + 0xc) = (char)param_3;
    }
    else {
      if (param_2 != 0x1007) {
        return 0xfffffffe;
      }
      *(undefined8 **)(puVar1 + 0x10) = param_4;
    }
  }
  else {
    if (param_2 == 0x100c) {
      *param_4 = *(undefined8 *)(puVar1 + 0x12);
      return puVar1[0x14];
    }
    if (param_2 < 0x100d) {
      if (param_2 == 0x100a) {
        *(int *)param_4 = (int)*(undefined8 *)(puVar1 + 0x16);
      }
      else if (param_2 < 0x100b) {
        if ((int)param_3 < 1) {
          return 0xfffffffe;
        }
        *(long *)(puVar1 + 0x16) = (long)(int)param_3;
      }
      else {
        CRYPTO_free(*(void **)(puVar1 + 0x12));
        *(undefined8 **)(puVar1 + 0x12) = param_4;
        if (param_4 == (undefined8 *)0x0) {
          puVar1[0x14] = 0;
          puVar1[0x15] = 0;
        }
        else {
          *(long *)(puVar1 + 0x14) = (long)(int)param_3;
        }
      }
    }
    else if (param_2 == 0x100e) {
      *param_4 = *(undefined8 *)(puVar1 + 0xe);
    }
    else if (param_2 < 0x100e) {
      ASN1_OBJECT_free(*(ASN1_OBJECT **)(puVar1 + 0xe));
      *(undefined8 **)(puVar1 + 0xe) = param_4;
    }
    else if (param_2 == 0x100f) {
      if ((int)param_3 < 1) {
        return 0xfffffffe;
      }
      if (puVar1[8] != 0) {
        return 0xfffffffe;
      }
      puVar1[9] = param_3;
    }
    else {
      if (param_2 != 0x1010) {
        return 0xfffffffe;
      }
      puVar1[4] = param_3;
    }
  }
  return 1;
}

