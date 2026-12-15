// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00469fe4
// address: 0x469fe4
// body: available
// range: 0x469fe4-0x46a14b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00469fe4(long param_1,long param_2,uint param_3,uint param_4)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)(param_2 + 0x10);
  (**(code **)(param_1 + 0x98))(param_1,&DAT_0047c499);
  do {
    pcVar2 = *(code **)(param_1 + 0x98);
    if (param_4 < param_3) {
LAB_0046a06c:
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a9f71);
      return 0;
    }
    if ((*(ulong *)(param_1 + 0x80) < 8) || ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < puVar4)) {
      (*pcVar2)(param_1,&DAT_00494094,"[|wb]");
      goto LAB_0046a06c;
    }
    bVar1 = *(byte *)((long)puVar4 + 7);
    if (bVar1 < 0x10) {
      (*pcVar2)(param_1,&DAT_00475c00,(&PTR_s_dop_0__004a9ee8)[(int)(uint)bVar1]);
      if (1 < bVar1 - 0xe) goto LAB_0046a0a4;
      uVar3 = (*puVar4 & 0xff00ff00) >> 8 | (*puVar4 & 0xff00ff) << 8;
      uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,"%d",(uVar3 - param_3) + 1);
      if ((uVar3 < param_3 || param_4 < uVar3) &&
         ((**(code **)(param_1 + 0x98))(param_1,&DAT_0047e37d), uVar3 < param_3)) {
        return 0;
      }
    }
    else {
      (*pcVar2)(param_1," dop-%d!",bVar1);
LAB_0046a0a4:
      uVar3 = param_3;
    }
    param_3 = uVar3 + 1;
    puVar4 = (uint *)((long)puVar4 +
                     ((ulong)(CONCAT11((char)puVar4[1],*(undefined1 *)((long)puVar4 + 5)) + 0xb) &
                     0x1fffc));
  } while( true );
}

