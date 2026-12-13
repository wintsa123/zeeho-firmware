// 功能：功能未能确认；可见对 snprintf、getrpcbynumber 的调用。
// rea decompile_all
// name: FUN_00464008
// address: 0x464008
// body: available
// range: 0x464008-0x464253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00464008(long param_1,uint *param_2,undefined4 param_3,byte *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  rpcent *prVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined *puVar6;
  code *pcVar7;
  char acStack_30 [24];
  char acStack_18 [24];
  
  uVar1 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
  uVar5 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
  if (*(int *)(param_1 + 0x10) == 0) {
    snprintf(acStack_30,0x14,"0x%x",uVar5);
    FUN_0046cac4(acStack_18,"sunrpc",0x14);
  }
  else {
    snprintf(acStack_30,0x14,"0x%x",uVar5);
    snprintf(acStack_18,0x14,"0x%x",0x6f);
  }
  pcVar7 = *(code **)(param_1 + 0x98);
  if (*param_4 >> 4 == 4) {
    puVar4 = (undefined *)FUN_00410814(param_1,param_4 + 0xc);
    puVar6 = (undefined *)FUN_00410814(param_1,param_4 + 0x10);
  }
  else if (*param_4 >> 4 == 6) {
    puVar4 = (undefined *)FUN_00411038(param_1,param_4 + 8);
    puVar6 = (undefined *)FUN_00411038(param_1,param_4 + 0x18);
  }
  else {
    puVar6 = &DAT_0047d704;
    puVar4 = &DAT_0047d704;
  }
  (*pcVar7)(param_1,"%s.%s > %s.%s: %d",puVar4,acStack_30,puVar6,acStack_18,param_3);
  pcVar7 = *(code **)(param_1 + 0x98);
  uVar1 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
  uVar2 = FUN_0046c6ac(&DAT_004a7940," proc #%u",uVar1 >> 0x10 | uVar1 << 0x10);
  (*pcVar7)(param_1,&DAT_00475c00,uVar2);
  uVar1 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
  if ((uVar1 >> 0x10 | uVar1 << 0x10) != 2) {
    (**(code **)(param_1 + 0x98))(param_1," [rpcver %u]");
  }
  uVar1 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((uVar1 < 6) && ((1L << ((ulong)uVar1 & 0x3f) & 0x2eU) != 0)) {
    pcVar7 = *(code **)(param_1 + 0x98);
    uVar1 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if (*(int *)(param_1 + 0x10) == 0) {
      prVar3 = getrpcbynumber(uVar1);
      if (prVar3 == (rpcent *)0x0) {
        snprintf(&DAT_00608db7,0x20,"#%u",(ulong)uVar1);
      }
      else {
        FUN_0046cac4(&DAT_00608db7,prVar3->r_name,0x20);
      }
      (*pcVar7)(param_1,&DAT_00475c00,&DAT_00608db7);
    }
    else {
      (*pcVar7)(param_1," %u",uVar1);
    }
    uVar1 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1,".%u",uVar1 >> 0x10 | uVar1 << 0x10);
  }
  return;
}

