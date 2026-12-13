// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00404a34
// address: 0x404a34
// body: available
// range: 0x404a34-0x404c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00404a34(long param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  code *pcVar7;
  
  uVar6 = *(ulong *)(param_1 + 0x80);
  if (uVar6 < 2) {
    return 0xffffffff;
  }
  if ((undefined1 *)(uVar6 - 2) < param_2 + 0x12) {
    return 0xffffffff;
  }
  uVar2 = (uint)CONCAT11(param_2[0x12],param_2[0x13]);
  if (uVar2 < 0x14) {
    (**(code **)(param_1 + 0x98))(param_1,"\n\t    Bogus length %u < header (%lu)",uVar2,0x14);
  }
  else if ((3 < uVar6) && (param_2 + 0xc <= (undefined1 *)(uVar6 - 4))) {
    pcVar7 = *(code **)(param_1 + 0x98);
    uVar4 = FUN_00410814(param_1,param_2 + 8);
    uVar3 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
    (*pcVar7)(param_1,"\n\t  Advertising Router %s, seq 0x%08x, age %us, length %u",uVar4,
              uVar3 >> 0x10 | uVar3 << 0x10,CONCAT11(*param_2,param_2[1]),uVar2 - 0x14);
    if ((*(long *)(param_1 + 0x80) != 0) &&
       (param_2 + 3 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
      pcVar7 = *(code **)(param_1 + 0x98);
      if ((byte)param_2[3] - 9 < 3) {
        uVar4 = FUN_0046c6ac(&DAT_00498958,"unknown");
        uVar1 = param_2[3];
        uVar5 = FUN_0046c6ac(&DAT_00498a08,"unknown",param_2[4]);
        (*pcVar7)(param_1,"\n\t    %s LSA (%d), Opaque-Type %s LSA (%u), Opaque-ID %u",uVar4,uVar1,
                  uVar5,param_2[4],
                  (uint)(byte)param_2[6] << 8 | (uint)(byte)param_2[5] << 0x10 |
                  (uint)(byte)param_2[7]);
      }
      else {
        uVar4 = FUN_0046c6ac(&DAT_00498958,"unknown");
        uVar1 = param_2[3];
        uVar5 = FUN_00410814(param_1,param_2 + 4);
        (*pcVar7)(param_1,"\n\t    %s LSA (%d), LSA-ID: %s",uVar4,uVar1,uVar5);
      }
      if ((*(long *)(param_1 + 0x80) != 0) &&
         (param_2 + 2 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
        pcVar7 = *(code **)(param_1 + 0x98);
        uVar4 = FUN_0046c6e4(&DAT_00498a48,"none",param_2[2]);
        (*pcVar7)(param_1,"\n\t    Options: [%s]",uVar4);
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}

