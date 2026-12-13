// 功能：BootAnimationService：加载 PngToRgb。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationService::loadPngToRgb
// address: 0x15f4cc
// body: available
// range: 0x15f4cc-0x15f8af inclusive
// range: 0x15f8e4-0x15f907 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0015f58c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* mmi::boot_animation::BootAnimationService::loadPngToRgb(int) */

undefined8 __thiscall
mmi::boot_animation::BootAnimationService::loadPngToRgb(BootAnimationService *this,int param_1)

{
  int iVar1;
  int extraout_w0;
  ostream *poVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  long alStack_660 [128];
  ulong local_1f0;
  undefined8 local_1e8;
  string asStack_1e0 [32];
  ostringstream aoStack_1c0 [376];
  string asStack_48 [32];
  long local_28;
  long local_20;
  int local_18;
  int local_14;
  FILE *local_10;
  int local_4;
  
  std::__cxx11::string::string(asStack_48);
  if (*(int *)(this + 0x30) == 800) {
    if (*(int *)(this + 0x34) != 0x1e0) goto LAB_0015f538;
                    /* try { // try from 0015f530 to 0015f553 has its CatchHandler @ 0015f8d0 */
    std::__cxx11::string::operator=(asStack_48,"/uiresource/bootup_image_5inch");
  }
  else {
LAB_0015f538:
    std::__cxx11::string::operator=(asStack_48,"/uiresource/bootup_image_6_2inch");
  }
  std::__cxx11::ostringstream::ostringstream(aoStack_1c0,0x10);
                    /* try { // try from 0015f55c to 0015f5d7 has its CatchHandler @ 0015f8c0 */
  poVar2 = std::operator<<((ostream *)aoStack_1c0,asStack_48);
  std::operator<<(poVar2,"/frame_");
  uVar3 = std::setfill<char>('0');
  std::operator<<(uVar3,uVar3 & 0xffffffff);
  uVar3 = std::setw(5);
  poVar2 = std::operator<<(uVar3,uVar3 & 0xffffffff);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_1);
  std::operator<<(poVar2,".png");
  std::__cxx11::ostringstream::str();
  pcVar4 = (char *)std::__cxx11::string::c_str(asStack_1e0);
  iVar1 = access(pcVar4,0);
  if (iVar1 == -1) {
    uVar5 = std::__cxx11::string::c_str(asStack_1e0);
                    /* try { // try from 0015f62c to 0015f887 has its CatchHandler @ 0015f8b0 */
    _mmi_vlog(3,"BootAni",0x127,"Frame file not found: %s",uVar5);
    uVar5 = 0;
  }
  else {
    pcVar4 = (char *)std::__cxx11::string::c_str(asStack_1e0);
    local_10 = fopen(pcVar4,"rb");
    if (local_10 == (FILE *)0x0) {
      uVar5 = std::__cxx11::string::c_str(asStack_1e0);
      _mmi_vlog(3,"BootAni",0x12d,"Failed to open frame: %s",uVar5);
      uVar5 = 0;
    }
    else {
      local_1e8 = png_create_read_struct("1.6.36",0,0,0);
      uVar3 = png_create_info_struct(local_1e8);
      local_1f0 = uVar3;
      png_init_io(local_1e8,local_10);
      png_read_info(local_1e8,local_1f0);
      png_get_image_width(local_1e8,local_1f0);
      extraout_w0 = (int)uVar3;
      local_14 = extraout_w0;
      png_get_image_height(local_1e8,local_1f0);
      local_18 = extraout_w0;
      if (local_14 == *(int *)(this + 0x30)) {
        if (extraout_w0 == *(int *)(this + 0x34)) {
          local_20 = (long)*(int *)(this + 0x34) + -1;
          local_28 = (long)alStack_660 +
                     (0x400 - ((long)*(int *)(this + 0x34) * 8 + 0x16U & 0xfffffffffffffff0));
          local_4 = 0;
          while( true ) {
            if (*(int *)(this + 0x34) <= local_4) break;
            *(long *)(local_28 + (long)local_4 * 8) =
                 *(long *)(this + 0x28) + (long)(*(int *)(this + 0x30) * local_4 * 3);
            local_4 = local_4 + 1;
          }
          png_read_image(local_1e8,local_28);
          png_destroy_read_struct(&local_1e8,&local_1f0,0);
          fclose(local_10);
          uVar5 = 1;
          goto LAB_0015f88c;
        }
      }
      _mmi_vlog(3,"BootAni",0x13b,&DAT_00173340,param_1,local_14,uVar3 & 0xffffffff,
                *(undefined4 *)(this + 0x30));
      uVar5 = 0;
    }
  }
LAB_0015f88c:
  std::__cxx11::string::~string(asStack_1e0);
  std::__cxx11::ostringstream::~ostringstream(aoStack_1c0);
  std::__cxx11::string::~string(asStack_48);
  return uVar5;
}

