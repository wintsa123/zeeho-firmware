// 功能：功能未能确认；可见对 open、CallSupervisor 的调用。
// rea decompile_all
// name: _IO_file_open
// address: 0x16c300
// body: available
// range: 0x16c300-0x16c43f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * _IO_file_open(uint *param_1,char *param_2,int param_3,ulong param_4,uint param_5)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  
  if ((param_1[0x1d] >> 1 & 1) == 0) {
    uVar2 = open(param_2,param_3,param_4 & 0xffffffff);
    if (-1 < (int)uVar2) {
      param_1[0x1c] = uVar2;
      *param_1 = *param_1 & 0xffffeff3 | param_5 & 0x100c;
      if (((param_5 ^ 0xffffffff) & 0x1004) == 0) {
        lVar3 = *(long *)(param_1 + 0x36);
        if (0xbcf < lVar3 - 0x243db0U) {
          FUN_0016a2d8();
        }
        lVar3 = (**(code **)(lVar3 + 0x80))(param_1,0,2);
        if (lVar3 == -1) {
          puVar1 = PTR_00246e40;
          lVar3 = tpidr_el0;
          if (*(int *)(puVar1 + lVar3) != 0x1d) {
            CallSupervisor(0);
            if (uVar2 < 0xfffff001) {
              return (uint *)0x0;
            }
            *(uint *)(puVar1 + lVar3) = -uVar2;
            return (uint *)0x0;
          }
        }
      }
      _IO_link_in(param_1);
      return param_1;
    }
  }
  else {
    CallSupervisor(0);
    puVar1 = PTR_00246e40;
    lVar3 = tpidr_el0;
    *(undefined4 *)(puVar1 + lVar3) = 100;
  }
  return (uint *)0x0;
}

