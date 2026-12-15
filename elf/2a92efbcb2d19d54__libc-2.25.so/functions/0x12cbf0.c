// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0012cbf0
// address: 0x12cbf0
// body: available
// range: 0x12cbf0-0x12df27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x12d8a0 to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012cc9c) */
/* WARNING: Removing unreachable block (ram,0x0012cca4) */
/* WARNING: Removing unreachable block (ram,0x0012ccc0) */
/* WARNING: Removing unreachable block (ram,0x0012ccd0) */
/* WARNING: Removing unreachable block (ram,0x0012d1c8) */
/* WARNING: Removing unreachable block (ram,0x0012d1dc) */
/* WARNING: Removing unreachable block (ram,0x0012ccf8) */
/* WARNING: Removing unreachable block (ram,0x0012cd24) */
/* WARNING: Removing unreachable block (ram,0x0012cd28) */
/* WARNING: Removing unreachable block (ram,0x0012d0cc) */
/* WARNING: Removing unreachable block (ram,0x0012d0d8) */
/* WARNING: Removing unreachable block (ram,0x0012cd2c) */
/* WARNING: Removing unreachable block (ram,0x0012d208) */
/* WARNING: Removing unreachable block (ram,0x0012d210) */
/* WARNING: Removing unreachable block (ram,0x0012d21c) */
/* WARNING: Removing unreachable block (ram,0x0012d248) */
/* WARNING: Removing unreachable block (ram,0x0012d24c) */
/* WARNING: Removing unreachable block (ram,0x0012cd34) */
/* WARNING: Removing unreachable block (ram,0x0012cd44) */
/* WARNING: Removing unreachable block (ram,0x0012d114) */
/* WARNING: Removing unreachable block (ram,0x0012d124) */
/* WARNING: Removing unreachable block (ram,0x0012d158) */
/* WARNING: Removing unreachable block (ram,0x0012cd78) */
/* WARNING: Removing unreachable block (ram,0x0012cd84) */
/* WARNING: Removing unreachable block (ram,0x0012cda8) */
/* WARNING: Removing unreachable block (ram,0x0012cdac) */
/* WARNING: Removing unreachable block (ram,0x0012cdc0) */
/* WARNING: Removing unreachable block (ram,0x0012cdc4) */
/* WARNING: Removing unreachable block (ram,0x0012d304) */
/* WARNING: Removing unreachable block (ram,0x0012d308) */
/* WARNING: Removing unreachable block (ram,0x0012d330) */
/* WARNING: Removing unreachable block (ram,0x0012cdd8) */
/* WARNING: Removing unreachable block (ram,0x0012cde0) */
/* WARNING: Removing unreachable block (ram,0x0012da04) */
/* WARNING: Removing unreachable block (ram,0x0012ce14) */
/* WARNING: Removing unreachable block (ram,0x0012ce98) */
/* WARNING: Removing unreachable block (ram,0x0012d17c) */
/* WARNING: Removing unreachable block (ram,0x0012ceac) */
/* WARNING: Removing unreachable block (ram,0x0012ceb8) */
/* WARNING: Removing unreachable block (ram,0x0012cebc) */
/* WARNING: Removing unreachable block (ram,0x0012cec8) */
/* WARNING: Removing unreachable block (ram,0x0012d278) */
/* WARNING: Removing unreachable block (ram,0x0012d288) */
/* WARNING: Removing unreachable block (ram,0x0012d294) */
/* WARNING: Removing unreachable block (ram,0x0012d2a8) */
/* WARNING: Removing unreachable block (ram,0x0012d2b0) */
/* WARNING: Removing unreachable block (ram,0x0012d2bc) */
/* WARNING: Removing unreachable block (ram,0x0012d2c0) */
/* WARNING: Removing unreachable block (ram,0x0012d2c4) */
/* WARNING: Removing unreachable block (ram,0x0012d2c8) */
/* WARNING: Removing unreachable block (ram,0x0012d3a4) */
/* WARNING: Removing unreachable block (ram,0x0012d3ac) */
/* WARNING: Removing unreachable block (ram,0x0012d858) */
/* WARNING: Removing unreachable block (ram,0x0012d3b4) */
/* WARNING: Removing unreachable block (ram,0x0012d850) */
/* WARNING: Removing unreachable block (ram,0x0012d3b8) */
/* WARNING: Removing unreachable block (ram,0x0012d848) */
/* WARNING: Removing unreachable block (ram,0x0012d3bc) */
/* WARNING: Removing unreachable block (ram,0x0012da64) */
/* WARNING: Removing unreachable block (ram,0x0012d3c4) */
/* WARNING: Removing unreachable block (ram,0x0012d8a4) */
/* WARNING: Removing unreachable block (ram,0x0012d3cc) */
/* WARNING: Removing unreachable block (ram,0x0012d3d4) */
/* WARNING: Removing unreachable block (ram,0x0012d2d4) */
/* WARNING: Removing unreachable block (ram,0x0012d3e0) */
/* WARNING: Removing unreachable block (ram,0x0012d3ec) */
/* WARNING: Removing unreachable block (ram,0x0012d868) */
/* WARNING: Removing unreachable block (ram,0x0012d3f4) */
/* WARNING: Removing unreachable block (ram,0x0012d8b4) */
/* WARNING: Removing unreachable block (ram,0x0012d3fc) */
/* WARNING: Removing unreachable block (ram,0x0012d8c4) */
/* WARNING: Removing unreachable block (ram,0x0012d400) */
/* WARNING: Removing unreachable block (ram,0x0012d8bc) */
/* WARNING: Removing unreachable block (ram,0x0012d404) */
/* WARNING: Removing unreachable block (ram,0x0012dd30) */
/* WARNING: Removing unreachable block (ram,0x0012d40c) */
/* WARNING: Removing unreachable block (ram,0x0012dd28) */
/* WARNING: Removing unreachable block (ram,0x0012d414) */
/* WARNING: Removing unreachable block (ram,0x0012d41c) */
/* WARNING: Removing unreachable block (ram,0x0012d2dc) */
/* WARNING: Removing unreachable block (ram,0x0012d780) */
/* WARNING: Removing unreachable block (ram,0x0012d8dc) */
/* WARNING: Removing unreachable block (ram,0x0012d920) */
/* WARNING: Removing unreachable block (ram,0x0012d964) */
/* WARNING: Removing unreachable block (ram,0x0012d994) */
/* WARNING: Removing unreachable block (ram,0x0012d9c4) */
/* WARNING: Removing unreachable block (ram,0x0012d99c) */
/* WARNING: Removing unreachable block (ram,0x0012d9b0) */
/* WARNING: Removing unreachable block (ram,0x0012d9cc) */
/* WARNING: Removing unreachable block (ram,0x0012da94) */
/* WARNING: Removing unreachable block (ram,0x0012d9d4) */
/* WARNING: Removing unreachable block (ram,0x0012da8c) */
/* WARNING: Removing unreachable block (ram,0x0012d9dc) */
/* WARNING: Removing unreachable block (ram,0x0012da84) */
/* WARNING: Removing unreachable block (ram,0x0012d9e0) */
/* WARNING: Removing unreachable block (ram,0x0012da7c) */
/* WARNING: Removing unreachable block (ram,0x0012d9e4) */
/* WARNING: Removing unreachable block (ram,0x0012daa4) */
/* WARNING: Removing unreachable block (ram,0x0012d9ec) */
/* WARNING: Removing unreachable block (ram,0x0012da9c) */
/* WARNING: Removing unreachable block (ram,0x0012d9f4) */
/* WARNING: Removing unreachable block (ram,0x0012d9fc) */
/* WARNING: Removing unreachable block (ram,0x0012d9bc) */
/* WARNING: Removing unreachable block (ram,0x0012d9a8) */
/* WARNING: Removing unreachable block (ram,0x0012d96c) */
/* WARNING: Removing unreachable block (ram,0x0012d980) */
/* WARNING: Removing unreachable block (ram,0x0012daac) */
/* WARNING: Removing unreachable block (ram,0x0012dd20) */
/* WARNING: Removing unreachable block (ram,0x0012dab4) */
/* WARNING: Removing unreachable block (ram,0x0012dd18) */
/* WARNING: Removing unreachable block (ram,0x0012dabc) */
/* WARNING: Removing unreachable block (ram,0x0012dd10) */
/* WARNING: Removing unreachable block (ram,0x0012dac0) */
/* WARNING: Removing unreachable block (ram,0x0012dd08) */
/* WARNING: Removing unreachable block (ram,0x0012dac4) */
/* WARNING: Removing unreachable block (ram,0x0012db18) */
/* WARNING: Removing unreachable block (ram,0x0012dacc) */
/* WARNING: Removing unreachable block (ram,0x0012db10) */
/* WARNING: Removing unreachable block (ram,0x0012dad4) */
/* WARNING: Removing unreachable block (ram,0x0012dadc) */
/* WARNING: Removing unreachable block (ram,0x0012d98c) */
/* WARNING: Removing unreachable block (ram,0x0012d978) */
/* WARNING: Removing unreachable block (ram,0x0012d928) */
/* WARNING: Removing unreachable block (ram,0x0012d93c) */
/* WARNING: Removing unreachable block (ram,0x0012d950) */
/* WARNING: Removing unreachable block (ram,0x0012da20) */
/* WARNING: Removing unreachable block (ram,0x0012de14) */
/* WARNING: Removing unreachable block (ram,0x0012dee0) */
/* WARNING: Removing unreachable block (ram,0x0012de1c) */
/* WARNING: Removing unreachable block (ram,0x0012ded8) */
/* WARNING: Removing unreachable block (ram,0x0012de24) */
/* WARNING: Removing unreachable block (ram,0x0012ded0) */
/* WARNING: Removing unreachable block (ram,0x0012de28) */
/* WARNING: Removing unreachable block (ram,0x0012dec8) */
/* WARNING: Removing unreachable block (ram,0x0012de2c) */
/* WARNING: Removing unreachable block (ram,0x0012de90) */
/* WARNING: Removing unreachable block (ram,0x0012de34) */
/* WARNING: Removing unreachable block (ram,0x0012de88) */
/* WARNING: Removing unreachable block (ram,0x0012de3c) */
/* WARNING: Removing unreachable block (ram,0x0012de44) */
/* WARNING: Removing unreachable block (ram,0x0012da2c) */
/* WARNING: Removing unreachable block (ram,0x0012de00) */
/* WARNING: Removing unreachable block (ram,0x0012de50) */
/* WARNING: Removing unreachable block (ram,0x0012dec0) */
/* WARNING: Removing unreachable block (ram,0x0012de58) */
/* WARNING: Removing unreachable block (ram,0x0012deb8) */
/* WARNING: Removing unreachable block (ram,0x0012de60) */
/* WARNING: Removing unreachable block (ram,0x0012deb0) */
/* WARNING: Removing unreachable block (ram,0x0012de64) */
/* WARNING: Removing unreachable block (ram,0x0012dea8) */
/* WARNING: Removing unreachable block (ram,0x0012de68) */
/* WARNING: Removing unreachable block (ram,0x0012dea0) */
/* WARNING: Removing unreachable block (ram,0x0012de70) */
/* WARNING: Removing unreachable block (ram,0x0012de98) */
/* WARNING: Removing unreachable block (ram,0x0012de78) */
/* WARNING: Removing unreachable block (ram,0x0012de80) */
/* WARNING: Removing unreachable block (ram,0x0012de0c) */
/* WARNING: Removing unreachable block (ram,0x0012da34) */
/* WARNING: Removing unreachable block (ram,0x0012dd5c) */
/* WARNING: Removing unreachable block (ram,0x0012dda8) */
/* WARNING: Removing unreachable block (ram,0x0012df20) */
/* WARNING: Removing unreachable block (ram,0x0012ddb0) */
/* WARNING: Removing unreachable block (ram,0x0012df18) */
/* WARNING: Removing unreachable block (ram,0x0012ddb8) */
/* WARNING: Removing unreachable block (ram,0x0012df10) */
/* WARNING: Removing unreachable block (ram,0x0012ddbc) */
/* WARNING: Removing unreachable block (ram,0x0012df08) */
/* WARNING: Removing unreachable block (ram,0x0012ddc0) */
/* WARNING: Removing unreachable block (ram,0x0012df00) */
/* WARNING: Removing unreachable block (ram,0x0012ddc8) */
/* WARNING: Removing unreachable block (ram,0x0012def8) */
/* WARNING: Removing unreachable block (ram,0x0012ddd0) */
/* WARNING: Removing unreachable block (ram,0x0012ddd8) */
/* WARNING: Removing unreachable block (ram,0x0012dd68) */
/* WARNING: Removing unreachable block (ram,0x0012da3c) */
/* WARNING: Removing unreachable block (ram,0x0012dd48) */
/* WARNING: Removing unreachable block (ram,0x0012dd70) */
/* WARNING: Removing unreachable block (ram,0x0012ddf8) */
/* WARNING: Removing unreachable block (ram,0x0012dd78) */
/* WARNING: Removing unreachable block (ram,0x0012ddf0) */
/* WARNING: Removing unreachable block (ram,0x0012dd80) */
/* WARNING: Removing unreachable block (ram,0x0012def0) */
/* WARNING: Removing unreachable block (ram,0x0012dd84) */
/* WARNING: Removing unreachable block (ram,0x0012dee8) */
/* WARNING: Removing unreachable block (ram,0x0012dd88) */
/* WARNING: Removing unreachable block (ram,0x0012dde8) */
/* WARNING: Removing unreachable block (ram,0x0012dd90) */
/* WARNING: Removing unreachable block (ram,0x0012dde0) */
/* WARNING: Removing unreachable block (ram,0x0012dd98) */
/* WARNING: Removing unreachable block (ram,0x0012dda0) */
/* WARNING: Removing unreachable block (ram,0x0012dd54) */
/* WARNING: Removing unreachable block (ram,0x0012da44) */
/* WARNING: Removing unreachable block (ram,0x0012d95c) */
/* WARNING: Removing unreachable block (ram,0x0012d948) */
/* WARNING: Removing unreachable block (ram,0x0012d934) */
/* WARNING: Removing unreachable block (ram,0x0012d8e4) */
/* WARNING: Removing unreachable block (ram,0x0012d8f8) */
/* WARNING: Removing unreachable block (ram,0x0012d90c) */
/* WARNING: Removing unreachable block (ram,0x0012da0c) */
/* WARNING: Removing unreachable block (ram,0x0012dae4) */
/* WARNING: Removing unreachable block (ram,0x0012dc30) */
/* WARNING: Removing unreachable block (ram,0x0012dd00) */
/* WARNING: Removing unreachable block (ram,0x0012dc38) */
/* WARNING: Removing unreachable block (ram,0x0012dcf8) */
/* WARNING: Removing unreachable block (ram,0x0012dc40) */
/* WARNING: Removing unreachable block (ram,0x0012dcf0) */
/* WARNING: Removing unreachable block (ram,0x0012dc44) */
/* WARNING: Removing unreachable block (ram,0x0012dce8) */
/* WARNING: Removing unreachable block (ram,0x0012dc48) */
/* WARNING: Removing unreachable block (ram,0x0012dcb0) */
/* WARNING: Removing unreachable block (ram,0x0012dc50) */
/* WARNING: Removing unreachable block (ram,0x0012dca8) */
/* WARNING: Removing unreachable block (ram,0x0012dc58) */
/* WARNING: Removing unreachable block (ram,0x0012dc60) */
/* WARNING: Removing unreachable block (ram,0x0012daf0) */
/* WARNING: Removing unreachable block (ram,0x0012dc1c) */
/* WARNING: Removing unreachable block (ram,0x0012dc6c) */
/* WARNING: Removing unreachable block (ram,0x0012dce0) */
/* WARNING: Removing unreachable block (ram,0x0012dc74) */
/* WARNING: Removing unreachable block (ram,0x0012dcd8) */
/* WARNING: Removing unreachable block (ram,0x0012dc7c) */
/* WARNING: Removing unreachable block (ram,0x0012dcd0) */
/* WARNING: Removing unreachable block (ram,0x0012dc80) */
/* WARNING: Removing unreachable block (ram,0x0012dcc8) */
/* WARNING: Removing unreachable block (ram,0x0012dc84) */
/* WARNING: Removing unreachable block (ram,0x0012dcc0) */
/* WARNING: Removing unreachable block (ram,0x0012dc8c) */
/* WARNING: Removing unreachable block (ram,0x0012dcb8) */
/* WARNING: Removing unreachable block (ram,0x0012dc94) */
/* WARNING: Removing unreachable block (ram,0x0012dc9c) */
/* WARNING: Removing unreachable block (ram,0x0012dc28) */
/* WARNING: Removing unreachable block (ram,0x0012daf8) */
/* WARNING: Removing unreachable block (ram,0x0012db34) */
/* WARNING: Removing unreachable block (ram,0x0012db80) */
/* WARNING: Removing unreachable block (ram,0x0012dc04) */
/* WARNING: Removing unreachable block (ram,0x0012db88) */
/* WARNING: Removing unreachable block (ram,0x0012dbfc) */
/* WARNING: Removing unreachable block (ram,0x0012db90) */
/* WARNING: Removing unreachable block (ram,0x0012dbf4) */
/* WARNING: Removing unreachable block (ram,0x0012db94) */
/* WARNING: Removing unreachable block (ram,0x0012dbec) */
/* WARNING: Removing unreachable block (ram,0x0012db98) */
/* WARNING: Removing unreachable block (ram,0x0012dbe4) */
/* WARNING: Removing unreachable block (ram,0x0012dba0) */
/* WARNING: Removing unreachable block (ram,0x0012dbdc) */
/* WARNING: Removing unreachable block (ram,0x0012dba8) */
/* WARNING: Removing unreachable block (ram,0x0012dbb0) */
/* WARNING: Removing unreachable block (ram,0x0012db40) */
/* WARNING: Removing unreachable block (ram,0x0012db00) */
/* WARNING: Removing unreachable block (ram,0x0012db20) */
/* WARNING: Removing unreachable block (ram,0x0012db48) */
/* WARNING: Removing unreachable block (ram,0x0012dc14) */
/* WARNING: Removing unreachable block (ram,0x0012db50) */
/* WARNING: Removing unreachable block (ram,0x0012dc0c) */
/* WARNING: Removing unreachable block (ram,0x0012db58) */
/* WARNING: Removing unreachable block (ram,0x0012dbd4) */
/* WARNING: Removing unreachable block (ram,0x0012db5c) */
/* WARNING: Removing unreachable block (ram,0x0012dbcc) */
/* WARNING: Removing unreachable block (ram,0x0012db60) */
/* WARNING: Removing unreachable block (ram,0x0012dbc4) */
/* WARNING: Removing unreachable block (ram,0x0012db68) */
/* WARNING: Removing unreachable block (ram,0x0012dbbc) */
/* WARNING: Removing unreachable block (ram,0x0012db70) */
/* WARNING: Removing unreachable block (ram,0x0012db78) */
/* WARNING: Removing unreachable block (ram,0x0012db2c) */
/* WARNING: Removing unreachable block (ram,0x0012db08) */
/* WARNING: Removing unreachable block (ram,0x0012da18) */
/* WARNING: Removing unreachable block (ram,0x0012d918) */
/* WARNING: Removing unreachable block (ram,0x0012d904) */
/* WARNING: Removing unreachable block (ram,0x0012d8f0) */
/* WARNING: Removing unreachable block (ram,0x0012d788) */
/* WARNING: Removing unreachable block (ram,0x0012d7d8) */
/* WARNING: Removing unreachable block (ram,0x0012d820) */
/* WARNING: Removing unreachable block (ram,0x0012d7e0) */
/* WARNING: Removing unreachable block (ram,0x0012d878) */
/* WARNING: Removing unreachable block (ram,0x0012d7e8) */
/* WARNING: Removing unreachable block (ram,0x0012d888) */
/* WARNING: Removing unreachable block (ram,0x0012d7ec) */
/* WARNING: Removing unreachable block (ram,0x0012d880) */
/* WARNING: Removing unreachable block (ram,0x0012d7f0) */
/* WARNING: Removing unreachable block (ram,0x0012d898) */
/* WARNING: Removing unreachable block (ram,0x0012d7f8) */
/* WARNING: Removing unreachable block (ram,0x0012d890) */
/* WARNING: Removing unreachable block (ram,0x0012d800) */
/* WARNING: Removing unreachable block (ram,0x0012d808) */
/* WARNING: Removing unreachable block (ram,0x0012d794) */
/* WARNING: Removing unreachable block (ram,0x0012d2e4) */
/* WARNING: Removing unreachable block (ram,0x0012d79c) */
/* WARNING: Removing unreachable block (ram,0x0012d860) */
/* WARNING: Removing unreachable block (ram,0x0012d7a4) */
/* WARNING: Removing unreachable block (ram,0x0012d8ac) */
/* WARNING: Removing unreachable block (ram,0x0012d7ac) */
/* WARNING: Removing unreachable block (ram,0x0012da74) */
/* WARNING: Removing unreachable block (ram,0x0012d7b0) */
/* WARNING: Removing unreachable block (ram,0x0012da6c) */
/* WARNING: Removing unreachable block (ram,0x0012d7b4) */
/* WARNING: Removing unreachable block (ram,0x0012d8d4) */
/* WARNING: Removing unreachable block (ram,0x0012d7bc) */
/* WARNING: Removing unreachable block (ram,0x0012d8cc) */
/* WARNING: Removing unreachable block (ram,0x0012d7c4) */
/* WARNING: Removing unreachable block (ram,0x0012d7cc) */
/* WARNING: Removing unreachable block (ram,0x0012d2f0) */
/* WARNING: Removing unreachable block (ram,0x0012ced4) */
/* WARNING: Removing unreachable block (ram,0x0012d870) */
/* WARNING: Removing unreachable block (ram,0x0012cedc) */
/* WARNING: Removing unreachable block (ram,0x0012cee4) */
/* WARNING: Removing unreachable block (ram,0x0012cee8) */
/* WARNING: Removing unreachable block (ram,0x0012cef8) */
/* WARNING: Removing unreachable block (ram,0x0012d334) */
/* WARNING: Removing unreachable block (ram,0x0012cf10) */
/* WARNING: Removing unreachable block (ram,0x0012cf1c) */
/* WARNING: Removing unreachable block (ram,0x0012cf70) */
/* WARNING: Removing unreachable block (ram,0x0012cf74) */
/* WARNING: Removing unreachable block (ram,0x0012d2f8) */
/* WARNING: Removing unreachable block (ram,0x0012d810) */
/* WARNING: Removing unreachable block (ram,0x0012d2fc) */
/* WARNING: Removing unreachable block (ram,0x0012cf7c) */
/* WARNING: Removing unreachable block (ram,0x0012d818) */
/* WARNING: Removing unreachable block (ram,0x0012cf80) */
/* WARNING: Removing unreachable block (ram,0x0012cf84) */
/* WARNING: Removing unreachable block (ram,0x0012cf88) */
/* WARNING: Removing unreachable block (ram,0x0012d348) */
/* WARNING: Removing unreachable block (ram,0x0012d380) */
/* WARNING: Removing unreachable block (ram,0x0012d350) */
/* WARNING: Removing unreachable block (ram,0x0012d38c) */
/* WARNING: Removing unreachable block (ram,0x0012d35c) */
/* WARNING: Removing unreachable block (ram,0x0012d364) */
/* WARNING: Removing unreachable block (ram,0x0012d394) */
/* WARNING: Removing unreachable block (ram,0x0012d36c) */
/* WARNING: Removing unreachable block (ram,0x0012d374) */
/* WARNING: Removing unreachable block (ram,0x0012cfa4) */
/* WARNING: Removing unreachable block (ram,0x0012cfb0) */
/* WARNING: Removing unreachable block (ram,0x0012cfd4) */
/* WARNING: Removing unreachable block (ram,0x0012cfe8) */
/* WARNING: Removing unreachable block (ram,0x0012d428) */
/* WARNING: Removing unreachable block (ram,0x0012d440) */
/* WARNING: Removing unreachable block (ram,0x0012d488) */
/* WARNING: Removing unreachable block (ram,0x0012d494) */
/* WARNING: Removing unreachable block (ram,0x0012d688) */
/* WARNING: Removing unreachable block (ram,0x0012dd40) */
/* WARNING: Removing unreachable block (ram,0x0012d68c) */
/* WARNING: Removing unreachable block (ram,0x0012d690) */
/* WARNING: Removing unreachable block (ram,0x0012d6a4) */
/* WARNING: Removing unreachable block (ram,0x0012d498) */
/* WARNING: Removing unreachable block (ram,0x0012dd38) */
/* WARNING: Removing unreachable block (ram,0x0012d49c) */
/* WARNING: Removing unreachable block (ram,0x0012d4a0) */
/* WARNING: Removing unreachable block (ram,0x0012d544) */
/* WARNING: Removing unreachable block (ram,0x0012d558) */
/* WARNING: Removing unreachable block (ram,0x0012d564) */
/* WARNING: Removing unreachable block (ram,0x0012d570) */
/* WARNING: Removing unreachable block (ram,0x0012d54c) */
/* WARNING: Removing unreachable block (ram,0x0012d554) */
/* WARNING: Removing unreachable block (ram,0x0012d4b8) */
/* WARNING: Removing unreachable block (ram,0x0012d4bc) */
/* WARNING: Removing unreachable block (ram,0x0012d4f4) */
/* WARNING: Removing unreachable block (ram,0x0012d6b0) */
/* WARNING: Removing unreachable block (ram,0x0012da4c) */
/* WARNING: Removing unreachable block (ram,0x0012d6b4) */
/* WARNING: Removing unreachable block (ram,0x0012d6c8) */
/* WARNING: Removing unreachable block (ram,0x0012d6d8) */
/* WARNING: Removing unreachable block (ram,0x0012d4f8) */
/* WARNING: Removing unreachable block (ram,0x0012d828) */
/* WARNING: Removing unreachable block (ram,0x0012d4fc) */
/* WARNING: Removing unreachable block (ram,0x0012d518) */
/* WARNING: Removing unreachable block (ram,0x0012d6e4) */
/* WARNING: Removing unreachable block (ram,0x0012d6fc) */
/* WARNING: Removing unreachable block (ram,0x0012d704) */
/* WARNING: Removing unreachable block (ram,0x0012d70c) */
/* WARNING: Removing unreachable block (ram,0x0012d74c) */
/* WARNING: Removing unreachable block (ram,0x0012d710) */
/* WARNING: Removing unreachable block (ram,0x0012d768) */
/* WARNING: Removing unreachable block (ram,0x0012d718) */
/* WARNING: Removing unreachable block (ram,0x0012d528) */
/* WARNING: Removing unreachable block (ram,0x0012d530) */
/* WARNING: Removing unreachable block (ram,0x0012d574) */
/* WARNING: Removing unreachable block (ram,0x0012d588) */
/* WARNING: Removing unreachable block (ram,0x0012d59c) */
/* WARNING: Removing unreachable block (ram,0x0012d8a0) */
/* WARNING: Removing unreachable block (ram,0x0012d5b8) */
/* WARNING: Removing unreachable block (ram,0x0012d5c0) */
/* WARNING: Removing unreachable block (ram,0x0012d5cc) */
/* WARNING: Removing unreachable block (ram,0x0012d5d8) */
/* WARNING: Removing unreachable block (ram,0x0012d5ec) */
/* WARNING: Removing unreachable block (ram,0x0012d5f4) */
/* WARNING: Removing unreachable block (ram,0x0012d604) */
/* WARNING: Removing unreachable block (ram,0x0012d608) */
/* WARNING: Removing unreachable block (ram,0x0012d634) */
/* WARNING: Removing unreachable block (ram,0x0012d624) */
/* WARNING: Removing unreachable block (ram,0x0012d630) */
/* WARNING: Removing unreachable block (ram,0x0012d644) */
/* WARNING: Removing unreachable block (ram,0x0012d668) */
/* WARNING: Removing unreachable block (ram,0x0012d534) */
/* WARNING: Removing unreachable block (ram,0x0012d6a8) */
/* WARNING: Removing unreachable block (ram,0x0012d340) */
/* WARNING: Removing unreachable block (ram,0x0012d184) */
/* WARNING: Removing unreachable block (ram,0x0012d008) */
/* WARNING: Removing unreachable block (ram,0x0012d010) */
/* WARNING: Removing unreachable block (ram,0x0012d194) */
/* WARNING: Removing unreachable block (ram,0x0012d048) */
/* WARNING: Removing unreachable block (ram,0x0012d264) */
/* WARNING: Removing unreachable block (ram,0x0012d198) */
/* WARNING: Removing unreachable block (ram,0x0012d26c) */
/* WARNING: Removing unreachable block (ram,0x0012d1a4) */
/* WARNING: Removing unreachable block (ram,0x0012d1b0) */
/* WARNING: Removing unreachable block (ram,0x0012d250) */
/* WARNING: Removing unreachable block (ram,0x0012d1ec) */
/* WARNING: Removing unreachable block (ram,0x0012d0e0) */
/* WARNING: Removing unreachable block (ram,0x0012d0f0) */
/* WARNING: Removing unreachable block (ram,0x0012d0fc) */

