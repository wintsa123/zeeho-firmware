// 功能：功能未能确认；可见对 trace_define_field 的调用。
// rea decompile_all
// name: FUN_00113450
// address: 0x113450
// body: available
// range: 0x113450-0x11379b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113450(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = trace_define_field(param_1,&DAT_001162a8,"cmd_opcode",8,4,0,0);
  if (iVar1 == 0) {
    iVar1 = trace_define_field(param_1,&DAT_001163c0,"cmd_err",0xc,4,1,0);
    if (iVar1 == 0) {
      iVar1 = trace_define_field(param_1,"u32[4]","cmd_resp",0x10,0x10,0,0);
      if (iVar1 == 0) {
        iVar1 = trace_define_field(param_1,"unsigned int","cmd_retries",0x20,4,0,0);
        if (((((((iVar1 == 0) &&
                (iVar1 = trace_define_field(param_1,&DAT_001162a8,"stop_opcode",0x24,4,0,0),
                iVar1 == 0)) &&
               (iVar1 = trace_define_field(param_1,&DAT_001163c0,"stop_err",0x28,4,1,0), iVar1 == 0)
               ) && ((iVar1 = trace_define_field(param_1,"u32[4]","stop_resp",0x2c,0x10,0,0),
                     iVar1 == 0 &&
                     (iVar1 = trace_define_field(param_1,"unsigned int","stop_retries",0x3c,4,0,0),
                     iVar1 == 0)))) &&
             ((iVar1 = trace_define_field(param_1,&DAT_001162a8,"sbc_opcode",0x40,4,0,0), iVar1 == 0
              && ((iVar1 = trace_define_field(param_1,&DAT_001163c0,"sbc_err",0x44,4,1,0),
                  iVar1 == 0 &&
                  (iVar1 = trace_define_field(param_1,"u32[4]","sbc_resp",0x48,0x10,0,0), iVar1 == 0
                  )))))) &&
            (iVar1 = trace_define_field(param_1,"unsigned int","sbc_retries",0x58,4,0,0), iVar1 == 0
            )) && (((((iVar1 = trace_define_field(param_1,"unsigned int","bytes_xfered",0x5c,4,0,0),
                      iVar1 == 0 &&
                      (iVar1 = trace_define_field(param_1,&DAT_001163c0,"data_err",0x60,4,1,0),
                      iVar1 == 0)) &&
                     (iVar1 = trace_define_field(param_1,"unsigned int","can_retune",100,4,0,0),
                     iVar1 == 0)) &&
                    (((iVar1 = trace_define_field(param_1,"unsigned int","doing_retune",0x68,4,0,0),
                      iVar1 == 0 &&
                      (iVar1 = trace_define_field(param_1,"unsigned int","retune_now",0x6c,4,0,0),
                      iVar1 == 0)) &&
                     ((iVar1 = trace_define_field(param_1,&DAT_001163c0,"need_retune",0x70,4,1,0),
                      iVar1 == 0 &&
                      ((iVar1 = trace_define_field(param_1,&DAT_001163c0,"hold_retune",0x74,4,1,0),
                       iVar1 == 0 &&
                       (iVar1 = trace_define_field(param_1,"unsigned int","retune_period",0x78,4,0,0
                                                  ), iVar1 == 0)))))))) &&
                   (iVar1 = trace_define_field(param_1,"struct mmc_request *",&DAT_001163e8,0x80,8,0
                                               ,0), iVar1 == 0)))) {
          trace_define_field(param_1,"__data_loc char[]",&DAT_00116408,0x88,4,0,0);
        }
      }
    }
  }
  return;
}

