// 功能：功能未能确认；可见对 __assert_fail、snd_ctl_elem_lock 的调用。
// rea decompile_all
// name: snd_sctl_install
// address: 0x14ab20
// body: available
// range: 0x14ab20-0x14ae2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14ab58 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_sctl_install(long param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 *puVar12;
  
  if (param_1 == 0) {
    pcVar7 = "h";
    uVar5 = 0x58;
LAB_0014ab58:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar7,"setup.c",uVar5,"snd_sctl_install");
  }
  puVar12 = *(undefined8 **)(param_1 + 0x10);
  do {
    if (puVar12 == (undefined8 *)(param_1 + 0x10)) {
      return 0;
    }
    if (((*(byte *)(puVar12 + -6) & 1) != 0) &&
       (iVar3 = snd_ctl_elem_lock(*(undefined8 *)(param_1 + 8),puVar12[-5]), iVar3 < 0)) {
      pcVar7 = "Cannot lock ctl elem";
      uVar10 = 0x60;
LAB_0014abc8:
      (*(code *)snd_lib_error)("setup.c",uVar10,"snd_sctl_install",0,pcVar7);
      return iVar3;
    }
    iVar3 = snd_ctl_elem_read(*(undefined8 *)(param_1 + 8),puVar12[-1]);
    if (iVar3 < 0) {
      pcVar7 = "Cannot read ctl elem";
      uVar10 = 0x66;
      goto LAB_0014abc8;
    }
    iVar3 = snd_ctl_elem_info_get_count(puVar12[-4]);
    uVar4 = snd_ctl_elem_info_get_type(puVar12[-4]);
    switch(uVar4) {
    case 1:
      for (iVar11 = 0; iVar11 != iVar3; iVar11 = iVar11 + 1) {
        uVar5 = snd_ctl_elem_value_get_boolean(puVar12[-1],iVar11);
        uVar6 = snd_ctl_elem_value_get_boolean(puVar12[-2],iVar11);
        uVar5 = uVar5 & (uVar6 ^ 0xffffffff);
        if (uVar5 != 0) {
          uVar6 = snd_ctl_elem_value_get_boolean(puVar12[-3],iVar11);
          snd_ctl_elem_value_set_boolean(puVar12[-3],iVar11,(long)(int)(uVar5 | uVar6));
        }
      }
      break;
    case 2:
      for (iVar11 = 0; iVar11 != iVar3; iVar11 = iVar11 + 1) {
        uVar8 = snd_ctl_elem_value_get_integer(puVar12[-1],iVar11);
        uVar9 = snd_ctl_elem_value_get_integer(puVar12[-2],iVar11);
        uVar8 = uVar8 & (uVar9 ^ 0xffffffffffffffff);
        if (uVar8 != 0) {
          uVar9 = snd_ctl_elem_value_get_integer(puVar12[-3],iVar11);
          snd_ctl_elem_value_set_integer(puVar12[-3],iVar11,uVar8 | uVar9);
        }
      }
      break;
    case 3:
      for (iVar11 = 0; iVar11 != iVar3; iVar11 = iVar11 + 1) {
        uVar5 = snd_ctl_elem_value_get_enumerated(puVar12[-1],iVar11);
        uVar6 = snd_ctl_elem_value_get_enumerated(puVar12[-2],iVar11);
        uVar5 = uVar5 & (uVar6 ^ 0xffffffff);
        if (uVar5 != 0) {
          uVar6 = snd_ctl_elem_value_get_enumerated(puVar12[-3],iVar11);
          snd_ctl_elem_value_set_enumerated(puVar12[-3],iVar11,uVar5 | uVar6);
        }
      }
      break;
    case 5:
      iVar3 = 0xb0;
    case 4:
      for (iVar11 = 0; iVar11 != iVar3; iVar11 = iVar11 + 1) {
        bVar1 = snd_ctl_elem_value_get_byte(puVar12[-1],iVar11);
        bVar2 = snd_ctl_elem_value_get_byte(puVar12[-2],iVar11);
        bVar1 = bVar1 & (bVar2 ^ 0xff);
        if (bVar1 != 0) {
          bVar2 = snd_ctl_elem_value_get_byte(puVar12[-3],iVar11);
          snd_ctl_elem_value_set_byte(puVar12[-3],iVar11,bVar1 | bVar2);
        }
      }
      break;
    default:
      pcVar7 = "0";
      uVar5 = 0xa4;
      goto LAB_0014ab58;
    }
    iVar3 = snd_ctl_elem_write(*(undefined8 *)(param_1 + 8),puVar12[-3]);
    if (iVar3 < 0) {
      pcVar7 = "Cannot write ctl elem";
      uVar10 = 0xa9;
      goto LAB_0014abc8;
    }
    puVar12 = (undefined8 *)*puVar12;
  } while( true );
}

