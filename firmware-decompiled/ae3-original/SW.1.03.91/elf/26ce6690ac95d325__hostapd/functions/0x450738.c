// 功能：功能未能确认；可见对 nla_data、nla_len 的调用。
// rea decompile_all
// name: FUN_00450738
// address: 0x450738
// body: available
// range: 0x450738-0x45098b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00450738(long param_1,undefined4 param_2,long param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  char *param0;
  undefined4 local_334;
  int local_330 [50];
  char local_268 [300];
  undefined1 auStack_13c [4];
  int *local_138 [2];
  long local_128 [33];
  long local_20;
  int local_18;
  undefined4 local_14;
  undefined8 local_10;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  if ((param_4 == 0) && ((*(byte *)(param_1 + 0x300) >> 6 & 1) != 0)) {
    *(byte *)(param_1 + 0x300) = *(byte *)(param_1 + 0x300) & 0xbf;
    FUN_00427ff0(2,"nl80211: Scan results for missing cfg80211 BSS entry");
    FUN_0044c3f8(param_1);
  }
  else {
    memset(local_138,0,0x138);
    local_14 = 1;
    local_138[0]._0_4_ = param_2;
    local_18 = param_4;
    if (*(long *)(param_3 + 0x168) != 0) {
      uVar5 = nla_data();
      local_334 = nla_len(*(undefined8 *)(param_3 + 0x168));
      while (iVar1 = nla_ok(uVar5,local_334), lVar7 = local_20, iVar1 != 0) {
        piVar3 = (int *)nla_data(uVar5);
        lVar7 = lVar7 + 1;
        local_138[lVar7 * 2 + 1] = piVar3;
        iVar1 = nla_len(uVar5);
        piVar3 = local_138[lVar7 * 2 + 1];
        local_128[lVar7 * 2] = (long)iVar1;
        uVar4 = FUN_00427264(piVar3);
        FUN_00427ff0(2,"nl80211: Scan probed for SSID \'%s\'",uVar4);
        local_20 = local_20 + 1;
        if (local_20 == 0x10) break;
        uVar5 = nla_next(uVar5,&local_334);
      }
    }
    if (*(long *)(param_3 + 0x160) != 0) {
      local_268[0] = '\0';
      uVar5 = nla_data();
      local_334 = nla_len(*(undefined8 *)(param_3 + 0x160));
      lVar7 = 0;
      param0 = local_268;
      while( true ) {
        iVar6 = (int)lVar7;
        iVar1 = nla_ok(uVar5,local_334);
        if (iVar1 == 0) break;
        iVar1 = nla_get_u32(uVar5);
        local_330[lVar7] = iVar1;
        iVar1 = snprintf(param0,(size_t)(auStack_13c + -(long)param0)," %d",iVar1);
        if ((undefined1 *)(long)iVar1 < auStack_13c + -(long)param0) {
          param0 = param0 + iVar1;
        }
        lVar7 = lVar7 + 1;
        if (lVar7 == 0x31) {
          iVar6 = 0x31;
          break;
        }
        uVar5 = nla_next(uVar5,&local_334);
      }
      local_128[0] = (long)iVar6;
      local_138[1] = local_330;
      FUN_00427ff0(2,"nl80211: Scan included frequencies:%s",local_268);
    }
    if ((*(long *)(param_3 + 0x748) != 0) && (*(long *)(param_3 + 0x750) != 0)) {
      local_10 = nla_get_u64();
      puVar2 = (undefined4 *)nla_data(*(undefined8 *)(param_3 + 0x750));
      local_8 = (undefined2)*puVar2;
      uStack_6 = (undefined2)*(undefined4 *)((long)puVar2 + 2);
      uStack_4 = (undefined2)((uint)*(undefined4 *)((long)puVar2 + 2) >> 0x10);
    }
    FUN_00413040(*(undefined8 *)(param_1 + 0x58),3,local_138);
  }
  return;
}

