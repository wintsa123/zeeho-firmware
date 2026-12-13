// 功能：功能未能确认；可见对 driver_get_module、memcmp 的调用。
// rea decompile_all
// name: FUN_001a7364
// address: 0x1a7364
// body: available
// range: 0x1a7364-0x1a7cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001a7364(void *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t __n;
  
  iVar2 = driver_get_module();
  if (iVar2 == 0x820b) {
LAB_001a7614:
    iVar2 = 3;
    goto LAB_001a7660;
  }
  if (iVar2 < 0x820c) {
    if (iVar2 == 0x80f1) goto LAB_001a7624;
    if (iVar2 < 0x80f2) {
      if (0x800a < iVar2) {
        if (iVar2 == 0x800f) goto LAB_001a765c;
        if (iVar2 < 0x8010) {
          if (0x800b < iVar2) goto LAB_001a75ec;
        }
        else if (iVar2 == 0x8010) goto LAB_001a75ec;
        goto LAB_001a7654;
      }
      if (0x8008 < iVar2) {
        iVar2 = 4;
        goto LAB_001a7660;
      }
      if (iVar2 < 0x8003) {
        if (0x8000 < iVar2) {
LAB_001a75ec:
          iVar2 = 1;
          goto LAB_001a7660;
        }
        if (iVar2 == 0x8000) goto LAB_001a7614;
      }
      else if (0x8006 < iVar2) goto LAB_001a75ec;
      goto LAB_001a7654;
    }
    if (iVar2 == 0x8203) goto LAB_001a75f4;
    if (iVar2 < 0x8204) {
      if (iVar2 == 0x8103) {
        iVar2 = 8;
      }
      else {
        if (0x8103 < iVar2) {
          if (iVar2 == 0x8201) goto LAB_001a760c;
          if (iVar2 == 0x8202) goto LAB_001a75fc;
          goto LAB_001a7654;
        }
        if (iVar2 == 0x8101) {
          iVar2 = 6;
        }
        else {
          if (iVar2 != 0x8102) goto LAB_001a7654;
          iVar2 = 7;
        }
      }
    }
    else if (iVar2 < 0x8208) {
      if ((iVar2 < 0x8206) && (iVar2 != 0x8204)) {
        if (iVar2 == 0x8205) goto LAB_001a760c;
        goto LAB_001a7654;
      }
LAB_001a75fc:
      iVar2 = 2;
    }
    else {
      if (iVar2 != 0x8208) {
        if (iVar2 == 0x820a) goto LAB_001a75f4;
        goto LAB_001a7654;
      }
LAB_001a760c:
      iVar2 = 2;
    }
  }
  else if (iVar2 == 0x8702) {
LAB_001a75f4:
    iVar2 = 3;
  }
  else if (iVar2 < 0x8703) {
    if (iVar2 < 0x8413) {
      if (iVar2 < 0x8410) {
        if (iVar2 == 0x820d) goto LAB_001a765c;
        if (iVar2 < 0x820d) goto LAB_001a75fc;
        uVar1 = iVar2 - 0x8301;
joined_r0x001a7528:
        if (2 < uVar1) {
LAB_001a7654:
          iVar2 = -1;
          goto LAB_001a7660;
        }
      }
    }
    else if (iVar2 != 0x8418) {
      if (0x8418 < iVar2) {
        if (iVar2 != 0x8601) {
          if (iVar2 == 0x8701) goto LAB_001a7624;
          if (iVar2 != 0x8501) goto LAB_001a7654;
        }
        goto LAB_001a765c;
      }
      uVar1 = iVar2 - 0x8414;
      goto joined_r0x001a7528;
    }
LAB_001a7624:
    iVar2 = 6;
  }
  else if (iVar2 < 0x8a03) {
    if (iVar2 < 0x8a01) {
      if (iVar2 == 0x8704) goto LAB_001a75f4;
      if (iVar2 < 0x8704) goto LAB_001a7624;
      if (iVar2 != 0x8801) {
        if (iVar2 != 0x8901) goto LAB_001a7654;
        goto LAB_001a765c;
      }
      iVar2 = 6;
    }
    else {
      iVar2 = 6;
    }
  }
  else if (iVar2 < 0x8c04) {
    if (iVar2 < 0x8c01) {
      if (iVar2 == 0x8b01) goto LAB_001a75fc;
      goto LAB_001a7654;
    }
LAB_001a765c:
    iVar2 = 5;
  }
  else {
    if (iVar2 != 0x8d02) {
      if ((iVar2 == 0x8e01) || (iVar2 == 0x8d01)) goto LAB_001a765c;
      goto LAB_001a7654;
    }
    iVar2 = 8;
  }
