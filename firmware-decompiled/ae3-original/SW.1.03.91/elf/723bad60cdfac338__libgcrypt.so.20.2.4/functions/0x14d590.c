// 功能：功能未能确认；可见对 gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_0014d590
// address: 0x14d590
// body: available
// range: 0x14d590-0x14d7e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014d590(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_00168ff8(&local_38);
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  uVar3 = FUN_0016875c(0);
  uVar4 = FUN_00168750(0);
  uVar5 = FUN_00168750(0);
  pbVar6 = (byte *)FUN_0010efb8(0x40);
  if (pbVar6 == (byte *)0x0) {
    iVar1 = gpg_err_code_from_syserror();
  }
  else {
    uVar7 = FUN_0015e4f4(0x20,((param_4 & 0x20) == 0) + '\x01');
    local_10 = 0x20;
    uStack_8 = uVar7;
    iVar1 = FUN_0011fbcc(10,0,pbVar6,&local_20,1);
    if (iVar1 == 0) {
      uVar7 = FUN_00167f60(0,uVar7,0x100);
      *(undefined8 *)(param_1 + 0x1a) = uVar7;
      FUN_0014cbf0(pbVar6,0x20);
      *pbVar6 = *pbVar6 & 0x3f | 0x40;
      pbVar6[0x1f] = pbVar6[0x1f] & 0xf8;
      FUN_001657c4(uVar3,pbVar6,0x20,0);
      FUN_0010f0e4(pbVar6);
      FUN_0016a20c(&local_38,uVar3,param_2 + 8,param_3);
      iVar2 = FUN_0010fc48(1);
      if (iVar2 != 0) {
        FUN_00169788("ecgen      pk",&local_38,param_3);
      }
      *param_1 = *param_2;
      param_1[1] = param_2[1];
      uVar7 = FUN_00168128(*(undefined8 *)(param_2 + 2));
      *(undefined8 *)(param_1 + 2) = uVar7;
      uVar7 = FUN_00168128(*(undefined8 *)(param_2 + 4));
      *(undefined8 *)(param_1 + 4) = uVar7;
      uVar7 = FUN_00168128(*(undefined8 *)(param_2 + 6));
      *(undefined8 *)(param_1 + 6) = uVar7;
      FUN_00168ff8(param_1 + 8);
      FUN_0016837c(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_2 + 8));
      FUN_0016837c(*(undefined8 *)(param_1 + 10),*(undefined8 *)(param_2 + 10));
      FUN_0016837c(*(undefined8 *)(param_1 + 0xc),*(undefined8 *)(param_2 + 0xc));
      uVar7 = FUN_00168128(*(undefined8 *)(param_2 + 0xe));
      *(undefined8 *)(param_1 + 0xe) = uVar7;
      uVar7 = FUN_00168128(*(undefined8 *)(param_2 + 0x10));
      *(undefined8 *)(param_1 + 0x10) = uVar7;
      pbVar6 = (byte *)0x0;
      FUN_00168ff8(param_1 + 0x14);
      FUN_0016837c(*(undefined8 *)(param_1 + 0x14),local_38);
      FUN_0016837c(*(undefined8 *)(param_1 + 0x16),local_30);
      FUN_0016837c(*(undefined8 *)(param_1 + 0x18),local_28);
    }
  }
  FUN_00169064(&local_38);
  FUN_00168768(uVar3);
  FUN_00168768(uVar4);
  FUN_00168768(uVar5);
  FUN_0010f0e4(pbVar6);
  return iVar1;
}

