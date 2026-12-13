// 功能：功能未能确认；可见对 write、ps_pdread 的调用。
// rea decompile_all
// name: td_thr_get_info
// address: 0x1026e8
// body: available
// range: 0x1026e8-0x102a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8508d42fe1d19ac7c3229c02e70866428ccce422c6faed072db192f404b30957
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int td_thr_get_info(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 auStack_100 [128];
  long local_38;
  long lStack_30;
  undefined8 local_28;
  ulong local_20;
  long local_18;
  long local_10;
  undefined4 local_8 [2];
  
  if (DAT_001172d8 == 0) {
    lVar6 = *param_1;
    lVar7 = param_1[1];
  }
  else {
    write(2,"td_thr_get_info\n",0x10);
    lVar6 = *param_1;
    lVar7 = param_1[1];
  }
  if (lVar7 == 0) {
    lVar7 = *(long *)(lVar6 + 0x158);
    local_38 = 0;
    lStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    if (lVar7 == 0) {
      iVar3 = FUN_00104620(*(undefined8 *)(lVar6 + 0x10),"libpthread.so.0",0x1f,lVar6 + 0x158);
      if (iVar3 != 0) {
        return 1;
      }
      lVar6 = *param_1;
      lVar7 = *(long *)(lVar6 + 0x158);
    }
    puVar8 = (undefined1 *)0x0;
    iVar3 = FUN_00104c78(lVar6,lVar6 + 0x160,0x20,0,lVar7,&local_10);
  }
  else {
    uVar1 = *(uint *)(lVar6 + 0x18);
    if (uVar1 == 0) {
      iVar3 = FUN_00104ac0(lVar6,lVar6 + 0x18,0);
      if (iVar3 != 0) {
        return iVar3;
      }
      lVar6 = *param_1;
      lVar7 = param_1[1];
      uVar1 = *(uint *)(lVar6 + 0x18);
    }
    lVar2 = -((ulong)uVar1 + 0x1e & 0x1fffffff0);
    puVar8 = auStack_100 + lVar2 + 0x80;
    iVar3 = ps_pdread(*(undefined8 *)(lVar6 + 0x10),lVar7,auStack_100 + lVar2 + 0x80);
    if (iVar3 != 0) {
      return 1;
    }
    local_38 = param_1[1];
    iVar3 = FUN_00104b58(*param_1,*param_1 + 0x70,8,0);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_00104ec0(*param_1,*param_1 + 0x58,6,0,auStack_100 + lVar2 + 0x80,&lStack_30);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_00104ec0(*param_1,*param_1 + 100,7,0,auStack_100 + lVar2 + 0x80,&local_28);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_00104ec0(*param_1,*param_1 + 0x34,3,0,auStack_100 + lVar2 + 0x80,&local_18);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_00104ec0(*param_1,*param_1 + 0x4c,5,0,auStack_100 + lVar2 + 0x80,&local_20);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_00104ec0(*param_1,*param_1 + 0x28,2,0,auStack_100 + lVar2 + 0x80,&local_10);
  }
  if (iVar3 == 0) {
    memset(param_2,0,0x180);
    uVar4 = (undefined4)local_28;
    if (lStack_30 == 0) {
      uVar4 = 0;
    }
    param_2[2] = param_1[1];
    param_2[3] = local_38;
    *(undefined4 *)((long)param_2 + 0x4c) = 1;
    *(undefined4 *)((long)param_2 + 100) = uVar4;
    if (((uint)local_20 >> 4 & 1) == 0) {
      *(undefined4 *)((long)param_2 + 0x44) = 4;
    }
    else {
      uVar4 = 5;
      if ((local_20 & 0x20) != 0) {
        uVar4 = 1;
      }
      *(undefined4 *)((long)param_2 + 0x44) = uVar4;
    }
    lVar6 = *param_1;
    *param_2 = lVar6;
    uVar4 = (undefined4)local_18;
    if (local_18 == 0) {
      uVar4 = ps_getpid(*(undefined8 *)(lVar6 + 0x10));
    }
    *(undefined4 *)(param_2 + 0xd) = uVar4;
    *(bool *)(param_2 + 0x1e) = local_10 != 0;
    if ((puVar8 != (undefined1 *)0x0) &&
       (iVar3 = FUN_00104ec0(*param_1,*param_1 + 0x40,4,0,puVar8,param_2 + 4), iVar3 == 0)) {
      iVar3 = FUN_00104ec0(*param_1,*param_1 + 0x94,0xb,0,puVar8,local_8);
      if (iVar3 == 0) {
        lVar6 = *param_1;
        *(undefined4 *)(param_2 + 0x2f) = local_8[0];
        iVar3 = FUN_00104ec0(lVar6,lVar6 + 0x94,0xb,1,puVar8,local_8);
        if (iVar3 == 0) {
          *(undefined4 *)((long)param_2 + 0x17c) = local_8[0];
          return 0;
        }
        iVar5 = 1;
        lVar6 = 1;
      }
      else {
        iVar5 = 0;
        lVar6 = 0;
      }
      if (iVar3 == 0x10) {
        memset((void *)((long)param_2 + (lVar6 + 0x5e) * 4),0,(ulong)(2 - iVar5) << 2);
      }
    }
  }
  return iVar3;
}