LAB_001a7660:
  if (iVar2 == 2) {
    __n = 2;
  }
  else {
    __n = 4;
  }
  iVar2 = driver_get_module();
  if (iVar2 == 0x820b) {
LAB_001a790c:
    iVar2 = 3;
    goto LAB_001a7958;
  }
  if (iVar2 < 0x820c) {
    if (iVar2 == 0x80f1) goto LAB_001a791c;
    if (iVar2 < 0x80f2) {
      if (0x800a < iVar2) {
        if (iVar2 == 0x800f) goto LAB_001a7954;
        if (iVar2 < 0x8010) {
          if (0x800b < iVar2) goto LAB_001a78e4;
        }
        else if (iVar2 == 0x8010) goto LAB_001a78e4;
        goto LAB_001a794c;
      }
      if (0x8008 < iVar2) {
        iVar2 = 4;
        goto LAB_001a7958;
      }
      if (iVar2 < 0x8003) {
        if (0x8000 < iVar2) {
LAB_001a78e4:
          iVar2 = 1;
          goto LAB_001a7958;
        }
        if (iVar2 == 0x8000) goto LAB_001a790c;
      }
      else if (0x8006 < iVar2) goto LAB_001a78e4;
      goto LAB_001a794c;
    }
    if (iVar2 == 0x8203) goto LAB_001a78ec;
    if (iVar2 < 0x8204) {
      if (iVar2 == 0x8103) {
        iVar2 = 8;
      }
      else {
        if (0x8103 < iVar2) {
          if (iVar2 == 0x8201) goto LAB_001a7904;
          if (iVar2 == 0x8202) goto LAB_001a78f4;
          goto LAB_001a794c;
        }
        if (iVar2 == 0x8101) {
          iVar2 = 6;
        }
        else {
          if (iVar2 != 0x8102) goto LAB_001a794c;
          iVar2 = 7;
        }
      }
    }
    else if (iVar2 < 0x8208) {
      if ((iVar2 < 0x8206) && (iVar2 != 0x8204)) {
        if (iVar2 == 0x8205) goto LAB_001a7904;
        goto LAB_001a794c;
      }
LAB_001a78f4:
      iVar2 = 2;
    }
    else {
      if (iVar2 != 0x8208) {
        if (iVar2 == 0x820a) goto LAB_001a78ec;
        goto LAB_001a794c;
      }
LAB_001a7904:
      iVar2 = 2;
    }
  }
  else if (iVar2 == 0x8702) {
LAB_001a78ec:
    iVar2 = 3;
  }
  else if (iVar2 < 0x8703) {
    if (iVar2 < 0x8413) {
      if (iVar2 < 0x8410) {
        if (iVar2 == 0x820d) goto LAB_001a7954;
        if (iVar2 < 0x820d) goto LAB_001a78f4;
        uVar1 = iVar2 - 0x8301;
joined_r0x001a7820:
        if (2 < uVar1) {
LAB_001a794c:
          iVar2 = -1;
          goto LAB_001a7958;
        }
      }
    }
    else if (iVar2 != 0x8418) {
      if (0x8418 < iVar2) {
        if (iVar2 != 0x8601) {
          if (iVar2 == 0x8701) goto LAB_001a791c;
          if (iVar2 != 0x8501) goto LAB_001a794c;
        }
        goto LAB_001a7954;
      }
      uVar1 = iVar2 - 0x8414;
      goto joined_r0x001a7820;
    }
LAB_001a791c:
    iVar2 = 6;
  }
  else if (iVar2 < 0x8a03) {
    if (iVar2 < 0x8a01) {
      if (iVar2 == 0x8704) goto LAB_001a78ec;
      if (iVar2 < 0x8704) goto LAB_001a791c;
      if (iVar2 != 0x8801) {
        if (iVar2 != 0x8901) goto LAB_001a794c;
        goto LAB_001a7954;
      }
      iVar2 = 6;
    }
    else {
      iVar2 = 6;
    }
  }
  else if (iVar2 < 0x8c04) {
    if (iVar2 < 0x8c01) {
      if (iVar2 == 0x8b01) goto LAB_001a78f4;
      goto LAB_001a794c;
    }
LAB_001a7954:
    iVar2 = 5;
  }
  else {
    if (iVar2 != 0x8d02) {
      if ((iVar2 == 0x8e01) || (iVar2 == 0x8d01)) goto LAB_001a7954;
      goto LAB_001a794c;
    }
    iVar2 = 8;
  }
