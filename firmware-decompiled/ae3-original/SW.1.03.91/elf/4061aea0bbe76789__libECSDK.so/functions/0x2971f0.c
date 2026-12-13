// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_002971f0
// address: 0x2971f0
// body: available
// range: 0x2971f0-0x297513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002971f0(long param_1,char param_2,undefined1 param_3,long param_4,int *param_5,
                 undefined4 *param_6,undefined8 *param_7,long param_8)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  long *plVar7;
  char cVar8;
  undefined8 extraout_x10;
  long extraout_x12;
  undefined8 extraout_x13;
  long extraout_x14;
  long lVar9;
  undefined2 local_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 local_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined8 local_10;
  undefined4 local_8;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  plVar7 = *(long **)(param_1 + 0x3048);
  local_10 = 0x2ff;
  local_8 = 0x1000000;
  local_4 = 0xff;
  local_3 = *(undefined1 *)((long)param_7 + 0xd);
  local_2 = *(undefined1 *)((long)param_7 + 0xe);
  local_1 = *(undefined1 *)((long)param_7 + 0xf);
  puVar3 = &local_10;
  if (param_2 != -0x79) {
    puVar3 = param_7;
  }
  lVar9 = *(long *)(param_4 + 0x20);
  while( true ) {
    if (plVar7 == (long *)0x0) {
      uVar6 = GetRRDisplayString_rdb(param_4 + 8,*(long *)(param_4 + 0x30) + 4,param_1 + 0x43);
      LogMsgWithLevel(0,"SendNDP: No interface with InterfaceID %p found %s",lVar9,uVar6);
      return;
    }
    if (lVar9 == plVar7[0x314]) break;
    plVar7 = (long *)*plVar7;
  }
  lVar9 = 0;
  do {
    *(undefined1 *)(param_1 + 0x6e74 + lVar9) = *(undefined1 *)(param_8 + lVar9);
    lVar9 = lVar9 + 1;
  } while (lVar9 != 6);
  lVar9 = 0;
  do {
    if (param_6 == (undefined4 *)0x0) {
      local_28 = (undefined2)*(undefined4 *)(plVar7 + 0x31a);
      uStack_26 = (undefined2)*(undefined4 *)((long)plVar7 + 0x18d2);
      uStack_24 = (undefined2)((uint)*(undefined4 *)((long)plVar7 + 0x18d2) >> 0x10);
    }
    else {
      local_28 = (undefined2)*param_6;
      uStack_26 = (undefined2)*(undefined4 *)((long)param_6 + 2);
      uStack_24 = (undefined2)((uint)*(undefined4 *)((long)param_6 + 2) >> 0x10);
    }
    lVar2 = param_1 + 0x6e74 + lVar9;
    puVar1 = (undefined1 *)((long)&local_28 + lVar9);
    lVar9 = lVar9 + 1;
    *(undefined1 *)(lVar2 + 6) = *puVar1;
  } while (lVar9 != 6);
  *(undefined8 *)(param_1 + 0x6e80) = 0x200000000060dd86;
  lVar9 = 0;
  *(undefined2 *)(param_1 + 0x6e88) = 0xff3a;
  do {
    *(undefined1 *)(param_1 + 0x6e8a + lVar9) = *(undefined1 *)((long)param_5 + lVar9);
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x10);
  lVar9 = 0;
  do {
    lVar2 = param_1 + 0x6e8a + lVar9;
    puVar1 = (undefined1 *)((long)puVar3 + lVar9);
    lVar9 = lVar9 + 1;
    *(undefined1 *)(lVar2 + 0x10) = *puVar1;
  } while (lVar9 != 0x10);
  *(char *)(param_1 + 0x6eaa) = param_2;
  lVar9 = 0;
  *(undefined2 *)(param_1 + 0x6eab) = 0;
  *(undefined1 *)(param_1 + 0x6ead) = 0;
  *(undefined1 *)(param_1 + 0x6eae) = param_3;
  *(undefined2 *)(param_1 + 0x6eaf) = 0;
  *(undefined1 *)(param_1 + 0x6eb1) = 0;
  cVar4 = (char)param_1;
  if (param_2 == -0x79) {
    lVar9 = 0;
    do {
      *(undefined1 *)(param_1 + 0x6eb2 + lVar9) = *(undefined1 *)((long)param_7 + lVar9);
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x10);
    cVar8 = cVar4 + -0x3e;
    if ((param_5[2] != 0 || param_5[3] != 0) || (*param_5 != 0 || param_5[1] != 0)) {
      *(undefined2 *)(param_1 + 0x6ec2) = 0x101;
      lVar9 = 0;
      if (param_6 == (undefined4 *)0x0) goto LAB_00297500;
      do {
        local_20 = (undefined2)*param_6;
        uStack_1e = (undefined2)*(undefined4 *)((long)param_6 + 2);
        uStack_1c = (undefined2)((uint)*(undefined4 *)((long)param_6 + 2) >> 0x10);
        while( true ) {
          *(undefined1 *)(param_1 + 0x6ec4 + lVar9) = *(undefined1 *)((long)&local_20 + lVar9);
          lVar9 = lVar9 + 1;
          if (lVar9 == 6) goto LAB_002973c0;
          if (param_6 != (undefined4 *)0x0) break;
LAB_00297500:
          local_20 = (undefined2)*(undefined4 *)(plVar7 + 0x31a);
          uStack_1e = (undefined2)*(undefined4 *)((long)plVar7 + 0x18d2);
          uStack_1c = (undefined2)((uint)*(undefined4 *)((long)plVar7 + 0x18d2) >> 0x10);
        }
      } while( true );
    }
  }
  else {
    do {
      *(undefined1 *)(param_1 + 0x6eb2 + lVar9) = *(undefined1 *)((long)param_5 + lVar9);
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x10);
    lVar9 = 0;
    *(undefined2 *)(param_1 + 0x6ec2) = 0x102;
    do {
      if (param_6 == (undefined4 *)0x0) {
        local_18 = (undefined2)*(undefined4 *)(plVar7 + 0x31a);
        uStack_16 = (undefined2)*(undefined4 *)((long)plVar7 + 0x18d2);
        uStack_14 = (undefined2)((uint)*(undefined4 *)((long)plVar7 + 0x18d2) >> 0x10);
      }
      else {
        local_18 = (undefined2)*param_6;
        uStack_16 = (undefined2)*(undefined4 *)((long)param_6 + 2);
        uStack_14 = (undefined2)((uint)*(undefined4 *)((long)param_6 + 2) >> 0x10);
      }
      *(undefined1 *)(param_1 + 0x6ec4 + lVar9) = *(undefined1 *)((long)&local_18 + lVar9);
      lVar9 = lVar9 + 1;
    } while (lVar9 != 6);
LAB_002973c0:
    cVar8 = cVar4 + -0x36;
  }
  *(char *)(param_1 + 0x6e87) = cVar8 - (cVar4 + -0x56);
  uVar5 = FUN_00295c38(param_5,puVar3,0x3a);
  *(char *)(extraout_x14 + 0xeac) = (char)(~uVar5 & 0xffff);
  *(char *)(extraout_x14 + 0xead) = (char)((~uVar5 & 0xffff) >> 8);
  mDNSPlatformSendRawPacket(extraout_x13,extraout_x10,*(undefined8 *)(extraout_x12 + 0x20));
  return;
}

