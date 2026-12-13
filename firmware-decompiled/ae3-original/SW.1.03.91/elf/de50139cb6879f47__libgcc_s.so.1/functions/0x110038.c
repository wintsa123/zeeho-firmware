// 功能：功能未能确认；可见对 _Unwind_GetLanguageSpecificData、_Unwind_GetRegionStart 的调用。
// rea decompile_all
// name: __gcc_personality_v0
// address: 0x110038
// body: available
// range: 0x110038-0x1102f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gcc_personality_v0(int param_1,uint param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  int local_4c;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28 [2];
  byte *local_18;
  byte *local_10;
  char local_8;
  byte local_7;
  
  local_4c = 0;
  if (param_1 != 1) {
    return 3;
  }
  if (((param_2 >> 1 & 1) != 0) &&
     (pcVar4 = (char *)_Unwind_GetLanguageSpecificData(param_5), pcVar4 != (char *)0x0)) {
    local_30 = 0;
    if (param_5 != 0) {
      local_30 = _Unwind_GetRegionStart(param_5);
    }
    pcVar8 = pcVar4 + 1;
    cVar2 = *pcVar4;
    if (cVar2 == -1) {
      local_28[0] = local_30;
    }
    else {
      uVar6 = FUN_0010fe80(cVar2,param_5);
      pcVar8 = (char *)FUN_0010fef0(cVar2,uVar6,pcVar8,local_28);
    }
    local_8 = *pcVar8;
    pbVar11 = (byte *)(pcVar8 + 1);
    if (local_8 == -1) {
      local_18 = (byte *)0x0;
    }
    else {
      uVar10 = 0;
      uVar9 = 0;
      pbVar12 = pbVar11;
      do {
        pbVar11 = pbVar12 + 1;
        bVar1 = *pbVar12;
        uVar3 = uVar9 & 0x3f;
        uVar9 = (ulong)((int)uVar9 + 7);
        uVar10 = uVar10 | ((ulong)bVar1 & 0x7f) << uVar3;
        pbVar12 = pbVar11;
      } while ((char)bVar1 < '\0');
      local_18 = pbVar11 + uVar10;
    }
    local_7 = *pbVar11;
    uVar10 = 0;
    uVar9 = 0;
    pbVar11 = pbVar11 + 1;
    do {
      pbVar12 = pbVar11 + 1;
      bVar1 = *pbVar11;
      uVar3 = uVar9 & 0x3f;
      uVar9 = (ulong)((int)uVar9 + 7);
      uVar10 = uVar10 | ((ulong)bVar1 & 0x7f) << uVar3;
      pbVar11 = pbVar12;
    } while ((char)bVar1 < '\0');
    local_10 = pbVar12 + uVar10;
    lVar5 = _Unwind_GetIPInfo(param_5,&local_4c);
    uVar9 = lVar5 - (ulong)(local_4c == 0);
    if (pbVar12 < local_10) {
      do {
        bVar1 = local_7;
        uVar6 = FUN_0010fe80(local_7,0);
        uVar6 = FUN_0010fef0(bVar1,uVar6,pbVar12,&local_48);
        bVar1 = local_7;
        uVar7 = FUN_0010fe80(local_7,0);
        uVar6 = FUN_0010fef0(bVar1,uVar7,uVar6,&local_40);
        bVar1 = local_7;
        uVar7 = FUN_0010fe80(local_7,0);
        pbVar11 = (byte *)FUN_0010fef0(bVar1,uVar7,uVar6,&local_38);
        do {
          pbVar12 = pbVar11 + 1;
          bVar1 = *pbVar11;
          pbVar11 = pbVar12;
        } while ((char)bVar1 < '\0');
        if (uVar9 < (ulong)(local_30 + local_48)) {
          return 8;
        }
        if (uVar9 < (ulong)(local_30 + local_48 + local_40)) {
          if (local_38 == 0) {
            return 8;
          }
          lVar5 = local_38 + local_28[0];
          if (lVar5 == 0) {
            return 8;
          }
          _Unwind_SetGR(param_5,0,param_4);
          _Unwind_SetGR(param_5,1,0);
          _Unwind_SetIP(param_5,lVar5);
          return 7;
        }
      } while (pbVar12 < local_10);
    }
  }
  return 8;
}

