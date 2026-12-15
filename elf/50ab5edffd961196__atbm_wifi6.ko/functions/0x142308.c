// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00142308
// address: 0x142308
// body: available
// range: 0x142308-0x1423f3 inclusive
// range: 0x1423f8-0x142497 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00142308(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  
  _mcount();
  iVar1 = *(int *)(param_3 + 0x10);
  *(int *)(param_2 + 0x380) = *(int *)(param_2 + 0x380) + iVar1;
  uVar2 = *(uint *)(param_3 + 0x14);
  if ((uVar2 >> 0x14 & 1) == 0) {
    if ((uVar2 >> 0x15 & 1) == 0) {
      if ((uVar2 >> 9 & 1) == 0) {
        if ((uVar2 >> 0x17 & 1) == 0) {
          if ((uVar2 >> 0x16 & 1) == 0) {
            *(undefined1 *)(param_2 + 0x35a) = *(undefined1 *)(param_3 + 10);
            uVar3 = (ulong)*(byte *)((long)&b_rate_group + (ulong)*(byte *)(param_3 + 10));
          }
          else {
            if (*(char *)(param_3 + 8) == '\x01') {
              *(char *)(param_2 + 0x35a) = *(char *)(param_3 + 10) + '\x06';
            }
            else {
              *(char *)(param_2 + 0x35a) = *(char *)(param_3 + 10) + '\x02';
            }
            uVar3 = (ulong)(byte)g_rate_group[(int)(uint)*(byte *)(param_3 + 10)];
          }
        }
        else {
          *(char *)(param_2 + 0x35a) = *(char *)(param_3 + 10) + '&';
          uVar3 = (ulong)(byte)n_rate_group[(int)(uint)*(byte *)(param_3 + 10)];
        }
      }
      else {
        *(char *)(param_2 + 0x35a) = *(char *)(param_3 + 10) + '\x0e';
        uVar3 = (ulong)(byte)n_rate_group[(int)(uint)*(byte *)(param_3 + 10)];
      }
    }
    else {
      *(char *)(param_2 + 0x35a) = *(char *)(param_3 + 10) + '\x17';
      uVar3 = (ulong)*(byte *)((long)&ax_rate_er242_16 + (long)(int)(uint)*(byte *)(param_3 + 10));
    }
  }
  else {
    *(char *)(param_2 + 0x35a) = *(char *)(param_3 + 10) + '\x1a';
    uVar3 = (ulong)(byte)ax_rate_group16[(int)(uint)*(byte *)(param_3 + 10)];
  }
  *(int *)(param_2 + 900) = *(int *)(param_2 + 900) + 1;
  *(int *)(param_2 + 0x400) = *(int *)(param_2 + 0x400) + 1;
  if (*(int *)(param_2 + 0x404) == 0) {
    *(int *)(param_2 + 0x404) = (int)(uVar3 >> 1);
  }
  else {
    *(uint *)(param_2 + 0x404) = (int)(uVar3 / 10) + (uint)(*(int *)(param_2 + 0x404) << 2) / 5;
  }
  if (iVar1 < *(int *)(param_2 + 0x37c)) {
    *(int *)(param_2 + 0x37c) = iVar1;
  }
  if (*(int *)(param_2 + 0x378) < iVar1) {
    *(int *)(param_2 + 0x378) = iVar1;
  }
  return;
}

