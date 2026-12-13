// 功能：功能未能确认；可见调用方 std::num_put::_M_pad。
// rea decompile_all
// name: FUN_0025300c
// address: 0x25300c
// body: available
// range: 0x25300c-0x25324b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025300c(undefined8 param_1,undefined4 param_2,int *param_3,int *param_4,long param_5,
                 long param_6)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  locale *plVar4;
  ctype *pcVar5;
  int *local_48;
  long local_8;
  
  param_5 = param_5 - param_6;
  uVar3 = FUN_001b19bc(param_1);
  iVar2 = FUN_001b8cac(uVar3,0xb0);
  if (iVar2 == 0x20) {
    FUN_0019c1a8(param_3,param_4,param_6);
    FUN_0019c1e8(param_3 + param_6,param_5,param_2);
  }
  else {
    local_8 = 0;
    local_48 = param_3;
    if (iVar2 == 0x10) {
      plVar4 = (locale *)FUN_001f87c0(param_1);
      pcVar5 = std::use_facet<std::ctype<wchar_t>>(plVar4);
      iVar2 = FUN_00208484(pcVar5,0x2d);
      if ((iVar2 == *param_4) || (iVar2 = FUN_00208484(pcVar5,0x2b), iVar2 == *param_4)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        *param_3 = *param_4;
        local_8 = 1;
        local_48 = param_3 + 1;
      }
      else {
        iVar2 = FUN_00208484(pcVar5,0x30);
        if (((iVar2 == *param_4) && (1 < param_6)) &&
           ((iVar2 = FUN_00208484(pcVar5,0x78), iVar2 == param_4[1] ||
            (iVar2 = FUN_00208484(pcVar5,0x58), iVar2 == param_4[1])))) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          *param_3 = *param_4;
          param_3[1] = param_4[1];
          local_8 = 2;
          local_48 = param_3 + 2;
        }
      }
    }
    FUN_0019c1e8(local_48,param_5,param_2);
    FUN_0019c1a8(local_48 + param_5,param_4 + local_8,param_6 - local_8);
  }
  return;
}

