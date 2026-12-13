// 功能：功能未能确认；可见对 allocOpen、CreateVideoDecoder 的调用。
// rea decompile_all
// name: awvideodecoder::AWVideoDecoderImpl::init
// address: 0x102438
// body: available
// range: 0x102438-0x1026bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 94ef3be1113722ea35858fc6dc2e044c35ea902007d3dfdc3faf5f3661a96b81
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideodecoder::AWVideoDecoderImpl::init(awvideodecoder::DecodeParam_*,
   awvideodecoder::AWVideoDecoderDataCallback*) */

AWVideoDecoderImpl * __thiscall
awvideodecoder::AWVideoDecoderImpl::init
          (AWVideoDecoderImpl *this,DecodeParam_ *param_1,AWVideoDecoderDataCallback *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 400) = 0;
  memset(this + 8,0,0xc0);
  memset(this + 200,0,0x40);
  memset(this + 0x128,0,0x60);
  iVar1 = allocOpen(2,this + 0x128,0);
  if (iVar1 < 0) {
    printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d setparm:allocOpen failed","AWVideoDecoder.cpp",
           &DAT_00104460,0x10d);
  }
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(this + 0x128);
  if (*(long *)(this + 0x80) == 0) {
    puts("memops is NULL");
    this = (AWVideoDecoderImpl *)0xffffffff;
  }
  else {
    *(undefined4 *)(this + 200) = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0x68) = 1;
    *(undefined4 *)(this + 0x70) = 3;
    *(undefined4 *)(this + 0xa4) = 300000000;
    *(undefined4 *)(this + 0x78) = 1;
    if (*(int *)(param_1 + 0x18) != 0) {
      *(undefined4 *)(this + 8) = 1;
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(undefined4 *)(this + 0xc) = 1;
      *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x1c);
    }
    *(DecodeParam_ **)(this + 0x210) = param_1;
    uVar2 = CreateVideoDecoder();
    *(undefined8 *)(this + 0x188) = uVar2;
    if (*(long *)(this + 0x188) == 0) {
      printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d  decoder demom CreareateVideoDecoder() error \n"
             ,"AWVideoDecoder.cpp",&DAT_00104460,0x131);
      this = (AWVideoDecoderImpl *)0xfffffffd;
    }
    else {
      iVar1 = InitializeVideoDecoder(*(undefined8 *)(this + 0x188),this + 200,this + 8);
      if (iVar1 == 0) {
        *(AWVideoDecoderDataCallback **)(this + 0x218) = param_2;
      }
      else {
        printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d decoder demom initialize video decoder fail.",
               "AWVideoDecoder.cpp",&DAT_00104460,0x139);
        DestroyVideoDecoder(*(undefined8 *)(this + 0x188));
        *(undefined8 *)(this + 0x188) = 0;
        this = (AWVideoDecoderImpl *)0xfffffffc;
      }
    }
  }
  return this;
}

