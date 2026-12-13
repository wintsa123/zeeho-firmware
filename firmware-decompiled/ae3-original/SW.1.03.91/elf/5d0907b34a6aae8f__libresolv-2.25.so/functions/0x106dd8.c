// 功能：功能未能确认；可见对 socket、connect 的调用。
// rea decompile_all
// name: FUN_00106dd8
// address: 0x106dd8
// body: available
// range: 0x106dd8-0x106f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00106dd8(long param_1,int *param_2,int param_3)

{
  long lVar1;
  undefined *puVar2;
  uint __domain;
  uint uVar3;
  int iVar4;
  socklen_t __len;
  long lVar5;
  sockaddr *__addr;
  
  lVar5 = (long)param_3;
  lVar1 = param_1 + lVar5 * 4;
  if (*(int *)(lVar1 + 0x208) != -1) {
    return 1;
  }
  if ((*(short *)(param_1 + (lVar5 + 1) * 0x10 + 4) == 0) &&
     (__addr = *(sockaddr **)(param_1 + lVar5 * 8 + 0x218), __addr != (sockaddr *)0x0)) {
    __domain = (uint)__addr->sa_family;
    uVar3 = (uint)__addr->sa_family;
    if (uVar3 == 10) goto LAB_00106e90;
LAB_00106e48:
    if (uVar3 == 2) {
      iVar4 = socket(2,0x802,0);
      *(int *)(lVar1 + 0x208) = iVar4;
      __len = 0x10;
      if (-1 < iVar4) goto LAB_00106ef0;
    }
  }
  else {
    __addr = (sockaddr *)(param_1 + (lVar5 + 1) * 0x10 + 4);
    uVar3 = (uint)__addr->sa_family;
    __domain = uVar3;
    if (__addr->sa_family != 10) goto LAB_00106e48;
LAB_00106e90:
    if ((*(byte *)(param_1 + 0x189) & 1) == 0) {
      iVar4 = socket(__domain,0x802,0);
      *(int *)(lVar1 + 0x208) = iVar4;
      __len = 0x1c;
      if (-1 < iVar4) {
LAB_00106ef0:
        iVar4 = connect(iVar4,__addr,__len);
        if (iVar4 < 0) {
          __res_iclose(param_1,0);
          return 0;
        }
        return 1;
      }
      puVar2 = PTR_00120fa8;
      lVar1 = tpidr_el0;
      iVar4 = *(int *)(puVar2 + lVar1);
      *(byte *)(param_1 + 0x189) = *(byte *)(param_1 + 0x189) & 0xfe | iVar4 == 0x61;
      goto LAB_00106e60;
    }
  }
  puVar2 = PTR_00120fa8;
  lVar1 = tpidr_el0;
  iVar4 = *(int *)(puVar2 + lVar1);
LAB_00106e60:
  *param_2 = iVar4;
  return 0xffffffff;
}

