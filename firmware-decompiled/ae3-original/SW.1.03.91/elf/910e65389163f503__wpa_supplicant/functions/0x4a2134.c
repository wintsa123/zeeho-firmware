// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x114 处的操作。
// rea decompile_all
// name: FUN_004a2134
// address: 0x4a2134
// body: available
// range: 0x4a2134-0x4a2597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a2134(long param_1,long param_2,uint param_3,int param_4,undefined8 param_5,
                 undefined8 param_6,uint param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  param_3 = param_3 & 0xffff;
  if (*(long *)(param_1 + 0xb28) != 0) {
    if (param_2 != 0) {
      FUN_0046cb10(**(undefined8 **)(*(long *)(param_1 + 0xb28) + 0x40));
      return;
    }
    pcVar7 = "Ignore deauth event in AP mode";
    goto LAB_004a2198;
  }
  if (param_4 == 0) {
    *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) & 0xdf;
  }
  if (*(int *)(param_1 + 0x150) == 0x10) {
    if (param_3 == 0x17) goto LAB_004a21e8;
  }
  else {
    FUN_004a0044(param_1,param_3,param_4);
    if ((param_3 == 0x17) ||
       (((*(uint *)(param_1 + 0x150) & 0x13fc0a9) != 0 &&
        (iVar5 = FUN_0045b668(*(undefined8 *)(param_1 + 600)), iVar5 != 0)))) {
LAB_004a21e8:
      if ((*(byte *)(param_1 + 0x466) >> 1 & 1) == 0) {
        FUN_0049be3c(param_1,"AUTH_FAILED");
      }
    }
  }
  param_7 = param_7 & 1;
  if (param_3 == 0) {
    param_7 = 0;
  }
  if ((param_7 != 0) &&
     (iVar5 = FUN_00431d44(param_1,param_2,param_3,param_5,param_6,param_4), 0 < iVar5)) {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x268);
  local_8 = (undefined2)*(undefined4 *)(param_1 + 0x106);
  uStack_6 = (undefined2)*(undefined4 *)(param_1 + 0x108);
  uStack_4 = (undefined2)((uint)*(undefined4 *)(param_1 + 0x108) >> 0x10);
  if (*(uint *)(param_1 + 0x150) == 0x10) {
    pcVar7 = "Disconnect event - ignore in IBSS/WPA-None mode";
LAB_004a2198:
    FUN_0041654c(param_1,2,pcVar7);
    return;
  }
  if (*(int *)(param_1 + 0x114) == 0) {
    if (uVar4 < 4) {
      lVar11 = 0;
LAB_004a23c4:
      if (*(int *)(param_1 + 0x114) != 0) goto LAB_004a22ec;
    }
    else {
      if (param_4 == 0 || param_3 != 4) {
        lVar11 = 0;
      }
      else {
        lVar11 = *(long *)(param_1 + 0x128);
      }
      if (uVar4 == 7) goto LAB_004a2378;
    }
    if ((((*(int *)(param_1 + 0xe34) != 0) && (*(int *)(param_1 + 0x150) != 0x200)) &&
        (iVar5 = FUN_0044e1d0(param_1), iVar5 == 0)) && (iVar5 = FUN_0044d304(param_1), iVar5 == 0))
    goto LAB_004a22ec;
    iVar5 = *(int *)(param_1 + 0x150);
    uVar6 = FUN_0044e1d0(param_1);
    FUN_0041654c(param_1,2,"Auto connect enabled: try to reconnect (wps=%d/%d wpa_state=%d)",
                 iVar5 == 0x200,uVar6,*(undefined4 *)(param_1 + 0x268));
    if (*(uint *)(param_1 + 0x268) == 9) {
      lVar10 = *(long *)(param_1 + 0x118);
      if (((lVar10 != 0) && (*(int *)(lVar10 + 0x338) == 0)) &&
         ((param_4 == 0 && ((param_3 - 6 & 0xffff) < 2 || param_3 == 4)))) {
        lVar9 = *(long *)(param_1 + 0x128);
        goto LAB_004a2440;
      }
LAB_004a2328:
      FUN_004a66a8(param_1,0,100000);
    }
    else {
      if (4 < *(uint *)(param_1 + 0x268)) goto LAB_004a2328;
      FUN_0041654c(param_1,2,"Do not request new immediate scan");
    }
  }
  else {
    lVar11 = 0;
    if (uVar4 == 7) {
LAB_004a2378:
      if (((*(uint *)(param_1 + 0x150) & 0xd42) != 0) && ((param_4 == 0 || (param_3 != 0x11)))) {
        FUN_0041654c(param_1,3,"WPA: 4-Way Handshake failed - pre-shared key may be incorrect");
        iVar5 = FUN_004350b8(param_1);
        if (0 < iVar5) {
          return;
        }
        FUN_0049be3c(param_1,"WRONG_KEY");
      }
      goto LAB_004a23c4;
    }
LAB_004a22ec:
    FUN_0041654c(param_1,2,"Auto connect disabled: do not try to re-connect");
    *(undefined4 *)(param_1 + 0x114) = 1;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    if (*(int *)(param_1 + 0xe74) == 0) {
      FUN_004a6840(param_1);
    }
  }
  lVar10 = 0;
  lVar9 = 0;
LAB_004a2440:
  puVar1 = (undefined4 *)(param_1 + 0x100);
  iVar5 = FUN_0049f9cc(puVar1);
  puVar3 = puVar1;
  if (iVar5 != 0) {
    puVar3 = (undefined4 *)(param_1 + 0x106);
  }
  if (3 < *(uint *)(param_1 + 0x268)) {
    FUN_0049c7bc(param_1,puVar3);
  }
  FUN_004228c0(*(undefined8 *)(param_1 + 0x250));
  uVar2 = -param_3;
  if (param_4 == 0) {
    uVar2 = param_3;
  }
  *(uint *)(param_1 + 0xe7c) = uVar2;
  FUN_004128f0(param_1);
  iVar5 = FUN_0049fa24(param_1);
  if (iVar5 != 0) {
    FUN_0041654c(param_1,2,"Disconnect event - remove keys");
    FUN_00499258(param_1,puVar1);
  }
  uVar8 = *(undefined8 *)(param_1 + 0x118);
  FUN_004a02ec(param_1);
  if (lVar11 != 0) {
    FUN_00412fe8(param_1,lVar11,"Connection to AP lost");
  }
  if ((uVar4 == 4) && (((uint)*(undefined8 *)(param_1 + 0x3b0) >> 5 & 1) != 0)) {
    FUN_00491cf8(param_1,&local_8);
    *(undefined8 *)(param_1 + 0x118) = uVar8;
  }
  if (lVar9 != 0) {
    iVar5 = FUN_0049bbe4(param_1,lVar10);
    if (iVar5 == 0) {
      iVar5 = FUN_0049e514(param_1,lVar9 + 0x30);
      if ((((iVar5 == 0) &&
           (iVar5 = FUN_0049e584(param_1,lVar9 + 0x3c,*(undefined8 *)(lVar9 + 0x60)), iVar5 == 0))
          && (iVar5 = FUN_004a0284(param_1,lVar10), iVar5 == 0)) &&
         (iVar5 = FUN_0049f938(param_1,lVar9 + 0x30), iVar5 == 0)) {
        FUN_0041654c(param_1,2,"Try to reconnect to the same BSS");
        iVar5 = FUN_004a14cc(param_1,lVar9,lVar10);
        if (-1 < iVar5) {
          return;
        }
      }
    }
    FUN_004a66a8(param_1,0,100000);
  }
  return;
}

