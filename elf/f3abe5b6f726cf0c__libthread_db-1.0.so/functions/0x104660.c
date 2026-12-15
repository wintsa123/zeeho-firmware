// 功能：功能未能确认；可见对 ps_getpid、ps_pdread 的调用。
// rea decompile_all
// name: td_thr_tlsbase
// address: 0x104660
// body: available
// range: 0x104660-0x104a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8508d42fe1d19ac7c3229c02e70866428ccce422c6faed072db192f404b30957
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int td_thr_tlsbase(long *param_1,ulong param_2,ulong *param_3)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_120 [128];
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  long local_18;
  ulong local_10;
  long local_8;
  
  if (param_2 == 0) {
    return 0x17;
  }
  lVar7 = *param_1;
  lVar9 = param_1[1];
  if (lVar9 == 0) {
    uVar6 = ps_getpid(*(undefined8 *)(lVar7 + 0x10));
    iVar5 = FUN_00101d68(lVar7,uVar6,&local_10);
    if ((iVar5 != 0) || (local_8 == 0)) {
      return 0x15;
    }
    lVar7 = *param_1;
    lVar8 = *(long *)(lVar7 + 0x218);
    lVar9 = local_8;
    if (lVar8 == 0) goto LAB_001047d0;
LAB_0010469c:
    if (lVar8 != -1) {
      iVar5 = FUN_00104c78(lVar7,lVar7 + 0x22c,0x34,0,lVar8,&local_10);
      goto joined_r0x001046c4;
    }
  }
  else {
    lVar8 = *(long *)(lVar7 + 0x218);
    if (lVar8 != 0) goto LAB_0010469c;
LAB_001047d0:
    iVar5 = FUN_00104620(*(undefined8 *)(lVar7 + 0x10),"ld-linux-aarch64.so.1",0x32,lVar7 + 0x218);
    if (iVar5 == 0) {
      lVar8 = *(long *)(lVar7 + 0x218);
      goto LAB_0010469c;
    }
    *(undefined8 *)(lVar7 + 0x218) = 0xffffffffffffffff;
  }
  lVar8 = *(long *)(lVar7 + 0x238);
  if (lVar8 == 0) {
    iVar5 = FUN_00104620(*(undefined8 *)(lVar7 + 0x10),0,0x35,lVar7 + 0x238);
    if (iVar5 != 0) {
      return 1;
    }
    lVar8 = *(long *)(lVar7 + 0x238);
  }
  iVar5 = FUN_00104c78(lVar7,lVar7 + 0x240,0x36,0,lVar8,&local_10);
joined_r0x001046c4:
  if (iVar5 != 0) {
    return iVar5;
  }
  uVar3 = 0;
  uVar4 = local_10;
  while( true ) {
    if (uVar4 == 0) {
      return 1;
    }
    local_10 = uVar4;
    iVar5 = FUN_00104c78(lVar7,lVar7 + 0x250,0x38,0,uVar4,&local_10);
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar1 = local_10 + uVar3;
    if (param_2 < uVar1) break;
    iVar5 = FUN_00104c78(lVar7,lVar7 + 0x25c,0x39,0,uVar4);
    uVar3 = uVar1;
    uVar4 = local_10;
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  local_10 = uVar4;
  iVar5 = FUN_00104b58(lVar7,lVar7 + 0x268,0x3a,param_2 - uVar3,&local_10,&local_10);
  if (iVar5 != 0) {
    return iVar5;
  }
  lVar7 = *param_1;
  local_20 = local_10;
  uVar2 = *(uint *)(lVar7 + 0x274);
  if (uVar2 == 0) {
    iVar5 = FUN_00104ac0(lVar7,lVar7 + 0x274,0x3b);
    if (iVar5 != 0) {
      return iVar5;
    }
    lVar7 = *param_1;
    uVar2 = *(uint *)(lVar7 + 0x274);
  }
  lVar8 = -((ulong)uVar2 + 0x1e & 0x1fffffff0);
  iVar5 = ps_pdread(*(undefined8 *)(lVar7 + 0x10),local_20,auStack_120 + lVar8 + 0x80);
  if (iVar5 != 0) {
    return 1;
  }
  iVar5 = FUN_00104ec0(*param_1,*param_1 + 0x284,0x3d,0,auStack_120 + lVar8 + 0x80,&local_18);
  if (iVar5 != 0) {
    return iVar5;
  }
  if (local_18 == 0) {
    return 1;
  }
  iVar5 = FUN_00104ec0(*param_1,*param_1 + 0x278,0x3c,0,auStack_120 + lVar8 + 0x80,&local_20);
  uVar3 = local_20;
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_00104c78(*param_1,*param_1 + 0x208,0x30,0,lVar9,&local_38);
  if (iVar5 != 0) {
    return iVar5;
  }
  local_10 = local_38;
  iVar5 = FUN_00104b58(*param_1,*param_1 + 0x1e4,0x2d,0,&local_10);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_00104c78(*param_1,*param_1 + 0x1fc,0x2f,0,local_10,&local_20);
  if (iVar5 != 0) {
    return iVar5;
  }
  if (uVar3 <= local_20) {
    local_30 = local_38;
    iVar5 = FUN_00104b58(*param_1,*param_1 + 0x1e4,0x2d,param_2);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_00104c78(*param_1,*param_1 + 0x1f0,0x2e,0,local_30,&local_28);
    if (iVar5 != 0) {
      return iVar5;
    }
    if ((local_28 & 1) == 0) {
      *param_3 = local_28;
      return 0;
    }
  }
  iVar5 = FUN_00104c78(*param_1,*param_1 + 0x1d8,0x2c,0,local_18,&local_20);
  if (iVar5 != 0) {
    return iVar5;
  }
  if (local_20 + 1 < 2) {
    return 0x15;
  }
  *param_3 = lVar9 + local_20 + 0x6f0;
  return 0;
}

