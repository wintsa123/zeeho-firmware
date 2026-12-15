// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0046b5a4
// address: 0x46b5a4
// body: available
// range: 0x46b5a4-0x46b747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046b5a4(long param_1,undefined1 *param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  
  uVar6 = (ulong)param_3;
  puVar3 = *(undefined1 **)(param_1 + 0x80);
  puVar1 = puVar3;
  if (param_2 + uVar6 <= puVar3) {
    puVar1 = param_2 + uVar6;
  }
  puVar2 = param_2;
  if ((puVar3 < (undefined1 *)0x2) || (puVar3 + -2 < param_2)) {
LAB_0046b714:
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|zmtp1]");
  }
  else {
    puVar2 = param_2 + 2;
    uVar5 = (uint)CONCAT11(*param_2,param_2[1]);
    (**(code **)(param_1 + 0x98))(param_1,"\n\t frame offset 0x%04x",uVar5);
    if (uVar5 == 0xffff) {
      uVar5 = param_3 - 2;
    }
    else if (param_3 < uVar5 + 2) {
      (**(code **)(param_1 + 0x98))(param_1," (exceeds datagram declared length)");
      goto LAB_0046b714;
    }
    uVar6 = (ulong)uVar5;
    if (uVar5 != 0) {
      uVar4 = *(long *)(param_1 + 0x80) - (long)puVar2;
      (**(code **)(param_1 + 0x98))(param_1,"\n\t frame intermediate part, %u bytes",uVar5);
      if (uVar4 < uVar6) {
        (**(code **)(param_1 + 0x98))(param_1," (%lu captured)",uVar4);
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        if (uVar6 < uVar4) {
          uVar4 = uVar6;
        }
        if ((*(int *)(param_1 + 0x28) == 1) && (0x80 < uVar4)) {
          uVar4 = 0x80;
        }
        if (1 < uVar4) {
          (**(code **)(param_1 + 0x98))(param_1,", first %lu byte(s):",uVar4);
          FUN_00418988(param_1,&DAT_004809a4,puVar2,uVar4 & 0xffffffff);
          (**(code **)(param_1 + 0x98))(param_1,"\n");
        }
      }
    }
  }
  for (puVar2 = puVar2 + uVar6; puVar2 < puVar1;
      puVar2 = (undefined1 *)FUN_0046b2c0(param_1,puVar2,puVar1)) {
  }
  return;
}

