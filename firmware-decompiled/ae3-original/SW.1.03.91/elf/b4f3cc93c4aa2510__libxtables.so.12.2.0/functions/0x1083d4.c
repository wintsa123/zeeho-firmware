// 功能：功能未能确认。
// rea decompile_all
// name: xtables_option_mpcall
// address: 0x1083d4
// body: available
// range: 0x1083d4-0x1084cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xtables_option_mpcall
               (int param_1,undefined8 param_2,uint param_3,long param_4,undefined8 param_5)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  code *pcVar4;
  undefined1 auVar5 [16];
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  long local_50;
  undefined4 local_48;
  undefined1 local_44;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar3 = (ulong)(param_3 & 0xff);
  pcVar4 = *(code **)(param_4 + 0x78);
  if (pcVar4 == (code *)0x0) {
    if (*(code **)(param_4 + 0x48) != (code *)0x0) {
      (**(code **)(param_4 + 0x48))
                (param_1 - *(int *)(param_4 + 0xa8),param_2,uVar3,param_4 + 0xb8,param_5,
                 param_4 + 0xb0);
    }
    return;
  }
  uVar1 = (ulong)(uint)(param_1 - *(int *)(param_4 + 0xa8));
  plVar2 = *(long **)(param_4 + 0x88);
  do {
    auVar5._8_8_ = plVar2;
    auVar5._0_8_ = uVar1;
    if (*plVar2 != 0) goto LAB_00108460;
    auVar5._8_8_ = 0;
    do {
      local_58 = auVar5._8_8_;
      if (local_58 != 0) {
        local_44 = (undefined1)uVar3;
        local_68 = _optarg;
        local_60 = *(undefined8 *)(param_4 + 0x10);
        local_50 = *(long *)(param_4 + 0xb0) + 0x20;
        local_48 = *(undefined4 *)(param_4 + 0xb8);
        local_18 = param_4 + 0xb0;
        local_8 = *(undefined8 *)(param_4 + 0xa0);
        local_10 = param_5;
        (*pcVar4)(&local_68);
        *(undefined4 *)(param_4 + 0xb8) = local_48;
        return;
      }
      uVar3 = auVar5._0_8_ & 0xffffffff;
      pcVar4 = *(code **)(xt_params + 0x28);
      auVar5 = (*pcVar4)(1,"Extension does not know id %u\n");
LAB_00108460:
      uVar1 = auVar5._0_8_;
    } while (auVar5._0_4_ == *(int *)(auVar5._8_8_ + 0xc));
    plVar2 = (long *)(auVar5._8_8_ + 0x30);
  } while( true );
}

