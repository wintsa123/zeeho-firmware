// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: mmi::mmi_module_name
// address: 0x108290
// body: available
// range: 0x108290-0x108483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6bf5a7cc6174efd8d6285203fd8cb271c09e497358ad8861ec968f5e8fe7795a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x11f698 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::mmi_module_name(mmi::mmi_module_id_t) */

char * __thiscall mmi::mmi_module_name(undefined4 param_1)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  char *pcVar4;
  
  switch(param_1) {
  case 1:
    pcVar4 = "vehicle_info";
    break;
  case 2:
    pcVar4 = "notification";
    break;
  case 3:
    pcVar4 = "time";
    break;
  case 4:
    pcVar4 = "wifi";
    break;
  case 5:
    pcVar4 = "bt";
    break;
  case 6:
    pcVar4 = "input";
    break;
  case 7:
    pcVar4 = "cp";
    break;
  case 8:
    pcVar4 = "settings";
    break;
  case 9:
    pcVar4 = "audio";
    break;
  case 10:
    pcVar4 = "weather";
    break;
  case 0xb:
    pcVar4 = "charge";
    break;
  case 0xc:
    pcVar4 = "upgrade";
    break;
  case 0xd:
    pcVar4 = "vehicle_control";
    break;
  case 0xe:
    pcVar4 = "vehicle_control_setting";
    break;
  case 0xf:
    pcVar4 = "audioeffect";
    break;
  case 0x10:
    pcVar4 = "power";
    break;
  case 0x11:
    pcVar4 = "password";
    break;
  case 0x12:
    pcVar4 = "easyconnect";
    break;
  case 0x13:
    pcVar4 = "fourGInfo";
    break;
  case 0x14:
    pcVar4 = "led";
    break;
  case 0x15:
    pcVar4 = "log";
    break;
  case 0x16:
    pcVar4 = "notification2";
    break;
  case 0x17:
    pcVar4 = "net";
    break;
  case 0x18:
    pcVar4 = "ate";
    break;
  case 0x19:
    pcVar4 = "system";
    break;
  case 0x1a:
    pcVar4 = "boot_animation";
    break;
  case 0x1b:
    pcVar4 = "theme";
    break;
  case 0x1c:
    pcVar4 = "addm";
    break;
  case 0x1d:
    pcVar4 = "videoplayer";
    break;
  case 0x1e:
    pcVar4 = "datalink";
    break;
  case 0x1f:
    pcVar4 = "imu";
    break;
  default:
    pcVar4 = "unknown_module(%d)";
    pcVar2 = (code *)PTR_0011f698;
    lVar3 = (*pcVar2)(&PTR_0011f698,pcVar2,"unknown_module(%d)",param_1);
    lVar1 = tpidr_el0;
    snprintf((char *)(lVar1 + lVar3),0x20,pcVar4);
    pcVar2 = (code *)PTR_0011f698;
    lVar3 = (*pcVar2)(&PTR_0011f698);
    lVar1 = tpidr_el0;
    pcVar4 = (char *)(lVar1 + lVar3);
  }
  return pcVar4;
}

