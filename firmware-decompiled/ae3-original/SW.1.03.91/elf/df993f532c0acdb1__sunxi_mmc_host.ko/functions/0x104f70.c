// 功能：功能未能确认；可见对 _mcount、device_create_file 的调用。
// rea decompile_all
// name: mmc_create_sys_fs
// address: 0x104f70
// body: available
// range: 0x104f70-0x104fcb inclusive
// range: 0x104fd0-0x10510f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mmc_create_sys_fs(long param_1,long param_2)

{
  int iVar1;
  
  param_2 = param_2 + 0x10;
  _mcount();
  *(undefined2 *)(param_1 + 0xd0) = 0x1a4;
  *(code **)(param_1 + 0xd8) = FUN_00105220;
  *(code **)(param_1 + 0xe0) = FUN_00105688;
  *(char **)(param_1 + 200) = "sunxi_insert";
  iVar1 = device_create_file(param_2,param_1 + 200);
  if (iVar1 == 0) {
    *(undefined2 *)(param_1 + 0x228) = 0x1a4;
    *(char **)(param_1 + 0x220) = "sunxi_host_perf";
    *(undefined1 **)(param_1 + 0x230) = &LAB_001055a8;
    *(code **)(param_1 + 0x238) = FUN_001054e0;
    iVar1 = device_create_file(param_2,param_1 + 0x220);
    if (iVar1 == 0) {
      *(undefined2 *)(param_1 + 0x280) = 0x1a4;
      *(char **)(param_1 + 0x278) = "sunxi_host_filter_w_sector";
      *(code **)(param_1 + 0x288) = FUN_00105490;
      *(code **)(param_1 + 0x290) = FUN_001053d0;
      iVar1 = device_create_file(param_2,param_1 + 0x278);
      if (iVar1 == 0) {
        *(undefined2 *)(param_1 + 0x2a0) = 0x1a4;
        *(char **)(param_1 + 0x298) = "sunxi_host_filter_w_speed";
        *(code **)(param_1 + 0x2a8) = FUN_00105440;
        *(code **)(param_1 + 0x2b0) = FUN_00105360;
        iVar1 = device_create_file(param_2,param_1 + 0x298);
        if (iVar1 == 0) {
          *(char ***)(param_1 + 0xe8) = &DAT_00110880;
          DAT_00110888 = 0x124;
          DAT_00110880 = "sunxi_dump_host_register";
          DAT_00110890 = FUN_00105270;
          iVar1 = device_create_file(param_2,&DAT_00110880);
          if (iVar1 == 0) {
            *(code **)(*(long *)(param_1 + 0xe8) + 0x30) = FUN_00106060;
            *(char **)(*(long *)(param_1 + 0xe8) + 0x20) = "sunxi_dump_gpio_register";
            *(undefined2 *)(*(long *)(param_1 + 0xe8) + 0x28) = 0x124;
            iVar1 = device_create_file(param_2,*(long *)(param_1 + 0xe8) + 0x20);
            if (iVar1 == 0) {
              *(code **)(*(long *)(param_1 + 0xe8) + 0x50) = FUN_00105c80;
              *(char **)(*(long *)(param_1 + 0xe8) + 0x40) = "sunxi_dump_ccmu_register";
              *(undefined2 *)(*(long *)(param_1 + 0xe8) + 0x48) = 0x124;
              iVar1 = device_create_file(param_2,*(long *)(param_1 + 0xe8) + 0x40);
              if (iVar1 == 0) {
                *(undefined2 *)(param_1 + 0xf8) = 0x124;
                *(char **)(param_1 + 0xf0) = "sunxi_dump_clk_dly";
                *(code **)(param_1 + 0x100) = FUN_001051b8;
                device_create_file(param_2,param_1 + 0xf0);
              }
            }
          }
        }
      }
    }
  }
  return;
}

