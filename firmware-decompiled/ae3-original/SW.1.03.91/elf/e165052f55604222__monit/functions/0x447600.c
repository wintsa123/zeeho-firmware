// 功能：功能未能确认；可见对 Exception_throw、deflateInit2_ 的调用。
// rea decompile_all
// name: StringBuffer_toCompressed
// address: 0x447600
// body: available
// range: 0x447600-0x44781f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 StringBuffer_toCompressed(int *param_1,uint param_2,ulong *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_70;
  int local_68;
  undefined8 local_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  int iStack_50;
  undefined8 uStack_4c;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined8 local_34;
  undefined8 uStack_2c;
  undefined8 local_24;
  undefined8 uStack_1c;
  undefined8 local_14;
  undefined8 uStack_c;
  undefined4 local_4;
  
  if (param_1 == (int *)0x0) {
    Exception_throw(&AssertException,"StringBuffer_toCompressed","src/util/StringBuffer.c",0x115,"S"
                   );
  }
  if (param_3 == (ulong *)0x0) {
    Exception_throw(&AssertException,"StringBuffer_toCompressed","src/util/StringBuffer.c",0x116,
                    "length");
  }
  if (9 < param_2) {
    Exception_throw(&AssertException,"StringBuffer_toCompressed","src/util/StringBuffer.c",0x117,
                    "level >= 0 && level <= 9");
  }
  local_68 = *param_1;
  *param_3 = 0;
  if (0 < local_68) {
    local_64 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    local_54 = 0;
    iStack_50 = 0;
    uStack_4c = 0;
    local_44 = 0;
    uStack_3c = 0;
    local_34 = 0;
    uStack_2c = 0;
    local_24 = 0;
    uStack_1c = 0;
    local_14 = 0;
    uStack_c = 0;
    local_70 = *(undefined8 *)(param_1 + 2);
    local_4 = 0;
    iVar1 = deflateInit2_(&local_70,param_2,8,0x1f,8,0,"1.2.11",0x70);
    if (iVar1 == 0) {
      iVar2 = deflateBound(&local_70,(long)*param_1);
      uVar3 = Mem_resize(*(undefined8 *)(param_1 + 4),(long)iVar2,"StringBuffer_toCompressed",
                         "src/util/StringBuffer.c",0x121);
      *(undefined8 *)(param_1 + 4) = uVar3;
      uStack_58 = (undefined4)uVar3;
      local_54 = (undefined4)((ulong)uVar3 >> 0x20);
      iStack_50 = iVar2;
      iVar1 = deflate(&local_70,4);
      deflateEnd(&local_70);
      if (iVar1 == 1) {
        uVar3 = *(undefined8 *)(param_1 + 4);
        *param_3 = (ulong)(uint)(iVar2 - iStack_50);
        return uVar3;
      }
    }
    Mem_free(*(undefined8 *)(param_1 + 4),"StringBuffer_toCompressed","src/util/StringBuffer.c",299)
    ;
    param_1[4] = 0;
    param_1[5] = 0;
    uVar3 = zError(iVar1);
    Exception_throw(&AssertException,"StringBuffer_toCompressed","src/util/StringBuffer.c",300,
                    "compression failed: %s",uVar3,0);
  }
  return 0;
}

