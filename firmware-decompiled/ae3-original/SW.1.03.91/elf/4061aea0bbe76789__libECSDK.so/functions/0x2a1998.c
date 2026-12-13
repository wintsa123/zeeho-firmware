// 功能：功能未能确认；可见对 DeconstructServiceName、IncrementLabelSuffix 的调用。
// rea decompile_all
// name: mDNS_RenameAndReregisterService
// address: 0x2a1998
// body: available
// range: 0x2a1998-0x2a1b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNS_RenameAndReregisterService(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [256];
  undefined1 auStack_100 [256];
  
  lVar3 = 0;
  if (*(char *)(param_2 + 0x114) == '\0') {
    lVar3 = param_2[0x10c] + 10;
  }
  plVar4 = (long *)param_2[3];
  DeconstructServiceName(param_2[0x10b],&local_280,auStack_200,auStack_100);
  if (param_3 == (undefined8 *)0x0) {
    param_3 = &local_240;
    local_240 = local_280;
    uStack_238 = uStack_278;
    local_230 = local_270;
    uStack_228 = uStack_268;
    local_220 = local_260;
    uStack_218 = uStack_258;
    local_210 = local_250;
    uStack_208 = uStack_248;
    IncrementLabelSuffix(param_3,1);
  }
  iVar1 = SameDomainName(auStack_100,&DAT_00408548);
  if (iVar1 == 0) {
    debugf_("%##s service (domain %##s) renamed from \"%#s\" to \"%#s\"",auStack_200,auStack_100,
            &local_280,param_3);
  }
  else {
    debugf_("%##s service renamed from \"%#s\" to \"%#s\"",auStack_200,&local_280,param_3);
  }
  iVar1 = mDNS_RegisterService
                    (param_1,param_2,param_3,auStack_200,auStack_100,lVar3,
                     *(undefined2 *)(param_2[0x10c] + 8),param_2[0x18c] + 4,
                     *(undefined2 *)((long)param_2 + 0xc44),param_2[5],*(undefined4 *)(param_2 + 4),
                     param_2[0x8a],*param_2,param_2[1],0);
  if (plVar4 != (long *)0x0 && iVar1 == 0) {
    do {
      plVar2 = (long *)*plVar4;
      iVar1 = mDNS_AddRecordToService(param_1,param_2,plVar4,plVar4[8],(int)plVar4[4],0);
      plVar4 = plVar2;
    } while (iVar1 == 0 && plVar2 != (long *)0x0);
  }
  return;
}

