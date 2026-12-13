// 功能：功能未能确认；可见对 write、exit 的调用。
// rea decompile_all
// name: FUN_00fec1d0
// address: 0xfec1d0
// body: available
// range: 0xfec1d0-0xfec333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfec25c to 0x209c50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fec1d0(undefined8 param_1,undefined1 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined **local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 **local_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  FUN_00fec1ac(&DAT_013fadb8);
  uVar2 = DAT_013fae20;
  pcVar1 = DAT_013fade8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_013fadb8);
  if (pcVar1 == (code *)0x0) {
    local_58 = &local_50;
    local_44 = 0x40;
    local_60 = 1;
    local_80 = &PTR_LAB_013968c0;
    local_48 = 0;
    local_68 = 0;
    local_70 = 0;
    local_78 = 0;
    local_50 = auStack_40;
    FUN_0101efd8(&local_80,0,0,0);
    uVar2 = FUN_005debd0(&local_80,"LLVM ERROR: ");
    FUN_01011af4(param_1,uVar2);
    FUN_005debd0(uVar2,"\n");
    write(2,*local_58,(ulong)*(uint *)(local_58 + 1));
    local_80 = (undefined **)&DAT_013b0710;
    FUN_0101eec8(&local_80);
    if (local_50 != auStack_40) {
      free(local_50);
    }
  }
  else {
    FUN_01010fb4(&local_50,param_1);
    (*pcVar1)(uVar2,&local_50,param_2);
    if ((undefined8 *)(local_50 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00fec168(local_50 + -0x18,&local_80);
    }
  }
  FUN_00ffdbac();
                    /* WARNING: Subroutine does not return */
  exit(1);
}

