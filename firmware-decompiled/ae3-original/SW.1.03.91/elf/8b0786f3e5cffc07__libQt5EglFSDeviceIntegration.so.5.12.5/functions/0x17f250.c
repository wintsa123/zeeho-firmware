// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xb2 处的操作。
// rea decompile_all
// name: FUN_0017f250
// address: 0x17f250
// body: available
// range: 0x17f250-0x17f44f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017f250(long param_1,long *param_2,uint param_3,uint param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  long lVar16;
  undefined1 *puVar17;
  int local_4;
  
  lVar12 = *param_2;
  local_4 = 0;
  if (lVar12 == 0) {
    iVar10 = 0x23;
  }
  else {
    lVar16 = *(long *)(lVar12 + 0xf8);
    if ((lVar16 == 0) || ((uint)*(undefined8 *)(lVar12 + 0x20) <= param_3)) {
      iVar10 = 6;
    }
    else {
      if (param_3 == 0) {
        param_3 = (uint)*(byte *)(lVar16 + 0x76);
      }
      else {
        param_3 = param_3 - 1;
      }
      sVar3 = *(short *)(lVar16 + 8);
      bVar7 = sVar3 != 0x300;
      iVar10 = 6;
      if (bVar7) {
        iVar10 = 4;
      }
      iVar11 = 0x94;
      if (bVar7) {
        iVar11 = 0x76;
      }
      uVar15 = *(ulong *)(lVar16 + 0x10);
      uVar13 = (ulong)(iVar11 + param_3 * iVar10);
      lVar12 = 2;
      if (!bVar7) {
        lVar12 = 4;
      }
      if (uVar13 < (uVar15 - 2) - lVar12) {
        lVar12 = *(long *)(lVar16 + 0xd8) + uVar13;
        uVar6 = (uint)CONCAT11(*(undefined1 *)(lVar12 + 1),
                               *(undefined1 *)(*(long *)(lVar16 + 0xd8) + uVar13));
        *(uint *)(param_1 + 0x9c) = uVar6;
        if (sVar3 == 0x300) {
          uVar13 = (ulong)*(uint *)(lVar12 + 2);
        }
        else {
          uVar13 = (ulong)*(ushort *)(lVar12 + 2);
        }
        if (uVar13 < uVar15) {
          uVar4 = *(ushort *)(lVar16 + 0x6c);
          *(uint *)(param_1 + 0x98) = (uint)uVar4;
          *(undefined1 *)(param_1 + 0xb2) = 1;
          uVar5 = *(ushort *)(lVar16 + 0x5c);
          *(undefined4 *)(param_1 + 0xc0) = 0;
          *(uint *)(param_1 + 0xc4) = (uint)uVar5;
          *(ulong *)(param_1 + 0x38) = (ulong)uVar4 << 6;
          *(undefined8 *)(param_1 + 0x40) = 0;
          *(undefined4 *)(param_1 + 0x90) = 0x62697473;
          lVar12 = (ulong)uVar6 << 6;
          *(long *)(param_1 + 0x30) = lVar12;
          *(ulong *)(param_1 + 0x48) = (ulong)uVar5 << 6;
          *(long *)(param_1 + 0x50) = lVar12;
          FUN_0013e04c(param_1 + 0x30);
          if ((param_4 >> 0x16 & 1) != 0) {
            return local_4;
          }
          lVar12 = *(long *)(lVar16 + 0xd8);
          uVar6 = *(int *)(param_1 + 0x9c) + 7U >> 3;
          uVar8 = *(undefined8 *)(*(long *)(param_1 + 8) + 0xb8);
          *(uint *)(param_1 + 0xa0) = uVar6;
          if ((uVar6 != 0) &&
             (*(int *)(param_1 + 0x98) * uVar6 + uVar13 <= *(ulong *)(lVar16 + 0x10))) {
            puVar9 = (undefined1 *)FUN_00143050(uVar8,uVar6,0,*(int *)(param_1 + 0x98),0,&local_4);
            *(undefined1 **)(param_1 + 0xa8) = puVar9;
            if (local_4 != 0) {
              return local_4;
            }
            puVar17 = (undefined1 *)(lVar12 + uVar13);
            puVar1 = puVar9 + (ulong)(uVar6 - 1) + 1;
            do {
              puVar2 = puVar17 + *(uint *)(param_1 + 0x98);
              puVar14 = puVar9;
              for (; puVar17 < puVar2; puVar17 = puVar17 + 1) {
                *puVar14 = *puVar17;
                puVar14 = puVar14 + *(int *)(param_1 + 0xa0);
              }
              puVar9 = puVar9 + 1;
            } while (puVar1 != puVar9);
            *(undefined4 *)(*(long *)(param_1 + 0x128) + 8) = 1;
            return 0;
          }
        }
      }
      iVar10 = 3;
    }
  }
  return iVar10;
}

