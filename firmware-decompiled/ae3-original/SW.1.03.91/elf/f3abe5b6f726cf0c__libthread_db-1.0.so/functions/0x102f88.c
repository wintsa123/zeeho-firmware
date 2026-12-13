// 功能：功能未能确认；可见对 write、ps_pdread 的调用。
// rea decompile_all
// name: td_thr_tsd
// address: 0x102f88
// body: available
// range: 0x102f88-0x1031d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8508d42fe1d19ac7c3229c02e70866428ccce422c6faed072db192f404b30957
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int td_thr_tsd(long *param_1,uint param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_f0 [128];
  ulong local_28;
  long local_20;
  long local_18;
  ulong local_10;
  undefined8 local_8;
  
  if (DAT_001172d8 == 0) {
    lVar5 = *param_1;
    lVar4 = *(long *)(lVar5 + 0x170);
  }
  else {
    write(2,"td_thr_tsd\n",0xb);
    lVar5 = *param_1;
    lVar4 = *(long *)(lVar5 + 0x170);
  }
  if (lVar4 == 0) {
    iVar2 = FUN_00104620(*(undefined8 *)(lVar5 + 0x10),"libpthread.so.0",0x21,lVar5 + 0x170);
    if (iVar2 != 0) {
      return 1;
    }
    lVar5 = *param_1;
    lVar4 = *(long *)(lVar5 + 0x170);
  }
  iVar2 = FUN_00104c78(lVar5,lVar5 + 0x178,0x22,param_2,lVar4,&local_28);
  if (iVar2 == 0x10) {
    return 9;
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((local_28 & 1) == 0) {
    return 9;
  }
  local_18 = 0;
  iVar2 = FUN_00104b58(*param_1,*param_1 + 0x1c0,0x2a,1,&local_18);
  if (iVar2 != 0) {
    return iVar2;
  }
  lVar5 = *param_1;
  uVar3 = *(uint *)(lVar5 + 0x1c4);
  uVar1 = 0;
  if (uVar3 != 0) {
    uVar1 = param_2 / uVar3;
  }
  iVar2 = FUN_00104c78(lVar5,lVar5 + 0x70,8,uVar1,param_1[1],&local_20);
  if (iVar2 == 0x10) {
LAB_001031d0:
    iVar2 = 0xf;
  }
  else {
    if (iVar2 != 0) {
      return iVar2;
    }
    if (local_20 != 0) {
      local_18 = local_20;
      iVar2 = FUN_00104b58(*param_1,*param_1 + 0x1c0,0x2a,param_2 - uVar1 * uVar3,&local_18);
      if (iVar2 == 0x10) goto LAB_001031d0;
      if (iVar2 != 0) {
        return iVar2;
      }
      lVar5 = *param_1;
      uVar3 = *(uint *)(lVar5 + 0x1a0);
      if (uVar3 == 0) {
        iVar2 = FUN_00104ac0(lVar5,lVar5 + 0x1a0,0x26);
        if (iVar2 != 0) {
          return iVar2;
        }
        lVar5 = *param_1;
        uVar3 = *(uint *)(lVar5 + 0x1a0);
      }
      lVar4 = -((ulong)uVar3 + 0x1e & 0x1fffffff0);
      iVar2 = ps_pdread(*(undefined8 *)(lVar5 + 0x10),local_18,auStack_f0 + lVar4 + 0x80);
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = FUN_00104ec0(*param_1,*param_1 + 0x1a4,0x27,0,auStack_f0 + lVar4 + 0x80,&local_10);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (local_10 == local_28) {
        iVar2 = FUN_00104ec0(*param_1,*param_1 + 0x1b0,0x28,0,auStack_f0 + lVar4 + 0x80,&local_8);
        if (iVar2 == 0) {
          *param_3 = local_8;
          return 0;
        }
        return iVar2;
      }
    }
    iVar2 = 0x11;
  }
  return iVar2;
}

