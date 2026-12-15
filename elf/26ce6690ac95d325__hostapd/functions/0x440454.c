// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00440454
// address: 0x440454
// body: available
// range: 0x440454-0x4405d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00440454(long param_1,undefined8 param_2,ushort *param_3,int param_4)

{
  ulong *puVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  void *__dest;
  ulong *puVar6;
  ulong uVar7;
  ulong *__src;
  undefined8 local_18;
  ulong local_8;
  
  do {
    if (((param_4 < 1) || (uVar3 = *param_3, uVar3 < 4)) || (param_4 < (int)(uint)uVar3)) {
      return;
    }
    if (param_3[1] == 0xb) {
      iVar5 = uVar3 - 4;
      puVar1 = (ulong *)(param_3 + 2);
      for (puVar6 = puVar1; uVar7 = (long)puVar1 + ((long)iVar5 - (long)puVar6), 7 < uVar7;
          puVar6 = (ulong *)((long)puVar6 + (local_18 & 0xffff))) {
        local_18 = *puVar6;
        uVar2 = (uint)local_18 & 0xffff;
        uVar4 = (uint)local_18 >> 0x10;
        FUN_00427ff0(2,"Wireless event: cmd=0x%x len=%d",uVar4,uVar2);
        if ((uVar2 < 9) || ((long)uVar7 < (long)(local_18 & 0xffff))) break;
        if ((*(int *)(param_1 + 0x30) < 0x13) || ((uVar4 & 0xfffffffb) != 0x8c02)) {
          local_18 = *puVar6;
          local_8 = puVar6[2];
          __src = puVar6 + 3;
        }
        else {
          local_8 = puVar6[1];
          __src = puVar6 + 2;
        }
        if (local_18._2_2_ == -0x73fe) {
          uVar7 = local_8 & 0xffff;
          if (((long)puVar1 + ((long)iVar5 - (long)__src) < (long)uVar7) ||
             (__dest = malloc((long)(int)((ushort)local_8 + 1)), __dest == (void *)0x0)) break;
          memcpy(__dest,__src,uVar7);
          *(undefined1 *)((long)__dest + uVar7) = 0;
          FUN_00440394(param_1,__dest);
          free(__dest);
        }
      }
    }
    uVar2 = *param_3 + 3 & 0xfffffffc;
    param_4 = param_4 - uVar2;
    param_3 = (ushort *)((long)param_3 + (long)(int)uVar2);
  } while( true );
}

