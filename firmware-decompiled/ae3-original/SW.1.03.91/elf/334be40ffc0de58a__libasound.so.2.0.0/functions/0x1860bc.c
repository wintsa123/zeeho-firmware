// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001860bc
// address: 0x1860bc
// body: available
// range: 0x1860bc-0x186327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x186104 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001860bc(long param_1,uint *param_2,uint *param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  uint local_4;
  
  if (*(int *)(param_1 + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("plugin->policy == SND_PCM_LADSPA_POLICY_NONE","pcm_ladspa.c",0x19d,
                  "snd_pcm_ladspa_connect_plugin1");
  }
  uVar2 = param_2[1];
  if (uVar2 == 0) {
    uVar2 = FUN_001843f4(*(undefined8 *)(param_1 + 0x28),*param_2 | 8);
  }
  uVar7 = 0;
  uVar8 = 0;
  do {
    uVar9 = uVar7 & 0xffffffff;
    if (uVar2 <= (uint)uVar7) {
      return 0;
    }
    if (param_2[1] == 0) {
      iVar3 = FUN_0018442c(&local_4,*(undefined8 *)(param_1 + 0x28),*param_2 | 8,uVar7 & 0xffffffff)
      ;
      if (iVar3 < 0) {
        pcVar1 = "device_input";
        if ((*param_2 & 1) == 0) {
          pcVar1 = "device_output";
        }
        (*(code *)snd_lib_error)
                  ("pcm_ladspa.c",0x1a7,"snd_pcm_ladspa_connect_plugin1",0,
                   "unable to find audio %s port %u plugin \'%s\'",pcVar1 + 7,uVar7 & 0xffffffff,
                   *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18));
        return iVar3;
      }
    }
    else {
      local_4 = *(uint *)(*(long *)(param_2 + 2) + uVar7 * 4);
    }
    if (local_4 != 0xffffffff) {
      if ((uint)uVar8 < *param_3) {
        if (*(int *)(*(long *)(param_3 + 2) + uVar8 * 4) != -1) {
          iVar3 = -0x16;
          goto LAB_00186194;
        }
        *(uint *)(*(long *)(param_3 + 2) + uVar8 * 4) = (uint)uVar7;
      }
      else {
        iVar3 = FUN_00184988(param_3,uVar8,uVar9);
        if (iVar3 < 0) {
LAB_00186194:
          pcVar5 = "unable to add channel %u for audio %s plugin \'%s\'";
          pcVar1 = "device_input";
          if ((*param_2 & 1) == 0) {
            pcVar1 = "device_output";
          }
          uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18);
          uVar4 = 0x1af;
          goto LAB_001861e4;
        }
      }
      iVar3 = FUN_001841f4(param_3 + 4,uVar8,local_4);
      if (iVar3 < 0) {
        pcVar5 = "unable to add port %u for audio %s plugin \'%s\'";
        uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18);
        uVar9 = (ulong)local_4;
        pcVar1 = "device_input";
        if ((*param_2 & 1) == 0) {
          pcVar1 = "device_output";
        }
        uVar4 = 0x1b4;
LAB_001861e4:
        (*(code *)snd_lib_error)
                  ("pcm_ladspa.c",uVar4,"snd_pcm_ladspa_connect_plugin1",0,pcVar5,uVar9,pcVar1 + 7,
                   uVar6);
        return iVar3;
      }
      uVar8 = (ulong)((uint)uVar8 + 1);
    }
    uVar7 = uVar7 + 1;
  } while( true );
}

