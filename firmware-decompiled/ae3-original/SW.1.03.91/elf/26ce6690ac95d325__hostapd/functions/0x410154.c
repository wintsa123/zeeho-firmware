// 功能：功能未能确认；函数体调用了 FUN_0042a70c、FUN_0040ca28。
// rea decompile_all
// name: FUN_00410154
// address: 0x410154
// body: available
// range: 0x410154-0x41034b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00410154(long *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  byte local_29;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  lVar6 = *param_1;
  if ((int)*(undefined8 *)(lVar6 + 0x858) < 0) {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    if ((*(int *)(lVar6 + 0x8b0) != 0) && (*(int *)((long)param_1 + 0xb44) == 0)) {
      if (*(int *)(param_2 + 0x24) == 0x50) {
        iVar3 = 3;
        if (*(int *)(param_2 + 0x20) == 0) {
          iVar3 = 1;
        }
      }
      else {
        iVar3 = (uint)(*(int *)(param_2 + 0x24) == 0xa0) << 1;
      }
      iVar3 = FUN_0042a70c(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x14),iVar3,
                           lVar6 + 0x908,&local_29);
      if (iVar3 != 5) {
        uVar4 = *(undefined8 *)(lVar6 + 0x18);
        *(uint *)(param_2 + 0xc) = (uint)local_29;
        iVar3 = FUN_0040ca28(**(undefined8 **)(lVar6 + 0x40),uVar4,param_2 + 4,&local_28);
        if (iVar3 != 0) {
          return iVar3;
        }
        puVar1 = param_2 + 0x88;
        iVar3 = FUN_0040cb64(param_1,puVar1);
        FUN_0040ca28(**(undefined8 **)(lVar6 + 0x40),*(undefined8 *)(lVar6 + 0x18),&local_28,0);
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar2 = *(undefined4 *)(param_2 + 0x24);
        lVar6 = *(long *)(param_2 + 0xc);
        param_1[0x162] = *(long *)(param_2 + 4);
        param_1[0x163] = lVar6;
        lVar6 = *(long *)(param_2 + 0x1c);
        param_1[0x164] = *(long *)(param_2 + 0x14);
        param_1[0x165] = lVar6;
        *(undefined4 *)(param_1 + 0x166) = uVar2;
        *(undefined1 *)((long)param_1 + 0xb34) = *param_2;
        *(uint *)(param_1 + 0x167) = (uint)(byte)param_2[1];
        iVar3 = FUN_0040cb64(param_1,param_2 + 0x28);
        if (iVar3 != 0) {
          FUN_0040c760(puVar1);
          return iVar3;
        }
        *(short *)(param_2 + 0xe8) = (short)*(undefined4 *)((long)param_1 + 0xb3c);
        *(short *)(param_2 + 0xec) = (short)param_1[0x168];
        *(short *)(param_2 + 0xea) = (short)param_1[0x169];
        *(short *)(param_2 + 0xee) = (short)*(undefined4 *)((long)param_1 + 0xb4c);
        if (((param_1[0x126] == 0) ||
            (pcVar5 = *(code **)(param_1[0x126] + 0x348), pcVar5 == (code *)0x0)) ||
           (param_1[0x127] == 0)) {
          iVar3 = -1;
        }
        else {
          iVar3 = (*pcVar5)(param_1[0x127],param_2);
        }
        FUN_0040c760(param_2 + 0x28);
        FUN_0040c760(puVar1);
        if (iVar3 == 0) {
          *(undefined4 *)((long)param_1 + 0xb44) = 1;
          return 0;
        }
        FUN_0040ffc0(param_1);
        return iVar3;
      }
      FUN_00427ff0(2,
                   "invalid frequency for channel switch (freq=%d, sec_channel_offset=%d, vht_enabled=%d)"
                   ,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x14),
                   *(undefined4 *)(param_2 + 0x18));
    }
  }
  else {
    FUN_00427ff0(3,"CSA is not supported");
  }
  return -1;
}

