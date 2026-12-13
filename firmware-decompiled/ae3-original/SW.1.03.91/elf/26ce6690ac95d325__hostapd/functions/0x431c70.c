// 功能：功能未能确认；可见查找字符串中的字符、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00431c70
// address: 0x431c70
// body: available
// range: 0x431c70-0x431d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00431c70(long param_1,long param_2,int param_3,void *param_4)

{
  int iVar1;
  char *pcVar2;
  undefined8 *__ptr;
  long lVar3;
  char acStack_18 [24];
  
  if ((param_2 != 0) && (*(int *)(param_2 + 8) == -1)) {
    FUN_00427ff0(2,"VLAN: %s(vlan_id=%d ifname=%s)","vlan_add_dynamic",param_3,param_2 + 0x94);
    FUN_0042977c(acStack_18,param_2 + 0x94,0x11);
    pcVar2 = strchr(acStack_18,0x23);
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      __ptr = (undefined8 *)FUN_00429770(0xb8);
      if (__ptr != (undefined8 *)0x0) {
        *(int *)(__ptr + 1) = param_3;
        if (param_4 != (void *)0x0) {
          memcpy((void *)((long)__ptr + 0xc),param_4,0x88);
        }
        *(undefined4 *)((long)__ptr + 0xac) = 1;
        snprintf((char *)((long)__ptr + 0x94),0x11,"%s%d%s",acStack_18,param_3,pcVar2 + 1);
        lVar3 = *(long *)(param_1 + 0x10);
        *__ptr = *(undefined8 *)(lVar3 + 0x3c8);
        *(undefined8 **)(lVar3 + 0x3c8) = __ptr;
        iVar1 = FUN_00431978(param_1,__ptr,0);
        if (iVar1 == 0) {
          return __ptr;
        }
        *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x3c8) = *__ptr;
        free(__ptr);
      }
    }
  }
  return (undefined8 *)0x0;
}

