// 功能：功能未能确认；可见对 _mcount、skb_copy_bits 的调用。
// rea decompile_all
// name: FUN_00122cd0
// address: 0x122cd0
// body: available
// range: 0x122cd0-0x1230ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00122cd0(long param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  ulong *__dest;
  uint *puVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
  uint *puVar12;
  uint *puVar11;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  size_t __n;
  
  _mcount();
  lVar16 = *(long *)(param_1 + 0x10);
  lVar17 = *(long *)(param_1 + 0x20);
  lVar13 = (long)*(int *)(param_1 + 0x2c);
  if ((*(byte *)(lVar16 + 0x2f) & 1) == 0) {
    iVar1 = *(int *)(param_1 + 0x30);
    if ((*(uint *)(param_1 + 0x28) <
         (uint)((*(int *)(param_1 + 0x2c) + *(int *)(lVar16 + 0x78)) - iVar1)) ||
       (uVar10 = skb_copy_bits(lVar16,iVar1,lVar17 + lVar13,*(int *)(lVar16 + 0x78) - iVar1),
       (int)uVar10 != 0)) {
      printk(&DAT_002b87f8,atbm_log);
      uVar10 = 0xffffffff;
    }
    else {
      *(int *)(param_1 + 0x2c) =
           (*(int *)(param_1 + 0x2c) + *(int *)(lVar16 + 0x78)) - *(int *)(param_1 + 0x30);
    }
  }
  else {
    if (DAT_002d09a8 == '\0') {
      DAT_002d09a8 = '\x01';
      printk(&DAT_002b87c8,atbm_log,*(undefined4 *)(lVar16 + 0x78));
      lVar16 = *(long *)(param_1 + 0x10);
      lVar13 = (long)*(int *)(param_1 + 0x2c);
      lVar17 = *(long *)(param_1 + 0x20);
    }
    pvVar3 = (void *)(*(long *)(lVar16 + 200) + (long)*(int *)(param_1 + 0x30));
    __n = (*(long *)(lVar16 + 0xc0) + (ulong)*(ushort *)(lVar16 + 0xb4)) - (long)pvVar3;
    if (*(ushort *)(*(long *)(lVar16 + 0xc0) + (ulong)*(uint *)(lVar16 + 0xbc) + 2) + __n +
        (ulong)*(byte *)(lVar16 + 0x36) + (ulong)*(byte *)(lVar16 + 0x37) + lVar13 <=
        (ulong)(long)*(int *)(param_1 + 0x28)) {
      memcpy((void *)(lVar17 + lVar13),pvVar3,__n);
      iVar1 = *(int *)(param_1 + 0x2c) + (int)__n;
      *(int *)(param_1 + 0x2c) = iVar1;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + (int)__n;
      __dest = (ulong *)(lVar17 + iVar1);
      memcpy(__dest,(void *)(*(long *)(lVar16 + 0xc0) + (ulong)*(ushort *)(lVar16 + 0xb4)),
             (ulong)*(byte *)(lVar16 + 0x36));
      iVar2 = (uint)*(byte *)(lVar16 + 0x36) + *(int *)(param_1 + 0x2c);
      *(int *)(param_1 + 0x2c) = iVar2;
      pvVar3 = (void *)(lVar17 + iVar2);
      *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + (uint)*(byte *)(lVar16 + 0x36);
      memcpy(pvVar3,(void *)(*(long *)(lVar16 + 0xc0) + (ulong)*(ushort *)(lVar16 + 0xb2)),
             (ulong)*(byte *)(lVar16 + 0x37));
      lVar13 = *(long *)(param_1 + 0x10);
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + (uint)*(byte *)(lVar16 + 0x37);
      iVar2 = (uint)*(byte *)(lVar16 + 0x37) + *(int *)(param_1 + 0x30);
      *(int *)(param_1 + 0x30) = iVar2;
      uVar9 = iVar2 + *(int *)(lVar13 + 0x30);
      uVar7 = *(ushort *)(*(long *)(lVar13 + 0xc0) + (ulong)*(uint *)(lVar13 + 0xbc) + 2);
      *(undefined4 *)(param_1 + 0x38) = 0;
      if (uVar9 <= *(uint *)(lVar13 + 0x78)) {
        uVar15 = *(uint *)(lVar13 + 0x78) - uVar9;
        if (uVar7 < uVar15) {
          *(byte *)(lVar13 + 0x2f) = *(byte *)(lVar13 + 0x2f) | 4;
          uVar15 = (uint)uVar7;
        }
        else {
          *(byte *)(lVar13 + 0x2f) = *(byte *)(lVar13 + 0x2f) & 0xfb;
        }
        *(uint *)(param_1 + 0x3c) = uVar15;
        uVar8 = skb_copy_and_csum_bits
                          (lVar13,uVar9,*(long *)(param_1 + 0x20) + (long)*(int *)(param_1 + 0x2c),
                           uVar15,0);
        *(undefined4 *)(param_1 + 0x38) = uVar8;
        uVar15 = (*(uint *)((long)pvVar3 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)((long)pvVar3 + 4) & 0xff00ff) << 8;
        uVar9 = *(int *)(param_1 + 0x3c) +
                (~((*(int *)(lVar16 + 0x78) -
                   (((int)*(undefined8 *)(lVar16 + 0xc0) + (uint)*(ushort *)(lVar16 + 0xb2)) -
                   (int)*(undefined8 *)(lVar16 + 200))) - (uint)*(byte *)(lVar16 + 0x37)) & 0xffff);
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        if (*(short *)(lVar16 + 0x34) != 0) {
          uVar15 = (uVar15 >> 0x10 | uVar15 << 0x10) + *(int *)(lVar16 + 0x30);
          uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
          *(byte *)((long)pvVar3 + 0xd) = *(byte *)((long)pvVar3 + 0xd) & 0x7f;
          *(uint *)((long)pvVar3 + 4) = uVar15 >> 0x10 | uVar15 << 0x10;
        }
        if ((*(byte *)(lVar16 + 0x2f) >> 2 & 1) != 0) {
          *(byte *)((long)pvVar3 + 0xd) = *(byte *)((long)pvVar3 + 0xd) & 0xf6;
        }
        uVar9 = (uint)*(ushort *)((long)pvVar3 + 0x10) + (uVar9 >> 0x10 | uVar9 << 0x10);
        *(short *)((long)pvVar3 + 0x10) = (short)((uVar9 >> 0x10 | uVar9 * 0x10000) + uVar9 >> 0x10)
        ;
        uVar9 = csum_partial(pvVar3,*(undefined1 *)(lVar16 + 0x37),*(undefined4 *)(param_1 + 0x38));
        puVar4 = (uint *)(lVar17 + (long)iVar1 + 0x10);
        *(ushort *)((long)pvVar3 + 0x10) =
             ~(ushort)((uVar9 >> 0x10 | uVar9 << 0x10) + uVar9 >> 0x10);
        uVar9 = (uint)CONCAT21(*(undefined2 *)((long)__dest + 4),
                               (char)((ushort)*(undefined2 *)((long)__dest + 4) >> 8)) +
                (uint)*(ushort *)(lVar16 + 0x34);
        *(ushort *)((long)__dest + 4) =
             (ushort)(uVar9 >> 8) & 0xff | (ushort)((uVar9 & 0xff00ff) << 8);
        bVar5 = *(byte *)(lVar16 + 0x36);
        bVar6 = *(byte *)(lVar16 + 0x37);
        iVar1 = *(int *)(param_1 + 0x3c);
        *(undefined2 *)((long)__dest + 10) = 0;
        uVar9 = (uint)bVar5 + (uint)bVar6 + iVar1;
        *(ushort *)((long)__dest + 2) =
             (ushort)(uVar9 >> 8) & 0xff | (ushort)((uVar9 & 0xff00ff) << 8);
        uVar14 = *__dest + __dest[1] + (ulong)CARRY8(*__dest,__dest[1]);
        puVar11 = puVar4;
        do {
          puVar12 = puVar11 + 1;
          uVar14 = uVar14 + *puVar11;
          puVar11 = puVar12;
        } while (puVar4 + (ulong)(((byte)*__dest & 0xf) - 5) + 1 != puVar12);
        uVar9 = (uint)(uVar14 + (uVar14 >> 0x20 | uVar14 << 0x20) >> 0x20);
        *(ushort *)((long)__dest + 10) = ~(ushort)((uVar9 >> 0x10 | uVar9 << 0x10) + uVar9 >> 0x10);
        *(int *)(lVar16 + 0x30) = *(int *)(lVar16 + 0x30) + *(int *)(param_1 + 0x3c);
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x3c);
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + *(int *)(lVar16 + 0x30);
        *(short *)(lVar16 + 0x34) = *(short *)(lVar16 + 0x34) + 1;
        return 0;
      }
    }
    printk(&DAT_002b87e0,atbm_log);
    uVar10 = 0xffffffff;
  }
  return uVar10;
}

