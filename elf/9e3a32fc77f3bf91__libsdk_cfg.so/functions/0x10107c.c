// 功能：功能未能确认；可见对 sdk_log_tag_print、strcmp 的调用。
// rea decompile_all
// name: smain
// address: 0x10107c
// body: available
// range: 0x10107c-0x101537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fb3eeb11d9734a7a705442ad79e2f5a66b141f79e421b032b7a33dad0fe7481b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int smain(int argc,char **argv)

{
  int iVar1;
  char **argv_local;
  int argc_local;
  val_st val;
  
  if (argc < 4) {
    sdk_log_tag_print(1,&DAT_00102f00,"(E) : ","You must input the following:\n");
    sdk_log_tag_print(1,&DAT_00102f00,"(E) : ","%s inifilename g setcion key\n",*argv);
    sdk_log_tag_print(1,&DAT_00102f00,"(E) : ","%s inifilename s setcion key value\n",*argv);
    iVar1 = -1;
  }
  else {
    iVar1 = strcmp(argv[2],"g");
    if ((iVar1 == 0) && (argc != 5)) {
      sdk_log_tag_print(1,&DAT_00102f00,"(E) : ","You must input the following:\n");
      sdk_log_tag_print(1,&DAT_00102f00,"(E) : ","%s inifilename g setcion key\n",*argv);
      sdk_log_tag_print(1,&DAT_00102f00,"(E) : ","%s inifilename s setcion key value\n",*argv);
      iVar1 = -1;
    }
    else {
      iVar1 = strcmp(argv[2],"s");
      if ((iVar1 == 0) && (argc != 6)) {
        sdk_log_tag_print(1,&DAT_00102f00,"(E) : ","You must input the following:\n");
        sdk_log_tag_print(1,&DAT_00102f00,"(E) : ","%s inifilename g setcion key\n",*argv);
        sdk_log_tag_print(1,&DAT_00102f00,"(E) : ","%s inifilename s setcion key value\n",*argv);
        iVar1 = -1;
      }
      else {
        iVar1 = strcmp(argv[2],"g");
        if (iVar1 == 0) {
          iVar1 = get_ini_value(argv[3],argv[4],&val);
          if (iVar1 == -1) {
            sdk_log_tag_print(1,&DAT_00102f00,"(E) : ","get value err\n");
            iVar1 = -1;
          }
          else {
            if (val.type == 2) {
              printf("get a ini value str:%s\n",val.val.str);
            }
            if (val.type == 1) {
              printf("get a ini value num:%d\n",val.val.num);
            }
            iVar1 = 0;
          }
        }
        else {
          iVar1 = strcmp(argv[2],"s");
          if (iVar1 == 0) {
            val.type = 2;
            snprintf(val.val.str,0x400,"%s",argv[5]);
            sdk_log_tag_print(5,&DAT_00102f00,"(D) : ","val.val.str:%s\n",&val.val);
            iVar1 = set_ini_value(argv[3],argv[4],&val);
          }
          else {
            sdk_log_tag_print(1,&DAT_00102f00,"(E) : ","You must input the following:\n");
            sdk_log_tag_print(1,&DAT_00102f00,"(E) : ","%s inifilename g setcion key\n",*argv);
            sdk_log_tag_print(1,&DAT_00102f00,"(E) : ","%s inifilename s setcion key value\n",*argv)
            ;
            iVar1 = -1;
          }
        }
      }
    }
  }
  return iVar1;
}

