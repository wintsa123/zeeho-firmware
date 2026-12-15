// 功能：AWVideoEncoderImpl：读取 Header。
// rea decompile_all
// name: awvideoencoder::AWVideoEncoderImpl::getHeader
// address: 0x104b6c
// body: available
// range: 0x104b6c-0x104c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5e7f6f4830d5f0d868beebc1363ce03c0ccfa25c14f69098301620c0686ce94b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideoencoder::AWVideoEncoderImpl::getHeader(void*) */

int __thiscall awvideoencoder::AWVideoEncoderImpl::getHeader(AWVideoEncoderImpl *this,void *param_1)

{
  int iVar1;
  
  if (*(long *)(this + 0xb8) == 0) {
    printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d VideoEncCreate error, return","AWVidoeEncoder.cpp"
           ,"getHeader",0x547);
    iVar1 = -1;
  }
  else if ((*(int *)(*(long *)(this + 0x4f30) + 8) == 0) ||
          (iVar1 = *(int *)(*(long *)(this + 0x4f30) + 8), iVar1 == 3)) {
    if (*(int *)(*(long *)(this + 0x4f30) + 8) == 0) {
      VideoEncGetParameter(*(undefined8 *)(this + 0xb8),0x101,this + 0x280);
    }
    else if (*(int *)(*(long *)(this + 0x4f30) + 8) == 3) {
      VideoEncGetParameter(*(undefined8 *)(this + 0xb8),0x304,this + 0x280);
    }
    memcpy(param_1,*(void **)(this + 0x280),(ulong)*(uint *)(this + 0x288));
    iVar1 = *(int *)(this + 0x288);
  }
  return iVar1;
}

