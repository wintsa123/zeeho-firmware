// 功能：功能未能确认；可见对 XML_GetBuffer、memcpy 的调用。
// rea decompile_all
// name: XML_Parse
// address: 0x10b7e0
// body: available
// range: 0x10b7e0-0x10b95f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b95c to 0x103b60 XML_ParseBuffer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 XML_Parse(long param_1,void *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  void *__dest;
  undefined8 uVar4;
  
  if ((param_1 != 0 && param_3 < 0) == (param_1 == 0)) {
    if (param_2 != (void *)0x0 || param_3 == 0) {
      iVar3 = *(int *)(param_1 + 0x388);
      if (iVar3 == 2) {
        uVar2 = 0x24;
      }
      else if (iVar3 == 3) {
        uVar2 = 0x21;
      }
      else {
        if (((iVar3 != 0) || (*(long *)(param_1 + 0x380) != 0)) ||
           (cVar1 = FUN_00106eec(), cVar1 != '\0')) {
          *(undefined4 *)(param_1 + 0x388) = 1;
          if (param_3 != 0) {
            __dest = (void *)XML_GetBuffer(param_1,param_3);
            if (__dest == (void *)0x0) {
              return 0;
            }
            memcpy(__dest,param_2,(long)param_3);
            uVar4 = XML_ParseBuffer(param_1,param_3,param_4);
            return uVar4;
          }
          *(char *)(param_1 + 0x38c) = (char)param_4;
          if (param_4 == 0) {
            return 1;
          }
          *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x38);
          *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_1 + 0x30);
          iVar3 = (**(code **)(param_1 + 0x210))
                            (param_1,*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38)
                             ,param_1 + 0x30);
          *(int *)(param_1 + 0x218) = iVar3;
          if (iVar3 != 0) {
            *(undefined8 *)(param_1 + 0x228) = *(undefined8 *)(param_1 + 0x220);
            *(undefined1 **)(param_1 + 0x210) = &LAB_00103f80;
            return 0;
          }
          if (*(uint *)(param_1 + 0x388) < 2) {
            *(undefined4 *)(param_1 + 0x388) = 2;
            return 1;
          }
          if (*(uint *)(param_1 + 0x388) == 3) {
            (**(code **)(*(long *)(param_1 + 0x120) + 0x60))
                      (*(long *)(param_1 + 0x120),*(undefined8 *)(param_1 + 0x230),
                       *(undefined8 *)(param_1 + 0x30),param_1 + 0x300);
            *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_1 + 0x30);
            return 2;
          }
          return 1;
        }
        uVar2 = 1;
      }
      goto LAB_0010b860;
    }
  }
  else if (param_1 == 0) {
    return 0;
  }
  uVar2 = 0x29;
LAB_0010b860:
  *(undefined4 *)(param_1 + 0x218) = uVar2;
  return 0;
}

