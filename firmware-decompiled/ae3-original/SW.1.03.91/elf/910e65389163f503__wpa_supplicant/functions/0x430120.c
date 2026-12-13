// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00430120
// address: 0x430120
// body: available
// range: 0x430120-0x43060f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00430120(long *param_1,undefined4 *param_2,char *param_3,int param_4,int param_5,
                  int param_6,int param_7,int param_8,int param_9,undefined4 param_10,
                  undefined4 param_11,int param_12,int param_13,int param_14,int param_15,
                  undefined4 param_16,undefined8 param_17,undefined8 param_18)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined4 in_stack_fffffffffffffdd0;
  int local_1a4;
  int local_1a0;
  uint local_19c;
  undefined2 local_198;
  undefined2 uStack_196;
  undefined2 uStack_194;
  undefined2 local_190;
  undefined2 uStack_18e;
  undefined2 uStack_18c;
  
  uVar9 = (undefined2)((uint)in_stack_fffffffffffffdd0 >> 0x10);
  local_1a4 = 0;
  local_1a0 = 0;
  local_19c = 0;
  if (*(int *)(*param_1 + 0x110) != 0) {
    return 0xffffffff;
  }
  if (*(long *)(*param_1 + 0xb8) == 0) {
    return 0xffffffff;
  }
  if (param_12 < 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = FUN_004108cc(param_1[0x1c],param_12);
    if (lVar3 == 0) {
      return 0xffffffff;
    }
    if (*(int *)(lVar3 + 0x340) != 2) {
      return 0xffffffff;
    }
    if (*(int *)(lVar3 + 0x338) != 3) {
      return 0xffffffff;
    }
  }
  free(*(void **)(*param_1 + 0x148));
  lVar6 = *param_1;
  *(undefined4 *)(lVar6 + 0x140) = 0;
  *(undefined8 *)(lVar6 + 0x148) = 0;
  *(byte *)(lVar6 + 0x13c) = *(byte *)(lVar6 + 0x13c) & 0xf5;
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xf7;
  if (param_9 < 0) {
    param_9 = *(int *)(param_1[0x1c] + 0x140);
  }
  if (param_8 == 0) {
    *(undefined4 *)(param_1 + 0x187) = 0;
  }
  *(int *)(param_1 + 0x189) = param_4;
  *(int *)((long)param_1 + 0xd4c) = param_12;
  *(undefined4 *)((long)param_1 + 0xd54) = param_10;
  *(int *)(param_1 + 0x1aa) = param_9;
  *(byte *)((long)param_1 + 0xd34) =
       *(byte *)((long)param_1 + 0xd34) & 7 | (param_5 != 0) << 3 | (param_13 != 0) << 5 |
       (param_14 != 0) << 6 | (param_15 != 0) << 7;
  *(undefined4 *)(param_1 + 0x1ba) = param_11;
  *(undefined4 *)((long)param_1 + 0xdcc) = param_16;
  if (param_3 == (char *)0x0) {
    if (param_4 == 1) {
      iVar2 = FUN_004507bc(&local_19c);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      iVar2 = snprintf((char *)((long)param_1 + 0xc3c),10,"%08d",(ulong)local_19c);
      if (9 < iVar2) {
        *(undefined1 *)((long)param_1 + 0xc45) = 0;
      }
      FUN_004161dc(2,"P2P: Randomly generated PIN: %s",(char *)((long)param_1 + 0xc3c));
      goto LAB_004302e0;
    }
    if (param_4 != 5) {
      *(undefined1 *)((long)param_1 + 0xc3c) = 0;
      goto LAB_004302e0;
    }
    param_3 = "12345670";
  }
  FUN_0041b444((long)param_1 + 0xc3c,param_3,10);