LAB_001a7958:
  if ((iVar2 != 2) && ((uint)__n == param_2)) {
    puVar3 = &DAT_0047d558;
    while( true ) {
      if (*(void **)(puVar3 + 2) == (void *)0x0) {
        return 0;
      }
      iVar2 = memcmp(param_1,*(void **)(puVar3 + 2),__n);
      if (iVar2 == 0) break;
      puVar3 = puVar3 + 4;
    }
    return *puVar3;
  }
  iVar2 = driver_get_module();
  if (iVar2 == 0x820b) {
LAB_001a7c3c:
    iVar2 = 3;
    goto LAB_001a7c88;
  }
  if (iVar2 < 0x820c) {
    if (iVar2 == 0x80f1) goto LAB_001a7c4c;
    if (0x80f1 < iVar2) {
      if (iVar2 == 0x8203) goto LAB_001a7c1c;
      if (iVar2 < 0x8204) {
        if (iVar2 == 0x8103) {
          iVar2 = 8;
          goto LAB_001a7c88;
        }
        if (iVar2 < 0x8104) {
          if (iVar2 == 0x8101) {
            iVar2 = 6;
            goto LAB_001a7c88;
          }
          if (iVar2 == 0x8102) {
            iVar2 = 7;
            goto LAB_001a7c88;
          }
        }
        else {
          if (iVar2 == 0x8201) goto LAB_001a7c34;
          if (iVar2 == 0x8202) goto LAB_001a7c24;
        }
      }
      else if (iVar2 < 0x8208) {
        if ((0x8205 < iVar2) || (iVar2 == 0x8204)) {
LAB_001a7c24:
          iVar2 = 2;
          goto LAB_001a7c88;
        }
        if (iVar2 == 0x8205) goto LAB_001a7c34;
      }
      else {
        if (iVar2 == 0x8208) {
LAB_001a7c34:
          iVar2 = 2;
          goto LAB_001a7c88;
        }
        if (iVar2 == 0x820a) goto LAB_001a7c1c;
      }
      goto LAB_001a7c7c;
    }
    if (0x800a < iVar2) {
      if (iVar2 == 0x800f) goto LAB_001a7c84;
      if (iVar2 < 0x8010) {
        if (0x800b < iVar2) goto LAB_001a7c14;
      }
      else if (iVar2 == 0x8010) goto LAB_001a7c14;
      goto LAB_001a7c7c;
    }
    if (0x8008 < iVar2) {
      iVar2 = 4;
      goto LAB_001a7c88;
    }
    if (iVar2 < 0x8003) {
      if (0x8000 < iVar2) {
LAB_001a7c14:
        iVar2 = 1;
        goto LAB_001a7c88;
      }
      if (iVar2 == 0x8000) goto LAB_001a7c3c;
    }
    else if (0x8006 < iVar2) goto LAB_001a7c14;
    goto LAB_001a7c7c;
  }
  if (iVar2 == 0x8702) {
LAB_001a7c1c:
    iVar2 = 3;
    goto LAB_001a7c88;
  }
  if (iVar2 < 0x8703) {
    if (iVar2 < 0x8413) {
      if (iVar2 < 0x8410) {
        if (iVar2 == 0x820d) goto LAB_001a7c84;
        if (iVar2 < 0x820d) goto LAB_001a7c24;
        uVar1 = iVar2 - 0x8301;
joined_r0x001a7b50:
        if (2 < uVar1) goto LAB_001a7c7c;
      }
    }
    else if (iVar2 != 0x8418) {
      if (0x8418 < iVar2) {
        if (iVar2 != 0x8601) {
          if (iVar2 == 0x8701) goto LAB_001a7c4c;
          if (iVar2 != 0x8501) goto LAB_001a7c7c;
        }
        goto LAB_001a7c84;
      }
      uVar1 = iVar2 - 0x8414;
      goto joined_r0x001a7b50;
    }
LAB_001a7c4c:
    iVar2 = 6;
  }
  else {
    if (iVar2 < 0x8a03) {
      if (0x8a00 < iVar2) {
        iVar2 = 6;
        goto LAB_001a7c88;
      }
      if (iVar2 == 0x8704) goto LAB_001a7c1c;
      if (iVar2 < 0x8704) goto LAB_001a7c4c;
      if (iVar2 == 0x8801) {
        iVar2 = 6;
        goto LAB_001a7c88;
      }
      if (iVar2 != 0x8901) goto LAB_001a7c7c;
LAB_001a7c84:
      iVar2 = 5;
      goto LAB_001a7c88;
    }
    if (iVar2 < 0x8c04) {
      if (0x8c00 < iVar2) goto LAB_001a7c84;
      if (iVar2 == 0x8b01) goto LAB_001a7c24;
    }
    else {
      if (iVar2 == 0x8d02) {
        iVar2 = 8;
        goto LAB_001a7c88;
      }
      if ((iVar2 == 0x8e01) || (iVar2 == 0x8d01)) goto LAB_001a7c84;
    }
LAB_001a7c7c:
    iVar2 = -1;
  }
LAB_001a7c88:
  if ((iVar2 == 2) && ((uint)__n <= param_2)) {
    for (puVar3 = &DAT_0047d5a8; *(void **)(puVar3 + 2) != (void *)0x0; puVar3 = puVar3 + 4) {
      iVar2 = memcmp(param_1,*(void **)(puVar3 + 2),__n);
      if (iVar2 == 0) {
        return *puVar3;
      }
    }
  }
  return 0;
}

