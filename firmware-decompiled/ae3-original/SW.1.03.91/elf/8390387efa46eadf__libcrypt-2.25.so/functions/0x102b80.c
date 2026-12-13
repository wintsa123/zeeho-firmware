// 功能：功能未能确认；可见对 __pthread_mutex_lock、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_00102b80
// address: 0x102b80
// body: available
// range: 0x102b80-0x1030eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102b80(long param_1)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  void *__s;
  long lVar15;
  ulong uVar16;
  long alStack_118 [3];
  int local_100 [64];
  
  alStack_118[0] = param_1 + 0x8080;
  __s = (void *)(param_1 + 0x80);
  alStack_118[1] = param_1 + 0x10080;
  alStack_118[2] = param_1 + 0x18080;
  if (DAT_001170e0 == 0) {
    __pthread_mutex_lock(&DAT_001170e8);
    if (DAT_001170e0 == 0) {
      pvVar7 = memset(&DAT_00121118,0,0x4000);
      uVar10 = 0;
      do {
        uVar14 = uVar10 >> 2 & 0x3fffffff;
        uVar11 = 0;
        uVar9 = (&DAT_00105260)[uVar10] - 1;
        uVar12 = uVar9 & 7;
        if (-1 < (int)-uVar9) {
          uVar12 = -(-uVar9 & 7);
        }
        uVar2 = (&DAT_00105260)[uVar10] + 6;
        if (-1 < (int)uVar9) {
          uVar2 = uVar9;
        }
        lVar8 = uVar14 / 7 + (long)((int)uVar2 >> 3) * 2;
        bVar1 = (&DAT_00106180)[(int)(uVar12 + 1)];
        uVar14 = (&DAT_00105340)[(int)uVar10 + (int)(uVar14 / 7) * -0x1c + 4];
        while (uVar11 = uVar11 + 1, uVar11 != 0x80) {
          while ((bVar1 & uVar11) != 0) {
            *(ulong *)((long)pvVar7 + uVar11 * 8 + lVar8 * 0x400) =
                 *(ulong *)((long)pvVar7 + uVar11 * 8 + lVar8 * 0x400) | uVar14;
            uVar11 = uVar11 + 1;
            if (uVar11 == 0x80) goto LAB_00102e5c;
          }
        }
LAB_00102e5c:
        uVar10 = uVar10 + 1;
      } while (uVar10 != 0x38);
      pvVar7 = memset(&DAT_0011f118,0,0x2000);
      uVar10 = 0;
      do {
        uVar11 = 0;
        uVar5 = (&DAT_00105500)[(int)uVar10 + (int)((uVar10 & 0xffffffff) / 0x18) * -0x18];
        uVar12 = ((&DAT_00105440)[uVar10] + -1) / 7;
        uVar14 = -(ulong)(uVar12 >> 0x1f) & 0xfffffc0000000000 | (ulong)uVar12 << 10;
        bVar1 = (&DAT_00106180)[((&DAT_00105440)[uVar10] + -1) % 7 + 1];
        while (uVar11 = uVar11 + 1, uVar11 != 0x80) {
          while ((bVar1 & uVar11) != 0) {
            *(ulong *)((long)pvVar7 + uVar11 * 8 + uVar14) =
                 *(ulong *)((long)pvVar7 + uVar11 * 8 + uVar14) | uVar5;
            uVar11 = uVar11 + 1;
            if (uVar11 == 0x80) goto LAB_00102f24;
          }
        }
LAB_00102f24:
        uVar10 = uVar10 + 1;
      } while (uVar10 != 0x30);
      pvVar7 = memset(&DAT_0011b118,0,0x4000);
      uVar10 = 0;
      do {
        bVar1 = (&DAT_00106180)[(int)((&DAT_001055c0)[(&DAT_00105640)[uVar10] + -1] - 1 & 7)];
        lVar8 = (uVar10 & 0xffffffff) / 0x18 +
                ((ulong)(long)(int)((&DAT_001055c0)[(&DAT_00105640)[uVar10] + -1] - 1) >> 3) * 0x200
        ;
        uVar11 = 0xff;
        do {
          if ((bVar1 & uVar11) != 0) {
            *(ulong *)((long)pvVar7 + uVar11 * 0x10 + lVar8 * 8) =
                 *(ulong *)((long)pvVar7 + uVar11 * 0x10 + lVar8 * 8) |
                 (&DAT_00105500)[(int)uVar10 + (int)((uVar10 & 0xffffffff) / 0x18) * -0x18];
          }
          bVar3 = uVar11 != 0;
          uVar11 = uVar11 - 1;
        } while (bVar3);
        uVar10 = uVar10 + 1;
      } while (uVar10 != 0x30);
      lVar8 = 0x2f;
      do {
        iVar13 = (&DAT_00105640)[lVar8];
        local_100[iVar13 + -1] = (int)lVar8;
        local_100[iVar13 + 0x1f] = (int)lVar8 + 0x30;
        bVar3 = lVar8 != 0;
        lVar8 = lVar8 + -1;
      } while (bVar3);
      pvVar7 = memset(&DAT_00117118,0,0x4000);
      uVar10 = 0;
      do {
        uVar5 = (&DAT_00105340)[uVar10 & 0x1f];
        lVar8 = (long)((int)uVar10 >> 5) +
                (long)(local_100[(&DAT_00105700)[uVar10] + -1] / 6) * 0x80;
        uVar14 = (&DAT_00105340)[local_100[(&DAT_00105700)[uVar10] + -1] % 6 + 0x1a];
        uVar11 = 0x3f;
        do {
          if ((uVar14 & uVar11) != 0) {
            *(ulong *)((long)pvVar7 + uVar11 * 0x10 + lVar8 * 8) =
                 *(ulong *)((long)pvVar7 + uVar11 * 0x10 + lVar8 * 8) | uVar5;
          }
          bVar3 = uVar11 != 0;
          uVar11 = uVar11 - 1;
        } while (bVar3);
        uVar10 = uVar10 + 1;
      } while (uVar10 != 0x40);
      DataMemoryBarrier(2,3);
      DAT_001170e0 = 1;
    }
    __pthread_mutex_unlock(&DAT_001170e8);
  }
  else {
    DataMemoryBarrier(2,3);
  }
  memset(__s,0,0x20000);
  uVar14 = 1;
  uVar11 = 0x18;
  uVar10 = 0xe;
  iVar13 = 0xf;
  lVar8 = 0;
  while( true ) {
    uVar12 = 0;
    while( true ) {
      uVar9 = 0;
      iVar4 = iVar13;
      while( true ) {
        uVar2 = uVar9 | uVar12 << 6;
        uVar9 = uVar9 + 1;
        uVar5 = ((long)iVar4 | -(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4) <<
                (uVar11 & 0x3f);
        uVar16 = uVar5 >> 8 & 0xff;
        uVar6 = uVar5 >> 0x10 & 0xff;
        lVar15 = (uVar5 >> 0x18 & 0xff) * 0x10;
        *(ulong *)((long)__s + (long)(int)uVar2 * 8) =
             (&DAT_0011d120)[uVar16 * 2] | (&DAT_0011e118)[(uVar5 & 0xff) * 2] << 0x20 |
             *(ulong *)(lVar15 + 0x11b120) | (&DAT_0011c120)[uVar6 * 2] |
             (*(ulong *)(&DAT_0011b118 + lVar15) | (&DAT_0011c118)[uVar6 * 2]) << 0x20 |
             (&DAT_0011e120)[(uVar5 & 0xff) * 2] | (&DAT_0011d118)[uVar16 * 2] << 0x20;
        if (uVar9 == 0x40) break;
        iVar4 = *(int *)(&DAT_00105800 +
                        (((ulong)(uVar9 >> 1) & 0xf) +
                        ((-(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2) +
                        (long)(int)((int)uVar9 >> 4 & 2U | uVar9 & 1)) * 0x10) * 4);
      }
      uVar12 = uVar12 + 1;
      if (uVar12 == 0x40) break;
      uVar10 = (ulong)*(uint *)(&DAT_00105800 +
                               (((ulong)(uVar12 >> 1) & 0xf) +
                               ((-(ulong)(((uint)lVar8 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                (ulong)((uint)lVar8 << 1) << 2) +
                               (long)(int)((int)uVar12 >> 4 & 2U | uVar12 & 1)) * 0x10) * 4);
    }
    lVar15 = lVar8 + 1;
    uVar11 = (ulong)((int)uVar11 - 8);
    uVar14 = (ulong)((int)uVar14 + 2);
    if (lVar15 == 4) break;
    __s = (void *)alStack_118[lVar8];
    uVar10 = (ulong)*(uint *)(&DAT_00105800 + lVar15 * 0x200);
    iVar13 = *(int *)(&UNK_00105900 + lVar15 * 0x200);
    lVar8 = lVar15;
  }
  *(undefined8 *)(param_1 + 0x2008e) = 0;
  *(undefined2 *)(param_1 + 0x20096) = 0;
  *(int *)(param_1 + 0x2009c) = *(int *)(param_1 + 0x2009c) + 1;
  return;
}

