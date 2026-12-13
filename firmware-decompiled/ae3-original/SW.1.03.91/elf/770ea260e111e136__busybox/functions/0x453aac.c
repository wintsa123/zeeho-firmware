// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00453aac
// address: 0x453aac
// body: available
// range: 0x453aac-0x453de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00453aac(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  undefined2 uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  undefined *puVar15;
  long lVar16;
  
  if (*(int *)(param_1 + 0x80) != 0) goto LAB_00453cf0;
LAB_00453ac8:
  puVar15 = &DAT_0048a93c;
  lVar1 = param_1 + 0x54;
LAB_00453ad4:
  uVar10 = FUN_004533b4(param_1,*(undefined4 *)(param_1 + 0x50),lVar1,
                        *(undefined4 *)(param_1 + 0x70));
  *(uint *)(param_1 + 0x50) = uVar10;
  lVar12 = (ulong)(uVar10 & *(uint *)(param_1 + 0x48)) * 0x10;
  lVar16 = *(long *)(param_1 + 0x60) + lVar12;
  bVar4 = *(byte *)(*(long *)(param_1 + 0x60) + lVar12);
  do {
    uVar10 = (uint)bVar4;
    if (uVar10 < 0x11) {
      iVar8 = *(int *)(param_1 + 0x54) - (uint)*(byte *)(lVar16 + 1);
      uVar11 = *(uint *)(param_1 + 0x50) >> (ulong)(*(byte *)(lVar16 + 1) & 0x1f);
      *(uint *)(param_1 + 0x50) = uVar11;
      *(int *)(param_1 + 0x54) = iVar8;
      if (uVar10 == 0x10) break;
      if (uVar10 == 0xf) {
        *(char *)(param_1 + 0x2c) = (char)iVar8;
        *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x58);
        *(uint *)(param_1 + 0x28) = uVar11;
        FUN_00452e7c(*(undefined8 *)(param_1 + 0x60));
        FUN_00452e7c(*(undefined8 *)(param_1 + 0x68));
        *(undefined8 *)(param_1 + 0x60) = 0;
        *(undefined8 *)(param_1 + 0x68) = 0;
        return 0;
      }
      uVar11 = FUN_004533b4(param_1,uVar11,lVar1,uVar10);
      puVar15 = &UNK_0048a000;
      *(uint *)(param_1 + 0x78) =
           (*(ushort *)(&DAT_0048a93c + (ulong)uVar10 * 2) & uVar11) + (uint)*(ushort *)(lVar16 + 8)
      ;
      uVar11 = uVar11 >> (ulong)(uVar10 & 0x1f);
      *(uint *)(param_1 + 0x50) = uVar11;
      *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) - uVar10;
      uVar10 = FUN_004533b4(param_1,uVar11,lVar1,*(undefined4 *)(param_1 + 0x74));
      *(uint *)(param_1 + 0x50) = uVar10;
      lVar12 = (ulong)(uVar10 & *(uint *)(param_1 + 0x4c)) * 0x10;
      lVar16 = *(long *)(param_1 + 0x68) + lVar12;
      bVar4 = *(byte *)(*(long *)(param_1 + 0x68) + lVar12);
      while( true ) {
        uVar10 = (uint)bVar4;
        if (uVar10 < 0x11) {
          bVar4 = *(byte *)(lVar16 + 1);
          uVar11 = *(uint *)(param_1 + 0x50) >> (ulong)(bVar4 & 0x1f);
          *(uint *)(param_1 + 0x50) = uVar11;
          *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) - (uint)bVar4;
          uVar11 = FUN_004533b4(param_1,uVar11,lVar1,uVar10);
          uVar6 = *(ushort *)(lVar16 + 8);
          uVar7 = *(ushort *)(&DAT_0048a93c + (ulong)uVar10 * 2);
          *(uint *)(param_1 + 0x50) = uVar11 >> (ulong)(uVar10 & 0x1f);
          *(uint *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x58) - (uint)uVar6) - (uVar7 & uVar11);
          *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) - uVar10;
          goto LAB_00453cf0;
        }
        if (uVar10 == 99) break;
        bVar4 = *(byte *)(lVar16 + 1);
        uVar11 = *(uint *)(param_1 + 0x50) >> (ulong)(bVar4 & 0x1f);
        *(uint *)(param_1 + 0x50) = uVar11;
        *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) - (uint)bVar4;
        uVar11 = FUN_004533b4(param_1,uVar11,lVar1,uVar10 - 0x10);
        uVar6 = *(ushort *)(&DAT_0048a93c + (ulong)(uVar10 - 0x10) * 2);
        lVar13 = *(long *)(lVar16 + 8);
        *(uint *)(param_1 + 0x50) = uVar11;
        lVar12 = (ulong)(uVar6 & uVar11) * 0x10;
        lVar16 = lVar13 + lVar12;
        bVar4 = *(byte *)(lVar13 + lVar12);
      }
