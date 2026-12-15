// 功能：功能未能确认；可见对 _mcount、__sw_hweight32 的调用。
// rea decompile_all
// name: get_max_assoc_rate
// address: 0x143280
// body: available
// range: 0x143280-0x14338b inclusive
// range: 0x143390-0x14339b inclusive
// range: 0x1433a0-0x1433fb inclusive
// range: 0x143400-0x14347b inclusive
// range: 0x143480-0x14348b inclusive
// range: 0x143490-0x14349b inclusive
// range: 0x1434a0-0x1434ab inclusive
// range: 0x1434b0-0x1434f3 inclusive
// range: 0x1434f8-0x14355b inclusive
// range: 0x143560-0x14359f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void get_max_assoc_rate(long param_1,long param_2)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  
  _mcount();
  if ((**(char **)(param_1 + 0x18) != '\0') &&
     (uVar5 = *(ushort *)(*(char **)(param_1 + 0x18) + 0x12) & 3, uVar5 != 3)) {
    *(undefined *)(param_2 + 0x3c1) = (&DAT_001803b8)[uVar5];
  }
  if (**(char **)(param_1 + 0x10) != '\0') {
    bVar6 = (*(char **)(param_1 + 0x10))[8] & 3;
    if (bVar6 == 2) {
      *(undefined1 *)(param_2 + 0x3c2) = 9;
    }
    else if (bVar6 == 3) {
      *(undefined1 *)(param_2 + 0x3c2) = 0;
    }
    else if (bVar6 == 1) {
      *(undefined1 *)(param_2 + 0x3c2) = 8;
    }
    else {
      *(undefined1 *)(param_2 + 0x3c2) = 7;
    }
  }
  if ((*(char *)(*(long *)(param_1 + 8) + 2) != '\0') &&
     (bVar6 = *(byte *)(*(long *)(param_1 + 8) + 5), bVar6 != 0)) {
    if (bVar6 == 0xff) {
      *(undefined1 *)(param_2 + 0x3c3) = 7;
    }
    else {
      uVar4 = (uint)bVar6;
      uVar5 = (uint)bVar6 << 0x18;
      cVar3 = '\b';
      if ((uVar5 & 0xf0000000) == 0) {
        uVar5 = uVar4 << 0x1c;
        cVar3 = '\x04';
      }
      if ((uVar5 & 0xc0000000) == 0) {
        cVar3 = cVar3 + -2;
        uVar5 = uVar5 << 2;
      }
      if ((int)uVar5 < 0) {
        *(char *)(param_2 + 0x3c3) = cVar3 + -1;
      }
      else {
        *(char *)(param_2 + 0x3c3) = cVar3 + -2;
      }
      uVar5 = __sw_hweight32(uVar4);
      if (uVar5 < 3) {
        printk(&DAT_002be8f8,atbm_log,uVar4);
        *(undefined1 *)(param_2 + 0x3c7) = 1;
        *(uint *)(param_2 + 0x3bc) = *(uint *)(param_2 + 0x3bc) | 0x20000000;
      }
    }
  }
  *(undefined1 *)(param_2 + 0x3b9) = 1;
  bVar1 = 0xa28 < *(uint *)(param_2 + 0x3d0);
  if (bVar1) {
    *(undefined1 *)(param_2 + 0x3b9) = 0;
  }
  if (*(int *)(param_1 + (ulong)bVar1 * 4) == 0) {
    return;
  }
  *(undefined1 *)(param_2 + 0x3c6) = 0;
  uVar5 = *(uint *)(param_1 + (ulong)bVar1 * 4);
  if (uVar5 == 0) {
    *(undefined1 *)(param_2 + 0x3c4) = 0xff;
    bVar6 = !bVar1 << 2;
LAB_00143354:
    uVar4 = __sw_hweight32(uVar5);
    if (uVar4 < 3) goto LAB_0014350c;
  }
  else {
    if ((uVar5 & 0xffff0000) == 0) {
      uVar4 = uVar5 << 0x10;
      cVar3 = '\x10';
    }
    else {
      cVar3 = ' ';
      uVar4 = uVar5;
    }
    if ((uVar4 & 0xff000000) == 0) {
      cVar3 = cVar3 + -8;
      uVar4 = uVar4 << 8;
    }
    if ((uVar4 & 0xf0000000) == 0) {
      cVar3 = cVar3 + -4;
      uVar4 = uVar4 << 4;
    }
    if ((uVar4 & 0xc0000000) == 0) {
      cVar3 = cVar3 + -2;
      uVar4 = uVar4 << 2;
    }
    *(char *)(param_2 + 0x3c4) = cVar3 + ((char)~(byte)(uVar4 >> 0x18) >> 7) + -1;
    if (!bVar1) {
      bVar6 = 4;
      goto LAB_00143354;
    }
    uVar4 = __sw_hweight32(uVar5);
    if (2 < uVar4) goto LAB_001434dc;
    bVar6 = 0;
LAB_0014350c:
    printk(&DAT_002be928,atbm_log,uVar5);
    *(uint *)(param_2 + 0x3bc) = *(uint *)(param_2 + 0x3bc) | 0x20000000;
  }
  bVar2 = *(byte *)(param_2 + 0x3c4);
  if (bVar2 < bVar6) {
    if (bVar1) {
      printk(&DAT_002be958,atbm_log,"get_max_assoc_rate");
      *(undefined1 *)(param_2 + 0x3c4) = 0;
      *(undefined1 *)(param_2 + 0x3c6) = 1;
    }
    else {
      *(byte *)(param_2 + 0x3c5) = bVar2;
      *(undefined1 *)(param_2 + 0x3c4) = 0;
    }
    return;
  }
  *(byte *)(param_2 + 0x3c4) = bVar2 - bVar6;
  if (!bVar1) {
    if ((uVar5 & 0xf) == 0) {
      *(undefined1 *)(param_2 + 0x3c5) = 0;
    }
    else if ((uVar5 << 0x1c & 0xc0000000) == 0) {
      if (((uVar5 & 0xf) >> 1 & 1) == 0) {
        *(undefined1 *)(param_2 + 0x3c5) = 1;
      }
      else {
        *(undefined1 *)(param_2 + 0x3c5) = 1;
      }
    }
    else {
      *(char *)(param_2 + 0x3c5) = '\x02' - (char)((int)(uVar5 << 0x1c) >> 0x1f);
    }
  }
LAB_001434dc:
  *(undefined1 *)(param_2 + 0x3c6) = 1;
  return;
}

