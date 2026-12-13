// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、allocator 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::unzipToDirectory
// address: 0x2b0ad8
// body: available
// range: 0x2b0ad8-0x2b113f inclusive
// range: 0x2b11d8-0x2b11ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::unzipToDirectory(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&) */

undefined8
mmi::upgrade::UpgradeUtils::unzipToDirectory(string *param_1,string *param_2,string *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined8 uVar6;
  size_t sVar7;
  string asStack_2110 [32];
  undefined1 auStack_20f0 [8];
  char *local_20e8;
  undefined1 auStack_20b0 [8196];
  undefined4 local_ac;
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  string asStack_80 [32];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  size_t local_38;
  FILE *local_30;
  long local_28;
  char *local_20;
  int local_14;
  long local_10;
  int local_4;
  
  local_ac = 0;
  pcVar4 = (char *)std::__cxx11::string::c_str(param_3);
  std::allocator<char>::allocator();
                    /* try { // try from 002b0b38 to 002b0b4f has its CatchHandler @ 002b1140 */
  std::__cxx11::string::string(asStack_a8,pcVar4,aaStack_88);
  cVar1 = mkdir_p(asStack_a8,0x1ed);
  if ((cVar1 == '\0') || (piVar5 = __errno_location(), *piVar5 == 0x11)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  std::__cxx11::string::~string(asStack_a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  if (bVar2) {
    uVar6 = std::__cxx11::string::c_str(param_3);
    _mmi_vlog(3,"UpgradeUtils",0x407,"Failed to create directory: %s",uVar6);
  }
  else {
    uVar6 = std::__cxx11::string::c_str(param_3);
    _mmi_vlog(6,"UpgradeUtils",0x409,"create diretory: %s",uVar6);
  }
  uVar6 = std::__cxx11::string::c_str(param_1);
  local_10 = zip_open(uVar6,0x10,&local_ac);
  if (local_10 == 0) {
    uVar6 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,"UpgradeUtils",0x40e,"Failed to open ZIP file: %s, error code: %d",uVar6,local_ac);
    uVar6 = 0;
  }
  else {
    local_14 = zip_get_num_entries(local_10,0);
    _mmi_vlog(6,"UpgradeUtils",0x413,"ZIP file contain %d files/dirs",local_14);
    for (local_4 = 0; local_4 < local_14; local_4 = local_4 + 1) {
      local_20 = (char *)zip_get_name(local_10,(long)local_4,0);
      if (local_20 == (char *)0x0) {
        _mmi_vlog(4,"UpgradeUtils",0x418,"Not is dst file name  index %d,contiue.",local_4);
      }
      else {
        cVar1 = std::__cxx11::string::empty(param_2);
        if ((cVar1 == '\x01') || (bVar2 = std::operator!=(param_2,local_20), !bVar2)) {
          zip_stat_init(auStack_20f0);
          iVar3 = zip_stat_index(local_10,(long)local_4,0,auStack_20f0);
          if (iVar3 == 0) {
            std::operator+(param_3,"/");
                    /* try { // try from 002b0df4 to 002b0df7 has its CatchHandler @ 002b1178 */
            std::operator+(asStack_80,local_20);
            std::__cxx11::string::~string(asStack_80);
            pcVar4 = local_20e8;
            sVar7 = strlen(local_20e8);
            if (pcVar4[sVar7 - 1] == '/') {
              pcVar4 = (char *)std::__cxx11::string::c_str(asStack_2110);
              std::allocator<char>::allocator();
                    /* try { // try from 002b0e5c to 002b0e73 has its CatchHandler @ 002b1190 */
              std::__cxx11::string::string(asStack_60,pcVar4,aaStack_40);
              cVar1 = mkdir_p(asStack_60,0x1ed);
              if ((cVar1 == '\0') || (piVar5 = __errno_location(), *piVar5 == 0x11)) {
                bVar2 = false;
              }
              else {
                bVar2 = true;
              }
              std::__cxx11::string::~string(asStack_60);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
              if (bVar2) {
                uVar6 = std::__cxx11::string::c_str(asStack_2110);
                    /* try { // try from 002b0efc to 002b10d7 has its CatchHandler @ 002b11c4 */
                _mmi_vlog(3,"UpgradeUtils",0x42b,"Failed to create directory: %s",uVar6);
              }
              else {
                uVar6 = std::__cxx11::string::c_str(asStack_2110);
                _mmi_vlog(6,"UpgradeUtils",0x42d,"create diretory: %s",uVar6);
              }
            }
            else {
              local_28 = zip_fopen_index(local_10,(long)local_4,0);
              if (local_28 == 0) {
                _mmi_vlog(4,"UpgradeUtils",0x433,"Failed to open ZIP file: %s",local_20);
              }
              else {
                pcVar4 = (char *)std::__cxx11::string::c_str(asStack_2110);
                local_30 = fopen(pcVar4,"wb");
                if (local_30 == (FILE *)0x0) {
                  uVar6 = std::__cxx11::string::c_str(asStack_2110);
                  _mmi_vlog(3,"UpgradeUtils",0x43a,"Failed to create file: %s",uVar6);
                  zip_fclose(local_28);
                }
                else {
                  do {
                    local_38 = zip_fread(local_28,auStack_20b0,0x2000);
                    if ((long)local_38 < 1) goto LAB_002b1094;
                    sVar7 = fwrite(auStack_20b0,1,local_38,local_30);
                  } while (sVar7 == local_38);
                  uVar6 = std::__cxx11::string::c_str(asStack_2110);
                  _mmi_vlog(3,"UpgradeUtils",0x444,"Failed to write file: %s",uVar6);
LAB_002b1094:
                  fclose(local_30);
                  zip_fclose(local_28);
                  uVar6 = std::__cxx11::string::c_str(asStack_2110);
                  _mmi_vlog(6,"UpgradeUtils",1099,"unzip file: %s",uVar6);
                }
              }
            }
            std::__cxx11::string::~string(asStack_2110);
          }
          else {
            _mmi_vlog(3,"UpgradeUtils",0x44e,"Failed to get file status for index %d",local_4);
          }
        }
        else {
          _mmi_vlog(4,"UpgradeUtils",0x41d,"Not is dst file name  index %d,contiue.",local_4);
        }
      }
    }
    zip_close(local_10);
    uVar6 = 1;
  }
  return uVar6;
}

