// 功能：功能未能确认；可见对 tplg_add_mixer_object、tplg_add_enum_object 的调用。
// rea decompile_all
// name: snd_tplg_add_object
// address: 0x1a8968
// body: available
// range: 0x1a8968-0x1a89f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a8990 to 0x1349b0 tplg_add_mixer_object (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a8994 to 0x137540 tplg_add_enum_object (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a8998 to 0x1342a0 tplg_add_bytes_object (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a899c to 0x137000 tplg_add_widget_object (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a89a0 to 0x133f00 tplg_add_graph_object (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a89a4 to 0x1360f0 tplg_add_pcm_object (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a89a8 to 0x135f00 tplg_add_dai_object (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a89ac to 0x1351c0 tplg_add_link_object (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures r
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 snd_tplg_add_object(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  switch(*param_2) {
  case 1:
    uVar1 = tplg_add_mixer_object();
    return uVar1;
  case 2:
    uVar1 = tplg_add_enum_object();
    return uVar1;
  default:
    (*(code *)snd_lib_error)
              ("parser.c",0x17b,"snd_tplg_add_object",0,"error: invalid object type %d\n");
    return 0xffffffea;
  case 5:
    uVar1 = tplg_add_bytes_object();
    return uVar1;
  case 8:
    uVar1 = tplg_add_pcm_object();
    return uVar1;
  case 9:
    uVar1 = tplg_add_widget_object();
    return uVar1;
  case 10:
    uVar1 = tplg_add_graph_object();
    return uVar1;
  case 0xb:
  case 0xc:
  case 0x10:
    uVar1 = tplg_add_link_object();
    return uVar1;
  case 0x12:
    uVar1 = tplg_add_dai_object();
    return uVar1;
  }
}

