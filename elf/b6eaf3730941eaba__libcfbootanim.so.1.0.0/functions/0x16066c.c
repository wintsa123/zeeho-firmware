// 功能：BootAnimationService：显示 BlackMask。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationService::showBlackMask
// address: 0x16066c
// body: available
// range: 0x16066c-0x160913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationService::showBlackMask() */

undefined8 __thiscall
mmi::boot_animation::BootAnimationService::showBlackMask(BootAnimationService *this)

{
  char cVar1;
  undefined8 uVar2;
  int local_3c [3];
  ulong local_30;
  ushort *local_28;
  uchar *local_20;
  ulong local_18;
  uint *local_10;
  int local_4;
  
  _mmi_vlog(6,"BootAni",499,"Showing black mask on framebuffer");
  if (((*(long *)(this + 0x48) == 0) || (*(int *)(this + 0x40) < 0)) &&
     (cVar1 = initFrameBuffer(this), cVar1 != '\x01')) {
    _mmi_vlog(3,"BootAni",0x1f8,"Failed to initialize framebuffer for black mask");
    uVar2 = 0xffffffea;
  }
  else if ((*(long *)(this + 0x48) == 0) || (*(long *)(this + 0x48) == -1)) {
    _mmi_vlog(3,"BootAni",0x1fe,"Framebuffer not mapped");
    uVar2 = 0xffffffea;
  }
  else {
    if (*(int *)(this + 0x50) == 0x10) {
      local_28 = *(ushort **)(this + 0x48);
      local_30 = *(ulong *)(this + 0x38) >> 1;
      local_3c[0] = 0;
      std::fill<unsigned_short*,int>(local_28,local_28 + local_30,local_3c);
    }
    else if (*(int *)(this + 0x50) == 0x18) {
      for (local_4 = 0; local_4 < *(int *)(this + 0x34); local_4 = local_4 + 1) {
        local_20 = (uchar *)(*(long *)(this + 0x48) + (long)(*(int *)(this + 0x54) * local_4));
        local_3c[1] = 0;
        std::fill<unsigned_char*,int>(local_20,local_20 + *(int *)(this + 0x30) * 3,local_3c + 1);
      }
    }
    else if (*(int *)(this + 0x50) == 0x20) {
      local_10 = *(uint **)(this + 0x48);
      local_18 = *(ulong *)(this + 0x38) >> 2;
      local_3c[2] = 0xff000000;
      std::fill<unsigned_int*,unsigned_int>(local_10,local_10 + local_18,(uint *)(local_3c + 2));
    }
    else {
      _mmi_vlog(4,"BootAni",0x211,"Unsupported bpp=%u, zeroing raw buffer",
                *(undefined4 *)(this + 0x50));
      memset(*(void **)(this + 0x48),0,*(size_t *)(this + 0x38));
    }
    _mmi_vlog(6,"BootAni",0x215,"Black mask applied successfully");
    uVar2 = 0;
  }
  return uVar2;
}

