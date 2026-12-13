// 功能：功能未能确认；可见对 ioctl、getenv 的调用。
// rea decompile_all
// name: FUN_00405cfc
// address: 0x405cfc
// body: available
// range: 0x405cfc-0x40600f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00405cfc(void)

{
  int iVar1;
  ulong __n;
  char *__nptr;
  char *__nptr_00;
  long lVar2;
  ushort local_10;
  ushort local_e;
  char *local_8;
  
  DAT_00425568 = (uint)**(short **)(cur_term + 0x18);
  DAT_00425780 = (uint)(*(short **)(cur_term + 0x18))[2];
  iVar1 = ioctl(1,0x5413,&local_10);
  if (iVar1 != -1) {
    if (local_e != 0) {
      if (local_10 != 0) {
        DAT_00425568 = (uint)local_e;
        DAT_00425780 = (uint)local_10;
      }
    }
  }
  if (DAT_004258c8 != 0) {
    DAT_00425568 = DAT_00425568 - 1;
  }
  if (0x200 < (int)DAT_00425568) {
    DAT_00425568 = 0x200;
  }
  if ((int)DAT_00425568 < 3) {
    DAT_00425568 = 3;
  }
  if (DAT_004258cc == 0) {
    if ((int)DAT_004258d0 < 1) {
      if (DAT_004258d0 != 0) {
        __nptr = getenv("COLUMNS");
        __nptr_00 = getenv("LINES");
        if ((((__nptr != (char *)0x0) && (*__nptr != '\0')) &&
            (lVar2 = strtol(__nptr,&local_8,0), *local_8 == '\0')) && (lVar2 - 1U < 0x7fffffff)) {
          DAT_004258d4 = (uint)lVar2;
        }
        if (((__nptr_00 != (char *)0x0) && (*__nptr_00 != '\0')) &&
           ((lVar2 = strtol(__nptr_00,&local_8,0), *local_8 == '\0' && (lVar2 - 1U < 0x7fffffff))))
        {
          DAT_004258d8 = (uint)lVar2;
        }
        if (DAT_004258d4 == 0) {
          DAT_004258d4 = 0x200;
        }
        if (DAT_004258d4 != 0 && (int)DAT_004258d4 < 3) {
          DAT_004258d4 = 3;
        }
        if (DAT_004258d8 != 0 && (int)DAT_004258d8 < 3) {
          DAT_004258d8 = 3;
        }
      }
    }
    else {
      DAT_004258d4 = DAT_004258d0;
    }
    if (0x200 < (int)DAT_004258d4) {
      DAT_004258d4 = 0x200;
    }
    DAT_004258cc = 1;
  }
  if (DAT_004257c4 == 0) {
    if ((DAT_004258d4 != 0) && ((int)DAT_004258d4 < (int)DAT_00425568)) {
      DAT_00425568 = DAT_004258d4;
    }
    if ((DAT_004258d8 != 0) && ((int)DAT_004258d8 < (int)DAT_00425780)) {
      DAT_00425780 = DAT_004258d8;
    }
    if (0xfffff < DAT_00425780) {
      DAT_00425780 = 0xfffff;
    }
    __n = (long)(int)DAT_00425780 << 0xb;
  }
  else {
    if (DAT_004258d4 != 0) {
      DAT_00425568 = DAT_004258d4;
    }
    DAT_00425780 = DAT_004258d8;
    if (DAT_004258d8 == 0) {
      DAT_00425780 = 0x7fffffff;
    }
    __n = 0x800;
  }
  DAT_004258e0 = __n;
  if (DAT_004258e8 < __n) {
    DAT_004258e8 = __n;
    DAT_004258f0 = (void *)FUN_00405cd0(DAT_004258f0,__n);
  }
  memset(DAT_004258f0,0,__n);
  if ((int)(DAT_00425568 - 0x7f) < 0) {
    DAT_004258f8 = DAT_00425568 - 0x1b;
    if ((int)DAT_00425568 < 0x51) {
      DAT_004258f8 = 0x35;
    }
  }
  else {
    DAT_004258f8 = 100;
  }
  DAT_004258fc = (float)DAT_004258f8 / 100.0;
  fflush(stdout);
  DAT_004243e0 = 0;
  return;
}

