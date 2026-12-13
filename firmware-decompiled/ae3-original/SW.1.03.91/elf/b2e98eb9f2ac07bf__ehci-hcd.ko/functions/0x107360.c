// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00107360
// address: 0x107360
// body: available
// range: 0x107360-0x1074e3 inclusive
// range: 0x1074e8-0x10750f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00107360(long param_1,undefined8 *param_2)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  uint uVar9;
  int local_4;
  
  _mcount();
  puVar7 = (undefined4 *)*param_2;
  *puVar7 = 1;
  if (*(short *)((long)param_2 + 0x76) == 29999) {
    local_4 = 0;
    uVar3 = FUN_00100ec0(param_2[10]);
    uVar4 = uVar3;
    if (uVar3 < 0xfffffffffffff001) {
      FUN_001007b0(param_1 + 0x302,uVar3);
      uVar9 = (uint)*(byte *)((long)param_2 + 0x7d);
      if (*(byte *)((long)param_2 + 0x7d) == 0) {
        uVar4 = FUN_00107170(param_1,0,0,param_2,&local_4,uVar3);
        if ((int)uVar4 == 0) {
          uVar6 = 0;
          uVar8 = 0;
LAB_00107444:
          if (*(ushort *)((long)param_2 + 0x74) == 0) {
            *(undefined2 *)((long)param_2 + 0x76) = 0;
            uVar5 = 0xff;
            *(undefined1 *)(param_2 + 0xf) = 0;
            *(undefined1 *)((long)param_2 + 0x79) = uVar8;
          }
          else {
            uVar9 = *(uint *)(param_1 + 0x298) & *(ushort *)((long)param_2 + 0x74) - 1;
            *(undefined1 *)((long)param_2 + 0x79) = uVar8;
            uVar5 = (ushort)(1 << (ulong)(uVar6 & 0x1f)) | (ushort)(local_4 << 8);
            *(short *)((long)param_2 + 0x76) = (short)uVar9;
            *(byte *)(param_2 + 0xf) = *(char *)((long)param_2 + 0x7d) - 1U & (byte)uVar9;
          }
          *(ushort *)((long)param_2 + 0x72) = uVar5;
          uVar9 = puVar7[2];
          puVar7[2] = uVar9 & 0xffff0000;
          puVar7[2] = (uint)*(ushort *)((long)param_2 + 0x72) | uVar9 & 0xffff0000;
          FUN_00100fe8(param_1,param_2,1);
          return 0;
        }
      }
      else {
        do {
          uVar6 = 0;
          uVar1 = *(int *)(param_1 + 0x298) + 1;
          *(uint *)(param_1 + 0x298) = uVar1;
          bVar2 = *(byte *)((long)param_2 + 0x7d);
          do {
            uVar4 = FUN_00107170(param_1,bVar2 - 1 & uVar1,uVar6,param_2,&local_4,uVar3);
            if ((int)uVar4 == 0) {
              uVar8 = (undefined1)uVar6;
              goto LAB_00107444;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 != 8);
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

