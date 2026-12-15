// 功能：功能未能确认；可见对 feholdexcept、fesetenv 的调用。
// rea decompile_all
// name: FUN_00108ac0
// address: 0x108ac0
// body: available
// range: 0x108ac0-0x108cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108ac0(undefined8 param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_30 [16];
  undefined1 *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  iVar3 = feholdexcept((fenv_t *)auStack_30);
  uVar5 = FUN_00157b98(param_1,iVar3);
  uVar6 = FUN_00157b98(param_2);
  fesetenv((fenv_t *)auStack_30);
  local_18 = uVar5;
  uStack_10 = uVar6;
  if (param_3 == 0xdd) {
    auStack_30._8_2_ = 3;
    auStack_30._10_2_ = 0;
    local_20 = &LAB_00159058;
    uVar5 = FUN_00155e20(param_2,0);
    iVar3 = _LIB_VERSION;
    if (_LIB_VERSION != 0) {
      local_8 = 0x7ff0000000000000;
      iVar4 = FUN_00155cd8(param_1,0);
      if (iVar4 < 0) {
        uVar6 = rintl(uVar5);
        iVar4 = FUN_00155a80(uVar5,uVar6);
        iVar3 = _LIB_VERSION;
        if (iVar4 != 0) {
          local_8 = 0xfff0000000000000;
        }
      }
      goto joined_r0x00108c04;
    }
    local_8 = 0x47efffffe0000000;
    iVar3 = FUN_00155cd8(param_1,0);
    if (iVar3 < 0) {
      uVar6 = rintl(uVar5);
      iVar4 = FUN_00155a80(uVar5,uVar6);
      iVar3 = _LIB_VERSION;
      if (iVar4 != 0) {
        local_8 = 0xc7efffffe0000000;
      }
      goto joined_r0x00108c04;
    }
LAB_00108c08:
    iVar3 = matherr((exception *)(auStack_30 + 8));
    if (iVar3 != 0) goto LAB_00108b6c;
  }
  else {
    if (param_3 != 0xde) {
      FUN_001062e0(uVar5,uVar6,param_3);
      FUN_001577b0();
      return;
    }
    auStack_30._8_2_ = 4;
    auStack_30._10_2_ = 0;
    local_20 = &LAB_00159058;
    local_8 = 0;
    iVar4 = FUN_00155cd8(param_1,0);
    iVar3 = _LIB_VERSION;
    if (iVar4 < 0) {
      uVar5 = FUN_00155e20(param_2,0);
      uVar6 = rintl();
      iVar4 = FUN_00155a80(uVar6,uVar5);
      iVar3 = _LIB_VERSION;
      if (iVar4 != 0) {
        local_8 = 0x8000000000000000;
      }
    }
joined_r0x00108c04:
    if (iVar3 != 2) goto LAB_00108c08;
  }
  puVar2 = PTR_001aef80;
  lVar1 = tpidr_el0;
  *(undefined4 *)(puVar2 + lVar1) = 0x22;
LAB_00108b6c:
  FUN_001577b0(local_8);
  return;
}

