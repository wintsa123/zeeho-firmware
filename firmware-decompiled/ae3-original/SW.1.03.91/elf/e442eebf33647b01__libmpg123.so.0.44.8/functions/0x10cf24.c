// 功能：功能未能确认；可见对 __log_finite 的调用。
// rea decompile_all
// name: FUN_0010cf24
// address: 0x10cf24
// body: available
// range: 0x10cf24-0x10d21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010cf24(long param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  char *__format;
  long lVar6;
  int iVar7;
  uint param4;
  double dVar8;
  
  iVar7 = *(int *)(param_1 + 0x6f08);
  if (*(long *)(param_1 + 0x25c8) == 0) {
    pvVar3 = malloc(0x2000);
    *(void **)(param_1 + 0x25c8) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      *(long *)(param_1 + 0x25d0) = (long)pvVar3 + 0x1000;
      goto LAB_0010cf9c;
    }
    *(undefined4 *)(param_1 + 0x71c8) = 4;
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
      __format = "[src/libmpg123/tabinit.c:%i] error: Can\'t allocate 16 to 8 converter table!\n";
      uVar4 = 0x123;
LAB_0010cf80:
      fprintf(_stderr,__format,uVar4);
    }
LAB_0010cf6c:
    uVar4 = 0xffffffff;
  }
  else {
LAB_0010cf9c:
    if (iVar7 == 4) {
      lVar6 = -0x1000;
      do {
        iVar7 = (int)lVar6;
        if (iVar7 < 0) {
          dVar8 = (double)__log_finite(1.0 - (double)iVar7 * 0.062255859375);
          param4 = 0x7f - (int)(dVar8 * 22.902783774112294);
        }
        else {
          dVar8 = (double)__log_finite((double)iVar7 * 0.062255859375 + 1.0);
          param4 = 0xff - (int)(dVar8 * 22.902783774112294);
        }
        if (0xff < param4) {
          if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
            fprintf(_stderr,"[src/libmpg123/tabinit.c:%i] error: Converror %d %d\n",0x139,iVar7,
                    param4);
          }
          goto LAB_0010cf6c;
        }
        if (param4 == 0) {
          param4 = 2;
        }
        *(char *)(*(long *)(param_1 + 0x25d0) + lVar6) = (char)param4;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x1000);
    }
    else if (iVar7 < 5) {
      if (iVar7 != 1) {
LAB_0010cfb0:
        *(undefined4 *)(param_1 + 0x71c8) = 4;
        if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
          __format = "[src/libmpg123/tabinit.c:%i] error: Unknown 8 bit encoding choice.\n";
          uVar4 = 0x17c;
          goto LAB_0010cf80;
        }
        goto LAB_0010cf6c;
      }
      lVar6 = -0x1000;
      do {
        *(char *)(*(long *)(param_1 + 0x25d0) + lVar6) = (char)((int)lVar6 >> 5) + -0x80;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x1000);
    }
    else if (iVar7 == 8) {
      uVar5 = 0;
      do {
        *(char *)(*(long *)(param_1 + 0x25d0) + uVar5) = (char)(uVar5 >> 1);
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x40);
      do {
        *(byte *)(*(long *)(param_1 + 0x25d0) + uVar5) = (byte)((uint)uVar5 >> 2) & 0xf | 0x20;
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x80);
      do {
        *(byte *)(*(long *)(param_1 + 0x25d0) + uVar5) = (byte)((uint)uVar5 >> 3) & 0xf | 0x30;
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x100);
      do {
        *(byte *)(*(long *)(param_1 + 0x25d0) + uVar5) = (byte)((uint)uVar5 >> 4) & 0xf | 0x40;
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x200);
      lVar6 = 0x200;
      do {
        *(byte *)(*(long *)(param_1 + 0x25d0) + lVar6) = (byte)((uint)lVar6 >> 5) & 0xf | 0x50;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x400);
      do {
        *(byte *)(*(long *)(param_1 + 0x25d0) + lVar6) = (byte)((uint)lVar6 >> 6) & 0xf | 0x60;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x800);
      do {
        *(byte *)(*(long *)(param_1 + 0x25d0) + lVar6) = (byte)((uint)lVar6 >> 7) & 0xf | 0x70;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x1000);
      lVar6 = 0xfff;
      do {
        pbVar2 = (byte *)(*(long *)(param_1 + 0x25d0) - lVar6);
        pbVar1 = (byte *)(*(long *)(param_1 + 0x25d0) + lVar6);
        lVar6 = lVar6 + -1;
        *pbVar2 = *pbVar1 | 0x80;
      } while (lVar6 != 0);
      lVar6 = -0x1000;
      *(undefined1 *)(*(long *)(param_1 + 0x25d0) + -0x1000) =
           *(undefined1 *)(*(long *)(param_1 + 0x25d0) + -0xfff);
      do {
        *(byte *)(*(long *)(param_1 + 0x25d0) + lVar6) =
             *(byte *)(*(long *)(param_1 + 0x25d0) + lVar6) ^ 0x55;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x1000);
    }
    else {
      if (iVar7 != 0x82) goto LAB_0010cfb0;
      lVar6 = -0x1000;
      do {
        *(char *)(*(long *)(param_1 + 0x25d0) + lVar6) = (char)((int)lVar6 >> 5);
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x1000);
    }
    uVar4 = 0;
  }
  return uVar4;
}

