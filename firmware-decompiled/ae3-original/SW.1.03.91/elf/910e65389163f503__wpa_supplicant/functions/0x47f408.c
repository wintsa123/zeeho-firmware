// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0047f408
// address: 0x47f408
// body: available
// range: 0x47f408-0x47f77b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047f408(long param_1,int *param_2,undefined8 param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  ushort uVar10;
  byte *__n;
  byte *__src;
  uint uVar11;
  ulong local_28;
  byte *local_20;
  byte *pbStack_18;
  byte *local_10;
  undefined4 local_8;
  
  FUN_0041bce8(FUN_0047f3ac,param_1,param_2);
  if (param_2[0xe] != 0) {
LAB_0047f44c:
    uVar8 = 5;
LAB_0047f55c:
    FUN_0047f300(param_2,uVar8);
    return;
  }
  pbVar4 = (byte *)FUN_00494c44(0x372a,1,param_3,&local_28);
  if (pbVar4 == (byte *)0x0) {
    return;
  }
  if (local_28 < 2) {
    return;
  }
  bVar1 = pbVar4[1];
  __src = pbVar4 + 2;
  if ((bVar1 >> 1 & 1) == 0) {
    uVar10 = 0;
  }
  else {
    if ((long)(pbVar4 + (local_28 - (long)__src)) < 2) {
      pcVar9 = "EAP-WSC: Message underflow";
LAB_0047f4a0:
      FUN_004161dc(2,pcVar9);
      return;
    }
    __src = pbVar4 + 4;
    uVar10 = CONCAT11(pbVar4[2],pbVar4[3]);
    if (((long)(ulong)uVar10 < (long)(pbVar4 + (local_28 - (long)__src))) || (50000 < uVar10)) {
      pcVar9 = "EAP-WSC: Invalid Message Length";
      goto LAB_0047f4a0;
    }
  }
  bVar2 = *pbVar4;
  FUN_004161dc(2,"EAP-WSC: Received packet: Op-Code %d Flags 0x%x Message Length %d",bVar2,bVar1,
               uVar10);
  if (*param_2 == 3) {
    if (bVar2 == 6) {
      FUN_004161dc(2,"EAP-WSC: Fragment acknowledged");
      uVar8 = 1;
      goto LAB_0047f55c;
    }
    pcVar9 = "EAP-WSC: Unexpected Op-Code %d in WAIT_FRAG_ACK state";
LAB_0047f53c:
    FUN_004161dc(2,pcVar9,bVar2);
    goto LAB_0047f44c;
  }
  uVar11 = (uint)bVar2;
  if (3 < (uVar11 - 2 & 0xff)) {
    pcVar9 = "EAP-WSC: Unexpected Op-Code %d";
    goto LAB_0047f53c;
  }
  plVar5 = *(long **)(param_2 + 2);
  if (plVar5 != (long *)0x0) {
    __n = pbVar4 + (local_28 - (long)__src);
    if (uVar11 == param_2[6]) {
      if (__n <= (byte *)(*plVar5 - plVar5[1])) {
        pvVar6 = (void *)FUN_00417188(plVar5,__n);
        memcpy(pvVar6,__src,(size_t)__n);
        FUN_004161dc(2,"EAP-WSC: Received %lu bytes, waiting for %lu bytes more",__n,
                     **(long **)(param_2 + 2) - (*(long **)(param_2 + 2))[1]);
        goto LAB_0047f61c;
      }
      FUN_004161dc(2,"EAP-WSC: Fragment overflow");
    }
    else {
      FUN_004161dc(2,"EAP-WSC: Unexpected Op-Code %d in fragment (expected %d)",uVar11);
    }
    FUN_0047f300(param_2,5);
    goto LAB_0047f44c;
  }
LAB_0047f61c:
  if ((bVar1 & 1) != 0) {
    if (*(long *)(param_2 + 2) != 0) {
LAB_0047f698:
      uVar8 = 2;
      goto LAB_0047f55c;
    }
    if ((bVar1 & 2) == 0) {
      pcVar9 = "EAP-WSC: No Message Length field in a fragmented packet";
    }
    else {
      lVar7 = FUN_00416fcc(uVar10);
      *(long *)(param_2 + 2) = lVar7;
      if (lVar7 != 0) {
        param_2[6] = (uint)bVar2;
        pbVar4 = pbVar4 + (local_28 - (long)__src);
        pvVar6 = (void *)FUN_00417188(lVar7,pbVar4);
        memcpy(pvVar6,__src,(size_t)pbVar4);
        FUN_004161dc(2,"EAP-WSC: Received %lu bytes in first fragment, waiting for %lu bytes more",
                     pbVar4,**(long **)(param_2 + 2) - (*(long **)(param_2 + 2))[1]);
        goto LAB_0047f698;
      }
      pcVar9 = "EAP-WSC: No memory for message";
    }
    FUN_004161dc(2,pcVar9);
    goto LAB_0047f44c;
  }
  if (*(long *)(param_2 + 2) == 0) {
    local_20 = pbVar4 + (local_28 - (long)__src);
    *(byte ***)(param_2 + 2) = &local_20;
    local_8 = 1;
    pbStack_18 = local_20;
    local_10 = __src;
  }
  uVar3 = FUN_0044f880(*(undefined8 *)(param_2 + 0xc),uVar11,*(undefined8 *)(param_2 + 2));
  switch(uVar3) {
  case 0:
    pcVar9 = "EAP-WSC: WPS processing completed successfully - report EAP failure";
    break;
  case 1:
    uVar8 = 1;
    goto LAB_0047f70c;
  case 2:
    pcVar9 = "EAP-WSC: WPS processing failed";
    break;
  case 3:
    FUN_0047f300(param_2,1);
    *(undefined4 *)(param_1 + 0x178) = 1;
    FUN_0041bce8(FUN_0047f3ac,param_1,param_2);
    FUN_0041bba8(5,0,FUN_0047f3ac,param_1,param_2);
  default:
    goto switchD_0047f6ec_default;
  }
  FUN_004161dc(2,pcVar9);
  uVar8 = 5;
LAB_0047f70c:
  FUN_0047f300(param_2,uVar8);
switchD_0047f6ec_default:
  if (*(byte ***)(param_2 + 2) != &local_20) {
    FUN_0041711c();
  }
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

