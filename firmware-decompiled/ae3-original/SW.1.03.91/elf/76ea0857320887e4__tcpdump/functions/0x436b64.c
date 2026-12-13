// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00436b64
// address: 0x436b64
// body: available
// range: 0x436b64-0x436dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00436b64(long param_1,uint param_2,void *param_3,undefined8 param_4,undefined4 param_5,
                   undefined4 param_6,undefined4 param_7,int param_8)

{
  ushort uVar1;
  ulong uVar2;
  undefined *puVar3;
  int iVar4;
  code *pcVar5;
  byte local_10 [2];
  ushort local_e;
  undefined1 auStack_8 [2];
  ushort local_6;
  
  param_2 = param_2 & 0xff;
  do {
    if (param_2 == 0) {
      return param_3;
    }
    if ((*(ulong *)(param_1 + 0x80) < 4) || ((void *)(*(ulong *)(param_1 + 0x80) - 4) < param_3)) {
LAB_00436d68:
      pcVar5 = *(code **)(param_1 + 0x98);
      if ((0x30 < param_2) ||
         (puVar3 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)param_2], puVar3 == (undefined *)0x0)) {
        puVar3 = (undefined *)FUN_00436b24(param_2);
      }
      (*pcVar5)(param_1," [|%s]",puVar3);
      return (void *)0x0;
    }
    memcpy(local_10,param_3,4);
    uVar2 = (ulong)((uint)(local_e >> 8) | (local_e & 0xff00ff) << 8);
    if ((*(ulong *)(param_1 + 0x80) < uVar2) ||
       ((void *)(*(ulong *)(param_1 + 0x80) - uVar2) < param_3)) goto LAB_00436d68;
    (**(code **)(param_1 + 0x98))(param_1,"\n");
    for (iVar4 = 0; iVar4 < param_8 + 1; iVar4 = iVar4 + 1) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00489c2d);
    }
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3e8a);
    if ((*(ulong *)(param_1 + 0x80) < 4) || ((void *)(*(ulong *)(param_1 + 0x80) - 4) < param_3)) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00487a43);
LAB_00436d60:
      param_3 = (void *)0x0;
    }
    else {
      memcpy(auStack_8,param_3,4);
      uVar1 = local_6 >> 8 | local_6 << 8;
      if (uVar1 < 5) goto LAB_00436d60;
      if ((param_2 < 0x31) && (*(code **)(&DAT_00484790 + (long)(int)param_2 * 8) != (code *)0x0)) {
        param_3 = (void *)(**(code **)(&DAT_00484790 + (long)(int)param_2 * 8))
                                    (param_1,param_2,param_3,uVar1,param_4,param_5,param_6,param_7,
                                     param_8 + 1);
      }
      else {
        pcVar5 = *(code **)(param_1 + 0x98);
        if ((0x30 < param_2) ||
           (puVar3 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)param_2], puVar3 == (undefined *)0x0))
        {
          puVar3 = (undefined *)FUN_00436b24(param_2);
        }
        param_3 = (void *)((long)param_3 + (ulong)uVar1);
        (*pcVar5)(param_1,&DAT_00494094,puVar3);
      }
    }
    (**(code **)(param_1 + 0x98))(param_1,")");
    if (param_3 == (void *)0x0) {
      return (void *)0x0;
    }
    param_2 = (uint)local_10[0];
  } while( true );
}

