// 功能：功能未能确认；可见对 sqlite3_free、strlen 的调用。
// rea decompile_all
// name: FUN_00194794
// address: 0x194794
// body: available
// range: 0x194794-0x194a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00194794(long param_1,long *param_2,undefined4 *param_3)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  size_t sVar7;
  undefined1 *puVar8;
  long lVar9;
  long extraout_x9;
  long *extraout_x9_00;
  long *extraout_x9_01;
  long *extraout_x9_02;
  int extraout_w10;
  int extraout_w10_00;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  long local_10;
  char *local_8;
  
  local_1c = (int)param_2[4] + (int)param_2[0xe];
  local_18 = 0;
  if ((int)local_1c < *(int *)(param_2[2] + 0xc)) {
    if ((int)local_1c < *(int *)((long)param_2 + 0x3c)) {
      uVar4 = FUN_00113324(*(long *)param_2[2] + (long)(int)local_1c,&local_8);
      bVar2 = false;
      local_1c = local_1c + (uVar4 & 0xff);
      param_2[0xd] = (long)(local_8 + param_2[0xd]);
    }
    else {
      uVar4 = FUN_00121244();
      if (uVar4 != local_1c) {
        iVar5 = FUN_0012102c(extraout_x9 + (int)local_1c,&local_18);
        local_1c = local_1c + iVar5;
      }
      bVar2 = true;
    }
    *(uint *)(param_2 + 4) = local_1c;
  }
  else if (*param_2 == 0) {
    local_14 = 0;
    local_10 = 0;
    local_8 = (char *)0x0;
    if ((*(uint *)(param_2 + 1) & 1) == 0) {
      lVar9 = *(long *)(param_1 + 0x18);
      *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(*(long *)(lVar9 + 0x18) + 8);
      FUN_00123f54(lVar9,&local_8,&local_10,&local_14);
    }
    pcVar3 = local_8;
    plVar6 = (long *)param_2[2];
    if (local_10 == 0) {
      sqlite3_free();
      param_2[2] = 0;
    }
    else {
      *plVar6 = local_10;
      *(int *)(plVar6 + 1) = local_14;
      *(int *)((long)plVar6 + 0xc) = local_14;
      *(int *)((long)param_2 + 0x3c) = local_14 + 1;
      sVar7 = strlen(local_8);
      FUN_00132744(param_1 + 0x34,param_2 + 0xb,sVar7 & 0xffffffff,pcVar3);
      uVar4 = FUN_00113324(local_10,param_2 + 0xd);
      *(uint *)(param_2 + 4) = uVar4 & 0xff;
      *param_3 = 1;
    }
    bVar2 = false;
  }
  else {
    bVar2 = false;
    local_1c = 0;
    while (local_1c == 0) {
      FUN_00194574(param_1,param_2);
      plVar6 = (long *)param_2[2];
      if (plVar6 == (long *)0x0) break;
      puVar8 = (undefined1 *)*plVar6;
      iVar5 = *(int *)((long)plVar6 + 0xc);
      local_1c = (uint)CONCAT11(*puVar8,puVar8[1]);
      if ((local_1c == 0) || (iVar5 <= (int)local_1c)) {
        if (iVar5 < (int)plVar6[1]) {
          iVar5 = FUN_0012102c(puVar8 + iVar5,&local_1c);
          *(int *)(param_2 + 7) = iVar5 + extraout_w10_00;
          bVar2 = true;
          *(uint *)(param_2 + 4) = local_1c;
          *(uint *)((long)param_2 + 0x3c) = local_1c;
          plVar6 = extraout_x9_02;
        }
      }
      else {
        uVar4 = FUN_00113324(puVar8 + CONCAT11(*puVar8,puVar8[1]),param_2 + 0xd);
        iVar5 = *(int *)((long)extraout_x9_00 + 0xc);
        local_1c = local_1c + (uVar4 & 0xff);
        *(uint *)(param_2 + 4) = local_1c;
        plVar6 = extraout_x9_00;
        if (iVar5 < (int)extraout_x9_00[1]) {
          iVar5 = FUN_0012102c(*extraout_x9_00 + (long)iVar5,(long)param_2 + 0x3c);
          *(int *)(param_2 + 7) = extraout_w10 + iVar5;
          plVar6 = extraout_x9_01;
        }
      }
      if (*(int *)((long)plVar6 + 0xc) < (int)local_1c) {
        *(undefined4 *)(param_1 + 0x34) = 0x10b;
        return;
      }
    }
  }
  if ((long *)param_2[2] != (long *)0x0) {
    if (bVar2) {
      if ((*(uint *)(param_2 + 1) & 1) == 0) {
        FUN_001946a8(param_1,param_2,local_18);
        FUN_0012153c(param_1,param_2);
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = 1;
        }
      }
      else {
        sqlite3_free();
        param_2[2] = 0;
      }
    }
    else {
      iVar5 = (int)param_2[4];
      lVar9 = *(long *)param_2[2];
      *(int *)(param_2 + 4) = iVar5 + 1;
      bVar1 = *(byte *)(lVar9 + iVar5);
      local_8 = (char *)CONCAT44(local_8._4_4_,(uint)bVar1);
      if ((char)bVar1 < '\0') {
        *(int *)(param_2 + 4) = iVar5;
        iVar5 = FUN_0012102c(lVar9 + iVar5,&local_8);
        *(int *)(param_2 + 4) = (int)param_2[4] + iVar5;
      }
      *(byte *)((long)param_2 + 0x74) = (byte)local_8 & 1;
      *(int *)(param_2 + 0xe) = (int)local_8 >> 1;
    }
  }
  return;
}

