// 功能：功能未能确认；可见对 memcpy、SUB84 的调用。
// rea decompile_all
// name: FUN_00415210
// address: 0x415210
// body: available
// range: 0x415210-0x415323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00415210(long param_1,void *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined8 local_34;
  undefined8 uStack_2c;
  undefined8 local_24;
  undefined8 uStack_1c;
  undefined8 local_14;
  undefined8 uStack_c;
  undefined4 local_4;
  
  if (*(short *)(param_1 + 0x10) == 0) {
    memcpy(param_2,*(void **)(param_1 + 0x20),(ulong)*(uint *)(param_1 + 0x14));
    return 0;
  }
  if (*(short *)(param_1 + 0x10) == 8) {
    local_68 = *(undefined4 *)(param_1 + 0x18);
    local_4 = 0;
    local_70 = *(undefined8 *)(param_1 + 0x20);
    local_64 = 0;
    uStack_5c = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    local_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    local_34 = 0;
    uStack_2c = 0;
    local_24 = 0;
    local_14 = 0;
    uStack_c = 0;
    uStack_58 = SUB84(param_2,0);
    local_54 = (undefined4)((ulong)param_2 >> 0x20);
    uStack_1c = 0x200000000;
    uStack_50 = param_3;
    iVar1 = inflateInit2_(&local_70,0xfffffff1,"1.2.11",0x70);
    if (iVar1 == 0) {
      iVar1 = inflate(&local_70,4);
      if (iVar1 == 1) {
        inflateEnd(&local_70);
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffff;
        fprintf(stderr,"zerr=%d Z_STREAM_END=%d total_out=%lu\n",iVar1,1,
                CONCAT44(local_44,uStack_48));
        inflateEnd(&local_70);
      }
      return uVar2;
    }
  }
  return 0xffffffff;
}

