// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: FUN_00142770
// address: 0x142770
// body: available
// range: 0x142770-0x142ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00142770(undefined8 param_1,char *param_2,undefined8 param_3,long param_4,undefined8 param_5
                ,undefined8 param_6)

{
  long lVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  size_t __n;
  size_t __n_00;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  undefined1 *__src;
  uint uVar15;
  uint uVar16;
  ulong __n_01;
  char *__src_00;
  uint local_888;
  uint local_874;
  undefined1 *local_870;
  undefined8 local_868;
  undefined1 auStack_860 [16];
  undefined8 local_850;
  undefined8 local_848;
  undefined8 local_840;
  undefined1 auStack_838 [24];
  undefined1 auStack_820 [24];
  undefined8 local_808 [128];
  char local_408;
  undefined1 auStack_407 [1031];
  
  local_874 = 0x18;
  uVar4 = *(uint *)(param_4 + 4);
  local_870 = (undefined1 *)0x0;
  local_408 = '\0';
  memset(auStack_407,0,0x400);
  pcVar11 = strchr(param_2,0x5c);
  if ((pcVar11 == (char *)0x0) && (pcVar11 = strchr(param_2,0x2f), pcVar11 == (char *)0x0)) {
    __src_00 = "";
    __n_01 = 0;
    pcVar11 = param_2;
  }
  else {
    __n_01 = (long)pcVar11 - (long)param_2;
    pcVar11 = pcVar11 + 1;
    __src_00 = param_2;
  }
  __n = strlen(pcVar11);
  iVar10 = FUN_001334d8(&local_408,0x401);
  if (iVar10 == 0) {
    __n_00 = strlen(&local_408);
  }
  else {
    __n_00 = 0;
  }
  if ((*(uint *)(param_4 + 4) >> 0x13 & 1) == 0) {
    if ((*(uint *)(param_4 + 4) >> 9 & 1) == 0) {
      iVar10 = FUN_00134f9c(param_1,param_3,auStack_820);
      if (iVar10 != 0) {
        return iVar10;
      }
      __src = auStack_838;
      FUN_00134e50(auStack_820,param_4 + 8,__src);
      iVar10 = FUN_00134edc(param_1,param_3,local_808);
      if (iVar10 != 0) {
        return iVar10;
      }
      FUN_00134e50(local_808,param_4 + 8,&local_850);
    }
    else {
      iVar10 = FUN_00135d98(param_1,&local_868,8);
      if (iVar10 != 0) {
        return iVar10;
      }
      local_808[0] = *(undefined8 *)(param_4 + 8);
      local_808[1] = local_868;
      local_850 = local_868;
      local_848 = 0;
      local_840 = 0;
      iVar10 = thunk_FUN_00142f18(local_808,0x10,auStack_860);
      if (iVar10 != 0) {
        return iVar10;
      }
      iVar10 = FUN_00134f9c(param_1,param_3,auStack_820);
      if (iVar10 != 0) {
        return iVar10;
      }
      __src = auStack_838;
      FUN_00134e50(auStack_820,auStack_860,__src);
    }
  }
  else {
    iVar10 = FUN_00135d98(param_1,auStack_838,8);
    if (iVar10 != 0) {
      return iVar10;
    }
    iVar10 = FUN_00134f9c(param_1,param_3,auStack_820);
    if (iVar10 != 0) {
      return iVar10;
    }
    iVar10 = FUN_00135088(pcVar11,__n,__src_00,__n_01,auStack_820,local_808);
    if (iVar10 != 0) {
      return iVar10;
    }
    iVar10 = FUN_001352ec(local_808,auStack_838,param_4 + 8,&local_850);
    if (iVar10 != 0) {
      return iVar10;
    }
    iVar10 = FUN_0013519c(local_808,auStack_838,param_4,&local_870,&local_874);
    if (iVar10 != 0) {
      return iVar10;
    }
    __src = local_870;
  }
  local_888 = uVar4 & 1;
  if ((uVar4 & 1) != 0) {
    __n_01 = __n_01 << 1;
    __n = __n << 1;
    __n_00 = __n_00 << 1;
  }
  uVar16 = (uint)__n_01;
  uVar6 = uVar16 >> 8 & 0xff;
  uVar15 = (uint)__n;
  uVar4 = local_874 + 0x58;
  uVar14 = local_874 >> 8 & 0xff;
  uVar5 = *(uint *)(param_4 + 4);
  uVar9 = uVar16 + uVar4;
  uVar7 = uVar15 >> 8 & 0xff;
  uVar3 = (uint)__n_00 & 0xff;
  uVar8 = (uint)__n_00 >> 8 & 0xff;
  iVar10 = curl_msnprintf(local_808,0x400,&DAT_0014e629,0,0,0,0,0x18,0,0x18,0,0x40,0,0,0,
                          local_874 & 0xff,uVar14,local_874 & 0xff,uVar14,0x58,0,0,0,uVar16 & 0xff,
                          uVar6,uVar16 & 0xff,uVar6,uVar4 & 0xff,uVar4 >> 8 & 0xff,0,0,uVar15 & 0xff
                          ,uVar7,uVar15 & 0xff,uVar7,uVar9 & 0xff,uVar9 >> 8 & 0xff,0,0,uVar3,uVar8,
                          uVar3,uVar8,uVar15 + uVar9 & 0xff,uVar15 + uVar9 >> 8 & 0xff,0,0,0,0,0,0,0
                          ,0,0,0,uVar5 & 0xff,uVar5 >> 8 & 0xff,uVar5 >> 0x10 & 0xff,uVar5 >> 0x18);
  uVar12 = (ulong)iVar10;
  uVar13 = uVar12;
  if (uVar12 < 1000) {
    uVar13 = uVar12 + 0x18;
    *(undefined8 *)((long)local_808 + uVar12) = local_850;
    *(undefined8 *)((long)local_808 + uVar12 + 8) = local_848;
    *(undefined8 *)((long)local_808 + uVar12 + 0x10) = local_840;
  }
  uVar12 = local_874 + uVar13;
  if (uVar12 < 0x401) {
    lVar1 = uVar12 + __n_01;
    memcpy((void *)((long)local_808 + uVar13),__src,(ulong)local_874);
    (*(code *)PTR_free_00161b20)(local_870);
    if (__n_00 + __n + lVar1 < 0x400) {
      pvVar2 = (void *)((long)local_808 + uVar12);
      if (local_888 == 0) {
        memcpy(pvVar2,__src_00,__n_01);
      }
      else {
        FUN_00142490(pvVar2,__src_00,__n_01 >> 1);
      }
      pvVar2 = (void *)((long)local_808 + lVar1);
      if (local_888 == 0) {
        memcpy(pvVar2,pcVar11,__n);
      }
      else {
        FUN_00142490(pvVar2,pcVar11,__n >> 1);
      }
      pvVar2 = (void *)((long)local_808 + __n + lVar1);
      if (local_888 == 0) {
        memcpy(pvVar2,&local_408,__n_00);
      }
      else {
        FUN_00142490(pvVar2,&local_408,__n_00 >> 1);
      }
      iVar10 = FUN_0010b3f4(param_1,local_808,__n_00 + __n + lVar1,param_5,param_6);
      FUN_00142658(param_4);
      return iVar10;
    }
    pcVar11 = "user + domain + host name too big";
  }
  else {
    pcVar11 = "incoming NTLM message too big";
  }
  FUN_00113d60(param_1,pcVar11);
  return 0x1b;
}

