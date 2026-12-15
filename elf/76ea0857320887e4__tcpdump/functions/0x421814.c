// 功能：功能未能确认；检查条件 param_4 != 0xff。
// rea decompile_all
// name: FUN_00421814
// address: 0x421814
// body: available
// range: 0x421814-0x42199f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00421814(long param_1,byte *param_2,uint param_3,int param_4)

{
  byte bVar1;
  char *pcVar2;
  byte bVar3;
  short sVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *local_10;
  uint local_8;
  
  if ((*(long *)(param_1 + 0x80) != 0) && (param_2 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
    uVar6 = (ulong)param_3;
    bVar3 = *param_2 >> 4;
    bVar1 = *param_2 & 0xf;
    pcVar2 = "unknown";
    if (bVar1 == 1) {
      pcVar2 = "advertise";
    }
    (**(code **)(param_1 + 0x98))(param_1,"CARPv%d-%s %d: ",bVar3,pcVar2,uVar6);
    if (param_4 != 0xff) {
      (**(code **)(param_1 + 0x98))(param_1,"[ttl=%d!] ",param_4);
    }
    if (bVar3 != 2 || bVar1 != 1) {
      return;
    }
    if (((*(long *)(param_1 + 0x80) != 0) &&
        (pbVar5 = (byte *)(*(long *)(param_1 + 0x80) + -1), param_2 + 2 <= pbVar5)) &&
       (param_2 + 5 <= pbVar5)) {
      (**(code **)(param_1 + 0x98))
                (param_1,"vhid=%d advbase=%d advskew=%d authlen=%d ",param_2[1],param_2[5],
                 param_2[2],param_2[3]);
      if (((*(int *)(param_1 + 0x28) != 0) &&
          (local_10 = param_2, local_8 = param_3, uVar6 <= *(ulong *)(param_1 + 0x80))) &&
         ((param_2 <= (byte *)(*(ulong *)(param_1 + 0x80) - uVar6) &&
          (sVar4 = FUN_004118f4(&local_10,1), sVar4 != 0)))) {
        (**(code **)(param_1 + 0x98))
                  (param_1," (bad carp cksum %x!)",CONCAT11(param_2[6],param_2[7]));
      }
      uVar6 = (*(ulong *)(param_2 + 8) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_2 + 8) & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,"counter=%lu",uVar6 >> 0x20 | uVar6 << 0x20);
      return;
    }
  }
  (**(code **)(param_1 + 0x98))(param_1,"[|carp]");
  return;
}

