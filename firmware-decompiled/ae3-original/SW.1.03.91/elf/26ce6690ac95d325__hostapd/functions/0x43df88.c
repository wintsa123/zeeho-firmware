// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043df88
// address: 0x43df88
// body: available
// range: 0x43df88-0x43e19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043df88(long *param_1,void *param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 *__ptr;
  char *pcVar3;
  long lVar4;
  
  if (param_1 != (long *)0x0) {
    if (param_3 < 0xe) {
      FUN_00427ff0(2,"FT: Too short FT Action frame (len=%lu)");
    }
    else {
      uVar1 = (uint)*(byte *)((long)param_2 + 1);
      FUN_00427ff0(2,
                   "FT: Received FT Action frame (STA=%02x:%02x:%02x:%02x:%02x:%02x Target AP=%02x:%02x:%02x:%02x:%02x:%02x Action=%d)"
                   ,*(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
                   *(undefined1 *)((long)param_2 + 4),*(undefined1 *)((long)param_2 + 5),
                   *(undefined1 *)((long)param_2 + 6),*(undefined1 *)((long)param_2 + 7),
                   *(undefined1 *)((long)param_2 + 8),*(undefined1 *)((long)param_2 + 9),
                   *(undefined1 *)((long)param_2 + 10),*(undefined1 *)((long)param_2 + 0xb),
                   *(undefined1 *)((long)param_2 + 0xc),*(undefined1 *)((long)param_2 + 0xd),uVar1);
      iVar2 = memcmp((void *)((long)param_2 + 2),param_1 + 2,6);
      if (iVar2 == 0) {
        if (((*(byte *)((long)param_2 + 8) & 1) == 0) &&
           (iVar2 = memcmp((void *)((long)param_2 + 8),(void *)(*param_1 + 0x170),6), iVar2 != 0)) {
          FUN_00428090(1,"FT: Action frame body",(long)param_2 + 0xe,param_3 - 0xe);
          lVar4 = *param_1;
          if (*(int *)(lVar4 + 0x13c) != 0) {
            __ptr = malloc(param_3 + 10);
            if (__ptr == (undefined2 *)0x0) {
              return 0xffffffff;
            }
            __ptr[1] = (short)param_3;
            *__ptr = 1;
            *(undefined4 *)(__ptr + 2) = *(undefined4 *)(lVar4 + 0x170);
            *(undefined4 *)(__ptr + 3) = *(undefined4 *)(lVar4 + 0x172);
            memcpy(__ptr + 5,param_2,param_3);
            FUN_00438678(lVar4,(void *)((long)param_2 + 8),__ptr,param_3 + 10);
            free(__ptr);
            return 0;
          }
          pcVar3 = "FT: Over-DS option disabled - reject";
        }
        else {
          pcVar3 = "FT: Invalid Target AP in FT Action frame";
        }
        FUN_00427ff0(2,pcVar3);
      }
      else {
        FUN_00427ff0(2,
                     "FT: Mismatch in FT Action STA address: STA=%02x:%02x:%02x:%02x:%02x:%02x STA-Address=%02x:%02x:%02x:%02x:%02x:%02x"
                     ,(char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                     *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
                     *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15),
                     *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
                     *(undefined1 *)((long)param_2 + 4),*(undefined1 *)((long)param_2 + 5),
                     *(undefined1 *)((long)param_2 + 6),*(undefined1 *)((long)param_2 + 7),uVar1);
      }
    }
  }
  return 0xffffffff;
}

