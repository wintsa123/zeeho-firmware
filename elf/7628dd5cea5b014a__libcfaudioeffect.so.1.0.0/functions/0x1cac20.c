// 功能：AudioEffectService：发送 StrongPkg。
// rea decompile_all
// name: mmi::audio::AudioEffectService::sendStrongPkg
// address: 0x1cac20
// body: available
// range: 0x1cac20-0x1caff3 inclusive
// range: 0x1cb01c-0x1cb027 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::sendStrongPkg(unsigned char, std::__cxx11::string const&) */

undefined8 __thiscall
mmi::audio::AudioEffectService::sendStrongPkg
          (AudioEffectService *this,uchar param_1,string *param_2)

{
  int iVar1;
  char *__filename;
  undefined8 uVar2;
  ulong uVar3;
  void *__ptr;
  long lVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_68 [31];
  uchar local_49;
  allocator aaStack_48 [4];
  int local_44;
  ulong local_40;
  size_t local_38;
  ulong local_30;
  size_t local_28;
  FILE *local_20;
  ulong local_18;
  ushort local_a;
  ulong local_8;
  
  __filename = (char *)std::__cxx11::string::c_str(param_2);
  local_20 = fopen(__filename,"rb");
  if (local_20 == (FILE *)0x0) {
    uVar2 = std::__cxx11::string::c_str(param_2);
    _mmi_vlog(3,"AudioEffect",0x53b,"Failed to open file: %s",uVar2);
    uVar2 = 0;
  }
  else {
    fseek(local_20,0,2);
    local_28 = ftell(local_20);
    fseek(local_20,0,0);
    if ((long)local_28 < 1) {
      uVar2 = std::__cxx11::string::c_str(param_2);
      _mmi_vlog(3,"AudioEffect",0x545,"%s read error!!!",uVar2);
      fclose(local_20);
      uVar2 = 0;
    }
    else {
      lVar4 = local_28 + 0x1fe;
      if (-1 < (long)(local_28 + 0xff)) {
        lVar4 = local_28 + 0xff;
      }
      uVar3 = (lVar4 >> 8) << 8;
      local_49 = '\0';
      local_30 = uVar3;
      std::allocator<unsigned_char>::allocator();
                    /* try { // try from 001cad68 to 001cad6b has its CatchHandler @ 001caff4 */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                (avStack_68,uVar3,&local_49,aaStack_48);
      std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_48);
      __ptr = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_68);
                    /* try { // try from 001cad94 to 001cafd7 has its CatchHandler @ 001cb008 */
      local_38 = fread(__ptr,1,local_28,local_20);
      fclose(local_20);
      if (local_38 == local_28) {
        local_40 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_68);
        local_8 = 0;
        iVar1 = sendRequestPkg(this,param_1,local_40);
        if (iVar1 == 0) {
          local_a = 0;
          for (; local_8 < local_40; local_8 = local_8 + local_18) {
            if (local_40 - local_8 < 0x100) {
              local_18 = local_40 - local_8;
            }
            else {
              local_18 = 0x100;
            }
            _mmi_vlog(6,"AudioEffect",0x569,"Send content pkg: %u, %u.",local_8,local_40);
            lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_68);
            local_44 = sendContentPkg(this,param_1,(uchar *)(lVar4 + local_8),local_18,local_a);
            if (local_44 != 0) {
              _mmi_vlog(3,"AudioEffect",0x56d,"Send content pkg fail: %d, %d.",local_a,local_44);
              break;
            }
            local_a = local_a + 1;
          }
          if (local_8 < local_40) {
            _mmi_vlog(3,"AudioEffect",0x576,"send content pkg fail: %u, %u.",local_8,local_40);
            uVar2 = 0;
          }
          else {
            iVar1 = sendCrcPkg(this,param_1,(vector *)avStack_68);
            if (iVar1 == 0) {
              uVar2 = 1;
            }
            else {
              _mmi_vlog(3,"AudioEffect",0x57c,"send crc pkg fail.");
              uVar2 = 0;
            }
          }
        }
        else {
          _mmi_vlog(3,"AudioEffect",0x55b,"send request pkg fail.");
          uVar2 = 0;
        }
      }
      else {
        _mmi_vlog(3,"AudioEffect",0x553,"Failed to read file, read: %u, expected: %ld",local_38,
                  local_28);
        uVar2 = 0;
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_68);
    }
  }
  return uVar2;
}