LAB_00453b14:
      FUN_0045338c(param_1);
    }
    else if (uVar10 == 99) goto LAB_00453b14;
    bVar4 = *(byte *)(lVar16 + 1);
    uVar11 = *(uint *)(param_1 + 0x50) >> (ulong)(bVar4 & 0x1f);
    *(uint *)(param_1 + 0x50) = uVar11;
    *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) - (uint)bVar4;
    uVar11 = FUN_004533b4(param_1,uVar11,lVar1,uVar10 - 0x10);
    uVar6 = *(ushort *)(puVar15 + (ulong)(uVar10 - 0x10) * 2);
    lVar13 = *(long *)(lVar16 + 8);
    *(uint *)(param_1 + 0x50) = uVar11;
    lVar12 = (ulong)(uVar6 & uVar11) * 0x10;
    lVar16 = lVar13 + lVar12;
    bVar4 = *(byte *)(lVar13 + lVar12);
  } while( true );
  uVar10 = *(uint *)(param_1 + 0x58);
  uVar5 = *(undefined2 *)(lVar16 + 8);
  *(uint *)(param_1 + 0x58) = uVar10 + 1;
  *(char *)(*(long *)(param_1 + 0x18) + (ulong)uVar10) = (char)uVar5;
  if (*(int *)(param_1 + 0x58) == 0x8000) {
    *(undefined4 *)(param_1 + 0x10) = 0x8000;
    goto LAB_00453ba8;
  }
  goto LAB_00453ad4;
  while (*(int *)(param_1 + 0x78) != 0) {
LAB_00453cf0:
    uVar2 = *(uint *)(param_1 + 0x58);
    uVar10 = *(uint *)(param_1 + 0x7c) & 0x7fff;
    uVar11 = uVar10 - uVar2;
    uVar9 = uVar10;
    if (uVar10 < uVar2) {
      uVar11 = uVar2 - uVar10;
      uVar9 = uVar2;
    }
    uVar3 = *(uint *)(param_1 + 0x78);
    uVar14 = uVar3;
    if (0x8000 - uVar9 < uVar3) {
      uVar14 = 0x8000 - uVar9;
    }
    *(uint *)(param_1 + 0x78) = uVar3 - uVar14;
    *(uint *)(param_1 + 0x7c) = uVar10;
    if (uVar11 < uVar14) {
      do {
        uVar10 = *(uint *)(param_1 + 0x7c);
        uVar14 = uVar14 - 1;
        *(uint *)(param_1 + 0x7c) = uVar10 + 1;
        uVar11 = *(uint *)(param_1 + 0x58);
        *(uint *)(param_1 + 0x58) = uVar11 + 1;
        *(undefined1 *)(*(long *)(param_1 + 0x18) + (ulong)uVar11) =
             *(undefined1 *)(*(long *)(param_1 + 0x18) + (ulong)uVar10);
      } while (uVar14 != 0);
    }
    else {
      memcpy((void *)(*(long *)(param_1 + 0x18) + (ulong)uVar2),
             (void *)(*(long *)(param_1 + 0x18) + (ulong)uVar10),(ulong)uVar14);
      *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + uVar14;
      *(uint *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + uVar14;
    }
    if (*(int *)(param_1 + 0x58) == 0x8000) {
      *(undefined4 *)(param_1 + 0x10) = 0x8000;
      *(uint *)(param_1 + 0x80) = (uint)(*(int *)(param_1 + 0x78) != 0);
LAB_00453ba8:
      *(undefined4 *)(param_1 + 0x58) = 0;
      return 1;
    }
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  goto LAB_00453ac8;
}

