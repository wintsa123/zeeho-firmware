// 功能：功能未能确认；可见对 _mcount、memcmp 的调用。
// rea decompile_all
// name: FUN_0010bef0
// address: 0x10bef0
// body: available
// range: 0x10bef0-0x10bf53 inclusive
// range: 0x10bf58-0x10c01b inclusive
// range: 0x10c020-0x10c043 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010bef0(uint *param_1,long param_2,long param_3,ulong param_4)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long local_20;
  ulong uStack_18;
  undefined8 local_10;
  ulong uStack_8;
  
  _mcount();
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if ((param_3 != 0) && (1 < param_4)) {
    uVar6 = (ulong)*(byte *)(param_3 + 1);
    param_4 = param_4 - 2;
    if (uVar6 <= param_4) {
      do {
        uVar3 = uVar6 - 4;
        param_3 = param_3 + 6;
        if (uVar3 != 0) {
          iVar4 = 0;
          uVar5 = 0;
          do {
            lVar1 = param_3 + uVar5;
            if ((*(char *)(param_3 + uVar5) == '\f') && (lVar1 != -3)) {
              bVar2 = *(byte *)(lVar1 + 4);
              local_20 = (ulong)(bVar2 >> 7) << 0x20;
              uStack_18 = (ulong)(bVar2 & 0xffffff7f);
              if (0xe < *(ushort *)(lVar1 + 1)) {
                uStack_18 = (ulong)CONCAT14(*(undefined1 *)(lVar1 + 5),(uint)bVar2) &
                            0xffffffffffffff7f;
                local_10 = CONCAT44(*(undefined4 *)(lVar1 + 6),*(undefined4 *)(lVar1 + 0xe));
                uStack_8 = (ulong)*(uint *)(lVar1 + 10);
              }
              goto LAB_0010bfb8;
            }
            iVar4 = (uint)*(ushort *)(lVar1 + 1) + iVar4 + 3;
            uVar5 = (ulong)iVar4;
          } while (uVar5 < uVar3);
        }
        if (param_4 - uVar6 < 2) break;
        param_3 = param_3 + uVar3;
        param_4 = (param_4 - uVar6) - 2;
        uVar6 = (ulong)*(byte *)(param_3 + 1);
      } while (uVar6 <= param_4);
    }
  }
LAB_0010bfb8:
  iVar4 = memcmp((long *)(param_2 + 0xd48),&local_20,0x20);
  if (iVar4 != 0) {
    local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)(param_2 + 0xd48));
    *(undefined8 *)(param_2 + 0xd58) = local_10;
    *(ulong *)(param_2 + 0xd60) = uStack_8;
    *(long *)(param_2 + 0xd48) = local_20;
    *(ulong *)(param_2 + 0xd50) = uStack_18;
    if ((*param_1 >> 0x1a & 1) != 0) {
      ieee80211_bss_info_change_notify(param_2,0x80000);
      return;
    }
  }
  return;
}

