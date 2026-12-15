// 功能：AudioPieceManager：读取 AudioPiecePath。
// rea decompile_all
// name: mmi::audio::AudioPieceManager::getAudioPiecePath
// address: 0x1de700
// body: available
// range: 0x1de700-0x1dead3 inclusive
// range: 0x1deb08-0x1deb13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioPieceManager::getAudioPiecePath(mmi::audio::AudioEffectType,
   std::__cxx11::string&) */

undefined8 __thiscall
mmi::audio::AudioPieceManager::getAudioPiecePath
          (AudioPieceManager *this,undefined4 param_2,string *param_3)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  string asStack_e0 [32];
  undefined1 auStack_c0 [16];
  uint local_b0;
  string asStack_40 [32];
  string asStack_20 [32];
  
  std::__cxx11::string::string(asStack_40);
  switch(param_2) {
  case 0:
                    /* try { // try from 001de750 to 001dea03 has its CatchHandler @ 001deaf4 */
    std::__cxx11::string::operator=(asStack_40,"01-startup.mp3");
    break;
  case 1:
    std::__cxx11::string::operator=(asStack_40,"02-shutdown.mp3");
    break;
  case 2:
    std::__cxx11::string::operator=(asStack_40,"03-turning-800ms.mp3");
    break;
  case 3:
    std::__cxx11::string::operator=(asStack_40,"03-turning-400ms.mp3");
    break;
  case 4:
    std::__cxx11::string::operator=(asStack_40,"03-turning-250ms.mp3");
    break;
  case 5:
    std::__cxx11::string::operator=(asStack_40,"04-untithief-400ms.mp3");
    break;
  case 6:
    std::__cxx11::string::operator=(asStack_40,"05-reverse-1s.mp3");
    break;
  case 7:
    std::__cxx11::string::operator=(asStack_40,"06-charging.mp3");
    break;
  case 8:
    std::__cxx11::string::operator=(asStack_40,"07-cruise.mp3");
    break;
  case 9:
    std::__cxx11::string::operator=(asStack_40,"08-keysound.mp3");
    break;
  case 10:
    std::__cxx11::string::operator=(asStack_40,"09-op-ok-1.mp3");
    break;
  case 0xb:
    std::__cxx11::string::operator=(asStack_40,"10-search.mp3");
    break;
  case 0xc:
    std::__cxx11::string::operator=(asStack_40,"11-shutdown-count-1s.mp3");
    break;
  case 0xd:
    std::__cxx11::string::operator=(asStack_40,"12-incoming-call.mp3");
    break;
  case 0xe:
    std::__cxx11::string::operator=(asStack_40,"13-invalid-alarm.mp3");
    break;
  case 0xf:
    std::__cxx11::string::operator=(asStack_40,"14-gear-p.mp3");
    break;
  case 0x10:
    std::__cxx11::string::operator=(asStack_40,"15-alarm.mp3");
    break;
  case 0x11:
    std::__cxx11::string::operator=(asStack_40,"16-op-ok-2.mp3");
    break;
  default:
    _mmi_vlog(3,PTR_s_AudioPieceManager_0023ec40,0x61,"Invalid audio effect type %d",param_2);
    break;
  case 0x14:
    std::__cxx11::string::operator=(asStack_40,"17-steep-slop-1.mp3");
    break;
  case 0x15:
    std::__cxx11::string::operator=(asStack_40,"17-steep-slop-3-s.mp3");
    break;
  case 0x16:
    std::__cxx11::string::operator=(asStack_40,"17-steep-slop-3-f.mp3");
    break;
  case 0x17:
    std::__cxx11::string::operator=(asStack_40,"04-untithief-400ms.mp3");
    break;
  case 0x18:
    std::__cxx11::string::operator=(asStack_40,"over_speed_500ms.mp3");
    break;
  case 0x19:
    std::__cxx11::string::operator=(asStack_40,"10-search-overtake_800ms.mp3");
    break;
  case 0x1a:
    std::__cxx11::string::operator=(asStack_40,"search-veh-250ms.mp3");
    break;
  case 0x1b:
    std::__cxx11::string::operator=(asStack_40,"search-veh-330ms.mp3");
    break;
  case 0x1c:
    std::__cxx11::string::operator=(asStack_40,"search-veh-400ms.mp3");
    break;
  case 0x1d:
    std::__cxx11::string::operator=(asStack_40,"search-veh-800ms.mp3");
    break;
  case 0x1e:
    std::__cxx11::string::operator=(asStack_40,"over_speed_AE4I_500ms.mp3");
    break;
  case 0x1f:
    std::__cxx11::string::operator=(asStack_40,"over_speed_AEONE_500ms.mp3");
    break;
  case 0x20:
    std::__cxx11::string::operator=(asStack_40,"10-front-car-start-800ms.mp3");
  }
  std::operator+((string *)(this + 8),"/");
                    /* try { // try from 001dea14 to 001dea17 has its CatchHandler @ 001dead4 */
  std::operator+(asStack_20,asStack_40);
  std::__cxx11::string::~string(asStack_20);
  uVar4 = std::__cxx11::string::c_str(asStack_e0);
  iVar3 = FUN_001f81c0(uVar4,auStack_c0);
  puVar2 = PTR_s_AudioPieceManager_0023ec40;
  if ((iVar3 == 0) && ((local_b0 & 0xf000) == 0x8000)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    uVar4 = std::__cxx11::string::c_str(asStack_e0);
                    /* try { // try from 001dea9c to 001deab7 has its CatchHandler @ 001deae4 */
    _mmi_vlog(3,puVar2,0x68,"Audio piece %s not exists",uVar4);
    uVar4 = 0xffffffea;
  }
  else {
    std::__cxx11::string::operator=(param_3,asStack_e0);
    uVar4 = 0;
  }
  std::__cxx11::string::~string(asStack_e0);
  std::__cxx11::string::~string(asStack_40);
  return uVar4;
}

