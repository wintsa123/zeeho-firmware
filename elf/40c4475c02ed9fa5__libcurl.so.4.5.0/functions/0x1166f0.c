// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 lVar7 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_001166f0
// address: 0x1166f0
// body: available
// range: 0x1166f0-0x11695b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001166f0(long *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  char local_3;
  byte local_2;
  char local_1;
  
  lVar6 = *param_1;
  local_3 = '\0';
  local_2 = 0;
  lVar7 = *(long *)(lVar6 + 0x1e8);
  if (*(char *)((long)param_1 + 0x39b) == '\0') {
    cVar1 = FUN_00133744();
    if (cVar1 != '\0') {
      iVar2 = FUN_001337a0(param_1,1,0,0);
      return iVar2;
    }
    iVar2 = FUN_00124d50(param_1,1,&local_3);
    if (local_3 == '\0') {
      if (iVar2 == 0) {
        return 0;
      }
      if ((int)param_1[0xbc] == 0) {
        *param_2 = 0xffffffff;
        iVar2 = FUN_00115b08(param_1);
        return iVar2;
      }
      return iVar2;
    }
  }
  iVar2 = FUN_00134138(param_1,1);
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((((int)param_1[0x2f] == 2) && (*(char *)((long)param_1 + 0x399) == '\0')) ||
     ((((*(ushort *)((long)param_1 + 0x39c) ^ 0xffff) & 0x4020) == 0 &&
      (cVar1 = FUN_00133744(param_1), cVar1 != '\0')))) {
    return 0;
  }
  if (*(int *)((long)param_1 + 0x5ec) != 0) {
    iVar2 = FUN_00114798(param_1,&local_2);
    *param_2 = (uint)local_2;
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*(char *)((long)param_1 + 0x5c9) == '\0') {
      return 0;
    }
    *param_2 = 0;
  }
  if (*(uint *)(lVar7 + 0x20) < 2) {
    if (*(char *)((long)param_1 + 0x5c9) == '\0') {
      if ((*(byte *)(lVar6 + 0xf23) >> 1 & 1) == 0) {
        *(undefined8 *)(lVar7 + 0x28) = 0xffffffffffffffff;
        iVar2 = FUN_0013d20c(param_1);
        if (iVar2 == 0) {
          if (-1 < *(long *)(lVar6 + 0xf8)) {
            *(undefined1 *)(param_1 + 0xb8) = 1;
          }
          if (((*(byte *)(lVar6 + 0xf21) >> 5 & 1) == 0) && (param_1[0xb7] != 0)) {
            uVar5 = 0x15;
            bVar4 = *(byte *)(lVar6 + 0xf21) >> 3 & 1;
          }
          else {
            if (*(int *)(lVar7 + 0x20) != 0) goto LAB_001168cc;
            uVar5 = 0x14;
            bVar4 = 1;
          }
          iVar2 = FUN_00116300(param_1,bVar4,uVar5);
          if (iVar2 != 0) {
            return iVar2;
          }
        }
LAB_001168cc:
        iVar2 = FUN_00114798(param_1,&local_2);
      }
      else {
        iVar2 = FUN_00116300(param_1,*(byte *)(lVar6 + 0xf21) >> 3 & 1,0x16);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_00114798(param_1,&local_2);
        if (*(char *)((long)param_1 + 0x5c9) != '\0') {
          *param_2 = 0;
          return iVar2;
        }
      }
      uVar3 = (uint)local_2;
      goto LAB_001168e0;
    }
    iVar2 = FUN_00116528(param_1,&local_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (local_1 == '\0') {
      return 0;
    }
    iVar2 = FUN_001152f4(param_1);
    *(undefined1 *)((long)param_1 + 0x5c9) = 0;
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_00115408(param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    FUN_00121db4(lVar6,0xffffffff,0xffffffffffffffff,0,0xffffffff);
    if (*(char *)((long)param_1 + 0x5c9) != '\0') {
      return 0;
    }
  }
  iVar2 = 0;
  uVar3 = 1;
LAB_001168e0:
  *param_2 = uVar3;
  return iVar2;
}