int FUN_0012cbf0(long *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  
  lVar3 = tpidr_el0;
  if (DAT_00248998 != lVar3 + -0x6f0) {
    do {
      iVar6 = DAT_00248990;
      if (DAT_00248990 != 0) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x248990,0x10);
      if (bVar2) {
        DAT_00248990 = 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 != 0) {
      FUN_001d5870(&DAT_00248990);
    }
    DAT_00248998 = lVar3 + -0x6f0;
  }
  iVar5 = (int)param_1[1];
  iVar6 = DAT_00248994 + 1;
  if (iVar5 == 0) {
    DAT_00248994 = iVar6;
    *(undefined4 *)(param_1 + 1) = 0xffffffff;
    param_1[2] = 0;
    if (*param_1 != 0) {
      CallSupervisor(0);
      puVar4 = PTR_00246e40;
      *(undefined4 *)(puVar4 + lVar3) = 100;
      iVar6 = DAT_00248994;
    }
    iVar5 = 1;
    *(undefined4 *)(param_1 + 1) = 1;
  }
  DAT_00248994 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    DAT_00248998 = 0;
    do {
      iVar5 = DAT_00248990;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x248990,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_00248990 = 0;
      }
    } while (cVar1 != '\0');
    if (1 < iVar5) {
      iVar5 = 0x248990;
      CallSupervisor(0);
    }
  }
  return iVar5;
}

