// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_0048d3a0
// address: 0x48d3a0
// body: available
// range: 0x48d3a0-0x48d54b inclusive
// range: 0x48d550-0x48d5c3 inclusive
// range: 0x48d5c8-0x48d663 inclusive
// range: 0x48d668-0x48d73b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0048d3a0(undefined8 param_1,int param_2,undefined4 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 *param_7,int *param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  long local_18;
  ulong local_10;
  code *local_8;
  
  if ((param_2 == 0x10) && (iVar2 = FUN_00401540(&DAT_004f5b18,param_1,0x10), iVar2 == 0)) {
    *param_8 = 1;
    *param_7 = 0;
    return 2;
  }
  if (DAT_00529d6c < 1) {
    if (DAT_00529d6c == 0) goto LAB_0048d514;
    if (DAT_00528ee0 == '\0') goto LAB_0048d61c;
LAB_0048d414:
    local_10 = DAT_00528ee8 ^ DAT_00525058;
    local_8 = (code *)(DAT_00528ef0 ^ DAT_00525058);
    uVar3 = (uint)(local_10 == 0xffffffffffffffff);
    local_18 = tpidr_el0;
  }
  else {
    DAT_00529d6c = DAT_00529d6c + 1;
    if (100 < DAT_00529d6c) {
      DAT_00529d6c = 0;
LAB_0048d514:
      if ((DAT_00529d14 == '\0') &&
         (uVar4 = FUN_0046b988(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8),
         -1 < (int)uVar4)) {
        return uVar4;
      }
    }
    if (DAT_00528ee0 != '\0') goto LAB_0048d414;
LAB_0048d61c:
    uVar3 = FUN_0046a3a8(&local_10,"gethostbyaddr_r",0,&local_8);
    if (uVar3 == 0) {
      local_18 = tpidr_el0;
      iVar2 = FUN_00468840(*(undefined8 *)((undefined *)0x10 + local_18),0);
      if (iVar2 == -1) {
        *param_8 = -1;
        *param_7 = 0;
        return (ulong)*(uint *)((undefined *)0x80 + local_18);
      }
      if (DAT_00529cc8 == 0) {
        FUN_004682f0();
      }
      DAT_00528ef0 = (ulong)local_8 ^ DAT_00525058;
      DAT_00528ee8 = local_10 ^ DAT_00525058;
    }
    else {
      DAT_00528ee8 = ~DAT_00525058;
      local_18 = tpidr_el0;
    }
    DataMemoryBarrier(2,3);
    DAT_00528ee0 = '\x01';
  }
  if (uVar3 == 0) {
    do {
      FUN_0046fd28(local_8);
      uVar3 = (*local_8)(param_1,param_2,param_3,param_4,param_5,param_6,
                         (undefined *)0x80 + local_18,param_8);
      if (((uVar3 == 0xfffffffe) && (*param_8 == -1)) &&
         (*(int *)((undefined *)0x80 + local_18) == 0x22)) {
        *param_7 = 0;
        uVar1 = *(uint *)((undefined *)0x80 + local_18);
        goto joined_r0x0048d574;
      }
      iVar2 = FUN_004696b0(&local_10,"gethostbyaddr_r",0,&local_8,uVar3,0);
    } while (iVar2 == 0);
    if (uVar3 == 1) {
      *param_7 = param_4;
      FUN_00468350(param_4);
      FUN_00468700(param_4);
      uVar5 = 0;
      goto LAB_0048d684;
    }
    *param_7 = 0;
    if (uVar3 < 2) {
      uVar5 = 0;
      goto LAB_0048d684;
    }
  }
  else {
    *param_7 = 0;
    if (*(int *)((undefined *)0x80 + local_18) == 2) {
      uVar3 = 0xffffffff;
      *param_8 = 3;
    }
    else {
      uVar3 = 0xffffffff;
      *param_8 = -1;
    }
  }
  uVar1 = *(uint *)((undefined *)0x80 + local_18);
joined_r0x0048d574:
  if (uVar1 == 0x22) {
    uVar5 = 0x16;
    if (uVar3 != 0xfffffffe) goto LAB_0048d684;
  }
  else if (uVar3 != 0xfffffffe) {
    return (ulong)uVar1;
  }
  if (*param_8 == -1) {
    return (ulong)uVar1;
  }
  uVar5 = 0xb;
LAB_0048d684:
  *(uint *)((undefined *)0x80 + local_18) = uVar5;
  return (ulong)uVar5;
}

