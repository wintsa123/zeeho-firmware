// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd4 处的操作。
// rea decompile_all
// name: FUN_00473e28
// address: 0x473e28
// body: available
// range: 0x473e28-0x473f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x473e5c to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x473ed8 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x473f30 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00473e28(long param_1,ulong param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe4) = 0;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(ulong *)(param_2 + 8);
    if (3 < uVar5) {
      pcVar4 = *(char **)(param_2 + 0x10);
      uVar6 = (ulong)((uint)(*(ushort *)(pcVar4 + 2) >> 8) |
                     (*(ushort *)(pcVar4 + 2) & 0xff00ff) << 8);
      if (uVar6 <= uVar5) {
        bVar1 = pcVar4[1];
        *(uint *)(param_1 + 0xdc) = (uint)bVar1;
        if (*pcVar4 == '\x02') {
          *(undefined4 *)(param_1 + 0xd4) = 1;
        }
        else if (*pcVar4 == '\x05') {
          *(undefined4 *)(param_1 + 0xd8) = 1;
        }
        if ((4 < uVar6) &&
           (bVar2 = pcVar4[4], *(uint *)(param_1 + 0xe0) = (uint)bVar2, bVar2 == 0xfe)) {
          if (uVar6 < 0xc) {
            FUN_004161dc(2,"EAP: Ignored truncated expanded EAP-Packet (plen=%lu)",uVar6);
            return;
          }
          *(uint *)(param_1 + 0xe4) =
               (uint)(byte)pcVar4[6] << 8 | (uint)(byte)pcVar4[5] << 0x10 | (uint)(byte)pcVar4[7];
          uVar3 = (*(uint *)(pcVar4 + 8) & 0xff00ff00) >> 8 |
                  (*(uint *)(pcVar4 + 8) & 0xff00ff) << 8;
          *(uint *)(param_1 + 0xe8) = uVar3 >> 0x10 | uVar3 << 0x10;
        }
        FUN_004161dc(2,
                     "EAP: parseEapResp: rxResp=%d rxInitiate=%d respId=%d respMethod=%u respVendor=%u respVendorMethod=%u"
                     ,*(undefined4 *)(param_1 + 0xd4),*(undefined4 *)(param_1 + 0xd8),bVar1,
                     *(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xe4),
                     *(undefined4 *)(param_1 + 0xe8));
        return;
      }
      pcVar4 = "EAP: Ignored truncated EAP-Packet (len=%lu plen=%lu)";
      param_2 = uVar5;
      goto LAB_00473e58;
    }
  }
  pcVar4 = "EAP: parseEapResp: invalid resp=%p len=%lu";
  uVar6 = uVar5;
LAB_00473e58:
  FUN_004161dc(2,pcVar4,param_2,uVar6);
  return;
}

