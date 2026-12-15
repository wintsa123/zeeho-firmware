// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0045afb0
// address: 0x45afb0
// body: available
// range: 0x45afb0-0x45b237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045afb0(long param_1,undefined4 *param_2,byte *param_3,ulong param_4)

{
  size_t __size;
  byte bVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  void *pvVar5;
  code *pcVar6;
  char *pcVar7;
  ulong uVar8;
  
  if (param_1 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  if (param_4 < 4) {
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
    return 0;
  }
  *(uint *)(param_1 + 0xb4) = (uint)*param_3;
  *(undefined4 *)(param_1 + 0xb8) = *param_2;
  *(undefined4 *)(param_1 + 0xba) = *(undefined4 *)((long)param_2 + 2);
  param_4 = param_4 - 4;
  uVar2 = (uint)(*(ushort *)(param_3 + 2) >> 8) | (*(ushort *)(param_3 + 2) & 0xff00ff) << 8;
  uVar8 = (ulong)uVar2;
  if (param_4 < uVar8) {
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
    return 0;
  }
  if (((((*(int *)(param_1 + 0x130) != 0) && (*(int *)(param_1 + 0x124) != 0)) && (param_4 != uVar8)
       ) && ((param_3[1] == 0 && (4 < param_4)))) &&
     ((uVar3 = (uint)(*(ushort *)(param_3 + 6) >> 8) | (*(ushort *)(param_3 + 6) & 0xff00ff) << 8,
      uVar2 < uVar3 && (uVar3 <= param_4)))) {
    FUN_004161dc(2,"EAPOL: Workaround - fix EAPOL payload length based on EAP header: %d -> %d");
    uVar8 = (ulong)uVar3;
  }
  if (param_3[1] == 0) {
    if (((*(int *)(param_1 + 0x124) != 0) && (3 < uVar8)) && (param_3[4] == 10)) {
      pcVar7 = "EAPOL: Ignore EAP packet with unknown code 10";
      goto LAB_0045b0f0;
    }
    if (*(int *)(param_1 + 0x144) != 0) {
      FUN_004161dc(2,"RSN: Authenticator did not accept PMKID, doing full EAP authentication");
      *(undefined4 *)(param_1 + 0x50) = 3;
      *(undefined4 *)(param_1 + 0x144) = 0;
      FUN_00459b48(param_1);
      *(undefined4 *)(param_1 + 8) = 3;
      FUN_00459bfc(param_1);
      pcVar6 = (code *)(*(undefined8 **)(param_1 + 0x138))[0xc];
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(**(undefined8 **)(param_1 + 0x138));
      }
    }
    FUN_0041711c(*(undefined8 *)(param_1 + 0xf0));
    lVar4 = FUN_00417254(param_3 + 4,uVar8);
    *(long *)(param_1 + 0xf0) = lVar4;
    if (lVar4 == 0) {
      return 1;
    }
    FUN_004161dc(2,"EAPOL: Received EAP-Packet frame");
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  else {
    if (param_3[1] != 3) {
      FUN_004161dc(2,"EAPOL: Received unknown EAPOL type %d");
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
      return 1;
    }
    if (uVar8 < 0x2c) {
      pcVar7 = "EAPOL: Too short EAPOL-Key frame received";
LAB_0045b0f0:
      FUN_004161dc(2,pcVar7);
      return 1;
    }
    bVar1 = param_3[4];
    if (bVar1 == 0xfe || bVar1 == 2) {
      FUN_004161dc(2,"EAPOL: Ignoring WPA EAPOL-Key frame in EAPOL state machines");
      return 0;
    }
    if (bVar1 != 1) {
      FUN_004161dc(2,"EAPOL: Ignored unknown EAPOL-Key type %d",bVar1);
      return 1;
    }
    __size = uVar8 + 4;
    free(*(void **)(param_1 + 0xe0));
    pvVar5 = malloc(__size);
    *(void **)(param_1 + 0xe0) = pvVar5;
    if (pvVar5 == (void *)0x0) {
      return 1;
    }
    FUN_004161dc(2,"EAPOL: Received EAPOL-Key frame");
    memcpy(*(void **)(param_1 + 0xe0),param_3,__size);
    *(undefined4 *)(param_1 + 0x78) = 1;
    *(size_t *)(param_1 + 0xe8) = __size;
  }
  FUN_0045a784(param_1);
  return 1;
}

