// 功能：功能未能确认；根据 param_3[1] 分派处理分支。
// rea decompile_all
// name: FUN_00468c18
// address: 0x468c18
// body: available
// range: 0x468c18-0x4692c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x468d9c to 0x41af0c FUN_0041af0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x468dd0 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x468eb8 to 0x482d2c FUN_00482d2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x469154 to 0x46aa98 FUN_0046aa98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00468c18(long *param_1,undefined1 *param_2,byte *param_3,ulong param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  undefined8 uVar6;
  long *__ptr;
  void *pvVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  
  lVar10 = param_1[2];
  if ((((*(int *)(lVar10 + 100) == 0) && (*(int *)(lVar10 + 0x254) == 0)) &&
      (*(int *)(lVar10 + 0x61c) == 0)) && (*(int *)(lVar10 + 0x388) == 0)) {
    return;
  }
  uVar13 = (ulong)(byte)param_2[5];
  FUN_004161dc(2,"IEEE 802.1X: %lu bytes from %02x:%02x:%02x:%02x:%02x:%02x",param_4,*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],uVar13);
  lVar10 = FUN_00465d5c(param_1,param_2);
  if ((lVar10 == 0) ||
     (((*(uint *)(lVar10 + 0x34) & 0x102) == 0 &&
      (((uint)*(undefined8 *)(*param_1 + 0x858) >> 4 & 1) == 0)))) {
    FUN_004161dc(2,"IEEE 802.1X data frame from not associated/Pre-authenticating STA");
    if ((lVar10 != 0) && ((*(uint *)(lVar10 + 0x34) & 1) != 0)) {
      FUN_004161dc(2,"Saving EAPOL frame from %02x:%02x:%02x:%02x:%02x:%02x for later use",
                   *(undefined1 *)(lVar10 + 0x10),*(undefined1 *)(lVar10 + 0x11),
                   *(undefined1 *)(lVar10 + 0x12),*(undefined1 *)(lVar10 + 0x13),
                   *(undefined1 *)(lVar10 + 0x14),*(undefined1 *)(lVar10 + 0x15),uVar13);
      if (*(undefined8 **)(lVar10 + 0x78) == (undefined8 *)0x0) {
        pvVar7 = malloc(0x18);
        *(void **)(lVar10 + 0x78) = pvVar7;
        if (pvVar7 == (void *)0x0) {
          return;
        }
      }
      else {
        FUN_0041711c(**(undefined8 **)(lVar10 + 0x78));
      }
      puVar11 = *(undefined8 **)(lVar10 + 0x78);
      uVar6 = FUN_00417254(param_3,param_4);
      *puVar11 = uVar6;
      __ptr = *(long **)(lVar10 + 0x78);
      if (*__ptr != 0) {
        FUN_0041af0c(__ptr + 1);
        return;
      }
      free(__ptr);
      *(undefined8 *)(lVar10 + 0x78) = 0;
    }
    return;
  }
  if (param_4 < 4) {
    pcVar9 = "   too short IEEE 802.1X packet";
    uVar6 = 3;
    goto LAB_00468db4;
  }
  uVar5 = (uint)(*(ushort *)(param_3 + 2) >> 8) | (*(ushort *)(param_3 + 2) & 0xff00ff) << 8;
  uVar13 = (ulong)uVar5;
  FUN_004161dc(2,"   IEEE 802.1X: version=%d type=%d length=%d",*param_3,param_3[1],uVar5);
  param_4 = param_4 - 4;
  if (param_4 < uVar13) {
    FUN_004161dc(3,"   frame too short for this IEEE 802.1X packet");
    lVar10 = *(long *)(lVar10 + 0x70);
    if (lVar10 == 0) {
      return;
    }
    *(int *)(lVar10 + 0xf4) = *(int *)(lVar10 + 0xf4) + 1;
    return;
  }
  if (param_4 != uVar13) {
    FUN_004161dc(2,"   ignoring %lu extra octets after IEEE 802.1X packet",param_4 - uVar13);
  }
  lVar8 = *(long *)(lVar10 + 0x70);
  if (lVar8 != 0) {
    *(uint *)(lVar8 + 0xf8) = (uint)*param_3;
    *(int *)(lVar8 + 0xd0) = *(int *)(lVar8 + 0xd0) + 1;
  }
  if (((0x2b < uVar5) && (param_3[1] == 3)) && (param_3[4] == 0xfe || param_3[4] == 2)) {
    FUN_00482d2c(param_1[0x131],*(undefined8 *)(lVar10 + 0xc0),param_3,uVar13 + 4);
    return;
  }
  if (((*(int *)(param_1[2] + 100) == 0) && (*(int *)(param_1[2] + 0x61c) == 0)) &&
     ((*(uint *)(lVar10 + 0x34) & 0x3000) == 0)) {
    pcVar9 = "IEEE 802.1X: Ignore EAPOL message - 802.1X not enabled and WPS not used";
LAB_00468ee4:
    uVar6 = 2;
LAB_00468db4:
    FUN_004161dc(uVar6,pcVar9);
    return;
  }
  uVar5 = FUN_00483c6c(*(undefined8 *)(lVar10 + 0xc0));
  if ((uVar5 != 0xffffffff) && (((uVar5 & 0xd42) != 0 || (uVar5 == 0x400000 || uVar5 == 0x800000))))
  {
    pcVar9 = "IEEE 802.1X: Ignore EAPOL message - STA is using PSK";
    goto LAB_00468ee4;
  }
  if (*(long *)(lVar10 + 0x70) == 0) {
    lVar8 = FUN_00468bb0(param_1,lVar10);
    *(long *)(lVar10 + 0x70) = lVar8;
    if (lVar8 == 0) {
      return;
    }
    if (((*(int *)(param_1[2] + 100) == 0) && (*(int *)(param_1[2] + 0x388) != 0)) &&
       ((*(uint *)(lVar10 + 0x34) & 0x12000) == 0x2000)) {
      FUN_004161dc(2,"WPS: Do not start EAPOL until EAPOL-Start is received");
      *(uint *)(*(long *)(lVar10 + 0x70) + 0x104) = *(uint *)(*(long *)(lVar10 + 0x70) + 0x104) | 2;
    }
    *(undefined4 *)(*(long *)(*(long *)(lVar10 + 0x70) + 0x108) + 0x10) = 1;
  }
  switch(param_3[1]) {
  case 0:
    if (3 < uVar13) {
      uVar5 = (uint)(*(ushort *)(param_3 + 6) >> 8) | (*(ushort *)(param_3 + 6) & 0xff00ff) << 8;
      uVar14 = (ulong)uVar5;
      FUN_004161dc(2,"EAP: code=%d identifier=%d length=%d",param_3[4],param_3[5],uVar5);
      if (uVar5 < 4) {
        pcVar9 = "   Invalid EAP length";
      }
      else if (uVar13 < uVar14) {
        pcVar9 = "   Too short frame to contain this EAP packet";
      }
      else {
        if (uVar13 != uVar14) {
          FUN_004161dc(2,"   Ignoring %lu extra bytes after EAP packet",uVar13 - uVar14);
        }
        switch(param_3[4]) {
        case 1:
          pcVar9 = " (request)";
          break;
        case 2:
          FUN_004161dc(2," (response)");
          lVar8 = *(long *)(lVar10 + 0x70);
          if (lVar8 == 0) goto LAB_00469134;
          if (uVar14 != 4) {
            bVar1 = param_3[8];
            *(byte *)(lVar8 + 0x139) = bVar1;
            uVar4 = *(ushort *)(param_3 + 6);
            bVar2 = param_3[4];
            bVar3 = param_3[5];
            uVar6 = FUN_00476190(0,bVar1);
            FUN_00416d54(param_1,lVar8 + 0xfc,2,1,
                         "received EAP packet (code=%d id=%d len=%d) from STA: EAP Response-%s (%d)"
                         ,bVar2,bVar3,uVar4 >> 8 | uVar4 << 8,uVar6,bVar1);
            *(int *)(lVar8 + 0xe4) = *(int *)(lVar8 + 0xe4) + 1;
            FUN_0041711c(*(undefined8 *)(*(long *)(lVar8 + 0x108) + 8));
            lVar12 = *(long *)(lVar8 + 0x108);
            uVar6 = FUN_00417254(param_3 + 4,uVar14);
            *(undefined8 *)(lVar12 + 8) = uVar6;
            *(undefined4 *)(lVar8 + 0x24) = 1;
            goto LAB_00469134;
          }
          pcVar9 = "handle_eap_response: too short response data";
          goto LAB_00468fcc;
        case 3:
          pcVar9 = " (success)";
          break;
        case 4:
          pcVar9 = " (failure)";
          break;
        case 5:
          pcVar9 = " (initiate)";
          break;
        case 6:
          pcVar9 = " (finish)";
          break;
        default:
          pcVar9 = " (unknown code)";
        }
      }
      goto LAB_00469010;
    }
    pcVar9 = "   too short EAP packet";
LAB_00468fcc:
    uVar6 = 3;
    goto LAB_00468fd0;
  case 1:
    FUN_00416d54(param_1,lVar10 + 0x10,2,1,"received EAPOL-Start from STA");
    *(uint *)(*(long *)(lVar10 + 0x70) + 0x104) =
         *(uint *)(*(long *)(lVar10 + 0x70) + 0x104) & 0xfffffffd;
    lVar8 = FUN_00483d00(*(undefined8 *)(lVar10 + 0xc0));
    if (lVar8 != 0) {
      FUN_00416d54(param_1,lVar10 + 0x10,8,1,
                   "cached PMKSA available - ignore it since STA sent EAPOL-Start");
      FUN_00483cdc(*(undefined8 *)(lVar10 + 0xc0),lVar8);
    }
    lVar8 = *(long *)(lVar10 + 0x70);
    *(undefined4 *)(lVar8 + 0x4c) = 1;
    *(int *)(lVar8 + 0xd8) = *(int *)(lVar8 + 0xd8) + 1;
    FUN_00475074(*(undefined8 *)(lVar8 + 0x158));
    FUN_00483724(*(undefined8 *)(lVar10 + 0xc0),5);
    break;
  case 2:
    FUN_00416d54(param_1,lVar10 + 0x10,2,1,"received EAPOL-Logoff from STA");
    lVar8 = *(long *)(lVar10 + 0x70);
    *(undefined4 *)(lVar10 + 0x9c) = 1;
    *(undefined4 *)(lVar8 + 0x48) = 1;
    *(int *)(lVar8 + 0xdc) = *(int *)(lVar8 + 0xdc) + 1;
    FUN_00475074(*(undefined8 *)(lVar8 + 0x158));
    break;
  case 3:
    FUN_004161dc(2,"   EAPOL-Key");
    if ((*(uint *)(lVar10 + 0x34) >> 5 & 1) != 0) break;
    pcVar9 = "   Dropped key data from unauthorized Supplicant";
    goto LAB_00469010;
  case 4:
    pcVar9 = "   EAPOL-Encapsulated-ASF-Alert";
LAB_00469010:
    uVar6 = 2;
LAB_00468fd0:
    FUN_004161dc(uVar6,pcVar9);
    break;
  default:
    FUN_004161dc(2,"   unknown IEEE 802.1X packet type");
    *(int *)(*(long *)(lVar10 + 0x70) + 0xf0) = *(int *)(*(long *)(lVar10 + 0x70) + 0xf0) + 1;
  }
LAB_00469134:
  FUN_0046aa98(*(undefined8 *)(lVar10 + 0x70));
  return;
}

