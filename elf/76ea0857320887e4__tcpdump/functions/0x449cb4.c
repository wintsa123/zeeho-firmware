// 功能：功能未能确认；检查 uVar2 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00449cb4
// address: 0x449cb4
// body: available
// range: 0x449cb4-0x449e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00449cb4(long param_1,long param_2,char *param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  
  uVar5 = *(uint *)(param_2 + 0x10);
  uVar1 = *(uint *)(param_2 + 0x14);
  if ((uVar5 >= 4 && 2 < uVar1) && (uVar5 < 4 || uVar1 != 3)) {
    if (param_3[1] == '\0') {
      if (*(int *)(param_1 + 4) != 0) {
        FUN_00449bf0(param_1,param_3,uVar1);
      }
      puVar6 = (ushort *)(param_3 + 4);
      uVar5 = uVar5 - 4;
      uVar1 = uVar1 - 4;
      uVar4 = 4;
      do {
        if (uVar1 == 0) {
LAB_00449dc4:
          if (*param_3 == '\x02') {
            FUN_00434280(param_1,puVar6);
            return uVar4;
          }
          if (*param_3 == '\n') {
            FUN_00435310(param_1,puVar6);
            return uVar4;
          }
          if (*(int *)(param_1 + 4) == 0) {
            FUN_00449bf0(param_1,param_3,uVar1 + 4);
          }
          if (*(int *)(param_1 + 0x40) == 0) {
            (**(code **)(param_1 + 0x90))(param_1,puVar6,uVar5);
            return uVar4;
          }
          return uVar4;
        }
        if (uVar5 < 4 || uVar1 < 4) {
LAB_00449d5c:
          (**(code **)(param_1 + 0x98))(param_1,"[|nflog]");
          return uVar4;
        }
        uVar2 = *puVar6;
        uVar3 = (uint)uVar2;
        if ((uVar2 & 3) != 0) {
          uVar3 = (uVar2 & 0xfffc) + 4 & 0xffff;
        }
        if (((uVar3 < 4) || (uVar5 < uVar3)) || (uVar1 < uVar3)) goto LAB_00449d5c;
        if (puVar6[1] == 9) {
          puVar6 = puVar6 + 2;
          uVar4 = uVar4 + 4 & 0xffff;
          uVar1 = uVar1 - 4;
          uVar5 = uVar5 - 4;
          goto LAB_00449dc4;
        }
        puVar6 = (ushort *)((long)puVar6 + (ulong)(ushort)uVar3);
        uVar4 = uVar3 + uVar4 & 0xffff;
        uVar1 = uVar1 - uVar3;
        uVar5 = uVar5 - uVar3;
      } while( true );
    }
    (**(code **)(param_1 + 0x98))(param_1,"version %u (unknown)");
  }
  else {
    (**(code **)(param_1 + 0x98))(param_1,"[|nflog]");
  }
  return 4;
}

