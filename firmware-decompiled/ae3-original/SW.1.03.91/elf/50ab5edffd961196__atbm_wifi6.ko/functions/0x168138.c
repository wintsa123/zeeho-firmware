// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_set_country_code_on_driver
// address: 0x168138
// body: available
// range: 0x168138-0x168287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 atbm_set_country_code_on_driver(long param_1,undefined2 *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  _mcount();
  if (param_1 == 0 || param_2 == (undefined2 *)0x0) {
    if (param_1 == 0) {
      pcVar5 = "local is NULL";
    }
    else {
      pcVar5 = " ";
    }
    if (param_2 == (undefined2 *)0x0) {
      pcVar6 = "country is NULL";
    }
    else {
      pcVar6 = " ";
    }
    printk(&DAT_002c2878,atbm_log,"atbm_set_country_code_on_driver",0x1989,pcVar5,pcVar6);
  }
  else {
    iVar3 = 0;
    do {
      lVar1 = (long)iVar3;
      iVar3 = iVar3 + 1;
      iVar2 = memcmp("01ARAMAUATAZBHBYBEBZBOBRBNBGCACLCNCOCRHRCYCZDKDOECEGSVEEEUFIFRGEDEGRGTHNHKHUISINIDIRIQIEILITJPJOKZKRKWLVLBLILTLUMOMKMYMTMXMCMANLNZNGKPNOOMPKPAPEPHPLPTPRQARORUSASGSKSIZAESLKSECHSYTWTHTTTNTRUAAEGBUSUYUZVEVNYEZWRS00"
                     + lVar1 * 2,&DAT_002c2890,2);
      if (iVar2 == 0) {
        printk(&DAT_002c28c0,atbm_log,*(undefined1 *)param_2,*(undefined1 *)((long)param_2 + 1));
        return 0;
      }
      iVar2 = memcmp(param_2,"01ARAMAUATAZBHBYBEBZBOBRBNBGCACLCNCOCRHRCYCZDKDOECEGSVEEEUFIFRGEDEGRGTHNHKHUISINIDIRIQIEILITJPJOKZKRKWLVLBLILTLUMOMKMYMTMXMCMANLNZNGKPNOOMPKPAPEPHPLPTPRQARORUSASGSKSIZAESLKSECHSYTWTHTTTNTRUAAEGBUSUYUZVEVNYEZWRS00"
                             + lVar1 * 2,2);
    } while (iVar2 != 0);
    iVar3 = regulatory_hint(*(undefined8 *)(param_1 + 0x20),param_2);
    if (iVar3 == 0) {
      *(undefined2 *)(param_1 + 0x1324) = *param_2;
      uVar4 = country_chan_found(param_2);
      *(undefined4 *)(param_1 + 0x1328) = uVar4;
      return 0;
    }
    printk(&DAT_002c2898,atbm_log);
  }
  return 0xffffffff;
}

