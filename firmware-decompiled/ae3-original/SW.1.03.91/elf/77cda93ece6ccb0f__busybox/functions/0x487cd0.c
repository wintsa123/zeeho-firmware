// 功能：功能未能确认；函数体调用了 FUN_0047a918、FUN_00487c88。
// rea decompile_all
// name: FUN_00487cd0
// address: 0x487cd0
// body: available
// range: 0x487cd0-0x487d3b inclusive
// range: 0x487d40-0x487e4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00487cd0(undefined8 param_1,ulong param_2,undefined *param_3,char *param_4,int param_5)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  ulong uVar6;
  ulong uVar7;
  
  if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
    uVar7 = 4;
    param_4 = "file";
    if (param_5 == 0) goto LAB_00487d14;
LAB_00487db8:
    puVar5 = (undefined *)FUN_0047a918("TMPDIR");
    if ((puVar5 != (undefined *)0x0) && (iVar2 = FUN_00487c88(), iVar2 != 0)) {
LAB_00487de8:
      param_3 = puVar5;
      goto LAB_00487d18;
    }
    if ((param_3 != (undefined *)0x0) && (iVar2 = FUN_00487c88(param_3), iVar2 != 0)) {
      puVar5 = param_3;
      goto LAB_00487de8;
    }
LAB_00487df0:
    param_3 = &DAT_005052c8;
    iVar2 = FUN_00487c88(&DAT_005052c8);
    if (iVar2 == 0) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 2;
      return 0xffffffff;
    }
    uVar6 = 3;
    uVar3 = 4;
LAB_00487d2c:
    if (param_3[uVar6] == '/') {
      while ((uVar6 != 1 && (param_3[uVar6 - 1] == '/'))) {
        uVar6 = uVar6 - 1;
      }
      goto LAB_00487d5c;
    }
  }
  else {
    uVar7 = FUN_00401240(param_4);
    if (5 < uVar7) {
      uVar7 = 5;
    }
    if (param_5 != 0) goto LAB_00487db8;
LAB_00487d14:
    if (param_3 == (undefined *)0x0) goto LAB_00487df0;
LAB_00487d18:
    uVar3 = FUN_00401240(param_3);
    if (1 < uVar3) {
      uVar6 = uVar3 - 1;
      goto LAB_00487d2c;
    }
  }
  uVar6 = uVar3;
LAB_00487d5c:
  if (param_2 < uVar7 + 8 + uVar6) {
    lVar1 = tpidr_el0;
    uVar4 = 0xffffffff;
    *(undefined4 *)((undefined *)0x80 + lVar1) = 0x16;
  }
  else {
    FUN_00429700(param_1,"%.*s/%.*sXXXXXX",uVar6,param_3,uVar7 & 0xffffffff,param_4);
    uVar4 = 0;
  }
  return uVar4;
}

