// 功能：功能未能确认；可见对 _mcount、kbase_reg_read 的调用。
// rea decompile_all
// name: FUN_001373d0
// address: 0x1373d0
// body: available
// range: 0x1373d0-0x137523 inclusive
// range: 0x137528-0x13754b inclusive
// range: 0x137550-0x137593 inclusive
// range: 0x137598-0x137693 inclusive
// range: 0x137698-0x1376d3 inclusive
// range: 0x1376d8-0x1376fb inclusive
// range: 0x137700-0x13775b inclusive
// range: 0x137760-0x137773 inclusive
// range: 0x137778-0x1377b3 inclusive
// range: 0x1377b8-0x137807 inclusive
// range: 0x137810-0x13782b inclusive
// range: 0x137830-0x13784b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_001373d0(long param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  _mcount();
  uVar5 = *(ulong *)(param_1 + 0x2800);
  uVar10 = *(ulong *)(param_1 + 0x2808);
LAB_00137414:
  uVar6 = FUN_001369d8(param_1,0x120,0x100);
  uVar7 = FUN_001369d8(param_1,0x120,0x40);
  uVar8 = FUN_001369d8(param_1,0x110,0x100);
  uVar9 = FUN_001369d8(param_1,0x110,0x40);
  iVar1 = *(int *)(param_1 + 800);
  switch(iVar1) {
  case 0:
    if ((*(char *)(param_1 + 0x334) != '\0') || (cVar3 = FUN_00136fb0(param_1), cVar3 == '\0')) {
      if (*(char *)(param_1 + 0x299) == '\0') {
        return 0;
      }
      goto LAB_00137708;
    }
    if (((int)*(undefined8 *)(param_1 + 0x29d0) < 0) &&
       ((*(uint *)(param_1 + 0x2fe0) & 0xffff00) != 0)) {
      uVar4 = kbase_reg_read(param_1,0x48);
      if (*(byte *)(param_1 + 0x2fe1) != 0) {
        uVar4 = uVar4 & 0xff000000 | uVar4 & 0xffff | (uint)*(byte *)(param_1 + 0x2fe1) << 0x10;
      }
      if (*(byte *)(param_1 + 0x2fe2) != 0) {
        uVar4 = uVar4 & 0xffffff | (uint)*(byte *)(param_1 + 0x2fe2) << 0x18;
      }
      kbase_reg_write(param_1,0x48,uVar4);
    }
    FUN_001372a0(param_1,0x110,uVar5,0x80);
    if (uVar10 != 1) {
      FUN_001372a0(param_1,0x120,uVar10 & 0xfffffffffffffffe,0x80);
    }
    *(undefined4 *)(param_1 + 800) = 1;
    goto LAB_00137414;
  case 1:
    if (((uVar6 & (uVar7 ^ 0xffffffffffffffff)) != 0 || uVar10 != uVar7) ||
       ((uVar8 & (uVar9 ^ 0xffffffffffffffff)) != 0 || uVar5 != uVar9)) goto LAB_001375b0;
    if ((*(int *)(param_1 + 0x2f58) == 1) && (*(char *)(param_1 + 0x2f60) == '\0')) {
      if (*(int *)(param_1 + 0x2f64) != 0) {
        kbase_invoke_smc_fid(*(int *)(param_1 + 0x2f64),0,0,0);
      }
      *(undefined1 *)(param_1 + 0x2f60) = 1;
    }
    if (*(char *)(param_1 + 0x368) != '\0') goto LAB_00137518;
    break;
  case 2:
    if ((*(char *)(param_1 + 0x368) == '\0') && (DAT_00156925 == '\0')) {
      DAT_00156925 = 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x137808);
      (*pcVar2)();
    }
    if ((*(char *)(param_1 + 0x334) != '\0') || (cVar3 = FUN_00136fb0(param_1), cVar3 == '\0')) {
LAB_00137734:
      *(undefined4 *)(param_1 + 800) = 6;
      goto LAB_00137414;
    }
    *(undefined1 *)(param_1 + 0x369) = 0;
    if (*(char *)(param_1 + 0x36a) != '\0') {
      queue_work_on(4,_system_wq,param_1 + 0x370);
      goto LAB_0013747c;
    }
    break;
  case 3:
    *(undefined1 *)(param_1 + 0x33c) = 1;
    if (*(char *)(param_1 + 0x33d) != '\0') {
      kbase_hwcnt_context_enable(*(undefined8 *)(param_1 + 0x2ab0));
      *(undefined1 *)(param_1 + 0x33d) = 0;
    }
    *(undefined4 *)(param_1 + 800) = 4;
    goto LAB_00137414;
  case 4:
    if (((*(char *)(param_1 + 0x334) == '\0') && (cVar3 = FUN_00136fb0(param_1), cVar3 != '\0')) ||
       (*(int *)(param_1 + 0x324) != 0)) goto LAB_001375b0;
    *(undefined4 *)(param_1 + 800) = 5;
    goto LAB_00137414;
  case 5:
    if ((*(char *)(param_1 + 0x334) == '\0') && (cVar3 = FUN_00136fb0(param_1), cVar3 != '\0'))
    break;
    *(undefined1 *)(param_1 + 0x33c) = 0;
    if ((*(char *)(param_1 + 0x33d) != '\0') ||
       (FUN_00137178(param_1), *(char *)(param_1 + 0x33d) != '\0')) {
      if (*(char *)(param_1 + 0x368) == '\0') goto LAB_00137750;
      goto LAB_00137734;
    }
