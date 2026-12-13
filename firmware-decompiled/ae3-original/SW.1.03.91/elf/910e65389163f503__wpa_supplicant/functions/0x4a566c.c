// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_004a566c
// address: 0x4a566c
// body: available
// range: 0x4a566c-0x4a58a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004a566c(long param_1,int param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  void *__ptr;
  code *pcVar5;
  char *pcVar6;
  char local_10;
  char local_f;
  char local_e;
  char local_d;
  char local_c;
  char local_b;
  undefined8 local_8;
  
  uVar1 = *(uint *)(param_1 + 0x150);
  if (((((uVar1 & 0xd42) == 0) && (uVar1 != 0x400000)) && (uVar1 != 0x800000)) && (uVar1 != 4)) {
    lVar4 = FUN_00423f00(*(undefined8 *)(param_1 + 0x250));
    if ((lVar4 != 0) && (param_2 == 1)) {
      if ((*(long *)(param_1 + 0x118) != 0) && (*(int *)(*(long *)(param_1 + 0x118) + 0x334) == 0))
      {
        FUN_004161dc(2,"RSN: PMKSA caching - do not send EAPOL-Start");
        return 0xffffffff;
      }
      FUN_004161dc(2,
                   "RSN: Timeout on waiting for the AP to initiate 4-way handshake for PMKSA caching or EAP authentication - try to force it to start EAP authentication"
                  );
    }
    if (((*(char *)(param_1 + 0x102) == '\0' && *(char *)(param_1 + 0x103) == '\0') &&
        (*(char *)(param_1 + 0x100) == '\0' && *(char *)(param_1 + 0x101) == '\0')) &&
        (*(char *)(param_1 + 0x104) == '\0' && *(char *)(param_1 + 0x105) == '\0')) {
      FUN_004161dc(2,"BSSID not set when trying to send an EAPOL frame");
      pcVar5 = *(code **)(*(long *)(param_1 + 0x240) + 0x10);
      if (((pcVar5 == (code *)0x0) ||
          (iVar3 = (*pcVar5)(*(undefined8 *)(param_1 + 0x160),&local_10), iVar3 != 0)) ||
         (((local_e == '\0' && local_d == '\0') && (local_10 == '\0' && local_f == '\0')) &&
          (local_c == '\0' && local_b == '\0'))) {
        pcVar6 = (char *)(param_1 + 0x2b0);
        FUN_004161dc(2,
                     "Using the source address of the last received EAPOL frame %02x:%02x:%02x:%02x:%02x:%02x as the EAPOL destination"
                     ,*(undefined1 *)(param_1 + 0x2b0),*(undefined1 *)(param_1 + 0x2b1),
                     *(undefined1 *)(param_1 + 0x2b2),*(undefined1 *)(param_1 + 0x2b3),
                     *(undefined1 *)(param_1 + 0x2b4),*(undefined1 *)(param_1 + 0x2b5));
      }
      else {
        pcVar6 = &local_10;
        FUN_004161dc(2,
                     "Using current BSSID %02x:%02x:%02x:%02x:%02x:%02x from the driver as the EAPOL destination"
                    );
      }
    }
    else {
      pcVar6 = (char *)(param_1 + 0x100);
    }
    __ptr = (void *)FUN_004a5208(param_1 + 0xe0,param_2,param_3,param_4 & 0xffffffff,&local_8,0);
    if (__ptr != (void *)0x0) {
      FUN_004161dc(2,"TX EAPOL: dst=%02x:%02x:%02x:%02x:%02x:%02x",*pcVar6,pcVar6[1],pcVar6[2],
                   pcVar6[3],pcVar6[4],pcVar6[5]);
      FUN_004162a8(1,"TX EAPOL",__ptr,local_8);
      if (*(long *)(param_1 + 0x38) == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = FUN_004c367c(*(long *)(param_1 + 0x38),pcVar6,0xffff888e,__ptr,local_8);
      }
      free(__ptr);
      return uVar2;
    }
  }
  else {
    FUN_004161dc(2,"WPA: drop TX EAPOL in non-IEEE 802.1X mode (type=%d len=%lu)",param_2,param_4);
  }
  return 0xffffffff;
}