LAB_004302e0:
  if (param_7 == 0 && param_6 == 0) {
    local_198 = 100;
    uStack_196 = 0;
    uVar4 = FUN_00429750(param_1,param_10,&local_1a4,&local_1a0,param_9 == 0xf,&local_190,&local_198
                        );
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    iVar2 = local_1a4;
    if (local_1a4 == 0) {
      iVar2 = local_1a0;
    }
    FUN_0042abe0(*param_1,iVar2);
    FUN_0043eeac(*(undefined8 *)(*param_1 + 0xb8),&local_190,CONCAT22(uStack_196,local_198));
    iVar2 = FUN_004293cc(param_1);
    *(int *)(param_1 + 0x175) = iVar2;
    if (iVar2 == 0) {
      plVar11 = param_1;
      if (*(int *)((long)param_1 + 0xb9c) != 0) {
        plVar11 = (long *)param_1[4];
      }
      plVar11 = plVar11 + 9;
      *(undefined4 *)((long)param_1 + 0xc6c) = 0;
      *(undefined2 *)(param_1 + 0x18e) = 0;
    }
    else {
      uVar5 = 5;
      if (param_9 == 0xf) {
        uVar5 = 3;
      }
      plVar11 = (long *)((long)param_1 + 0xbac);
      iVar2 = FUN_0042b70c(param_1,uVar5);
      if (iVar2 < 0) {
        FUN_004161dc(5,"P2P: Failed to allocate a new interface for the group");
        return 0xffffffff;
      }
    }
    iVar1 = local_1a0;
    iVar2 = local_1a4;
    if (param_8 == 0) {
      if ((param_5 != 0) && (*(int *)(param_1[0x1c] + 0x150) != 0)) {
        param_5 = 2;
      }
      uVar5 = 100;
      if ((*(byte *)((long)param_1 + 0xd34) & 0x40) != 0) {
        uVar5 = 0xff;
      }
      FUN_00438488(*(undefined8 *)(*param_1 + 0xb8),uVar5,0x14);
      if (lVar3 == 0) {
        uVar10 = 0;
        uVar7 = 0;
      }
      else {
        uVar10 = *(undefined8 *)(lVar3 + 0x18);
        uVar7 = *(undefined8 *)(lVar3 + 0x20);
      }
      if (param_4 == 4) {
        uVar9 = (undefined2)param_1[0x1b1];
      }
      else {
        uVar9 = 0;
      }
      iVar2 = FUN_0043a0a4(*(undefined8 *)(*param_1 + 0xb8),param_2,param_4,param_9,plVar11,iVar2,
                           param_5,uVar10,uVar7,*(byte *)((long)param_1 + 0xd34) >> 5 & 1,iVar1,
                           uVar9);
      if (iVar2 < 0) {
        if ((int)param_1[0x175] == 0) {
          return 0xffffffff;
        }
        FUN_0042c180(param_1);
        return 0xffffffff;
      }
    }
    else {
      if ((param_5 != 0) && (*(int *)(param_1[0x1c] + 0x150) != 0)) {
        param_5 = 2;
      }
      if (lVar3 == 0) {
        uVar10 = 0;
        uVar7 = 0;
      }
      else {
        uVar10 = *(undefined8 *)(lVar3 + 0x18);
        uVar7 = *(undefined8 *)(lVar3 + 0x20);
      }
      if (param_4 == 4) {
        uVar8 = (undefined2)param_1[0x1b1];
      }
      else {
        uVar8 = 0;
      }
      iVar2 = FUN_0043a3bc(*(undefined8 *)(*param_1 + 0xb8),param_2,param_4,param_9,plVar11,
                           local_1a4,param_5,uVar10,uVar7,local_1a0,CONCAT22(uVar9,uVar8));
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
  }
  else {
    if (param_8 == 0) {
      local_190 = (undefined2)*param_2;
      uStack_18e = (undefined2)*(undefined4 *)((long)param_2 + 2);
      uStack_18c = (undefined2)((uint)*(undefined4 *)((long)param_2 + 2) >> 0x10);
      iVar2 = FUN_004382c8(*(undefined8 *)(*param_1 + 0xb8),param_2,&local_198);
      if (iVar2 < 0) {
        local_198 = (undefined2)*param_2;
        uStack_196 = (undefined2)*(undefined4 *)((long)param_2 + 2);
        uStack_194 = (undefined2)((uint)*(undefined4 *)((long)param_2 + 2) >> 0x10);
        FUN_00438318(*(undefined8 *)(*param_1 + 0xb8),param_2,&local_190);
      }
      if (param_6 != 0) {
        FUN_0041af0c(param_1 + 0x1ab);
        FUN_004161dc(2,"P2P: Auto join started at %ld.%06ld",param_1[0x1ab],param_1[0x1ac]);
      }
      *(byte *)((long)param_1 + 0xd35) = *(byte *)((long)param_1 + 0xd35) | 1;
      iVar2 = FUN_0042fb70(param_1,&local_198,&local_190,param_4,param_6,param_10,param_17,param_18)
      ;
      if (iVar2 < 0) {
        local_19c = 0xffffffff;
      }
      return (ulong)local_19c;
    }
    FUN_004161dc(2,
                 "P2P: Authorize invitation to connect a running group from %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*(undefined1 *)param_2,*(undefined1 *)((long)param_2 + 1),
                 *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 5));
    *(undefined4 *)((long)param_1 + 0xc4c) = *param_2;
    *(undefined4 *)((long)param_1 + 0xc4e) = *(undefined4 *)((long)param_2 + 2);
  }
  return (ulong)local_19c;
}

