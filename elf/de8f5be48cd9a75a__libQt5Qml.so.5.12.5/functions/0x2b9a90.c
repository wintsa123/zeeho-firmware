// 功能：功能未能确认；可见对 mprotect、perror 的调用。
// rea decompile_all
// name: FUN_002b9a90
// address: 0x2b9a90
// body: available
// range: 0x2b9a90-0x2b9e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b9a90(long param_1)

{
  long lVar1;
  void *__src;
  void *__dest;
  long lVar2;
  byte bVar3;
  ulong uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  long lVar22;
  int iVar23;
  long lVar24;
  undefined4 *local_8;
  
  lVar17 = (long)*(int *)(*(long *)(param_1 + 0x20) + 0x24);
  *(long *)(param_1 + 0x30) = lVar17;
  puVar18 = *(undefined8 **)(param_1 + 0x28);
  puVar8 = operator_new(0x20);
  uVar9 = *puVar18;
  *puVar8 = 1;
  *(long *)(puVar8 + 6) = lVar17;
  *(undefined8 *)(puVar8 + 2) = uVar9;
  uVar9 = FUN_002aed60(uVar9,lVar17);
  *(undefined8 *)(puVar8 + 4) = uVar9;
  local_8 = puVar8;
  FUN_002b8fe4(param_1 + 8,&local_8);
  FUN_0024de2c(&local_8);
  if (*(long *)(param_1 + 8) != 0) {
    uVar10 = FUN_002ae8d4(*(undefined8 *)(*(long *)(param_1 + 8) + 0x10));
    *(ulong *)(param_1 + 0x18) = uVar10;
    lVar16 = *(long *)(param_1 + 0x30);
    lVar17 = FUN_00357efc();
    iVar6 = mprotect((void *)(-lVar17 & uVar10),(lVar16 + uVar10) - (long)(-lVar17 & uVar10),3);
    if (iVar6 != 0) {
      perror("mprotect failed in ExecutableAllocator::makeWritable");
    }
    lVar17 = *(long *)(param_1 + 0x18);
    lVar2 = *(long *)(param_1 + 0x20);
    lVar11 = *(long *)(lVar2 + 0x18);
    lVar16 = *(long *)(lVar2 + 0x28);
    lVar20 = *(long *)(lVar2 + 0x30);
    if (lVar16 != lVar20) {
      FUN_002b9868(lVar16,lVar20,(0x3f - LZCOUNT((lVar20 - lVar16 >> 3) * -0x5555555555555555)) * 2,
                   &LAB_002b8998);
      if (lVar20 - lVar16 < 0x181) {
        FUN_002b9584(lVar16,lVar20,&LAB_002b8998);
      }
      else {
        lVar22 = lVar16 + 0x180;
        FUN_002b9584(lVar16,lVar22,&LAB_002b8998);
        for (; lVar20 != lVar22; lVar22 = lVar22 + 0x18) {
          FUN_002b9508(lVar22,&LAB_002b8998);
        }
      }
    }
    lVar20 = *(long *)(lVar2 + 0x28);
    lVar22 = *(long *)(lVar2 + 0x30);
    iVar23 = 0;
    lVar16 = 0;
    while( true ) {
      lVar24 = (long)iVar6;
      iVar7 = iVar6 - iVar23;
      __src = (void *)(lVar11 + lVar24);
      __dest = (void *)(lVar17 + iVar23);
      if ((ulong)(uint)((int)(lVar22 - lVar20 >> 3) * -0x55555555) * 0x18 == lVar16) break;
      lVar24 = *(long *)(*(long *)(lVar2 + 0x28) + lVar16);
      uVar4 = (lVar24 << 0x10) >> 0x10;
      iVar21 = (int)lVar24;
      for (uVar10 = 0; (uint)(iVar21 - iVar6) != uVar10; uVar10 = uVar10 + 2) {
        *(undefined2 *)((long)__dest + uVar10) = *(undefined2 *)((long)__src + uVar10);
      }
      iVar23 = iVar23 + (iVar21 - iVar6);
      FUN_002b8a3c(*(undefined8 *)(param_1 + 0x20),iVar6,uVar4 & 0xffffffff,iVar7);
      lVar24 = *(long *)(lVar2 + 0x28) + lVar16;
      lVar15 = *(long *)(*(long *)(lVar2 + 0x28) + lVar16);
      uVar10 = (*(long *)(lVar24 + 8) << 0x10) >> 0x10;
      if ((long)uVar10 < (lVar15 << 0x10) >> 0x10) {
        iVar7 = FUN_002b8a60(*(undefined8 *)(param_1 + 0x20),uVar10 & 0xffffffff);
      }
      lVar19 = lVar17 + (uVar10 - (long)iVar7);
      bVar3 = *(byte *)(lVar24 + 0xe);
      lVar1 = lVar17 + iVar23;
      uVar14 = (uint)bVar3;
      if (bVar3 == 0x84) {
        uVar13 = 0x47;
        bVar5 = lVar19 - lVar1 == (lVar19 - lVar1 << 0x32) >> 0x32;
        uVar12 = 0x86;
LAB_002b9d98:
        if (bVar5) {
          uVar12 = uVar13;
        }
      }
      else {
        if (bVar3 < 0x85) {
          if (uVar14 == 0x82) {
            uVar13 = 0x42;
            bVar5 = lVar19 - lVar1 == (lVar19 - lVar1 << 0x2b) >> 0x2b;
            uVar12 = 0x83;
          }
          else {
            if (bVar3 < 0x83) {
              if (uVar14 != 0) goto LAB_002b9ccc;
              uVar12 = 0;
              goto LAB_002b9d18;
            }
            uVar13 = 0x45;
            bVar5 = lVar19 - lVar1 == (lVar19 - lVar1 << 0x2b) >> 0x2b;
            uVar12 = 0x84;
          }
          goto LAB_002b9d98;
        }
        if (uVar14 == 0x87) {
          uVar12 = 0x84;
        }
        else if (uVar14 == 0x88) {
          uVar12 = 0x86;
        }
        else if (bVar3 == 0x86) {
          uVar12 = 0x83;
        }
        else {
LAB_002b9ccc:
          uVar12 = 0x41;
        }
      }
LAB_002b9d18:
      *(char *)(lVar24 + 0xf) = (char)uVar12;
      if ((uVar14 == 0x41 || (uVar14 + 0x7e & 0xff) < 3) &&
         (iVar6 = ((int)uVar14 >> 4) - (uVar12 >> 4), iVar6 != 0)) {
        iVar23 = iVar23 - iVar6;
        FUN_002b8a3c(*(undefined8 *)(param_1 + 0x20),(int)lVar15 - iVar6,uVar4 & 0xffffffff,
                     iVar21 - iVar23);
      }
      *(ulong *)(*(long *)(lVar2 + 0x28) + lVar16) =
           *(ulong *)(*(long *)(lVar2 + 0x28) + lVar16) & 0xffff000000000000 |
           (long)iVar23 & 0xffffffffffffU;
      lVar16 = lVar16 + 0x18;
      iVar6 = iVar21;
    }
    memcpy(__dest,__src,*(long *)(param_1 + 0x30) - lVar24);
    FUN_002b8a3c(*(undefined8 *)(param_1 + 0x20),iVar6,*(undefined4 *)(param_1 + 0x30),iVar7);
    for (lVar20 = 0; lVar11 = *(long *)(lVar2 + 0x28), lVar16 != lVar20; lVar20 = lVar20 + 0x18) {
      lVar22 = *(long *)(lVar11 + lVar20);
      uVar10 = (*(long *)(lVar11 + lVar20 + 8) << 0x10) >> 0x10;
      iVar6 = FUN_002b8a60(*(undefined8 *)(param_1 + 0x20),uVar10 & 0xffffffff);
      FUN_002b8b6c(lVar11 + lVar20,lVar17 + ((lVar22 << 0x10) >> 0x10),
                   lVar17 + (uVar10 - (long)iVar6));
    }
    *(long *)(lVar2 + 0x30) = lVar11;
    *(long *)(param_1 + 0x10) = ((long)iVar23 + *(long *)(param_1 + 0x30)) - lVar24;
  }
  return;
}

