// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00419c8c
// address: 0x419c8c
// body: available
// range: 0x419c8c-0x419ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00419c8c(long param_1,long param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  uVar6 = *(uint *)(param_2 + 0x10);
  uVar7 = *(uint *)(param_2 + 0x14);
  if (uVar6 != 0 && uVar7 != 0) {
    if ((byte)*param_3 == 3) {
      if (*(int *)(param_1 + 4) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,"CNLPID ");
      }
      FUN_0043b86c(param_1,(long)param_3 + 1,uVar7 - 1);
      return 0;
    }
    if (2 < uVar6 && 2 < uVar7) {
      uVar1 = (uint)(byte)*param_3 << 0x10 | (uint)*(byte *)((long)param_3 + 1) << 8 |
              (uint)*(byte *)((long)param_3 + 2);
      if ((uVar1 == 0xaaaa03 || uVar1 == 0xfefe03) || (uVar1 == 0x60603)) {
        iVar8 = 0;
      }
      else {
        if (uVar6 < 0x14 || uVar7 < 0x14) goto LAB_00419cb4;
        if (*(int *)(param_1 + 4) != 0) {
          uVar1 = (param_3[1] & 0xff00ff00) >> 8 | (param_3[1] & 0xff00ff) << 8;
          uVar2 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
          uVar3 = (param_3[3] & 0xff00ff00) >> 8 | (param_3[3] & 0xff00ff) << 8;
          uVar4 = (param_3[2] & 0xff00ff00) >> 8 | (param_3[2] & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1,"%08x%08x %08x%08x ",uVar2 >> 0x10 | uVar2 << 0x10,
                     uVar1 >> 0x10 | uVar1 << 0x10,uVar4 >> 0x10 | uVar4 << 0x10,
                     uVar3 >> 0x10 | uVar3 << 0x10);
        }
        param_3 = param_3 + 5;
        uVar7 = uVar7 - 0x14;
        uVar6 = uVar6 - 0x14;
        iVar8 = 0x14;
      }
      iVar5 = FUN_00419c28(param_1,param_3,uVar7,uVar6);
      return iVar8 + iVar5;
    }
  }
LAB_00419cb4:
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|atm]");
  return uVar6;
}

