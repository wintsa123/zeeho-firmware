// 功能：功能未能确认；可见对 CRYPTO_free、ASN1_OBJECT_free 的调用。
// rea decompile_all
// name: FUN_002b14ec
// address: 0x2b14ec
// body: available
// range: 0x2b14ec-0x2b16db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002b14ec(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(param_1 + 0x28);
  if (param_2 == 0x1007) {
    *(undefined8 **)(puVar2 + 0xc) = param_4;
    return 1;
  }
  if (param_2 < 0x1008) {
    if (param_2 == 0x1003) {
      if (param_3 - 1 < 3) {
        puVar2[6] = param_3;
        return 1;
      }
    }
    else if (param_2 < 0x1004) {
      if (param_2 == 0x1001) {
        if (0xff < (int)param_3) {
          *puVar2 = param_3;
          return 1;
        }
      }
      else if (param_2 < 0x1002) {
        if (param_2 == 2) {
          return 1;
        }
      }
      else if (puVar2[2] == 0) {
        puVar2[1] = param_3;
        return 1;
      }
    }
    else if (param_2 == 0x1005) {
      if (param_3 < 3) {
        puVar2[2] = param_3;
        return 1;
      }
    }
    else if (param_2 < 0x1006) {
      if (puVar2[2] != 0) {
        puVar2[3] = param_3;
        return 1;
      }
    }
    else {
      if (param_3 == 0xfffffffe) {
        return (uint)(byte)puVar2[9];
      }
      if (param_3 - 1 < 2) {
        *(char *)(puVar2 + 9) = (char)param_3;
        return 1;
      }
    }
  }
  else {
    if (param_2 == 0x100b) {
      if (*(void **)(puVar2 + 0xe) != (void *)0x0) {
        CRYPTO_free(*(void **)(puVar2 + 0xe));
      }
      *(undefined8 **)(puVar2 + 0xe) = param_4;
      if (param_4 == (undefined8 *)0x0) {
        puVar2[0x10] = 0;
        puVar2[0x11] = 0;
        return 1;
      }
      *(long *)(puVar2 + 0x10) = (long)(int)param_3;
      return 1;
    }
    if (param_2 < 0x100c) {
      if (param_2 != 0x1009) {
        if (param_2 < 0x100a) {
          *param_4 = *(undefined8 *)(puVar2 + 0xc);
          return 1;
        }
        *(int *)param_4 = (int)*(undefined8 *)(puVar2 + 0x12);
        return 1;
      }
      if (0 < (int)param_3) {
        *(long *)(puVar2 + 0x12) = (long)(int)param_3;
        return 1;
      }
    }
    else {
      if (param_2 == 0x100d) {
        if (*(ASN1_OBJECT **)(puVar2 + 10) != (ASN1_OBJECT *)0x0) {
          ASN1_OBJECT_free(*(ASN1_OBJECT **)(puVar2 + 10));
        }
        *(undefined8 **)(puVar2 + 10) = param_4;
        return 1;
      }
      if (param_2 < 0x100d) {
        uVar1 = puVar2[0x10];
        *param_4 = *(undefined8 *)(puVar2 + 0xe);
        return uVar1;
      }
      if (param_2 == 0x100e) {
        *param_4 = *(undefined8 *)(puVar2 + 10);
        return 1;
      }
    }
  }
  return 0xfffffffe;
}

