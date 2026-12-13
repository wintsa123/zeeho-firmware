// 功能：功能未能确认；可见对 MemAdapterGetOpsS、CreateVideoDecoder 的调用。
// rea decompile_all
// name: awstreamplayer::AWStreamPlayerImpl::initial
// address: 0x1079d4
// body: available
// range: 0x1079d4-0x107ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5706c2e89c5bd5fd6f471e2715d67c8b91a5ee26744023651f05bb4d93deed45
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awstreamplayer::AWStreamPlayerImpl::initial() */

int __thiscall awstreamplayer::AWStreamPlayerImpl::initial(AWStreamPlayerImpl *this)

{
  int iVar1;
  undefined8 uVar2;
  
  memset(this + 8,0,0xc0);
  memset(this + 200,0,0x40);
  uVar2 = MemAdapterGetOpsS();
  *(undefined8 *)(this + 0x1a0) = uVar2;
  if (*(long *)(this + 0x1a0) == 0) {
    puts("memops is NULL");
    iVar1 = -1;
  }
  else {
    FUN_0010746c(*(undefined8 *)(this + 0x1a0));
    *(undefined4 *)(this + 200) = *(undefined4 *)(*(long *)(this + 0x230) + 0x2c);
    *(undefined4 *)(this + 0x2c) = 5;
    *(undefined4 *)(this + 0x68) = 1;
    *(undefined4 *)(this + 0x70) = 3;
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(this + 0x1a0);
    *(undefined4 *)(this + 0xa4) = 300000000;
    *(undefined4 *)(this + 0x78) = 1;
    if (4 < DAT_0011f580) {
      printf("[D]nDisplayHoldingFrameBufferNum::%d\n",*(int *)(this + 0x68));
    }
    if (4 < DAT_0011f580) {
      printf("[D]nDecodeSmoothFrameBufferNum:%d\n",*(int *)(this + 0x70));
    }
    if (4 < DAT_0011f580) {
      printf("[D]bIsFullFramePerPiece:%d\n",*(int *)(this + 0x78));
    }
    if (*(int *)(*(long *)(this + 0x230) + 0x38) != 0) {
      *(undefined4 *)(this + 8) = 1;
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(*(long *)(this + 0x230) + 0x38);
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(*(long *)(this + 0x230) + 0x38);
    }
    if (*(int *)(*(long *)(this + 0x230) + 0x3c) != 0) {
      *(undefined4 *)(this + 0xc) = 1;
      *(undefined4 *)(this + 0x24) = *(undefined4 *)(*(long *)(this + 0x230) + 0x3c);
    }
    if (4 < DAT_0011f580) {
      printf("[D]disp:(%d,%d)[%d:%d]\n",**(int **)(this + 0x230),
             *(int *)(*(long *)(this + 0x230) + 4),*(int *)(*(long *)(this + 0x230) + 8),
             *(int *)(*(long *)(this + 0x230) + 0xc));
    }
    if (4 < DAT_0011f580) {
      printf("[D]crop:(%d,%d)[%d:%d]\n",*(int *)(*(long *)(this + 0x230) + 0x10),
             *(int *)(*(long *)(this + 0x230) + 0x14),*(int *)(*(long *)(this + 0x230) + 0x18),
             *(int *)(*(long *)(this + 0x230) + 0x1c));
    }
    iVar1 = DAT_0011f580;
    if (4 < DAT_0011f580) {
      iVar1 = printf("[D]args:(%d,%d,%d)f:%d\n",*(int *)(*(long *)(this + 0x230) + 0x20),
                     *(int *)(*(long *)(this + 0x230) + 0x24),
                     *(int *)(*(long *)(this + 0x230) + 0x28),
                     *(int *)(*(long *)(this + 0x230) + 0x2c));
    }
    uVar2 = CreateVideoDecoder(iVar1);
    *(undefined8 *)(this + 0x1a8) = uVar2;
    if (*(long *)(this + 0x1a8) == 0) {
      if (1 < DAT_0011f580) {
        printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d  decoder demom CreareateVideoDecoder() error \n"
               ,"AWStreamPlayer.cpp","initial",0x1bd);
      }
      iVar1 = -1;
    }
    else {
      iVar1 = InitializeVideoDecoder(*(undefined8 *)(this + 0x1a8),this + 200,this + 8);
      if (iVar1 != 0) {
        if (1 < DAT_0011f580) {
          printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d decoder demom initialize video decoder fail."
                 ,"AWStreamPlayer.cpp","initial",0x1c5);
        }
        DestroyVideoDecoder(*(undefined8 *)(this + 0x1a8));
        *(undefined8 *)(this + 0x1a8) = 0;
      }
      if (*(long *)(this + 0x108) == 0) {
        uVar2 = android::HwDisplay::getInstance();
        *(undefined8 *)(this + 0x108) = uVar2;
      }
      memset(this + 0x118,0,0x60);
      iVar1 = allocOpen(1,this + 0x118,0);
      if (iVar1 < 0) {
        if (1 < DAT_0011f580) {
          printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d ion_alloc_open failed\n",
                 "AWStreamPlayer.cpp","initial",0x1d1);
        }
      }
      else {
        *(uint *)(this + 0x138) =
             (uint)(*(int *)(*(long *)(this + 0x230) + 8) * *(int *)(*(long *)(this + 0x230) + 0xc)
                   * 3) >> 1;
        iVar1 = allocAlloc(1,this + 0x118,0);
        if ((iVar1 < 0) && (1 < DAT_0011f580)) {
          printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d allocAlloc failed\n","AWStreamPlayer.cpp",
                 "initial",0x1d9);
        }
      }
    }
  }
  return iVar1;
}

