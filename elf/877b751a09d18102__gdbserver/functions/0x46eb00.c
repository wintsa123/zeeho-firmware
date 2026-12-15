// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0046eb00
// address: 0x46eb00
// body: available
// range: 0x46eb00-0x46ee23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0046eb00(char *param_1,void *param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  size_t sVar2;
  size_t local_30;
  int local_8;
  int local_4;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    if (param_3 == 0) {
      if ((DAT_004cb470 != 0xffffffffffffffff) && (DAT_004cb470 != 0)) {
        FUN_0040a73c(&DAT_004d1378);
      }
      DAT_004cb470 = 0;
      DAT_004d1370 = (char *)0x0;
      FUN_0040a788(&DAT_004d1378);
      FUN_0040a660(&DAT_004d1378,"<osdata type=\"types\">\n",0x16);
      local_4 = 0;
      while ((&PTR_DAT_004cb310)[(long)local_4 * 4] != (undefined *)0x0) {
        FUN_0040a7e8(&DAT_004d1378,
                     "<item><column name=\"Type\">%s</column><column name=\"Description\">%s</column><column name=\"Title\">%s</column></item>"
                     ,(&PTR_DAT_004cb310)[(long)local_4 * 4],
                     (&PTR_s_Listing_of_all_cpus_cores_on_the_004cb320)[(long)local_4 * 4],
                     (&PTR_DAT_004cb318)[(long)local_4 * 4]);
        local_4 = local_4 + 1;
      }
      FUN_0040a660(&DAT_004d1378,"</osdata>\n",0xb);
      DAT_004d1370 = (char *)FUN_0040a7b0(&DAT_004d1378);
      DAT_004cb470 = strlen(DAT_004d1370);
    }
    if (param_3 < DAT_004cb470) {
      local_30 = param_4;
      if (DAT_004cb470 - param_3 < param_4) {
        local_30 = DAT_004cb470 - param_3;
      }
      memcpy(param_2,DAT_004d1370 + param_3,local_30);
    }
    else {
      FUN_0040a73c(&DAT_004d1378);
      DAT_004d1370 = (char *)0x0;
      DAT_004cb470 = 0;
      local_30 = 0;
    }
  }
  else {
    local_8 = 0;
    while ((&PTR_DAT_004cb310)[(long)local_8 * 4] != (undefined *)0x0) {
      iVar1 = strcmp(param_1,(&PTR_DAT_004cb310)[(long)local_8 * 4]);
      if (iVar1 == 0) {
        if (param_2 == (void *)0x0) {
          FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/linux-osdata.c"
                       ,0x68c,"%s: Assertion `%s\' failed.",
                       "LONGEST linux_common_xfer_osdata(const char*, gdb_byte*, ULONGEST, ULONGEST)"
                       ,"readbuf");
        }
        sVar2 = (*(code *)(&PTR_LAB_004cb328)[(long)local_8 * 4])(param_2,param_3,param_4);
        return sVar2;
      }
      local_8 = local_8 + 1;
    }
    local_30 = 0;
  }
  return local_30;
}

