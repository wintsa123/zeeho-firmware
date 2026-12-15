// 功能：功能未能确认；可见对 _mcount、kbase_pm_ca_get_core_mask 的调用。
// rea decompile_all
// name: kbase_pm_update_state
// address: 0x137b08
// body: available
// range: 0x137b08-0x137b53 inclusive
// range: 0x137b58-0x137beb inclusive
// range: 0x137bf0-0x137c23 inclusive
// range: 0x137c28-0x137cf3 inclusive
// range: 0x137cf8-0x137d13 inclusive
// range: 0x137d18-0x137d2b inclusive
// range: 0x137d30-0x137dc3 inclusive
// range: 0x137dc8-0x137df3 inclusive
// range: 0x137df8-0x137e2b inclusive
// range: 0x137e30-0x137e7b inclusive
// range: 0x137e80-0x137eb3 inclusive
// range: 0x137eb8-0x137ee3 inclusive
// range: 0x137ee8-0x137efb inclusive
// range: 0x137f00-0x137f13 inclusive
// range: 0x137f18-0x137f27 inclusive
// range: 0x137f3c-0x137f4b inclusive
// range: 0x137f50-0x137f5b inclusive
// range: 0x137f60-0x137f83 inclusive
// range: 0x137f88-0x138143 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_pm_update_state(long param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  
  _mcount();
  if (*(char *)(param_1 + 0x1b0) == '\0') {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x324);
  uVar12 = 0;
  FUN_001373d0(param_1);
  if (corestack_driver_control != '\0') {
    uVar12 = *(ulong *)(param_1 + 0x2810);
  }
