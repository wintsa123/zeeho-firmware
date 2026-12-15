// 功能：功能未能确认；可见对 memcmp、toupper 的调用。
// rea decompile_all
// name: FUN_00250c7c
// address: 0x250c7c
// body: available
// range: 0x250c7c-0x250c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00250c7c(undefined8 param_1,undefined8 *param_2,long *param_3)

{
  size_t sVar1;
  void *__s1;
  int iVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbStack_40;
  ulong uStack_38;
  byte abStack_30 [16];
  byte *pbStack_20;
  ulong uStack_18;
  byte abStack_10 [16];
  
  __s1 = (void *)*param_2;
  uVar7 = param_2[1];
  uVar6 = param_3[1];
  sVar1 = uVar7;
  if (uVar6 < uVar7) {
    sVar1 = uVar6;
  }
  if ((((sVar1 != 0) && (iVar2 = memcmp(__s1,(void *)*param_3,sVar1), iVar2 != 0)) ||
      (uVar3 = uVar7 - uVar6, 0x7fffffff < (long)uVar3)) ||
     (((long)uVar3 < -0x80000000 || (uVar8 = uVar3 & 0xffffffff, (int)uVar3 != 0)))) {
    if (uVar7 == uVar6) {
      pbStack_40 = abStack_30;
      FUN_0024f5c8(&pbStack_40,__s1,(long)__s1 + uVar7);
      pbStack_20 = abStack_10;
      FUN_0024f5c8(&pbStack_20,*param_3,*param_3 + param_3[1]);
      pbVar9 = pbStack_40 + uStack_38;
      for (pbVar4 = pbStack_40; pbVar9 != pbVar4; pbVar4 = pbVar4 + 1) {
        iVar2 = toupper((uint)*pbVar4);
        *pbVar4 = (byte)iVar2;
      }
      pbVar9 = pbStack_20 + uStack_18;
      pbVar4 = pbStack_20;
      uVar7 = uStack_18;
      if (pbVar9 != pbStack_20) {
        do {
          iVar2 = toupper((uint)*pbVar4);
          pbVar5 = pbVar4 + 1;
          *pbVar4 = (byte)iVar2;
          pbVar4 = pbVar5;
        } while (pbVar9 != pbVar5);
        uVar7 = uStack_18;
      }
      pbVar4 = pbStack_20;
      pbVar9 = pbStack_40;
      sVar1 = uStack_38;
      if (uVar7 < uStack_38) {
        sVar1 = uVar7;
      }
      if (((sVar1 == 0) || (iVar2 = memcmp(pbStack_40,pbStack_20,sVar1), iVar2 == 0)) &&
         ((uVar7 = uStack_38 - uVar7, (long)uVar7 < 0x80000000 &&
          ((-0x80000001 < (long)uVar7 && ((int)uVar7 == 0)))))) {
        if (pbVar4 != abStack_10) {
          operator_delete(pbVar4);
          pbVar9 = pbStack_40;
        }
        if (pbVar9 == abStack_30) {
          return uVar7 & 0xffffffff;
        }
        operator_delete(pbVar9);
        return uVar7 & 0xffffffff;
      }
      if (pbVar4 != abStack_10) {
        operator_delete(pbVar4);
        pbVar9 = pbStack_40;
      }
      if (pbVar9 != abStack_30) {
        operator_delete(pbVar9);
      }
      uVar8 = 0xfffffffd;
    }
    else {
      uVar8 = 0xfffffffd;
    }
  }
  return uVar8;
}

