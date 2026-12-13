// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0044f074
// address: 0x44f074
// body: available
// range: 0x44f074-0x44f4cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044f074(long param_1,int *param_2,uint *param_3,undefined8 param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  void *pvVar9;
  char *pcVar10;
  byte *__n;
  uint uVar11;
  uint uVar12;
  ushort uVar13;
  byte *__src;
  ulong local_28;
  byte *local_20;
  byte *pbStack_18;
  byte *local_10;
  undefined4 local_8;
  
  pbVar5 = (byte *)FUN_00494c44(0x372a,1,param_4,&local_28);
  if ((pbVar5 == (byte *)0x0) || (local_28 < 2)) goto LAB_0044f0c8;
  uVar3 = FUN_00494e34(param_4);
  bVar2 = pbVar5[1];
  __src = pbVar5 + 2;
  bVar1 = *pbVar5;
  if ((bVar2 >> 1 & 1) != 0) {
    if ((long)(pbVar5 + (local_28 - (long)__src)) < 2) {
      pcVar10 = "EAP-WSC: Message underflow";
    }
    else {
      __src = pbVar5 + 4;
      uVar13 = CONCAT11(pbVar5[2],pbVar5[3]);
      if (((long)(pbVar5 + (local_28 - (long)__src)) <= (long)(ulong)uVar13) && (uVar13 < 0xc351))
      goto LAB_0044f178;
      pcVar10 = "EAP-WSC: Invalid Message Length";
    }
    FUN_004161dc(2,pcVar10);
    goto LAB_0044f0c8;
  }
  uVar13 = 0;
LAB_0044f178:
  FUN_004161dc(2,"EAP-WSC: Received packet: Op-Code %d Flags 0x%x Message Length %d",bVar1,bVar2,
               uVar13);
  uVar11 = (uint)bVar1;
  if (*param_2 == 2) {
    if (uVar11 == 6) {
      FUN_004161dc(2,"EAP-WSC: Fragment acknowledged");
      FUN_0044ee2c(param_2,1);
      uVar6 = FUN_0044ee8c(param_2,param_3,uVar3);
      return uVar6;
    }
    pcVar10 = "EAP-WSC: Unexpected Op-Code %d in WAIT_FRAG_ACK state";
LAB_0044f1b4:
    FUN_004161dc(2,pcVar10,bVar1);
LAB_0044f0c8:
    *param_3 = 1;
    return 0;
  }
  uVar12 = (uint)bVar1;
  if (4 < (uVar12 - 1 & 0xff)) {
    pcVar10 = "EAP-WSC: Unexpected Op-Code %d";
    goto LAB_0044f1b4;
  }
  if (*param_2 == 0) {
    if (uVar12 == 1) {
      FUN_004161dc(2,"EAP-WSC: Received start");
      FUN_0044ee2c(param_2,bVar1);
      goto LAB_0044f248;
    }
    pcVar10 = "EAP-WSC: Unexpected Op-Code %d in WAIT_START state";
    goto LAB_0044f1b4;
  }
  if (uVar12 == 1) {
    FUN_004161dc(2,"EAP-WSC: Unexpected Op-Code %d",bVar1);
    *param_3 = uVar11;
    return 0;
  }
  plVar8 = *(long **)(param_2 + 2);
  if (plVar8 != (long *)0x0) {
    __n = pbVar5 + (local_28 - (long)__src);
    if (uVar12 != param_2[6]) {
      FUN_004161dc(2,"EAP-WSC: Unexpected Op-Code %d in fragment (expected %d)",uVar12);
      goto LAB_0044f0c8;
    }
    if ((byte *)(*plVar8 - plVar8[1]) < __n) {
      FUN_004161dc(2,"EAP-WSC: Fragment overflow");
      FUN_0044ee2c(param_2,3);
      goto LAB_0044f0c8;
    }
    pvVar9 = (void *)FUN_00417188(plVar8,__n);
    memcpy(pvVar9,__src,(size_t)__n);
    FUN_004161dc(2,"EAP-WSC: Received %lu bytes, waiting for %lu bytes more",__n,
                 **(long **)(param_2 + 2) - (*(long **)(param_2 + 2))[1]);
  }
  if ((bVar2 & 1) != 0) {
    if (*(long *)(param_2 + 2) != 0) {
LAB_0044f3d0:
      uVar6 = FUN_0044f528(uVar3,2);
      return uVar6;
    }
    if ((bVar2 & 2) == 0) {
      pcVar10 = "EAP-WSC: No Message Length field in a fragmented packet";
    }
    else {
      lVar7 = FUN_00416fcc(uVar13);
      *(long *)(param_2 + 2) = lVar7;
      if (lVar7 != 0) {
        param_2[6] = uVar11;
        pbVar5 = pbVar5 + (local_28 - (long)__src);
        pvVar9 = (void *)FUN_00417188(lVar7,pbVar5);
        memcpy(pvVar9,__src,(size_t)pbVar5);
        FUN_004161dc(2,"EAP-WSC: Received %lu bytes in first fragment, waiting for %lu bytes more",
                     pbVar5,**(long **)(param_2 + 2) - (*(long **)(param_2 + 2))[1]);
        goto LAB_0044f3d0;
      }
      pcVar10 = "EAP-WSC: No memory for message";
    }
    FUN_004161dc(2,pcVar10);
    *param_3 = 1;
    return 0;
  }
  if (*(long *)(param_2 + 2) == 0) {
    local_20 = pbVar5 + (local_28 - (long)__src);
    *(byte ***)(param_2 + 2) = &local_20;
    local_8 = 1;
    pbStack_18 = local_20;
    local_10 = __src;
  }
  uVar4 = FUN_0044f880(*(undefined8 *)(param_2 + 0xc),bVar1,*(undefined8 *)(param_2 + 2));
  switch(uVar4) {
  case 0:
    pcVar10 = "EAP-WSC: WPS processing completed successfully - wait for EAP failure";
    break;
  case 1:
    uVar6 = 1;
    goto LAB_0044f44c;
  case 2:
  case 3:
    pcVar10 = "EAP-WSC: WPS processing failed";
    break;
  default:
    goto switchD_0044f42c_default;
  }
  FUN_004161dc(2,pcVar10);
  uVar6 = 3;
LAB_0044f44c:
  FUN_0044ee2c(param_2,uVar6);
switchD_0044f42c_default:
  if (*(byte ***)(param_2 + 2) != &local_20) {
    FUN_0041711c();
  }
  param_2[2] = 0;
  param_2[3] = 0;
LAB_0044f248:
  if (*(long *)(param_2 + 4) == 0) {
    lVar7 = FUN_0044f890(*(undefined8 *)(param_2 + 0xc),param_2 + 7);
    *(long *)(param_2 + 4) = lVar7;
    if (lVar7 == 0) {
      FUN_004161dc(2,"EAP-WSC: Failed to receive message from WPS");
      FUN_0044ee2c(param_2,3);
      param_3[1] = 4;
      param_3[2] = 0;
      return 0;
    }
    param_2[8] = 0;
    param_2[9] = 0;
  }
  FUN_0044ee2c(param_2,1);
  uVar6 = FUN_0044ee8c(param_2,param_3,uVar3);
  if (((*param_2 == 3) && (param_3[1] == 4)) && (2 < *(int *)(param_1 + 0x3c))) {
    *(undefined4 *)(param_1 + 0x3c) = 2;
  }
  return uVar6;
}

