// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_00133548
// address: 0x133548
// body: available
// range: 0x133548-0x1336a3 inclusive
// range: 0x1336a8-0x133723 inclusive
// range: 0x133728-0x133767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00133548(long param_1,undefined8 param_2,ulong *param_3,char *param_4)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ulong __n;
  size_t sVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined2 local_1c [2];
  long local_18;
  undefined1 auStack_10 [6];
  undefined1 local_a;
  undefined1 local_9;
  undefined2 local_8;
  undefined2 local_6;
  
  _mcount();
  uVar9 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    return -100;
  }
  lVar5 = atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (lVar5 == 0) {
    return -0x16;
  }
  uVar7 = (ulong)(ushort)param_3[1];
  lVar8 = sp_el0;
  bVar3 = CARRY8(*param_3,uVar7);
  uVar1 = *param_3 + uVar7;
  uVar2 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar8 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar7;
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar3) || uVar1 == uVar2 + !bVar3) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    lVar8 = 0;
    *(undefined1 *)(lVar5 + (ulong)(ushort)param_3[1]) = 0;
    local_18 = lVar5;
    atbm_CmdLine_GetToken(&local_18);
    do {
      iVar4 = atbm_CmdLine_GetHex(&local_18,local_1c);
      if (iVar4 < 0) goto LAB_00133670;
      auStack_10[lVar8] = (char)local_1c[0];
      lVar8 = lVar8 + 1;
    } while (lVar8 != 6);
    iVar4 = atbm_CmdLine_GetInteger(&local_18,local_1c);
    if (-1 < iVar4) {
      local_a = (undefined1)local_1c[0];
      iVar4 = atbm_CmdLine_GetInteger(&local_18,local_1c);
      if (-1 < iVar4) {
        local_9 = (undefined1)local_1c[0];
        iVar4 = atbm_CmdLine_GetInteger(&local_18,local_1c);
        if ((-1 < iVar4) &&
           (local_8 = local_1c[0], iVar4 = atbm_CmdLine_GetInteger(&local_18,local_1c), -1 < iVar4))
        {
          local_6 = local_1c[0];
          printk(&DAT_002ba808,atbm_log,local_a,local_9,local_8,local_1c[0]);
          iVar4 = wsm_write_mib(uVar9,0x1076,auStack_10,0xc,*(undefined4 *)(param_1 + 0x1668));
          if (iVar4 == 0) {
            builtin_strncpy(param_4,"\nset_lightsleep_info success\n",0x1e);
          }
          else {
            builtin_strncpy(param_4,"\nset_lightsleep_info fail\n",0x1b);
          }
          sVar6 = strlen(param_4);
          *(short *)(param_3 + 1) = (short)sVar6;
          goto LAB_00133674;
        }
      }
    }
LAB_00133670:
    iVar4 = -0x16;
  }
  else {
    iVar4 = -0x16;
    memset((void *)(lVar5 + (uVar7 - __n)),0,__n);
  }
LAB_00133674:
  atbm_mem_free(lVar5);
  return iVar4;
}

