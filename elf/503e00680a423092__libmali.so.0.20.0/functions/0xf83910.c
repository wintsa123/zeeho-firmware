// 功能：功能未能确认；函数体调用了 FUN_00f81714、FUN_00950290。
// rea decompile_all
// name: FUN_00f83910
// address: 0xf83910
// body: available
// range: 0xf83910-0xf83b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf83b8c to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00f83910(undefined8 param_1,ulong *param_2)

{
  char cVar1;
  ulong uVar2;
  ulong *unaff_x21;
  undefined1 local_78 [16];
  undefined1 auStack_68 [24];
  char *local_50;
  undefined1 *local_48;
  undefined1 local_40;
  undefined1 local_3f;
  char *local_38 [2];
  undefined1 local_28;
  undefined1 local_27;
  long local_20;
  long local_18;
  ulong *local_10;
  undefined4 local_8;
  
  if ((*(byte *)((long)param_2 + 9) & 0xc) == 8) {
    *(byte *)(param_2 + 1) = (byte)param_2[1] | 4;
    local_20 = 0;
    local_18 = 0;
    local_10 = (ulong *)0x0;
    local_8 = 0;
    cVar1 = FUN_00f81714(param_2[3],&local_20,param_1);
    if (cVar1 == '\0') {
      local_78 = FUN_00950290(param_2);
      local_27 = 1;
      local_50 = "unable to evaluate offset for variable \'";
      local_48 = local_78;
      local_40 = 3;
      local_3f = 5;
      local_38[0] = "\'";
      local_28 = 3;
      FUN_00711e40(auStack_68,&local_50,local_38);
                    /* WARNING: Subroutine does not return */
      FUN_00fec1d0(auStack_68,1);
    }
    param_2 = local_10;
    if (local_20 != 0) {
      unaff_x21 = *(ulong **)(local_20 + 0x18);
      uVar2 = *unaff_x21 & 0xfffffffffffffff8;
      if (uVar2 == 0) goto LAB_00f83a24;
LAB_00f839b8:
      FUN_00f83050(param_1,uVar2);
      param_2 = (ulong *)((long)param_2 + unaff_x21[3] + *(long *)(uVar2 + 0x28));
    }
    if (local_18 == 0) {
      return param_2;
    }
    unaff_x21 = *(ulong **)(local_18 + 0x18);
    uVar2 = *unaff_x21 & 0xfffffffffffffff8;
    if (uVar2 == 0) goto LAB_00f83a3c;
  }
  else {
    uVar2 = *param_2 & 0xfffffffffffffff8;
    if (uVar2 != 0) {
      FUN_00f83050(param_1,uVar2);
      return (ulong *)(param_2[3] + *(long *)(uVar2 + 0x28));
    }
    FUN_00230a98(param_2);
LAB_00f83a24:
    if ((*(byte *)((long)unaff_x21 + 9) & 0xc) == 8) {
      *(byte *)(unaff_x21 + 1) = (byte)unaff_x21[1] | 4;
      uVar2 = FUN_00f7ffc8(unaff_x21[3]);
      *unaff_x21 = uVar2 | *unaff_x21 & 7;
      if (uVar2 != 0) {
        uVar2 = uVar2 & 0xfffffffffffffff8;
        if ((uVar2 == 0) && ((*(byte *)((long)unaff_x21 + 9) & 0xc) == 8)) {
          *(byte *)(unaff_x21 + 1) = (byte)unaff_x21[1] | 4;
          uVar2 = FUN_00f7ffc8(unaff_x21[3]);
          *unaff_x21 = uVar2 | *unaff_x21 & 7;
        }
        goto LAB_00f839b8;
      }
    }
    do {
      do {
        FUN_00230a98(unaff_x21);
LAB_00f83a3c:
      } while ((*(byte *)((long)unaff_x21 + 9) & 0xc) != 8);
      *(byte *)(unaff_x21 + 1) = (byte)unaff_x21[1] | 4;
      uVar2 = FUN_00f7ffc8(unaff_x21[3]);
      *unaff_x21 = uVar2 | *unaff_x21 & 7;
    } while (uVar2 == 0);
    uVar2 = uVar2 & 0xfffffffffffffff8;
    if ((uVar2 == 0) && ((*(byte *)((long)unaff_x21 + 9) & 0xc) == 8)) {
      *(byte *)(unaff_x21 + 1) = (byte)unaff_x21[1] | 4;
      uVar2 = FUN_00f7ffc8(unaff_x21[3]);
      *unaff_x21 = uVar2 | *unaff_x21 & 7;
    }
  }
  FUN_00f83050(param_1,uVar2);
  return (ulong *)((long)param_2 - (*(long *)(uVar2 + 0x28) + unaff_x21[3]));
}

