// 功能：功能未能确认；可见对 memmove、memchr 的调用。
// rea decompile_all
// name: FUN_00471968
// address: 0x471968
// body: available
// range: 0x471968-0x471cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00471968(uint param_1)

{
  void *__dest;
  void *__dest_00;
  uint uVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  byte bVar10;
  byte *pbVar11;
  size_t __n;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  
  lVar4 = DAT_004be038;
  if (*(int *)(DAT_004be038 + 0x44) == 0) {
    iVar2 = *(int *)(DAT_004be038 + 0x3c);
    iVar15 = *(int *)(DAT_004be038 + 0x40);
    FUN_0047027c();
    param_1 = iVar15 - *(int *)(lVar4 + 0x40) | iVar2 - *(int *)(lVar4 + 0x3c) | param_1;
  }
  uVar12 = 0;
  FUN_004717d0(*(undefined8 *)(lVar4 + 0x10),lVar4 + 0x48,lVar4 + 0x4c);
  pbVar14 = *(byte **)(lVar4 + 0x68);
  do {
    if (*(int *)(lVar4 + 0x3c) - 1U <= uVar12) {
      FUN_0047145c(*(undefined4 *)(lVar4 + 0x48),*(undefined4 *)(lVar4 + 0x4c));
      *(undefined4 *)(lVar4 + 0xb8) = *(undefined4 *)(lVar4 + 0x50);
      return;
    }
    uVar13 = *(uint *)(lVar4 + 0x50);
    __dest = (void *)(lVar4 + 0x600);
    uVar5 = 0;
    bVar10 = 0x7e;
    pbVar11 = pbVar14;
    do {
      if ((uint)(*(int *)(lVar4 + 0x40) + *(int *)(lVar4 + 0x7c)) <= uVar5) break;
      if (pbVar11 < *(byte **)(lVar4 + 8)) {
        bVar10 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        if (bVar10 == 10) break;
        if (((char)bVar10 < '\0') && (bVar10 == 0x9b)) {
          bVar10 = 0x2e;
        }
        lVar7 = (long)(int)uVar5;
        if ((bVar10 == 0x7f || bVar10 < 0x1f) || bVar10 == 0x1f) {
          if (bVar10 == 9) {
            while( true ) {
              iVar2 = *(int *)(lVar4 + 0x7c);
              uVar5 = (uint)lVar7;
              iVar15 = 0;
              if (iVar2 != 0) {
                iVar15 = (int)uVar5 / iVar2;
              }
              if (uVar5 - iVar15 * iVar2 == iVar2 + -1) break;
              *(undefined1 *)((long)__dest + lVar7) = 0x20;
              lVar7 = lVar7 + 1;
            }
            bVar10 = 0x20;
          }
          else {
            *(undefined1 *)((long)__dest + lVar7) = 0x5e;
            if (bVar10 == 0x7f) {
              bVar10 = 0x3f;
              uVar5 = uVar5 + 1;
            }
            else {
              bVar10 = bVar10 + 0x40;
              uVar5 = uVar5 + 1;
            }
          }
        }
      }
      *(byte *)((long)__dest + (long)(int)uVar5) = bVar10;
      uVar5 = uVar5 + 1;
      iVar2 = *(int *)(lVar4 + 0x7c);
      if ((iVar2 <= (int)uVar13) && (iVar2 <= (int)uVar5)) {
        memmove(__dest,(void *)((long)__dest + (long)iVar2),(long)(int)uVar5);
        uVar5 = uVar5 - iVar2;
        uVar13 = uVar13 - iVar2;
      }
    } while (pbVar11 < *(byte **)(lVar4 + 8));
    uVar1 = uVar5;
    if ((int)uVar13 < (int)uVar5) {
      uVar1 = uVar13;
    }
    uVar5 = uVar5 - uVar1;
    if (uVar5 < *(uint *)(lVar4 + 0x40)) {
      memset((void *)((long)__dest + (long)(int)uVar5 + (long)(int)uVar1),0x20,
             (ulong)(*(uint *)(lVar4 + 0x40) - uVar5));
    }
    pbVar11 = *(byte **)(lVar4 + 8);
    if (pbVar14 < pbVar11) {
      pbVar14 = memchr(pbVar14,10,(long)pbVar11 - (long)pbVar14);
      if (pbVar14 == (byte *)0x0) {
        pbVar14 = pbVar11 + -1;
      }
      pbVar14 = pbVar14 + 1;
    }
    iVar2 = *(int *)(lVar4 + 0x40);
    uVar13 = iVar2 - 1;
    lVar7 = *(long *)(lVar4 + 0x70) + (ulong)(iVar2 * uVar12);
    uVar5 = uVar13;
    if (param_1 == 0) {
      lVar6 = 0;
      do {
        iVar15 = (int)lVar6;
        if ((int)uVar13 < iVar15) {
          bVar3 = false;
          goto LAB_00471ac4;
        }
        lVar9 = lVar6 + (int)uVar1;
        lVar6 = lVar6 + 1;
      } while (*(char *)(lVar7 + lVar6 + -1) == *(char *)((long)__dest + lVar9));
      lVar9 = (long)(iVar2 + -2);
      lVar6 = (int)uVar13 - lVar9;
      do {
        uVar8 = (uint)lVar9;
        uVar5 = uVar8 + 1;
        if (*(char *)((long)__dest + lVar9 + lVar6 + (int)uVar1) != *(char *)(lVar7 + lVar6 + lVar9)
           ) break;
        lVar9 = lVar9 + -1;
        uVar5 = uVar8;
      } while (iVar15 <= (int)lVar9 + 1);
      bVar3 = true;
LAB_00471ac4:
      if (*(int *)(lVar4 + 0x50) != *(int *)(lVar4 + 0xb8)) {
        bVar3 = true;
      }
    }
    else {
      iVar15 = 0;
      bVar3 = true;
    }
    if (uVar13 < uVar5) {
      uVar5 = uVar13;
    }
    if ((int)uVar5 < iVar15) {
      iVar15 = 0;
    }
    else {
      uVar13 = uVar5;
    }
    if (bVar3) {
      __dest_00 = (void *)(lVar7 + iVar15);
      __n = (size_t)(int)((uVar13 - iVar15) + 1);
      memcpy(__dest_00,(void *)((long)__dest + (long)iVar15 + (long)(int)uVar1),__n);
      FUN_0047145c(uVar12,iVar15);
      fwrite(__dest_00,__n,1,stdout);
    }
    uVar12 = uVar12 + 1;
  } while( true );
}

