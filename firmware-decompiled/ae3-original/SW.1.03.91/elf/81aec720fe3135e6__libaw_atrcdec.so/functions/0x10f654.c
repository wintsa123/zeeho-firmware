// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0010f654
// address: 0x10f654
// body: available
// range: 0x10f654-0x10f657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f654(byte *param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte *__src;
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  size_t sVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  long lStack_8;
  
  __src = param_1 + (param_4 + -1) * param_2;
  if (param_5 < 1) {
    if (param_4 < 1) {
      return;
    }
  }
  else {
    lVar6 = (long)param_2;
    sVar4 = (size_t)param_3;
    iVar2 = 0;
    pbVar7 = param_1 + -lVar6;
    pbVar3 = __src;
    do {
      pbVar3 = pbVar3 + lVar6;
      iVar2 = iVar2 + 1;
      memcpy(pbVar7,param_1,sVar4);
      memcpy(pbVar3,__src,sVar4);
      pbVar7 = pbVar7 + -lVar6;
    } while (param_5 != iVar2);
    if (param_4 < 1) {
      lVar6 = sVar4 + (long)param_5;
      goto LAB_0010f738;
    }
  }
  lVar5 = (long)param_3;
  sVar4 = (size_t)param_5;
  lVar6 = lVar5 + sVar4;
  iVar2 = 0;
  pbVar3 = param_1 + lVar5;
  do {
    iVar2 = iVar2 + 1;
    memset(pbVar3 + -lVar6,(uint)pbVar3[-lVar5],sVar4);
    memset(pbVar3,(uint)pbVar3[-1],sVar4);
    pbVar3 = pbVar3 + param_2;
  } while (iVar2 < param_4);
  if (param_5 < 1) {
    return;
  }
LAB_0010f738:
  lStack_8 = (long)param_3 + -1;
  sVar4 = (size_t)param_5;
  lVar5 = (long)param_2;
  pbVar7 = param_1 + -(lVar5 + sVar4);
  iVar2 = 0;
  pbVar3 = __src + lVar5 + sVar4 + sVar4 * -2;
  do {
    iVar2 = iVar2 + 1;
    memset(pbVar7,(uint)*param_1,sVar4);
    pbVar1 = pbVar7 + lVar6;
    pbVar7 = pbVar7 + -lVar5;
    memset(pbVar1,(uint)param_1[lStack_8],sVar4);
    memset(pbVar3,(uint)*__src,sVar4);
    pbVar1 = pbVar3 + lVar6;
    pbVar3 = pbVar3 + lVar5;
    memset(pbVar1,(uint)__src[lStack_8],sVar4);
  } while (iVar2 < param_5);
  return;
}