LAB_0013747c:
    if (iVar1 == *(int *)(param_1 + 800)) {
      if ((iVar1 == 0 & *(byte *)(param_1 + 0x299)) != 0) {
LAB_00137708:
        *(undefined1 *)(param_1 + 0x299) = 0;
        queue_work_on(4,*(undefined8 *)(param_1 + 0x2a0),param_1 + 0x2a8);
      }
LAB_001375b0:
      if (*(int *)(param_1 + 800) != 4) {
        uVar10 = 0;
      }
      return uVar10;
    }
    goto LAB_00137414;
  case 6:
    if ((*(char *)(param_1 + 0x368) == '\0') && (DAT_00156926 == '\0')) {
      DAT_00156926 = 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x13782c);
      (*pcVar2)();
    }
    if ((*(char *)(param_1 + 0x334) == '\0') && (cVar3 = FUN_00136fb0(param_1), cVar3 != '\0')) {
LAB_00137518:
      *(undefined4 *)(param_1 + 800) = 2;
    }
    else {
      *(undefined1 *)(param_1 + 0x369) = 1;
      if (*(char *)(param_1 + 0x36a) == '\0') {
        queue_work_on(4,_system_wq,param_1 + 0x370);
        goto LAB_0013747c;
      }
LAB_00137750:
      *(undefined4 *)(param_1 + 800) = 7;
    }
    goto LAB_00137414;
  case 7:
    if ((platform_power_down_only == '\0') && (*(char *)(param_1 + 0x331) == '\0')) {
      FUN_001372a0(param_1,0x120,uVar10,0xc0);
    }
    else {
      kbase_gpu_start_cache_clean_nolock(param_1);
    }
    *(undefined4 *)(param_1 + 800) = 8;
    goto LAB_00137414;
  case 8:
    if ((platform_power_down_only == '\0') && (*(char *)(param_1 + 0x331) == '\0')) {
      if (uVar6 != 0 || uVar7 != 0) goto LAB_001375b0;
      *(undefined4 *)(param_1 + 800) = 0;
    }
    else {
      if (*(char *)(param_1 + 0x2adc) != '\0') goto LAB_001375b0;
      *(undefined4 *)(param_1 + 800) = 0;
    }
    goto LAB_00137414;
  case 9:
    if (*(char *)(param_1 + 0x333) != '\0') goto LAB_001375b0;
    *(undefined4 *)(param_1 + 800) = 0;
    goto LAB_00137414;
  default:
    printk("Invalid state in l2_state: %d",iVar1);
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x13747c);
    (*pcVar2)();
  }
  *(undefined4 *)(param_1 + 800) = 3;
  goto LAB_00137414;
}

