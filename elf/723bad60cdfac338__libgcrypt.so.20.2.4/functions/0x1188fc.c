// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc0 处的操作。
// rea decompile_all
// name: FUN_001188fc
// address: 0x1188fc
// body: available
// range: 0x1188fc-0x118ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001188fc(long param_1,ulong param_2,ulong param_3,long param_4)

{
  undefined8 uVar1;
  byte bVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  char cVar8;
  long lVar9;
  undefined1 local_10;
  undefined1 uStack_f;
  uint uStack_e;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined6 uStack_6;
  
  uVar6 = param_4 - 2U >> 1;
  lVar9 = (uVar6 + 1) * 2;
  if ((lVar9 == param_4) && (lVar9 - 4U < 0xd)) {
    if (((*(byte *)(param_1 + 0xf8) & 1) == 0) ||
       (((*(byte *)(param_1 + 0x70) >> 2 & 1) != 0 || ((*(byte *)(param_1 + 0xf8) >> 1 & 1) != 0))))
    {
      uVar7 = 0x9c;
    }
    else {
      bVar2 = *(byte *)(param_1 + 0x80);
      cVar8 = '\0';
      if (param_3 != 0) {
        cVar8 = '@';
      }
      *(ulong *)(param_1 + 0xc0) = param_2;
      *(ulong *)(param_1 + 200) = param_3;
      *(byte *)(param_1 + 0x80) = cVar8 + bVar2 + (char)uVar6 * '\b';
      *(int *)(param_1 + 0xd0) = (int)lVar9;
      for (uVar6 = 0xf; (long)(int)(0xe - (uint)bVar2) + 1U <= uVar6; uVar6 = uVar6 - 1) {
        *(char *)(param_1 + uVar6 + 0x80) = (char)param_2;
        param_2 = param_2 >> 8;
      }
      uVar7 = *(undefined8 *)(param_1 + 0x80);
      uVar1 = *(undefined8 *)(param_1 + 0x88);
      *(undefined8 *)(param_1 + 0x80) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      local_10 = (undefined1)uVar7;
      uStack_f = (undefined1)((ulong)uVar7 >> 8);
      uStack_e = (uint)((ulong)uVar7 >> 0x10);
      uStack_a = (undefined2)((ulong)uVar7 >> 0x30);
      uStack_8 = (undefined2)uVar1;
      uStack_6 = (undefined6)((ulong)uVar1 >> 0x10);
      uVar4 = FUN_00118624(param_1,&local_10,0x10,0);
      if (param_3 != 0) {
        if (param_3 - 1 < 0xfeff) {
          uStack_f = (undefined1)param_3;
          local_10 = (undefined1)(param_3 >> 8);
          uVar7 = 2;
        }
        else if (param_3 - 0xff00 < 0xffff0100) {
          uVar5 = ((uint)param_3 & 0xff00ff00) >> 8 | ((uint)param_3 & 0xff00ff) << 8;
          uStack_e = uVar5 >> 0x10 | uVar5 << 0x10;
          local_10 = 0xff;
          uStack_f = 0xfe;
          uVar7 = 6;
        }
        else {
          uVar6 = (param_3 & 0xff00ff00ff00ff00) >> 8 | (param_3 & 0xff00ff00ff00ff) << 8;
          uVar3 = uVar6 & 0xffff0000ffff0000;
          uVar6 = uVar6 & 0xffff0000ffff;
          uStack_e = (uint)(ushort)(uVar3 >> 0x30) | (uint)(uVar6 >> 0x10);
          local_10 = 0xff;
          uStack_f = 0xff;
          uVar7 = 10;
          uStack_a = (undefined2)(uVar3 >> 0x10);
          uStack_8 = (undefined2)uVar6;
        }
        uVar5 = FUN_00118624(param_1,&local_10,uVar7,0);
        if (uVar4 < uVar5) {
          uVar4 = uVar5;
        }
      }
      uVar5 = (**(code **)(*(long *)(param_1 + 0x18) + 0x40))
                        (param_1 + 0x240,param_1 + 0xe8,param_1 + 0x90);
      if (uVar4 < uVar5) {
        uVar4 = uVar5;
      }
      *(char *)(param_1 + 0x9f) = *(char *)(param_1 + 0x9f) + '\x01';
      if (uVar4 != 0) {
        FUN_0010e718(uVar4 + 0x28);
      }
      *(byte *)(param_1 + 0xf8) = *(byte *)(param_1 + 0xf8) | 2;
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 0x8b;
  }
  return uVar7;
}

