// 功能：功能未能确认；可见对 getpid、entry 的调用。
// rea decompile_all
// name: FUN_0011d234
// address: 0x11d234
// body: available
// range: 0x11d234-0x11d52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0011d234(undefined8 param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  FILE *param0;
  bool bVar3;
  __pid_t param2;
  int iVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  void *pvVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  
  lVar5 = FUN_0010fa74(param_1,*(long *)(param_2 + 0x10) << 10,0x54);
  param0 = _stderr;
  if (lVar5 == 0) goto LAB_0011d264;
  uVar2 = *(ushort *)(lVar5 + 0xb);
  if (0xf00 < (uVar2 - 0x100 & 0xffff)) {
    return 1;
  }
  bVar1 = *(byte *)(lVar5 + 0xd);
  uVar10 = (uint)bVar1;
  if (bVar1 != 8) {
    if (bVar1 < 9) {
      if (bVar1 == 0) {
LAB_0011d4ec:
        if (9 < (byte)(bVar1 + 0x10)) {
          return 1;
        }
        uVar10 = 1 << (ulong)(0x100 - uVar10 & 0x1f);
      }
      else if (2 < bVar1) {
        bVar3 = bVar1 == 4;
        goto LAB_0011d2c8;
      }
    }
    else if (bVar1 != 0x20) {
      if (bVar1 < 0x21) {
        bVar3 = bVar1 == 0x10;
      }
      else {
        if (bVar1 == 0x40) goto LAB_0011d2d0;
        bVar3 = bVar1 == 0x80;
      }
LAB_0011d2c8:
      if (!bVar3) goto LAB_0011d4ec;
    }
  }
LAB_0011d2d0:
  if (0x200000 < uVar2 * uVar10) {
    return 1;
  }
  if (*(short *)(lVar5 + 0xe) != 0) {
    return 1;
  }
  if (*(short *)(lVar5 + 0x11) != 0) {
    return 1;
  }
  if (*(short *)(lVar5 + 0x13) != 0) {
    return 1;
  }
  if (*(short *)(lVar5 + 0x16) != 0) {
    return 1;
  }
  if (*(int *)(lVar5 + 0x20) != 0) {
    return 1;
  }
  if (*(char *)(lVar5 + 0x10) != '\0') {
    return 1;
  }
  bVar1 = *(byte *)(lVar5 + 0x40);
  if ((bVar1 + 0x1f & 0xff) < 0x17) {
    uVar12 = 1 << (ulong)(-(int)(char)bVar1 & 0x1f);
  }
  else {
    uVar12 = bVar1 - 1 & 0xff;
    if (0x3f < uVar12) {
      return 1;
    }
    if ((1L << ((ulong)uVar12 & 0x3f) & 0x800000008000808bU) == 0) {
      return 1;
    }
    uVar12 = (int)(char)bVar1 * (uint)uVar2 * uVar10;
  }
  uVar7 = (ulong)uVar10;
  uVar14 = 0;
  if (uVar7 != 0) {
    uVar14 = *(ulong *)(lVar5 + 0x28) / uVar7;
  }
  if (uVar14 < *(ulong *)(lVar5 + 0x30)) {
    return 1;
  }
  if (uVar14 < *(ulong *)(lVar5 + 0x38)) {
    return 1;
  }
  lVar13 = (ulong)uVar2 * *(ulong *)(lVar5 + 0x30) * uVar7;
  if ((DAT_00150b0c >> 8 & 1) != 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
    entry("NTFS: sector_size=%u, mft_record_size=%u, sectors_per_cluster=%u, nr_clusters=%lu cluster_offset=%lu"
          ,(uint)uVar2,uVar12,uVar10,uVar14,lVar13);
  }
  uVar14 = (ulong)uVar12;
  pvVar8 = (void *)FUN_0010fa74(param_1,lVar13,uVar14);
  if (pvVar8 != (void *)0x0) {
    iVar4 = memcmp(pvVar8,"FILE",4);
    if (iVar4 != 0) {
      return 1;
    }
    pvVar8 = (void *)FUN_0010fa74(param_1,(ulong)(uVar12 * 3) + lVar13,uVar14);
    if (pvVar8 != (void *)0x0) {
      iVar4 = memcmp(pvVar8,"FILE",4);
      if (iVar4 != 0) {
        return 1;
      }
      uVar7 = (ulong)*(ushort *)((long)pvVar8 + 0x14);
      while( true ) {
        if ((((uVar14 < uVar7 + 0x16) || (*(uint *)((long)pvVar8 + 0x1c) < uVar7)) ||
            (uVar10 = *(uint *)((long)pvVar8 + uVar7 + 4), uVar10 == 0)) ||
           (*(int *)((long)pvVar8 + uVar7) == -1)) goto LAB_0011d4a8;
        if (*(int *)((long)pvVar8 + uVar7) == 0x60) break;
        uVar7 = uVar7 + uVar10;
      }
      uVar11 = (ulong)*(ushort *)((long)pvVar8 + uVar7 + 0x14);
      uVar9 = (ulong)*(uint *)((long)pvVar8 + uVar7 + 0x10);
      if (uVar11 + uVar9 + uVar7 <= uVar14) {
        FUN_0011ebb0(param_1,(long)pvVar8 + uVar11 + uVar7,uVar9,1);
      }
LAB_0011d4a8:
      FUN_0011ecac(param_1,lVar5 + 0x48,8,"%016lX",*(undefined8 *)(lVar5 + 0x48));
      return 0;
    }
  }
LAB_0011d264:
  piVar6 = __errno_location();
  if (*piVar6 == 0) {
    return 1;
  }
  return -*piVar6;
}

