// 功能：功能未能确认；检查 bVar3 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004520dc
// address: 0x4520dc
// body: available
// range: 0x4520dc-0x452363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004520dc(long param_1,undefined1 *param_2,uint param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  code *pcVar8;
  ulong uVar9;
  
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    if ((*(ulong *)(param_1 + 0x80) < 4) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) {
      return 0xffffffff;
    }
    pcVar8 = *(code **)(param_1 + 0x98);
    if (param_3 < 4) {
      (*pcVar8)(param_1,"\n\t    Remaining LS length %u < 4");
      return 0xffffffff;
    }
    param_3 = param_3 - 4;
    bVar2 = param_2[2];
    puVar1 = param_2 + 4;
    sVar5 = CONCAT11(*param_2,param_2[1]);
    bVar3 = param_2[3];
    uVar4 = (uint)CONCAT11(bVar2,bVar3);
    uVar9 = (ulong)uVar4;
    uVar7 = FUN_0046c6ac(&DAT_00498ad8,"unknown",sVar5);
    (*pcVar8)(param_1,"\n\t    %s TLV (%u), length %u, value: ",uVar7,sVar5,uVar9);
    if (param_3 < uVar4) break;
    if (sVar5 == 0 || uVar4 == 0) {
      return 0xffffffff;
    }
    if (*(ulong *)(param_1 + 0x80) < uVar9) {
      return 0xffffffff;
    }
    if ((undefined1 *)(*(ulong *)(param_1 + 0x80) - uVar9) < puVar1) {
      return 0xffffffff;
    }
    if (sVar5 == 2) {
      pcVar8 = *(code **)(param_1 + 0x98);
      if (uVar4 != 1) {
        (*pcVar8)(param_1,"\n\t    Bogus length %u != 1",uVar4);
        return 0xffffffff;
      }
      uVar7 = FUN_0046c6ac(&DAT_00498b18,"Unknown",param_2[4]);
      (*pcVar8)(param_1,"%s (%u)",uVar7,param_2[4]);
    }
    else if (sVar5 == 3) {
      pcVar8 = *(code **)(param_1 + 0x98);
      if (uVar4 != 4) {
        (*pcVar8)(param_1,"\n\t    Bogus length %u != 4",uVar4);
        return 0xffffffff;
      }
      uVar7 = FUN_00410814(param_1,puVar1);
      (*pcVar8)(param_1,&DAT_00494094,uVar7);
    }
    else if (sVar5 == 1) {
      if (uVar4 != 4) {
        (**(code **)(param_1 + 0x98))(param_1,"\n\t    Bogus length %u != 4",uVar4);
        return 0xffffffff;
      }
      uVar4 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a9250,uVar4 >> 0x10 | uVar4 << 0x10);
    }
    else if ((*(int *)(param_1 + 0x28) < 2) &&
            (iVar6 = FUN_0046c5d8(param_1,puVar1,"\n\t      ",uVar4), iVar6 == 0)) {
      return 0xffffffff;
    }
    if ((bVar3 & 3) != 0) {
      uVar9 = (ulong)((bVar3 & 0xfffffffc | (uint)bVar2 << 8) + 4);
    }
    param_3 = param_3 - (int)uVar9;
    param_2 = puVar1 + uVar9;
  }
  (**(code **)(param_1 + 0x98))(param_1,"\n\t    Bogus length %u > %u",uVar4,param_3);
  return 0xffffffff;
}

