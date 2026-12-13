// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004376b8
// address: 0x4376b8
// body: available
// range: 0x4376b8-0x437863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004376b8(long param_1,uint param_2,void *param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  code *pcVar5;
  undefined1 uStack_28;
  undefined1 local_27;
  ushort local_26;
  byte local_24;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  param_2 = param_2 & 0xff;
  local_20 = 0x74;
  uStack_1f = 0xea;
  uStack_1e = 0x49;
  uStack_1d = 0;
  uStack_1c = 0;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x6c;
  uStack_17 = 0x83;
  uStack_16 = 0x48;
  uStack_15 = 0;
  uStack_14 = 0;
  uStack_13 = 0;
  uStack_12 = 0;
  uStack_11 = 0;
  uStack_10 = 0x73;
  uStack_f = 0x83;
  uStack_e = 0x48;
  uStack_d = 0;
  uStack_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  uStack_8 = 0x81;
  uStack_7 = 0x83;
  uStack_6 = 0x48;
  uStack_5 = 0;
  uStack_4 = 0;
  uStack_3 = 0;
  uStack_2 = 0;
  uStack_1 = 0;
  if ((*(ulong *)(param_1 + 0x80) < 8) || ((void *)(*(ulong *)(param_1 + 0x80) - 8) < param_3))
  goto LAB_00437824;
  memcpy(&uStack_28,param_3,8);
  if ((0x30 < param_2) ||
     (puVar3 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)param_2], puVar3 == (undefined *)0x0)) {
    puVar3 = (undefined *)FUN_00436b24(param_2);
  }
  FUN_00436a90(param_1,puVar3,local_27);
  uVar1 = (uint)(local_26 >> 8) | (local_26 & 0xff00ff) << 8;
  pcVar5 = *(code **)(param_1 + 0x98);
  if ((3 < local_24) || (lVar4 = *(long *)(&local_20 + (long)(int)(uint)local_24 * 8), lVar4 == 0))
  {
    lVar4 = FUN_00436b24();
  }
  (*pcVar5)(param_1," len=%u method=%s",uVar1 - 4,lVar4);
  if (4 < uVar1) {
    if (*(int *)(param_1 + 0x28) < 2) {
      if ((*(int *)(param_1 + 0x28) != 0) &&
         (iVar2 = FUN_00436628(param_1,(long)param_3 + 8,param_5), iVar2 == 0)) goto LAB_00437824;
    }
    else {
      (**(code **)(param_1 + 0x98))(param_1," authdata=(");
      iVar2 = FUN_004365f0(param_1,(long)param_3 + 8,(ulong)uVar1 - 8);
      if (iVar2 == 0) {
LAB_00437824:
        pcVar5 = *(code **)(param_1 + 0x98);
        if ((0x30 < param_2) ||
           (puVar3 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)param_2], puVar3 == (undefined *)0x0))
        {
          puVar3 = (undefined *)FUN_00436b24(param_2);
        }
        (*pcVar5)(param_1," [|%s]",puVar3);
        return 0;
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0047f54a);
    }
  }
  return (long)param_3 + (ulong)(ushort)uVar1;
}

