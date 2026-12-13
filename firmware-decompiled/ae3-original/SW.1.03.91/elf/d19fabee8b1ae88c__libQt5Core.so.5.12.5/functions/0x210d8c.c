// 功能：功能未能确认；可见对 strlen、snprintf 的调用。
// rea decompile_all
// name: FUN_00210d8c
// address: 0x210d8c
// body: available
// range: 0x210d8c-0x211053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00210d8c(char *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *__ptr;
  size_t sVar5;
  char *param0;
  __off64_t _Var6;
  uint uVar7;
  bool bVar8;
  
  if (param_1 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  __ptr = malloc(0xe8);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  bVar2 = false;
  __ptr[6] = 0;
  bVar8 = false;
  *(undefined8 *)(__ptr + 10) = 0x200000000000;
  __ptr[0x10] = 0;
  *(undefined8 *)(__ptr + 0x16) = 0xffffffff;
  *(undefined8 *)(__ptr + 0x1c) = 0;
  while( true ) {
    bVar1 = *param_3;
    if (bVar1 == 0) break;
    uVar3 = bVar1 - 0x30;
    if ((uVar3 & 0xff) < 10) {
      __ptr[0x16] = uVar3;
    }
    else if (bVar1 == 0x65) {
      bVar8 = true;
    }
    else if (bVar1 < 0x66) {
      if (bVar1 == 0x52) {
        __ptr[0x17] = 3;
      }
      else if (bVar1 < 0x53) {
        if (bVar1 == 0x2b) goto LAB_00210e28;
        if (bVar1 == 0x46) {
          __ptr[0x17] = 4;
        }
      }
      else if (bVar1 == 0x54) {
        __ptr[0x10] = 1;
      }
      else if (bVar1 == 0x61) {
        __ptr[6] = 1;
      }
    }
    else if (bVar1 == 0x72) {
      __ptr[6] = 0x1c4f;
    }
    else if (bVar1 < 0x73) {
      if (bVar1 == 0x66) {
        __ptr[0x17] = 1;
      }
      else if (bVar1 == 0x68) {
        __ptr[0x17] = 2;
      }
    }
    else if (bVar1 == 0x77) {
      __ptr[6] = 0x79b1;
    }
    else if (bVar1 == 0x78) {
      bVar2 = true;
    }
    param_3 = param_3 + 1;
  }
  if (__ptr[6] != 0) {
    if (__ptr[6] == 0x1c4f) {
      if (__ptr[0x10] != 0) goto LAB_00210e28;
      __ptr[0x10] = 1;
    }
    sVar5 = strlen(param_1);
    param0 = malloc(sVar5 + 1);
    *(char **)(__ptr + 8) = param0;
    if (param0 != (char *)0x0) {
      snprintf(param0,sVar5 + 1,"%s",param_1);
      uVar3 = 0;
      if (bVar8) {
        uVar3 = 0x80000;
      }
      if (__ptr[6] == 0x1c4f) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0xc1;
        if (!bVar2) {
          uVar7 = 0x41;
        }
        uVar4 = 0x200;
        if (__ptr[6] != 0x79b1) {
          uVar4 = 0x400;
        }
        uVar7 = uVar7 | uVar4;
      }
      if (param_2 < 0) {
        param_2 = open(param_1,uVar3 | uVar7,0x1b6);
      }
      __ptr[7] = param_2;
      if (param_2 != -1) {
        if (__ptr[6] == 1) {
          lseek64(param_2,0,2);
          __ptr[6] = 0x79b1;
        }
        if (__ptr[6] == 0x1c4f) {
          _Var6 = lseek64(__ptr[7],0,1);
          if (_Var6 == -1) {
            _Var6 = 0;
          }
          *(__off64_t *)(__ptr + 0x12) = _Var6;
        }
        *__ptr = 0;
        if (__ptr[6] == 0x1c4f) {
          __ptr[0x11] = 0;
          *(undefined8 *)(__ptr + 0x14) = 0;
        }
        __ptr[0x1a] = 0;
        FUN_00210ca4(__ptr,0,0);
        *(undefined8 *)(__ptr + 4) = 0;
        __ptr[0x20] = 0;
        return __ptr;
      }
      free(*(void **)(__ptr + 8));
    }
  }
LAB_00210e28:
  free(__ptr);
  return (undefined4 *)0x0;
}

