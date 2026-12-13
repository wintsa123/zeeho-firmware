// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0047f77c
// address: 0x47f77c
// body: available
// range: 0x47f77c-0x47f9f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47f9dc to 0x44f528 FUN_0044f528 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0047f77c(undefined8 param_1,undefined4 *param_2,undefined1 param_3)

{
  void *__src;
  long lVar1;
  undefined1 uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  void *__dest;
  long lVar6;
  size_t __n;
  byte bVar7;
  undefined8 uVar8;
  
  switch(*param_2) {
  case 0:
    lVar6 = FUN_00494d30(0x372a,1,2,1,param_3);
    if (lVar6 != 0) {
      FUN_004161dc(2,"EAP-WSC: Send WSC/Start");
      puVar4 = (undefined1 *)FUN_00417188(lVar6,1);
      *puVar4 = 1;
      puVar4 = (undefined1 *)FUN_00417188(lVar6,1);
      *puVar4 = 0;
      return lVar6;
    }
    goto LAB_0047f7dc;
  case 1:
    if (*(long *)(param_2 + 4) == 0) {
      lVar6 = FUN_0044f890(*(undefined8 *)(param_2 + 0xc),param_2 + 7);
      *(long *)(param_2 + 4) = lVar6;
      if (lVar6 == 0) {
        FUN_004161dc(2,"EAP-WSC: Failed to receive message from WPS");
        return 0;
      }
      *(undefined8 *)(param_2 + 8) = 0;
    }
switchD_0047f7b8_caseD_3:
    uVar3 = *(ulong *)(param_2 + 10);
    __n = *(long *)(*(long *)(param_2 + 4) + 8) - *(long *)(param_2 + 8);
    if (uVar3 < __n + 2) {
      if (*(long *)(param_2 + 8) == 0) {
        __n = uVar3 - 4;
        bVar7 = 3;
      }
      else {
        __n = uVar3 - 2;
        bVar7 = 1;
      }
    }
    else {
      bVar7 = 0;
    }
    lVar6 = __n + 4;
    if ((bVar7 & 2) == 0) {
      lVar6 = __n + 2;
    }
    lVar6 = FUN_00494d30(0x372a,1,lVar6,1,param_3);
    if (lVar6 == 0) {
LAB_0047f7dc:
      FUN_004161dc(5,"EAP-WSC: Failed to allocate memory for request");
LAB_0047f7ec:
      lVar6 = 0;
    }
    else {
      uVar2 = *(undefined1 *)(param_2 + 7);
      puVar4 = (undefined1 *)FUN_00417188(lVar6,1);
      *puVar4 = uVar2;
      pbVar5 = (byte *)FUN_00417188(lVar6,1);
      *pbVar5 = bVar7;
      if ((bVar7 & 2) != 0) {
        uVar8 = *(undefined8 *)(*(long *)(param_2 + 4) + 8);
        puVar4 = (undefined1 *)FUN_00417188(lVar6,2);
        puVar4[1] = (char)uVar8;
        *puVar4 = (char)((ulong)uVar8 >> 8);
      }
      __src = (void *)(*(long *)(*(long *)(param_2 + 4) + 0x10) + *(long *)(param_2 + 8));
      if (__src != (void *)0x0) {
        __dest = (void *)FUN_00417188(lVar6,__n);
        memcpy(__dest,__src,__n);
      }
      lVar1 = __n + *(long *)(param_2 + 8);
      *(long *)(param_2 + 8) = lVar1;
      if (lVar1 == *(long *)(*(long *)(param_2 + 4) + 8)) {
        FUN_004161dc(2,"EAP-WSC: Sending out %lu bytes (message sent completely)",__n);
        FUN_0041711c(*(undefined8 *)(param_2 + 4));
        *(undefined8 *)(param_2 + 4) = 0;
        uVar8 = 1;
        *(undefined8 *)(param_2 + 8) = 0;
      }
      else {
        FUN_004161dc(2,"EAP-WSC: Sending out %lu bytes (%lu more to send)",__n,
                     *(long *)(*(long *)(param_2 + 4) + 8) - lVar1);
        uVar8 = 3;
      }
      FUN_0047f300(param_2,uVar8);
    }
    return lVar6;
  case 2:
    lVar6 = FUN_0044f528(param_3,1);
    return lVar6;
  case 3:
    goto switchD_0047f7b8_caseD_3;
  default:
    FUN_004161dc(2,"EAP-WSC: Unexpected state %d in buildReq");
    goto LAB_0047f7ec;
  }
}

