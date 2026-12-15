// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004387d8
// address: 0x4387d8
// body: available
// range: 0x4387d8-0x4389a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004387d8(long param_1,undefined8 param_2,void *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  code *pcVar5;
  undefined1 auStack_10 [4];
  uint local_c;
  byte local_8;
  byte local_7;
  ushort local_6;
  
  (**(code **)(param_1 + 0x98))(param_1,"%s:","d");
  if ((0xb < *(ulong *)(param_1 + 0x80)) && (param_3 <= (void *)(*(ulong *)(param_1 + 0x80) - 0xc)))
  {
    memcpy(auStack_10,param_3,0xc);
    uVar1 = (local_c & 0xff00ff00) >> 8 | (local_c & 0xff00ff) << 8;
    if ((uVar1 >> 0x10 | uVar1 << 0x10) == 1) {
      (**(code **)(param_1 + 0x98))(param_1," doi=ipsec");
      pcVar5 = *(code **)(param_1 + 0x98);
      if ((4 < local_8) || (lVar3 = *(long *)(&DAT_00484aa0 + (ulong)(uint)local_8 * 8), lVar3 == 0)
         ) {
        lVar3 = FUN_00436b24((uint)local_8);
      }
      (*pcVar5)(param_1," proto=%s",lVar3);
    }
    else {
      (**(code **)(param_1 + 0x98))(param_1," doi=%u");
      (**(code **)(param_1 + 0x98))(param_1," proto=%u",local_8);
    }
    lVar3 = (long)param_3 + 0xc;
    iVar4 = 0;
    (**(code **)(param_1 + 0x98))(param_1," spilen=%u",local_7);
    (**(code **)(param_1 + 0x98))(param_1," nspi=%u",local_6 >> 8 | local_6 << 8);
    (**(code **)(param_1 + 0x98))(param_1," spi=");
    while( true ) {
      if ((int)((uint)(local_6 >> 8) | (local_6 & 0xff00ff) << 8) <= iVar4) {
        return lVar3;
      }
      if (iVar4 != 0) {
        (**(code **)(param_1 + 0x98))(param_1,",");
      }
      iVar2 = FUN_004365f0(param_1,lVar3,local_7);
      if (iVar2 == 0) break;
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + (ulong)local_7;
    }
  }
  (**(code **)(param_1 + 0x98))(param_1," [|%s]","d");
  return 0;
}

