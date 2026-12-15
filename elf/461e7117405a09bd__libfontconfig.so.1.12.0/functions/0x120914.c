// 功能：功能未能确认；可见对 strlen、XML_ParserCreate 的调用。
// rea decompile_all
// name: FUN_00120914
// address: 0x120914
// body: available
// range: 0x120914-0x120c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00120914(long param_1,char *param_2,char *param_3,int param_4,int param_5)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  size_t __n;
  long lVar6;
  void *__dest;
  undefined8 uVar7;
  ulong uVar8;
  int iVar9;
  undefined1 auStack_11e8 [24];
  long local_11d0 [2];
  int local_11c0;
  char *local_11b8;
  long local_11b0;
  long local_11a8;
  long lStack_11a0;
  undefined4 local_1198;
  undefined4 local_810;
  uint local_8;
  
  if (param_3 == (char *)0x0) {
    return 0;
  }
  __n = strlen(param_3);
  if ((DAT_001455f8 >> 10 & 1) != 0) {
    pcVar4 = "Loading";
    if (param_5 == 0) {
      pcVar4 = "Scanning";
    }
    printf("\t%s config file from %s\n",pcVar4,param_2);
  }
  lVar6 = XML_ParserCreate("UTF-8");
  if (lVar6 == 0) {
    iVar9 = 1;
  }
  else {
    local_11d0[0] = 0;
    local_11d0[1] = 0;
    local_11c0 = 0;
    local_1198 = 0;
    local_810 = 0;
    local_11b8 = param_2;
    local_11b0 = param_1;
    local_11a8 = FUN_0010d808(param_2);
    local_8 = (uint)(param_5 == 0);
    lStack_11a0 = lVar6;
    FUN_0010d930(local_11a8,param_5);
    XML_SetUserData(lVar6,local_11d0);
    XML_SetDoctypeDeclHandler(lVar6,FUN_0011ff90,&DAT_0011f6c0);
    XML_SetElementHandler(lVar6,FUN_0011ffe4,FUN_00121054);
    XML_SetCharacterDataHandler(lVar6,&LAB_0011fdbc);
    do {
      __dest = (void *)XML_GetBuffer(lVar6,0x2000);
      if (__dest == (void *)0x0) {
        FUN_0011f8b8(local_11d0,2,"cannot get parse buffer");
LAB_00120a4c:
        iVar9 = 1;
        goto LAB_00120a50;
      }
      if (__n < 0x2001) {
        uVar8 = 0;
      }
      else {
        uVar8 = __n - 0x2000;
        __n = 0x2000;
      }
      memcpy(__dest,param_3,__n);
      param_3 = param_3 + __n;
      iVar5 = XML_ParseBuffer(lVar6,__n & 0xffffffff,__n == 0);
      iVar9 = local_11c0;
      if (iVar5 == 0) {
        XML_GetErrorCode(lVar6);
        uVar7 = XML_ErrorString();
        FUN_0011f8b8(local_11d0,2,"%s",uVar7);
        goto LAB_00120a4c;
      }
      bVar3 = __n != 0;
      __n = uVar8;
    } while (bVar3);
    if (param_5 != 0) {
      uVar8 = 0;
      do {
        lVar2 = uVar8 + 4;
        FUN_001152b4(*(undefined8 *)(local_11a8 + lVar2 * 8 + 8),auStack_11e8);
        iVar5 = FUN_0011532c(*(undefined8 *)(local_11a8 + lVar2 * 8 + 8),auStack_11e8);
        if (iVar5 != 0) {
          FUN_001152c4(*(undefined8 *)(local_11b0 + lVar2 * 8),auStack_11e8);
          FUN_0010d90c(local_11a8);
          FUN_00115374(*(undefined8 *)(local_11b0 + lVar2 * 8),auStack_11e8,local_11a8);
        }
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar1;
      } while (uVar1 != 3);
    }
    FUN_001152c4(*(undefined8 *)(local_11b0 + 0x98),auStack_11e8);
    FUN_0010d90c(local_11a8);
    FUN_00115374(*(undefined8 *)(local_11b0 + 0x98),auStack_11e8,local_11a8);
LAB_00120a50:
    while (local_11d0[0] != 0) {
      FUN_0012081c(local_11d0);
    }
    FUN_0010d888(local_11a8);
    local_11a8 = 0;
    XML_ParserFree(lVar6);
  }
  if (iVar9 == 0 || param_4 == 0) {
    if ((DAT_001455f8 >> 10 & 1) != 0) {
      pcVar4 = "Loading";
      if (param_5 == 0) {
        pcVar4 = "Scanning";
      }
      printf("\t%s config file from %s done\n",pcVar4,param_2);
    }
    uVar7 = 1;
  }
  else {
    pcVar4 = "load";
    if (param_5 == 0) {
      pcVar4 = "scan";
    }
    FUN_0011f8b8(0,2,"Cannot %s config file from %s",pcVar4,param_2);
    uVar7 = 0;
  }
  return uVar7;
}

