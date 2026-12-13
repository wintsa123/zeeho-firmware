// 功能：功能未能确认；可见对 poll、__errno_location 的调用。
// rea decompile_all
// name: snd1_pcm_wait_nocheck
// address: 0x15a644
// body: available
// range: 0x15a644-0x15a84b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd1_pcm_wait_nocheck(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  int *piVar6;
  code *pcVar7;
  undefined8 uVar8;
  char *pcVar9;
  ushort uStack_8a;
  pollfd apStack_88 [3];
  ushort local_2;
  
  pcVar7 = *(code **)(*(long *)(param_1 + 0x198) + 200);
  local_2 = 0;
  if (pcVar7 == (code *)0x0) {
    iVar2 = *(int *)(param_1 + 0x28);
  }
  else {
    iVar2 = (*pcVar7)(*(undefined8 *)(param_1 + 0x1a8));
  }
  if (iVar2 - 1U < 0xf) {
    lVar1 = -((long)iVar2 * 8 + 0x1eU & 0xfffffffffffffff0);
    uVar5 = FUN_00157eb4(param_1,(long)apStack_88 + lVar1 + 0x18,iVar2);
    iVar3 = (int)uVar5;
    if (iVar3 < 0) {
      return uVar5;
    }
    if (iVar3 == iVar2) {
      do {
        FUN_001574e4(param_1);
        iVar3 = poll((pollfd *)((long)apStack_88 + lVar1 + 0x18),(long)iVar2,param_2);
        FUN_001574d0(param_1);
        if (iVar3 < 0) {
          piVar6 = __errno_location();
          if ((*piVar6 != 4) || ((*(uint *)(param_1 + 0x18) >> 0xf & 1) != 0)) {
            return (ulong)(uint)-*piVar6;
          }
        }
        else {
          if (iVar3 == 0) break;
          pcVar7 = *(code **)(*(long *)(param_1 + 0x198) + 0xd8);
          if (pcVar7 == (code *)0x0) {
            if (iVar2 != 1) {
              return 0xffffffea;
            }
            local_2 = uStack_8a;
          }
          else {
            uVar5 = (*pcVar7)(*(undefined8 *)(param_1 + 0x1a8),(long)apStack_88 + lVar1 + 0x18,iVar2
                              ,&local_2);
            if ((int)uVar5 < 0) {
              return uVar5;
            }
          }
          if ((local_2 & 0x28) != 0) {
            iVar2 = FUN_00157400(param_1);
            if (4 < iVar2 - 4U) {
              return 0xfffffffb;
            }
            uVar4 = (uint)(char)(&DAT_001b5b39)[iVar2 - 4U];
            if (-1 < (int)uVar4) {
              uVar4 = 0xfffffffb;
            }
            return (ulong)uVar4;
          }
        }
      } while ((local_2 & 5) == 0);
      return (ulong)(0 < iVar3);
    }
    pcVar9 = "invalid poll descriptors %d\n";
    uVar8 = 0xae3;
    pcVar7 = (code *)snd_err_msg;
  }
  else {
    pcVar9 = "Invalid poll_fds %d\n";
    uVar8 = 0xadb;
    pcVar7 = (code *)snd_lib_error;
    iVar3 = iVar2;
  }
  (*pcVar7)("pcm.c",uVar8,"snd1_pcm_wait_nocheck",0,pcVar9,iVar3);
  return 0xfffffffb;
}

