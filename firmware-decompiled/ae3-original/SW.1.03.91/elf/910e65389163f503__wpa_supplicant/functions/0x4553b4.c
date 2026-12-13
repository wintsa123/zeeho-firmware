// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004553b4
// address: 0x4553b4
// body: available
// range: 0x4553b4-0x4554bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004553b4(long param_1,void *param_2,void *param_3)

{
  int iVar1;
  void *__s1;
  undefined8 *__ptr;
  undefined8 *puVar2;
  void *pvVar3;
  
  puVar2 = (undefined8 *)0x0;
  __ptr = *(undefined8 **)(param_1 + 0x68);
  do {
    while( true ) {
      if (__ptr == (void *)0x0) {
        return;
      }
      iVar1 = memcmp((void *)((long)__ptr + 0xe),param_2,0x10);
      pvVar3 = (void *)*__ptr;
      if (iVar1 != 0) break;
LAB_00455458:
      if (puVar2 == (undefined8 *)0x0) {
        *(void **)(param_1 + 0x68) = pvVar3;
      }
      else {
        *puVar2 = pvVar3;
      }
      pvVar3 = (void *)*__ptr;
      FUN_004161dc(2,"WPS: Removing PBC session for addr=%02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(__ptr + 1),*(undefined1 *)((long)__ptr + 9),
                   *(undefined1 *)((long)__ptr + 10),*(undefined1 *)((long)__ptr + 0xb),
                   *(undefined1 *)((long)__ptr + 0xc),*(undefined1 *)((long)__ptr + 0xd));
      FUN_004162a8(2,"WPS: Removed UUID-E",(void *)((long)__ptr + 0xe),0x10);
      free(__ptr);
      __ptr = pvVar3;
    }
    if (param_3 != (void *)0x0) {
      __s1 = (void *)(param_1 + 0xe8);
      iVar1 = FUN_00455288(__s1);
      if ((iVar1 == 0) && (iVar1 = memcmp(__s1,param_3,6), iVar1 == 0)) goto LAB_00455458;
    }
    puVar2 = __ptr;
    __ptr = pvVar3;
  } while( true );
}

