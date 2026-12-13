// 功能：功能未能确认；可见对 strlen、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: QCborError::toString
// address: 0x304ccc
// body: available
// range: 0x304ccc-0x305103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborError::toString() const */

void QCborError::toString(void)

{
  char *pcVar1;
  int iVar2;
  int *in_x0;
  undefined4 *puVar3;
  size_t sVar4;
  undefined8 *in_x8;
  char *__s;
  
  iVar2 = *in_x0;
  if (iVar2 == 0x103) {
    puVar3 = (undefined4 *)&DAT_0043ca98;
    goto LAB_00304d14;
  }
  if (iVar2 < 0x104) {
    if (iVar2 == 4) {
      puVar3 = (undefined4 *)&DAT_0043c8f8;
      goto LAB_00304d14;
    }
    if (iVar2 < 5) {
      if (iVar2 == 1) {
        puVar3 = (undefined4 *)&DAT_0043c850;
        goto LAB_00304d14;
      }
      if (iVar2 == 3) {
        puVar3 = (undefined4 *)&DAT_0043c888;
        goto LAB_00304d14;
      }
      if (iVar2 == 0) {
        puVar3 = &QArrayData::shared_null;
        goto LAB_00304d14;
      }
    }
    else {
      if (iVar2 == 0x101) {
        puVar3 = (undefined4 *)&DAT_0043c9a0;
        goto LAB_00304d14;
      }
      if (0x101 < iVar2) {
        puVar3 = (undefined4 *)&DAT_0043ca20;
        goto LAB_00304d14;
      }
      if (iVar2 == 0x100) {
        puVar3 = (undefined4 *)&DAT_0043c938;
        goto LAB_00304d14;
      }
    }
  }
  else {
    if (iVar2 == 0x204) {
      puVar3 = (undefined4 *)&DAT_0043cc68;
      goto LAB_00304d14;
    }
    if (iVar2 < 0x205) {
      if (iVar2 == 0x105) {
        puVar3 = (undefined4 *)&DAT_0043cb60;
        goto LAB_00304d14;
      }
      if (iVar2 < 0x105) {
        puVar3 = (undefined4 *)&DAT_0043caf8;
        goto LAB_00304d14;
      }
      if (iVar2 == 0x106) {
        puVar3 = (undefined4 *)&DAT_0043cbf8;
        goto LAB_00304d14;
      }
    }
    else {
      if (iVar2 == 0x401) {
        puVar3 = (undefined4 *)&DAT_0043cd48;
        goto LAB_00304d14;
      }
      if (iVar2 == 0x402) {
        puVar3 = (undefined4 *)&DAT_0043cdb8;
        goto LAB_00304d14;
      }
      if (iVar2 == 0x400) {
        puVar3 = (undefined4 *)&DAT_0043cce0;
        goto LAB_00304d14;
      }
    }
  }
  if (iVar2 == 0x203) {
    __s = "duplicate keys in object";
  }
  else if (iVar2 < 0x204) {
    if (iVar2 == 0x102) {
      __s = "unexpected \'break\' byte";
    }
    else if (iVar2 < 0x103) {
      if (iVar2 == 3) {
        __s = "attempted to advance past EOF";
      }
      else if (iVar2 < 4) {
        if (iVar2 == 0) {
          __s = "";
        }
        else if (iVar2 == 2) {
          __s = 
          "unknown length (attempted to get the length of a map/array/string of indeterminate length"
          ;
        }
        else {
          if (iVar2 != -0x80000000) goto LAB_00304eac;
          __s = "out of memory/need more memory";
        }
      }
      else if (iVar2 == 0x100) {
        __s = "garbage after the end of the content";
      }
      else if (iVar2 < 0x101) {
        if (iVar2 != 4) goto LAB_00304eac;
        __s = "I/O error";
      }
      else {
        __s = "unexpected end of data";
      }
    }
    else if (iVar2 == 0x106) {
      __s = "illegal encoding of simple type smaller than 32";
    }
    else if (iVar2 < 0x107) {
      pcVar1 = "illegal initial byte (encodes unspecified additional information)";
      if (iVar2 < 0x105) {
        pcVar1 = "illegal byte (encodes future extension type)";
      }
      __s = "mismatched string type in chunked string";
      if (iVar2 != 0x104) {
        __s = pcVar1;
      }
    }
    else if (iVar2 == 0x200) {
      __s = "unknown simple type";
    }
    else if (iVar2 < 0x201) {
      if (iVar2 != 0x107) goto LAB_00304eac;
      __s = "no more byte or text strings available";
    }
    else if (iVar2 == 0x201) {
      __s = "unknown tag";
    }
    else {
      if (iVar2 != 0x202) goto LAB_00304eac;
      __s = "inappropriate tag for type";
    }
  }
  else if (iVar2 == 0x301) {
    __s = "too few items added to encoder";
  }
  else if (iVar2 < 0x302) {
    if (iVar2 < 0x209) {
      if (iVar2 < 0x207) {
        if (iVar2 == 0x205) {
          __s = "excluded type found";
        }
        else {
          if (iVar2 != 0x206) goto LAB_00304eac;
          __s = "excluded value found";
        }
      }
      else {
        __s = "value encoded in non-canonical form";
      }
    }
    else if (iVar2 == 0x20a) {
      __s = "map is not sorted";
    }
    else {
      if (iVar2 < 0x20a) goto LAB_00305098;
      if (iVar2 == 0x20b) {
        __s = "map keys are not unique";
      }
      else {
        if (iVar2 != 0x300) goto LAB_00304eac;
        __s = "too many items added to encoder";
      }
    }
  }
  else if (iVar2 == 0x403) {
    __s = "validation not implemented for the current parser state";
  }
  else if (iVar2 < 0x404) {
    if (iVar2 == 0x401) {
      __s = "internal error: too many nested containers found in recursive function";
    }
    else if (iVar2 < 0x402) {
      if (iVar2 != 0x400) goto LAB_00304eac;
      __s = "internal error: data too large";
    }
    else {
      __s = "unsupported type";
    }
  }
  else if (iVar2 == 0x501) {
LAB_00305098:
    __s = "key in map is not a string";
  }
  else if (iVar2 < 0x502) {
    if (iVar2 == 0x500) {
      __s = "conversion to JSON failed: key in object is an array or map";
    }
    else {
LAB_00304eac:
      __s = "unknown error";
    }
  }
  else if (iVar2 == 0x502) {
    __s = "conversion to JSON failed: open_memstream unavailable";
  }
  else {
    if (iVar2 != 0x7fffffff) goto LAB_00304eac;
    __s = "internal error";
  }
  sVar4 = strlen(__s);
  puVar3 = (undefined4 *)QString::fromLatin1_helper(__s,(int)sVar4);
LAB_00304d14:
  *in_x8 = puVar3;
  return;
}

