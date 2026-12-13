// 功能：功能未能确认；根据 uVar4 分派处理分支。
// rea decompile_all
// name: FUN_00fc5100
// address: 0xfc5100
// body: available
// range: 0xfc5100-0xfc5387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfc5384 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fc5100(undefined8 param_1,undefined4 param_2,long *param_3,undefined4 *param_4,
                 undefined8 *param_5)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  ulong uVar9;
  long lVar10;
  long local_18;
  ulong local_8;
  
  lVar10 = *param_3;
  local_18 = FUN_00f83b90(param_5,lVar10);
  if (local_18 == 0) {
    local_18 = 0;
    bVar1 = false;
    bVar2 = true;
    cVar3 = FUN_00f9b394(lVar10);
    bVar5 = FUN_00f9b570(lVar10);
  }
  else {
    bVar2 = (*(byte *)(lVar10 + 9) & 0xc) == 0xc;
    cVar3 = FUN_00f9b394(lVar10);
    uVar4 = FUN_00f9b570(lVar10);
    bVar5 = FUN_00f9b570(local_18);
    switch(uVar4) {
    case 1:
      if (bVar5 == 0) {
        bVar1 = true;
        bVar5 = 1;
        goto LAB_00fc5194;
      }
      break;
    case 2:
      bVar1 = bVar5 == 6 || bVar5 < 2;
      if (bVar5 == 6 || bVar5 < 2) {
        bVar5 = 2;
        goto LAB_00fc5194;
      }
      break;
    case 6:
      bVar1 = bVar5 == 10 || bVar5 < 3;
      if (bVar5 == 10 || bVar5 < 3) {
        bVar5 = 6;
        goto LAB_00fc5194;
      }
      break;
    case 10:
      bVar1 = bVar5 == 6 || bVar5 < 3;
      if (bVar5 == 6 || bVar5 < 3) {
        bVar5 = 10;
        goto LAB_00fc5194;
      }
    }
    bVar1 = true;
  }
LAB_00fc5194:
  bVar6 = FUN_00f9b5e4(lVar10);
  bVar7 = FUN_00f9b5f0(lVar10);
  lVar10 = *param_3;
  if (((*(byte *)(lVar10 + 9) & 0xc) == 0xc) && ((*(byte *)(lVar10 + 8) >> 4 & 1) != 0)) {
    if ((*(uint *)(lVar10 + 8) & 0x1f000) != 0) {
      uVar9 = (ulong)(uint)(1 << (ulong)((*(uint *)(lVar10 + 8) >> 0xc & 0x1f) - 1 & 0x1f));
      goto LAB_00fc51f4;
    }
  }
  else {
    cVar8 = FUN_00f83668(param_5,lVar10,&local_8);
    if (cVar8 != '\0') {
      cVar8 = FUN_00f61e54(*param_5,lVar10);
      uVar9 = local_8;
      if (cVar8 != '\0') {
        uVar9 = local_8 | 1;
      }
      lVar10 = *param_3;
      goto LAB_00fc51f4;
    }
    lVar10 = *param_3;
  }
  uVar9 = 0;
LAB_00fc51f4:
  lVar10 = *(long *)(lVar10 + 0x20);
  if ((lVar10 == 0) && (bVar1)) {
    lVar10 = *(long *)(local_18 + 0x20);
  }
  if (lVar10 == 0) {
    local_8 = 0;
  }
  else {
    cVar8 = FUN_00f81688(lVar10,&local_8,param_5);
    if (cVar8 == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Size expression must be absolute.",1);
    }
  }
  FUN_00fc4d1c(param_1,param_2,bVar5 | cVar3 << 4,uVar9,local_8,bVar7 | bVar6,*param_4,bVar2);
  return;
}