LAB_00137b80:
  do {
    uVar6 = FUN_001369d8(param_1,0x100);
    uVar7 = FUN_001369d8(param_1,0x100,0x40);
    if (corestack_driver_control == '\0') {
      uVar10 = 0;
      uVar8 = 0;
      uVar14 = 0;
    }
    else {
      uVar14 = FUN_001369d8(param_1,0xe00,0x100);
      uVar8 = FUN_001369d8(param_1,0xe00,0x40);
      uVar10 = uVar14 & (uVar8 ^ 0xffffffffffffffff);
    }
    iVar2 = *(int *)(param_1 + 0x324);
    uVar13 = ~uVar7;
    switch(iVar2) {
    case 0:
      uVar9 = kbase_pm_ca_get_core_mask(param_1);
      *(undefined8 *)(param_1 + 0x1b8) = 0;
      *(undefined8 *)(param_1 + 0x328) = uVar9;
      if ((*(char *)(param_1 + 0x332) != '\0') && (*(int *)(param_1 + 800) == 4)) {
        if (*(char *)(param_1 + 0x33c) == '\0') {
LAB_00138004:
          if (*(char *)(param_1 + 0x33d) == '\0') break;
        }
        else if (*(char *)(param_1 + 0x33d) == '\0') {
          *(undefined1 *)(param_1 + 0x33c) = 0;
          FUN_00137178(param_1);
          goto LAB_00138004;
        }
        if (corestack_driver_control != '\0') {
          FUN_001372a0(param_1,0xe00,uVar12,0x80);
        }
        *(undefined4 *)(param_1 + 0x324) = 1;
        goto LAB_00137b80;
      }
      break;
    case 1:
      if (uVar10 != 0 || uVar8 != uVar12) goto LAB_00137e3c;
      FUN_001372a0(param_1,0x100,*(undefined8 *)(param_1 + 0x328),0x80);
      *(undefined4 *)(param_1 + 0x324) = 2;
      goto LAB_00137b80;
    case 2:
      if (((uVar6 & uVar13) != 0) || (uVar7 != *(ulong *)(param_1 + 0x328))) goto LAB_00137e3c;
      *(ulong *)(param_1 + 0x1b8) = uVar7;
      *(undefined1 *)(param_1 + 0x33c) = 1;
      if (*(char *)(param_1 + 0x33d) != '\0') {
        kbase_hwcnt_context_enable(*(undefined8 *)(param_1 + 0x2ab0));
        *(undefined1 *)(param_1 + 0x33d) = 0;
      }
      *(undefined4 *)(param_1 + 0x324) = 3;
      goto LAB_00137b80;
    case 3:
      uVar6 = kbase_pm_ca_get_core_mask(param_1);
      *(ulong *)(param_1 + 0x328) = uVar6;
      if ((*(char *)(param_1 + 0x332) == '\0') || ((uVar6 & uVar13) != 0)) {
        *(undefined1 *)(param_1 + 0x33c) = 0;
        if (*(char *)(param_1 + 0x33d) == '\0') {
          FUN_00137178(param_1);
        }
        *(undefined4 *)(param_1 + 0x324) = 4;
        goto LAB_00137b80;
      }
      break;
    case 4:
      uVar6 = kbase_pm_ca_get_core_mask(param_1);
      *(ulong *)(param_1 + 0x328) = uVar6;
      if (*(char *)(param_1 + 0x33d) != '\0') {
        if (*(char *)(param_1 + 0x332) == '\0') {
          if ((*(char *)(param_1 + 0x335) == '\0') && (*(int *)(param_1 + 0x288) != 0)) {
            if (*(char *)(param_1 + 0x290) != '\0') {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(0x800,0x138144);
              (*pcVar3)();
            }
            *(int *)(param_1 + 0x28c) = *(int *)(param_1 + 0x288);
            *(undefined1 *)(param_1 + 0x291) = 1;
            cVar4 = hrtimer_active(param_1 + 0x240);
            if (cVar4 == '\0') {
              hrtimer_start_range_ns(param_1 + 0x240,*(undefined8 *)(param_1 + 0x280),0,1);
            }
            *(undefined4 *)(param_1 + 0x324) = 5;
          }
          else {
LAB_00137d54:
            *(undefined4 *)(param_1 + 0x324) = 6;
          }
        }
        else {
          if ((uVar6 & uVar13) != 0) {
            *(ulong *)(param_1 + 0x328) = uVar7 | uVar6;
            FUN_001372a0(param_1,0x100,(uVar7 | uVar6) & uVar13,0x80);
          }
          *(undefined4 *)(param_1 + 0x324) = 2;
        }
        goto LAB_00137b80;
      }
      break;
    case 5:
      cVar4 = hrtimer_active(param_1 + 0x240);
      if (cVar4 == '\0') {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x137f28);
        (*pcVar3)();
      }
      if (*(char *)(param_1 + 0x332) != '\0') {
        *(undefined4 *)(param_1 + 0x28c) = 0;
        *(undefined4 *)(param_1 + 0x324) = 4;
        goto LAB_00137b80;
      }
      if (*(int *)(param_1 + 0x28c) == 0) goto LAB_00137d54;
      break;
    case 6:
      FUN_00137110(param_1);
      if ((*(ulong *)(param_1 + 0x29c8) >> 0x25 & 1) == 0) goto LAB_00137d08;
      kbase_gpu_start_cache_clean_nolock(param_1);
      *(undefined4 *)(param_1 + 0x324) = 7;
      goto LAB_00137b80;
    case 7:
      if (*(char *)(param_1 + 0x2adc) != '\0') {
        cVar4 = FUN_00136ff0(param_1);
        if (cVar4 == '\0') {
          return;
        }
        goto LAB_00137c9c;
      }
LAB_00137d08:
      *(undefined4 *)(param_1 + 0x324) = 8;
      goto LAB_00137b80;
    case 8:
      if (platform_power_down_only == '\0') {
        FUN_001372a0(param_1,0x100,uVar7,0xc0);
      }
      *(undefined4 *)(param_1 + 0x324) = 9;
      goto LAB_00137b80;
    case 9:
      if (uVar6 == 0 && uVar7 == 0) {
        if ((corestack_driver_control != '\0') && (platform_power_down_only == '\0')) {
          FUN_001372a0(param_1,0xe00,uVar12,0xc0);
        }
      }
      else if (platform_power_down_only == '\0') goto LAB_00137e3c;
      *(undefined4 *)(param_1 + 0x324) = 10;
      goto LAB_00137b80;
    case 10:
      if ((uVar8 != 0 || uVar14 != 0) && (platform_power_down_only == '\0')) goto LAB_00137e3c;
      *(undefined8 *)(param_1 + 0x1b8) = 0;
      *(undefined1 *)(param_1 + 0x33c) = 1;
      if (*(char *)(param_1 + 0x33d) != '\0') {
        kbase_hwcnt_context_enable(*(undefined8 *)(param_1 + 0x2ab0));
        *(undefined1 *)(param_1 + 0x33d) = 0;
      }
      *(undefined4 *)(param_1 + 0x324) = 0xb;
      goto LAB_00137b80;
    case 0xb:
      cVar4 = hrtimer_active(param_1 + 0x240);
      if ((cVar4 == '\0') && (*(char *)(param_1 + 0x290) == '\0')) {
        *(undefined4 *)(param_1 + 0x324) = 0;
        goto LAB_00137b80;
      }
      break;
    case 0xc:
      if (*(char *)(param_1 + 0x333) != '\0') goto LAB_00137e3c;
      *(undefined4 *)(param_1 + 0x324) = 0xb;
      goto LAB_00137b80;
    default:
      iVar5 = iVar2;
      goto LAB_00137bd0;
    }
    iVar5 = *(int *)(param_1 + 0x324);
    if (iVar5 == iVar2) {
LAB_00137bd0:
      if (iVar5 == 0 && iVar1 != 0) {
        FUN_001373d0(param_1);
      }
LAB_00137e3c:
      cVar4 = FUN_00136ff0(param_1);
      if (cVar4 == '\0') {
        return;
      }
LAB_00137c9c:
      if (*(int *)(param_1 + 0x2ac8) < 0) {
        lVar11 = *(long *)(param_1 + 0x2ad0);
        uVar9 = FUN_001369d8(param_1,0x120,0x40);
        __kbase_tlstream_aux_pm_state(lVar11 + 0x40140,0x120,uVar9);
      }
      if (*(int *)(param_1 + 0x2ac8) < 0) {
        lVar11 = *(long *)(param_1 + 0x2ad0);
        uVar9 = FUN_001369d8(param_1,0x100,0x40);
        __kbase_tlstream_aux_pm_state(lVar11 + 0x40140,0x100,uVar9);
      }
      if (*(int *)(param_1 + 0x2ac8) < 0) {
        lVar11 = *(long *)(param_1 + 0x2ad0);
        uVar9 = FUN_001369d8(param_1,0x110,0x40);
        __kbase_tlstream_aux_pm_state(lVar11 + 0x40140,0x110,uVar9);
      }
      if ((corestack_driver_control != '\0') && (*(int *)(param_1 + 0x2ac8) < 0)) {
        lVar11 = *(long *)(param_1 + 0x2ad0);
        uVar9 = FUN_001369d8(param_1,0xe00,0x40);
        __kbase_tlstream_aux_pm_state(lVar11 + 0x40140,0xe00,uVar9);
      }
      __wake_up(param_1 + 0x198,3,1,0);
      return;
    }
  } while( true );
}

