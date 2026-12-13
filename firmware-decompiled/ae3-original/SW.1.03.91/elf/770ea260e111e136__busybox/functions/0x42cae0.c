// 功能：功能未能确认；可见对 strcasecmp 的调用。
// rea decompile_all
// name: FUN_0042cae0
// address: 0x42cae0
// body: available
// range: 0x42cae0-0x42cc27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042cae0(undefined8 param_1)

{
  undefined **ppuVar1;
  uint uVar2;
  char *__s1;
  int iVar3;
  long lVar4;
  undefined **ppuVar5;
  long lVar6;
  char *local_10;
  undefined8 local_8;
  
  ppuVar5 = &PTR_FUN_00488730;
  do {
    ppuVar1 = ppuVar5 + 4;
    (*(code *)*ppuVar5)(ppuVar5[2],(long)&DAT_004be068 + (ulong)*(uint *)(ppuVar5 + 1));
    ppuVar5 = ppuVar1;
  } while (ppuVar1 != (undefined **)&UNK_004888b0);
  lVar4 = FUN_00481658(param_1);
  do {
    iVar3 = FUN_00481698(lVar4,&local_10,0x470202,&DAT_0049ad20);
    __s1 = local_10;
    if (iVar3 == 0) {
      FUN_00481664(lVar4);
      uVar2 = ((uint)DAT_004be088 & 0xff00ff00) >> 8 | ((uint)DAT_004be088 & 0xff00ff) << 8;
      DAT_004be088._0_4_ = uVar2 >> 0x10 | uVar2 << 0x10;
      uVar2 = (DAT_004be088._4_4_ & 0xff00ff00) >> 8 | (DAT_004be088._4_4_ & 0xff00ff) << 8;
      DAT_004be088._4_4_ = uVar2 >> 0x10 | uVar2 << 0x10;
      return;
    }
    lVar6 = 0;
    do {
      iVar3 = strcasecmp(__s1,*(char **)((long)&PTR_s_start_0049e7a3_4_00488728 + lVar6));
      if (iVar3 == 0) {
        iVar3 = (**(code **)((long)&PTR_FUN_00488730 + lVar6))
                          (local_8,(long)&DAT_004be068 +
                                   (ulong)*(uint *)((long)&DAT_00488738 + lVar6));
        if (iVar3 == 0) {
          FUN_00408420("can\'t parse line %u in %s",*(undefined4 *)(lVar4 + 0x30),param_1);
          (**(code **)((long)&PTR_FUN_00488730 + lVar6))
                    (*(undefined8 *)((long)&PTR_s_192_168_0_20_00488740 + lVar6),
                     (long)&DAT_004be068 + (ulong)*(uint *)((long)&DAT_00488738 + lVar6));
        }
        break;
      }
      lVar6 = lVar6 + 0x20;
    } while (lVar6 != 0x240);
  } while( true );
}

