// 功能：BootAnimationService：初始化 FrameBuffer。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationService::initFrameBuffer
// address: 0x15f1b8
// body: available
// range: 0x15f1b8-0x15f457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationService::initFrameBuffer() */

undefined8 __thiscall
mmi::boot_animation::BootAnimationService::initFrameBuffer(BootAnimationService *this)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined1 auStack_f0 [24];
  uint local_d8;
  undefined4 local_c0;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_88;
  
  if ((*(long *)(this + 0x48) != 0) && (*(long *)(this + 0x48) != -1)) {
    munmap(*(void **)(this + 0x48),*(size_t *)(this + 0x38));
    *(undefined8 *)(this + 0x48) = 0;
  }
  if (-1 < *(int *)(this + 0x40)) {
    close(*(int *)(this + 0x40));
    *(undefined4 *)(this + 0x40) = 0xffffffff;
  }
  iVar2 = open("/dev/fb1",2);
  *(int *)(this + 0x40) = iVar2;
  if (*(int *)(this + 0x40) < 0) {
    _mmi_vlog(3,"BootAni",0xed,"Failed to open /dev/fb1");
    uVar3 = 0;
  }
  else {
    iVar2 = ioctl(*(int *)(this + 0x40),0x4600,&local_a0);
    if ((iVar2 < 0) || (iVar2 = ioctl(*(int *)(this + 0x40),0x4602,auStack_f0), iVar2 < 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      _mmi_vlog(3,"BootAni",0xf5,"Failed to get fb info");
      close(*(int *)(this + 0x40));
      *(undefined4 *)(this + 0x40) = 0xffffffff;
      uVar3 = 0;
    }
    else {
      *(undefined4 *)(this + 0x30) = local_a0;
      *(undefined4 *)(this + 0x34) = local_9c;
      *(ulong *)(this + 0x38) = (ulong)local_d8;
      *(undefined4 *)(this + 0x50) = local_88;
      *(undefined4 *)(this + 0x54) = local_c0;
      pvVar4 = mmap((void *)0x0,*(size_t *)(this + 0x38),3,1,*(int *)(this + 0x40),0);
      *(void **)(this + 0x48) = pvVar4;
      if (*(long *)(this + 0x48) == -1) {
        _mmi_vlog(3,"BootAni",0x103,"Failed to mmap framebuffer");
        close(*(int *)(this + 0x40));
        *(undefined4 *)(this + 0x40) = 0xffffffff;
        uVar3 = 0;
      }
      else {
        _mmi_vlog(6,"BootAni",0x109,"Framebuffer initialized: %dx%d, %dbpp, line=%d",
                  *(undefined4 *)(this + 0x30),*(undefined4 *)(this + 0x34),
                  *(undefined4 *)(this + 0x50),*(undefined4 *)(this + 0x54));
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}

