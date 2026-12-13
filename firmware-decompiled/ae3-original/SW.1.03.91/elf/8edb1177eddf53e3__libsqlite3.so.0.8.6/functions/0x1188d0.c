// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001188d0
// address: 0x1188d0
// body: available
// range: 0x1188d0-0x118b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001188d0(long param_1,int *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  void *pvVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack0000000000000008;
  int local_78 [4];
  undefined1 auStack_68 [16];
  uint local_58;
  
  iVar12 = *(int *)(*(long *)(param_1 + 0x18) + 0x18);
  pvVar6 = memcpy(auStack_68,&DAT_001aa754,100);
  iVar3 = *param_2;
  lVar10 = 0;
  uVar9 = 0;
  local_78[0] = -1;
  local_78[1] = iVar12;
  local_78[2] = iVar12 + 1;
  do {
    local_58 = (uint)lVar10;
    if (iVar3 <= (int)local_58) {
      if (param_2[4] == 1) {
        iVar3 = **(int **)(param_2 + 6);
        if ((iVar12 + 1 == iVar3) && ((uVar9 & 1) != 0)) {
          uVar9 = uVar9 | 0x20;
        }
        else if (iVar3 == -1) {
          uVar9 = uVar9 | 0x40;
        }
        if (((uVar9 & 0x60) != 0) && (param_2[0xf] = 1, (char)(*(int **)(param_2 + 6))[1] != '\0'))
        {
          uVar9 = uVar9 | 0x80;
        }
      }
      uVar2 = uVar9 & 1;
      if ((uVar9 >> 2 & 1) == 0) {
        if ((uVar9 & 0x18) == 0x18) {
          uVar14 = 0x410e848000000000;
          uVar13 = 0x407f400000000000;
        }
        else if ((uVar9 & 0x18) == 0) {
          uVar14 = 0x412e848000000000;
          uVar13 = 0x408f400000000000;
        }
        else {
          uVar14 = 0x4126e36000000000;
          uVar13 = 0x4087700000000000;
        }
        if (uVar2 != 0) {
          uVar14 = uVar13;
        }
        *(undefined8 *)(param_2 + 0x10) = uVar14;
      }
      else {
        uVar14 = 0x4024000000000000;
        if (uVar2 != 0) {
          uVar14 = 0x4059000000000000;
        }
        *(undefined8 *)(param_2 + 0x10) = uVar14;
        if (uVar2 == 0) {
          param_2[0x14] = param_2[0x14] | 1;
        }
      }
      puVar7 = (undefined4 *)((long)pvVar6 + 0xc);
      iVar12 = 1;
      do {
        uVar2 = puVar7[1];
        if (-1 < (int)uVar2) {
          lVar10 = *(long *)(param_2 + 8);
          uVar11 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
          *(int *)(lVar10 + uVar11) = iVar12;
          iVar12 = iVar12 + 1;
          *(char *)(lVar10 + uVar11 + 4) = (char)*puVar7;
        }
        puVar7 = puVar7 + 5;
      } while (puVar7 != &uStack0000000000000008);
      param_2[10] = uVar9;
      return 0;
    }
    lVar1 = *(long *)(param_2 + 2) + lVar10 * 0xc;
    iVar4 = *(int *)(*(long *)(param_2 + 2) + lVar10 * 0xc);
    bVar5 = *(byte *)(lVar1 + 4);
    if (bVar5 == 0x40) {
      if (iVar4 < 0 || iVar12 < iVar4) goto LAB_00118a18;
LAB_00118a6c:
      if (*(char *)(lVar1 + 5) == '\0') {
        param_2[0x10] = -0x3a819b66;
        param_2[0x11] = 0x4a511b0e;
        return 0;
      }
      uVar9 = uVar9 & 0xffff | 1 | iVar4 << 0x10;
    }
    else {
      if (bVar5 == 2) {
        if (iVar12 == iVar4) goto LAB_00118a6c;
      }
      else if (0x40 < bVar5) goto LAB_00118a84;
LAB_00118a18:
      puVar8 = (uint *)((long)pvVar6 + 0x14);
      do {
        if (((local_78[(int)puVar8[2]] == iVar4) && (((uint)bVar5 & *puVar8) != 0)) &&
           (*(char *)(lVar1 + 5) != '\0')) {
          puVar8[4] = local_58;
          uVar9 = uVar9 | puVar8[1];
        }
        puVar8 = puVar8 + 5;
      } while ((uint *)((long)pvVar6 + 100) != puVar8);
    }
LAB_00118a84:
    lVar10 = lVar10 + 1;
  } while( true );
}

