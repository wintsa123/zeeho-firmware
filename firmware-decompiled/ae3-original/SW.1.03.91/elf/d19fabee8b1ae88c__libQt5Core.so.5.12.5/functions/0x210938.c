// 功能：功能未能确认；可见对 memcpy、z_deflateEnd 的调用。
// rea decompile_all
// name: z_deflateCopy
// address: 0x210938
// body: available
// range: 0x210938-0x210af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 z_deflateCopy(void *param_1,void *param_2)

{
  int iVar1;
  undefined8 *__dest;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  void *__src;
  
  iVar1 = FUN_0020ef04(param_2);
  if ((iVar1 == 0) && (param_1 != (void *)0x0)) {
    __src = *(void **)((long)param_2 + 0x38);
    memcpy(param_1,param_2,0x70);
    __dest = (undefined8 *)
             (**(code **)((long)param_1 + 0x40))(*(undefined8 *)((long)param_1 + 0x50),1,0x1740);
    if (__dest != (undefined8 *)0x0) {
      *(undefined8 **)((long)param_1 + 0x38) = __dest;
      memcpy(__dest,__src,0x1740);
      pcVar4 = *(code **)((long)param_1 + 0x40);
      uVar2 = *(undefined8 *)((long)param_1 + 0x50);
      *__dest = param_1;
      uVar2 = (*pcVar4)(uVar2,*(undefined4 *)(__dest + 10),2);
      pcVar4 = *(code **)((long)param_1 + 0x40);
      __dest[0xc] = uVar2;
      uVar2 = (*pcVar4)(*(undefined8 *)((long)param_1 + 0x50),*(undefined4 *)(__dest + 10),2);
      pcVar4 = *(code **)((long)param_1 + 0x40);
      __dest[0xe] = uVar2;
      uVar2 = (*pcVar4)(*(undefined8 *)((long)param_1 + 0x50),*(undefined4 *)((long)__dest + 0x84),2
                       );
      pcVar4 = *(code **)((long)param_1 + 0x40);
      __dest[0xf] = uVar2;
      lVar3 = (*pcVar4)(*(undefined8 *)((long)param_1 + 0x50),*(undefined4 *)(__dest + 0x2e1),4);
      __dest[2] = lVar3;
      if (((((void *)__dest[0xc] != (void *)0x0) && (__dest[0xe] != 0)) && (__dest[0xf] != 0)) &&
         (lVar3 != 0)) {
        memcpy((void *)__dest[0xc],*(void **)((long)__src + 0x60),
               (ulong)(uint)(*(int *)(__dest + 10) << 1));
        memcpy((void *)__dest[0xe],*(void **)((long)__src + 0x70),(ulong)*(uint *)(__dest + 10) << 1
              );
        memcpy((void *)__dest[0xf],*(void **)((long)__src + 0x78),
               (ulong)*(uint *)((long)__dest + 0x84) << 1);
        memcpy((void *)__dest[2],*(void **)((long)__src + 0x10),(ulong)*(uint *)(__dest + 3));
        __dest[4] = __dest[2] + (*(long *)((long)__src + 0x20) - *(long *)((long)__src + 0x10));
        __dest[0x2e2] = lVar3 + ((ulong)*(uint *)(__dest + 0x2e1) & 0xfffffffe);
        __dest[0x2e0] = __dest[2] + (ulong)*(uint *)(__dest + 0x2e1) * 3;
        __dest[0x16b] = (long)__dest + 0xd4;
        __dest[0x16e] = __dest + 0x139;
        __dest[0x171] = (long)__dest + 0xabc;
        return 0;
      }
      z_deflateEnd(param_1);
    }
    uVar2 = 0xfffffffc;
  }
  else {
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}

