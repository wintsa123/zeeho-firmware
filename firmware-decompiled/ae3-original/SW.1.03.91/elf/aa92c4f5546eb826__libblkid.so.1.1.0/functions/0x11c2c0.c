// 功能：功能未能确认；可见对 __errno_location、blkid_probe_is_wholedisk 的调用。
// rea decompile_all
// name: FUN_0011c2c0
// address: 0x11c2c0
// body: available
// range: 0x11c2c0-0x11c4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011c2c0(long param_1)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint *puVar5;
  int *piVar6;
  undefined *puVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 local_10;
  undefined8 local_8;
  
  if (0x10000 < *(ulong *)(param_1 + 0x10)) {
    uVar4 = (*(ulong *)(param_1 + 0x10) & 0xffffffffffff0000) - 0x10000;
    puVar5 = (uint *)FUN_0010fa74(param_1,uVar4,0x40);
    if (puVar5 == (uint *)0x0) {
      piVar6 = __errno_location();
      iVar3 = *piVar6;
      if ((iVar3 != 0) && (-1 < iVar3)) {
        return (ulong)(uint)-iVar3;
      }
    }
    else {
      local_10 = 0;
      local_8 = 0;
      uVar9 = *puVar5;
      if (uVar9 == 0xa92b4efc) {
        uVar9 = puVar5[2];
        uVar10 = (puVar5[5] & 0xff00ff00) >> 8 | (puVar5[5] & 0xff00ff) << 8;
        uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
        local_10 = (ulong)uVar10;
        if (0x59 < uVar9) {
          uVar11 = (puVar5[0xd] & 0xff00ff00) >> 8 | (puVar5[0xd] & 0xff00ff) << 8;
          local_10 = CONCAT44(uVar11 >> 0x10 | uVar11 << 0x10,uVar10);
          uVar10 = (puVar5[0xe] & 0xff00ff00) >> 8 | (puVar5[0xe] & 0xff00ff) << 8;
          uVar11 = (puVar5[0xf] & 0xff00ff00) >> 8 | (puVar5[0xf] & 0xff00ff) << 8;
          local_8 = CONCAT44(uVar11 >> 0x10 | uVar11 << 0x10,uVar10 >> 0x10 | uVar10 << 0x10);
        }
        uVar10 = puVar5[1];
        uVar11 = puVar5[3];
        uVar2 = puVar5[8];
      }
      else {
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        if ((uVar9 >> 0x10 | uVar9 << 0x10) != 0xa92b4efc) goto LAB_0011c350;
        local_10 = (ulong)puVar5[5];
        uVar9 = (puVar5[2] & 0xff00ff00) >> 8 | (puVar5[2] & 0xff00ff) << 8;
        uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
        if (0x59 < uVar9) {
          local_10 = CONCAT44(puVar5[0xd],puVar5[5]);
          local_8 = *(undefined8 *)(puVar5 + 0xe);
        }
        uVar10 = (puVar5[1] & 0xff00ff00) >> 8 | (puVar5[1] & 0xff00ff) << 8;
        uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
        uVar11 = (puVar5[3] & 0xff00ff00) >> 8 | (puVar5[3] & 0xff00ff) << 8;
        uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
        uVar2 = (puVar5[8] & 0xff00ff00) >> 8 | (puVar5[8] & 0xff00ff) << 8;
        uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
      }
      uVar8 = (ulong)uVar2 * 0x400;
      uVar1 = uVar8 + 0x10000;
      if ((((uVar1 <= *(ulong *)(param_1 + 0x10)) && (uVar8 <= uVar4)) &&
          ((((*(uint *)(param_1 + 0x2c) & 0xf000) != 0x8000 &&
            (iVar3 = blkid_probe_is_wholedisk(param_1), iVar3 == 0)) ||
           (iVar3 = FUN_00117a78(param_1,uVar4 + (ulong)uVar2 * -0x400,uVar1), iVar3 == 0)))) &&
         (((iVar3 = FUN_0011e89c(param_1,&DAT_001389e6,uVar10,uVar9,uVar11), iVar3 == 0 &&
           (iVar3 = FUN_0011ef98(param_1,&local_10), iVar3 == 0)) &&
          (uVar4 = FUN_001103c8(param_1,uVar4,4,puVar5), (int)uVar4 == 0)))) {
        return uVar4;
      }
    }
LAB_0011c350:
    uVar4 = FUN_0011c1e8(param_1,(*(ulong *)(param_1 + 0x10) & 0xfffffffffffff000) - 0x2000);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    if ((int)uVar4 == 0) {
      puVar7 = &DAT_001389e2;
      goto LAB_0011c4ec;
    }
  }
  uVar4 = FUN_0011c1e8(param_1,0);
  if ((int)uVar4 == 0) {
    puVar7 = &DAT_001389de;
  }
  else {
    if ((int)uVar4 != 1) {
      return uVar4;
    }
    uVar4 = FUN_0011c1e8(param_1,0x1000);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    puVar7 = &DAT_001389da;
  }
LAB_0011c4ec:
  FUN_0011e844(param_1,puVar7);
  return 0;
}

