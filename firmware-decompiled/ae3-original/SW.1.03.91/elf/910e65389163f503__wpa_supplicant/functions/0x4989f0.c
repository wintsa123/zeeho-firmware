// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004989f0
// address: 0x4989f0
// body: available
// range: 0x4989f0-0x498d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x498b6c to 0x45f30c FUN_0045f30c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x498ba0 to 0x41654c FUN_0041654c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x498cf4 to 0x42171c FUN_0042171c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x498d64 to 0x45b290 FUN_0045b290 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004989f0(long param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  char *pcVar8;
  
  FUN_0041654c(param_1,2,"RX EAPOL from %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)param_2,
               *(undefined1 *)((long)param_2 + 1),*(undefined1 *)((long)param_2 + 2),
               *(undefined1 *)((long)param_2 + 3),*(undefined1 *)(param_2 + 1),
               *(undefined1 *)((long)param_2 + 5));
  FUN_004162a8(1,"RX EAPOL",param_3,param_4);
  uVar1 = *(uint *)(param_1 + 0x268);
  if (5 < uVar1) {
    iVar3 = memcmp(param_2,(void *)(param_1 + 0x100),6);
    if ((((*(byte *)(param_1 + 0x466) & 1) == 0) || (*(long *)(param_1 + 0xb28) != 0)) ||
       (iVar3 == 0)) {
      *(byte *)(param_1 + 0x466) = *(byte *)(param_1 + 0x466) & 0xfe | iVar3 == 0;
      if (*(long *)(param_1 + 0xb28) != 0) {
        FUN_0045f30c(param_1,param_2,param_3,param_4);
        return;
      }
      uVar2 = *(uint *)(param_1 + 0x150);
      if (uVar2 == 4) {
        pcVar8 = "Ignored received EAPOL frame since no key management is configured";
        uVar6 = 2;
      }
      else {
        if ((*(int *)(param_1 + 0x288) == 0) &&
           ((((((uint)*(undefined8 *)(param_1 + 0x3b0) >> 3 & 1) == 0 || ((uVar2 & 0xd42) == 0)) ||
             (uVar1 != 9)) &&
            ((lVar5 = *(long *)(param_1 + 0x118), lVar5 == 0 || (*(int *)(lVar5 + 0x338) != 1))))))
        {
          if (((uVar2 & 0x13fc0a1) == 0) && (uVar2 != 8)) {
            uVar4 = 0x46;
            if (uVar2 != 0x200) {
              uVar4 = 10;
            }
          }
          else {
            uVar4 = 0x46;
          }
          if ((((lVar5 != 0) && (*(long *)(param_1 + 0x128) != 0)) &&
              ((*(uint *)(lVar5 + 0xc0) >> 9 & 1) != 0)) &&
             (iVar3 = FUN_0045dc60(lVar5 + 0xd8), iVar3 != 0)) {
            lVar5 = FUN_0041389c(*(undefined8 *)(param_1 + 0x128),0x50f204);
            if ((lVar5 != 0) && (iVar3 = FUN_0044f960(lVar5,param_1 + 0x48,1), iVar3 == 0)) {
              uVar4 = 10;
            }
            FUN_0041711c(lVar5);
          }
          FUN_00498964(param_1,uVar4,0);
        }
        *(int *)(param_1 + 0x288) = *(int *)(param_1 + 0x288) + 1;
        if (*(int *)(param_1 + 0xe8) == 0) {
          *(undefined4 *)(param_1 + 0x2b0) = *param_2;
          *(undefined4 *)(param_1 + 0x2b2) = *(undefined4 *)((long)param_2 + 2);
          uVar1 = *(uint *)(param_1 + 0x150);
          if ((((uVar1 & 0xd42) == 0) && (uVar1 != 0x400000)) &&
             ((uVar1 != 0x800000 &&
              (iVar3 = FUN_0045afb0(*(undefined8 *)(param_1 + 600),param_2,param_3,param_4),
              0 < iVar3)))) {
            return;
          }
          pcVar7 = *(code **)(*(long *)(param_1 + 0x240) + 0x78);
          if (pcVar7 != (code *)0x0) {
            (*pcVar7)(*(undefined8 *)(param_1 + 0x160));
          }
          if (((uint)*(undefined8 *)(param_1 + 0x3b0) >> 3 & 1) == 0) {
            FUN_0042171c(*(undefined8 *)(param_1 + 0x250),param_2,param_3,param_4);
            return;
          }
          if ((*(uint *)(param_1 + 0x150) & 0x13fc0a1) == 0) {
            return;
          }
          FUN_0045b290(*(undefined8 *)(param_1 + 600),1);
          return;
        }
        pcVar8 = "WPA: Countermeasures - dropped EAPOL packet";
        uVar6 = 3;
      }
      FUN_0041654c(param_1,uVar6,pcVar8);
      return;
    }
    if (9 < uVar1) {
      pcVar8 = "UNKNOWN";
      goto LAB_00498aa0;
    }
  }
  pcVar8 = *(char **)(&DAT_004fa7f8 + (ulong)uVar1 * 8);
LAB_00498aa0:
  FUN_0041654c(param_1,2,
               "Not associated - Delay processing of received EAPOL frame (state=%s bssid=%02x:%02x:%02x:%02x:%02x:%02x)"
               ,pcVar8,*(undefined1 *)(param_1 + 0x100),*(undefined1 *)(param_1 + 0x101),
               *(undefined1 *)(param_1 + 0x102),*(undefined1 *)(param_1 + 0x103),
               *(undefined1 *)(param_1 + 0x104),*(undefined1 *)(param_1 + 0x105));
  FUN_0041711c(*(undefined8 *)(param_1 + 0x448));
  lVar5 = FUN_00417254(param_3,param_4);
  *(long *)(param_1 + 0x448) = lVar5;
  if (lVar5 != 0) {
    FUN_0041af0c(param_1 + 0x450);
    *(undefined4 *)(param_1 + 0x460) = *param_2;
    *(undefined4 *)(param_1 + 0x462) = *(undefined4 *)((long)param_2 + 2);
  }
  return;
}

