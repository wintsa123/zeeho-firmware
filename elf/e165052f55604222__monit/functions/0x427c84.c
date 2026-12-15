// 功能：功能未能确认；可见对 Event_queue_process、update_system_info 的调用。
// rea decompile_all
// name: validate
// address: 0x427c84
// body: available
// range: 0x427c84-0x427e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int validate(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  DAT_004a5c94 = 0;
  Event_queue_process();
  update_system_info();
  ProcessTree_init(0);
  gettimeofday((timeval *)&DAT_004a60e8,(__timezone_ptr_t)0x0);
  uVar4 = (ulong)DAT_004a5c92;
  if ((DAT_004a5c92 >> 8 & 1) != 0) {
    uVar4 = (ulong)(DAT_004a5c92 & 0xfeff);
    DAT_004a5c92 = (ushort)(DAT_004a5c92 & 0xfeff);
    for (lVar5 = servicelist; lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x1f0)) {
      uVar4 = FUN_004262fc(lVar5);
    }
  }
  iVar8 = 0;
  lVar5 = servicelist;
  while ((lVar5 != 0 && (cVar2 = interrupt(uVar4), cVar2 == '\0'))) {
    uVar4 = FUN_004262fc(lVar5);
    if ((((uVar4 & 0xff) == 0) &&
        (uVar4 = (ulong)*(byte *)(lVar5 + 0x12), *(byte *)(lVar5 + 0x12) != 0)) &&
       ((*(char *)(lVar5 + 0x11) == '\a' || (uVar4 = FUN_00426498(lVar5), (uVar4 & 0xff) == 0)))) {
      piVar6 = *(int **)(lVar5 + 0x68);
      if (piVar6 != (int *)0x0) {
        if (0 < *(int *)(lVar5 + 0x1c)) {
          *(int *)(lVar5 + 0x18) = *(int *)(lVar5 + 0x18) + 1;
        }
        iVar7 = 0;
        do {
          iVar1 = piVar6[1];
          if (iVar7 < iVar1) {
            iVar7 = iVar1;
          }
          if ((*piVar6 <= *(int *)(lVar5 + 0x1c)) && (*(int *)(lVar5 + 0x18) <= iVar1)) {
            Event_post(lVar5,4,1,*(undefined8 **)(piVar6 + 2),
                       "service restarted %d times within %d cycles(s) - %s",*(int *)(lVar5 + 0x1c),
                       *(int *)(lVar5 + 0x18),(&actionnames)[*(byte *)**(undefined8 **)(piVar6 + 2)]
                      );
          }
          piVar6 = *(int **)(piVar6 + 4);
        } while (piVar6 != (int *)0x0);
        if (iVar7 < *(int *)(lVar5 + 0x18)) {
          *(undefined8 *)(lVar5 + 0x18) = 0;
        }
      }
      if ((*(char *)(lVar5 + 0x12) != '\0') &&
         (cVar2 = (**(code **)(lVar5 + 8))(lVar5), cVar2 != '\b')) {
        if (*(char *)(lVar5 + 0x12) != '\0') {
          *(undefined1 *)(lVar5 + 0x12) = 1;
        }
        if (cVar2 == '\x01') {
          iVar8 = iVar8 + 1;
        }
      }
      uVar3 = gettimeofday((timeval *)(lVar5 + 0x198),(__timezone_ptr_t)0x0);
      uVar4 = (ulong)uVar3;
    }
    lVar5 = *(long *)(lVar5 + 0x1f0);
  }
  return iVar8;
}

