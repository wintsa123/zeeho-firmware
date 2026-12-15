// 功能：功能未能确认；可见对 FcLangSetHash 的调用。
// rea decompile_all
// name: FcPatternHash
// address: 0x11b768
// body: available
// range: 0x11b768-0x11b8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FcPatternHash(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint extraout_w1;
  ulong *puVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  uint *puVar10;
  int iVar11;
  
  iVar11 = 0;
  puVar10 = (uint *)((long)param_1 + *(long *)(param_1 + 2));
  uVar2 = 0;
  do {
    if (*param_1 <= iVar11) {
      return uVar2;
    }
    puVar9 = *(ulong **)(puVar10 + 2);
    uVar1 = *puVar10;
    if (((ulong)puVar9 & 1) != 0) {
      puVar9 = (ulong *)(((ulong)puVar9 & 0xfffffffffffffffe) + (long)puVar10);
    }
    uVar3 = 0;
    while (puVar9 != (ulong *)0x0) {
      switch((int)puVar9[1]) {
      case 1:
      case 4:
        uVar5 = (uint)puVar9[2];
        break;
      case 2:
        uVar5 = FUN_0011add8(puVar9[2]);
        break;
      case 3:
        uVar6 = puVar9[2];
        if ((uVar6 & 1) != 0) {
          uVar6 = (long)puVar9 + (uVar6 & 0xfffffffffffffffe) + 8;
        }
        uVar5 = FUN_0011b3d4(uVar6);
        break;
      case 5:
        puVar8 = (undefined8 *)puVar9[2];
        uVar5 = FUN_0011add8(*puVar8);
        uVar4 = FUN_0011add8(puVar8[1]);
        uVar5 = uVar5 ^ uVar4;
        uVar6 = FUN_0011add8(puVar8[2]);
        uVar4 = FUN_0011add8(puVar8[3],uVar6,uVar6 & 0xffffffff);
        uVar4 = extraout_w1 ^ uVar4;
        goto LAB_0011b890;
      case 6:
        uVar6 = puVar9[2];
        if ((uVar6 & 1) != 0) {
          uVar6 = (long)puVar9 + (uVar6 & 0xfffffffffffffffe) + 8;
        }
        uVar5 = *(uint *)(uVar6 + 4);
        break;
      case 7:
        uVar6 = puVar9[2];
        uVar5 = FUN_0011b3d4(*(undefined8 *)(uVar6 + 0x28));
        uVar4 = FUN_0011b3d4(*(undefined8 *)(uVar6 + 0x30));
LAB_0011b890:
        uVar5 = uVar5 ^ uVar4;
        break;
      case 8:
        uVar6 = puVar9[2];
        if ((uVar6 & 1) != 0) {
          uVar6 = (long)puVar9 + (uVar6 & 0xfffffffffffffffe) + 8;
        }
        uVar5 = FcLangSetHash(uVar6);
        break;
      case 9:
        uVar5 = FUN_0011d3d8(puVar9[2]);
        break;
      default:
        uVar5 = 0;
      }
      puVar7 = (ulong *)*puVar9;
      uVar3 = (uVar3 >> 0x1f | uVar3 << 1) ^ uVar5;
      if (((ulong)puVar7 & 1) != 0) {
        puVar7 = (ulong *)((long)puVar9 + ((ulong)puVar7 & 0xfffffffffffffffe));
      }
      puVar9 = puVar7;
    }
    uVar2 = uVar1 ^ (uVar2 >> 0x1f | uVar2 << 1) ^ uVar3;
    iVar11 = iVar11 + 1;
    puVar10 = puVar10 + 4;
  } while( true );
}

