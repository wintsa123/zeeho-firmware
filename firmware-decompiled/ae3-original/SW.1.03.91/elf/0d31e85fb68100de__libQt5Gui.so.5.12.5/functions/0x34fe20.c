// 功能：QPdfEnginePrivate：写入 Image。
// rea decompile_all
// name: QPdfEnginePrivate::writeImage
// address: 0x34fe20
// body: available
// range: 0x34fe20-0x34ffd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::writeImage(QByteArray const&, int, int, int, int, int, bool, bool) */

undefined4 __thiscall
QPdfEnginePrivate::writeImage
          (QPdfEnginePrivate *this,QByteArray *param_1,int param_2,int param_3,int param_4,
          int param_5,int param_6,bool param_7,bool param_8)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar2 = addXrefEntry(this,-1,true);
  xprintf((char *)this,"<<\n/Type /XObject\n/Subtype /Image\n/Width %d\n/Height %d\n",
          (ulong)(uint)param_2,(ulong)(uint)param_3);
  if (param_4 == 1) {
    if (param_8) {
      pcVar4 = "/BitsPerComponent 1\n/ColorSpace /DeviceGray\n";
    }
    else {
      pcVar4 = "/ImageMask true\n/Decode [1 0]\n";
    }
    xprintf((char *)this,pcVar4);
  }
  else {
    pcVar4 = "/DeviceRGB";
    if (param_4 != 0x20) {
      pcVar4 = "/DeviceGray";
    }
    xprintf((char *)this,"/BitsPerComponent 8\n/ColorSpace %s\n",pcVar4);
  }
  if (0 < param_5) {
    xprintf((char *)this,"/Mask %d 0 R\n",(ulong)(uint)param_5);
  }
  if (0 < param_6) {
    xprintf((char *)this,"/SMask %d 0 R\n",(ulong)(uint)param_6);
  }
  uVar1 = *(uint *)(this + 0xa4);
  *(uint *)(this + 0xa4) = uVar1 + 1;
  xprintf((char *)this,"/Length %d 0 R\n",(ulong)uVar1);
  if (param_7) {
    xprintf((char *)this,"/Filter /DCTDecode\n>>\nstream\n");
    FUN_00356e84(this,param_1);
    uVar3 = *(uint *)(*(long *)param_1 + 4);
  }
  else {
    xprintf((char *)this,"/Filter /FlateDecode\n>>\nstream\n");
    uVar3 = FUN_00356ed0(this,param_1);
  }
  xprintf((char *)this,"\nendstream\nendobj\n");
  addXrefEntry(this,uVar1,true);
  xprintf((char *)this,"%d\nendobj\n",(ulong)uVar3);
  return uVar2;
}

