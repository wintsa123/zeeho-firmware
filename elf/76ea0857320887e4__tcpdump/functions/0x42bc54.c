// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0042bc54
// address: 0x42bc54
// body: available
// range: 0x42bc54-0x42be27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042bc54(long param_1,undefined1 *param_2,int param_3,undefined8 param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  code *pcVar7;
  uint *puVar8;
  uint uVar9;
  
  if ((*(ulong *)(param_1 + 0x80) < 4) || ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)
     ) {
LAB_0042be10:
    pcVar5 = "[|forces]";
    pcVar6 = "%s";
    pcVar7 = *(code **)(param_1 + 0x98);
LAB_0042bd7c:
    (*pcVar7)(param_1,pcVar6,pcVar5);
  }
  else {
    if (CONCAT11(*param_2,param_2[1]) == 0x113) {
      uVar9 = param_3 - 4;
      if (7 < uVar9) {
        puVar8 = (uint *)(param_2 + 4);
        while( true ) {
          lVar4 = FUN_0042aaec(param_5 + 1,1);
          if ((*(ulong *)(param_1 + 0x80) < 8) ||
             ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < puVar8)) goto LAB_0042be10;
          if (uVar9 < 8) break;
          iVar3 = FUN_0042bc14(puVar8,uVar9);
          if (iVar3 != 0) break;
          uVar1 = (puVar8[1] & 0xff00ff00) >> 8 | (puVar8[1] & 0xff00ff) << 8;
          uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
          if (2 < *(int *)(param_1 + 0x28)) {
            uVar2 = (*puVar8 & 0xff00ff00) >> 8 | (*puVar8 & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1,"\n%s ILV: type %x length %d\n",lVar4 + 1,
                       uVar2 >> 0x10 | uVar2 << 0x10,uVar1);
            FUN_00418990(param_1,&DAT_0048050a,puVar8 + 2,uVar1 - 8,0);
          }
          uVar1 = (puVar8[1] & 0xff00ff00) >> 8 | (puVar8[1] & 0xff00ff) << 8;
          uVar1 = (uVar1 >> 0x10 | uVar1 << 0x10) + 3 & 0xfffffffc;
          uVar9 = uVar9 - uVar1;
          puVar8 = (uint *)((long)puVar8 + (ulong)uVar1);
          if (uVar9 == 0) {
            return 0;
          }
        }
        pcVar5 = (char *)(lVar4 + 1);
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004800e4,pcVar5);
        FUN_00418990(param_1,lVar4,puVar8 + 2,uVar9,0);
        pcVar7 = *(code **)(param_1 + 0x98);
        pcVar6 = "\n%s]\n";
        goto LAB_0042bd7c;
      }
      pcVar5 = "Error: BAD SPARSEDATA-TLV!\n";
      pcVar7 = *(code **)(param_1 + 0x98);
    }
    else {
      pcVar7 = *(code **)(param_1 + 0x98);
      pcVar5 = "Error: expecting SPARSEDATA!\n";
    }
    (*pcVar7)(param_1,pcVar5);
  }
  return 0xffffffff;
}

