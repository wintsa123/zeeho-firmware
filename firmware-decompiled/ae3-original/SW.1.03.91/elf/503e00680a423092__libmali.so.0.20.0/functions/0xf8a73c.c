// 功能：功能未能确认；可见对 std::string::assign 的调用。
// rea decompile_all
// name: FUN_00f8a73c
// address: 0xf8a73c
// body: available
// range: 0xf88ba4-0xf8a92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf8a8b0 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf8a918 to 0xf87d70 FUN_00f87d70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf8a928 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8a73c(undefined1 *param_1,string *param_2,undefined1 param_3,undefined8 param_4,
                 char param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined1 auStack_38 [8];
  undefined1 auStack_6 [6];
  
  param_1[0x29c] = param_3;
  *(undefined8 *)(param_1 + 0x2a0) = param_4;
  *param_1 = 1;
  param_1[1] = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  std::string::assign((string *)(param_1 + 0x2a8),param_2);
  *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(param_2 + 0x10);
  iVar2 = *(int *)(param_2 + 0x14);
  *(int *)(param_1 + 700) = iVar2;
  *(undefined4 *)(param_1 + 0x2c0) = *(undefined4 *)(param_2 + 0x18);
  uVar7 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x2c4) = uVar7;
  switch(uVar7) {
  case 0:
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Cannot initialize MC for unknown object file format.",1);
  case 1:
    if (iVar2 != 0xf) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Cannot initialize MC for non-Windows COFF object files.",1);
    }
    *(undefined4 *)(param_1 + 0x298) = 2;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".eh_frame",9,0x40000040,0x11,0);
    *(undefined8 *)(param_1 + 0x198) = uVar6;
    iVar2 = *(int *)(param_1 + 0x2b0);
    *param_1 = 1;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),&DAT_0129f340,4,0xc0000080,0xd,0);
    *(undefined8 *)(param_1 + 0x20) = uVar6;
    uVar7 = 0x60020020;
    if (iVar2 != 0x1c) {
      uVar7 = 0x60000020;
    }
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".text",5,uVar7,1,0);
    *(undefined8 *)(param_1 + 0x10) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".data",5,0xc0000040,0x11,0);
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".rdata",6,0x40000040,3,0);
    *(undefined8 *)(param_1 + 0x28) = uVar6;
    if ((*(int *)(param_1 + 0x2b0) == 0x1f) || (*(int *)(param_1 + 0x2b0) == 3)) {
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
    else {
      uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".gcc_except_table",0x11,0x40000040,3,0)
      ;
      *(undefined8 *)(param_1 + 0x30) = uVar6;
    }
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug$S",8,0x42000040,0,0);
    *(undefined8 *)(param_1 + 0x158) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug$T",8,0x42000040,0,0);
    *(undefined8 *)(param_1 + 0x160) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug$H",8,0x42000040,0,0);
    *(undefined8 *)(param_1 + 0x168) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_abbrev",0xd,0x42000040,0,
                         "section_abbrev");
    *(undefined8 *)(param_1 + 0x40) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_info",0xb,0x42000040,0,
                         "section_info");
    *(undefined8 *)(param_1 + 0x48) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_line",0xb,0x42000040,0,
                         "section_line");
    *(undefined8 *)(param_1 + 0x50) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_line_str",0xf,0x42000040,0,
                         "section_line_str");
    *(undefined8 *)(param_1 + 0x58) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_frame",0xc,0x42000040,0,0);
    *(undefined8 *)(param_1 + 0x60) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_pubnames",0xf,0x42000040,0,0);
    *(undefined8 *)(param_1 + 0xa0) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_pubtypes",0xf,0x42000040,0,0);
    *(undefined8 *)(param_1 + 0x68) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_gnu_pubnames",0x13,0x42000040,0,0)
    ;
    *(undefined8 *)(param_1 + 0x140) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_gnu_pubtypes",0x13,0x42000040,0,0)
    ;
    *(undefined8 *)(param_1 + 0x148) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_str",10,0x42000040,0,"info_string"
                        );
    *(undefined8 *)(param_1 + 0x78) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_str_offsets",0x12,0x42000040,0,
                         "section_str_off");
    *(undefined8 *)(param_1 + 0x108) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_loc",10,0x42000040,0,
                         "section_debug_loc");
    *(undefined8 *)(param_1 + 0x80) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_aranges",0xe,0x42000040,0,0);
    *(undefined8 *)(param_1 + 0x88) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_ranges",0xd,0x42000040,0,
                         "debug_range");
    *(undefined8 *)(param_1 + 0x90) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_macinfo",0xe,0x42000040,0,
                         "debug_macinfo");
    *(undefined8 *)(param_1 + 0x98) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_info.dwo",0xf,0x42000040,0,
                         "section_info_dwo");
    *(undefined8 *)(param_1 + 0xd0) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_types.dwo",0x10,0x42000040,0,
                         "section_types_dwo");
    *(undefined8 *)(param_1 + 0xd8) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_abbrev.dwo",0x11,0x42000040,0,
                         "section_abbrev_dwo");
    *(undefined8 *)(param_1 + 0xe0) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_str.dwo",0xe,0x42000040,0,
                         "skel_string");
    *(undefined8 *)(param_1 + 0xe8) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_line.dwo",0xf,0x42000040,0,0);
    *(undefined8 *)(param_1 + 0xf0) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_loc.dwo",0xe,0x42000040,0,
                         "skel_loc");
    *(undefined8 *)(param_1 + 0xf8) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_str_offsets.dwo",0x16,0x42000040,0
                         ,"section_str_off_dwo");
    *(undefined8 *)(param_1 + 0x100) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_addr",0xb,0x42000040,0,"addr_sec")
    ;
    *(undefined8 *)(param_1 + 0x110) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_cu_index",0xf,0x42000040,0,0);
    *(undefined8 *)(param_1 + 0x130) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_tu_index",0xf,0x42000040,0,0);
    *(undefined8 *)(param_1 + 0x138) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".debug_names",0xc,0x42000040,0,
                         "debug_names_begin");
    *(undefined8 *)(param_1 + 0xa8) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".apple_names",0xc,0x42000040,0,
                         "names_begin");
    *(undefined8 *)(param_1 + 0xb0) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".apple_namespaces",0x11,0x42000040,0,
                         "namespac_begin");
    *(undefined8 *)(param_1 + 0xc0) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".apple_types",0xc,0x42000040,0,
                         "types_begin");
    *(undefined8 *)(param_1 + 200) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".apple_objc",0xb,0x42000040,0,
                         "objc_begin");
    *(undefined8 *)(param_1 + 0xb8) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".drectve",8,0xa00,0,0);
    *(undefined8 *)(param_1 + 0x270) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".pdata",6,0x40000040,0x11,0);
    *(undefined8 *)(param_1 + 0x278) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".xdata",6,0x40000040,0x11,0);
    *(undefined8 *)(param_1 + 0x280) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".sxdata",7,0x200,0,0);
    *(undefined8 *)(param_1 + 0x288) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".gfids$y",8,0x40000040,0,0);
    *(undefined8 *)(param_1 + 0x290) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".tls$",5,0xc0000040,0x11,0);
    *(undefined8 *)(param_1 + 0x178) = uVar6;
    uVar6 = FUN_00f71c28(*(undefined8 *)(param_1 + 0x2a0),".llvm_stackmaps",0xf,0x40000040,3,0);
    *(undefined8 *)(param_1 + 0x188) = uVar6;
    return;
  case 2:
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x298) = 0;
    FUN_00f87d70(param_1,(string *)(param_1 + 0x2a8));
    return;
  case 4:
    *(undefined4 *)(param_1 + 0x298) = 3;
    puVar1 = auStack_6 + -0x12;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,puVar1,0xffffffff,0,
                         ".text",1,unaff_x19,unaff_x20,unaff_x21,unaff_x22);
    *(undefined8 *)(param_1 + 0x10) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0x11,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x50) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x58) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x78) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x80) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x40) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x88) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x90) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x98) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x110) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x130) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x138) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x48) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x60) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0xa0) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x68) = uVar6;
    uVar6 = FUN_00f721dc(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,0x12,puVar1,0xffffffff,0);
    *(undefined8 *)(param_1 + 0x30) = uVar6;
    return;
  case 5:
    *(undefined4 *)(param_1 + 0x298) = 4;
    uVar6 = FUN_00f7084c(*(undefined8 *)(param_1 + 0x2a0),&DAT_0129f340,4,0xd);
    *(undefined8 *)(param_1 + 0x20) = uVar6;
    uVar6 = FUN_00f7084c(*(undefined8 *)(param_1 + 0x2a0),".text",5,1);
    *(undefined8 *)(param_1 + 0x10) = uVar6;
    uVar6 = FUN_00f7084c(*(undefined8 *)(param_1 + 0x2a0),".data",5,0x11);
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    uVar6 = FUN_00f7084c(*(undefined8 *)(param_1 + 0x2a0),".data.rel.ro",0xc,0x12);
    *(undefined8 *)(param_1 + 0x1c0) = uVar6;
    return;
  default:
    return;
  }
  *(undefined4 *)(param_1 + 0x298) = 1;
  switch(*(undefined4 *)(param_1 + 0x2b0)) {
  case 7:
  case 8:
    lVar4 = *(long *)(param_1 + 0x2a0);
    *(undefined4 *)(param_1 + 4) = 0xc;
    break;
  case 9:
    lVar4 = *(long *)(param_1 + 0x2a0);
    uVar7 = 0x10;
    if (param_1[0x29c] == '\0') {
      uVar7 = 0;
    }
    *(undefined4 *)(param_1 + 4) = uVar7;
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    lVar4 = *(long *)(param_1 + 0x2a0);
    uVar7 = 0xb;
    if (*(int *)(*(long *)(lVar4 + 0x10) + 8) != 4) {
      uVar7 = 0xc;
    }
    *(undefined4 *)(param_1 + 4) = uVar7;
    break;
  default:
    lVar4 = *(long *)(param_1 + 0x2a0);
    *(undefined4 *)(param_1 + 4) = 0x1b;
    break;
  case 0x10:
  case 0x11:
  case 0x1f:
    lVar4 = *(long *)(param_1 + 0x2a0);
    uVar7 = 0x1c;
    if (param_5 == '\0') {
      uVar7 = 0x1b;
    }
    *(undefined4 *)(param_1 + 4) = uVar7;
    iVar2 = *(int *)(param_1 + 0x2b0);
    goto joined_r0x00f89a44;
  }
  iVar2 = *(int *)(param_1 + 0x2b0);
joined_r0x00f89a44:
  if (iVar2 == 0x1f) {
    uVar7 = 2;
    uVar6 = 0x70000001;
  }
  else {
    uVar6 = 1;
    uVar7 = 3;
    if (*(int *)(param_1 + 700) != 0xe) {
      uVar7 = 2;
    }
  }
  puVar1 = auStack_6 + -0x12;
  uVar3 = 0x7000001e;
  uVar5 = FUN_00f73be4(lVar4,auStack_38 + 8,8,3,0,puVar1,0xffffffff,0,unaff_x19,unaff_x20,unaff_x21,
                       unaff_x22);
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,6,0,puVar1,0xffffffff,0);
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,3,0,puVar1,0xffffffff,0);
  *(undefined8 *)(param_1 + 0x18) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,2,0,puVar1,0xffffffff,0);
  *(undefined8 *)(param_1 + 0x28) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,0x403,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x178) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,8,0x403,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x180) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,3,0,puVar1,0xffffffff,0);
  *(undefined8 *)(param_1 + 0x1c0) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,0x12,4,puVar1,0xffffffff,0)
  ;
  *(undefined8 *)(param_1 + 0x1c8) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,0x12,8,puVar1,0xffffffff,0)
  ;
  *(undefined8 *)(param_1 + 0x1d0) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,0x12,0x10,puVar1,0xffffffff
                       ,0);
  *(undefined8 *)(param_1 + 0x1d8) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,0x12,0x20,puVar1,0xffffffff
                       ,0);
  *(undefined8 *)(param_1 + 0x1e0) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,2,0,puVar1,0xffffffff,0);
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x30) = uVar5;
  *(undefined8 *)(param_1 + 0x160) = 0;
  if (3 < *(int *)(param_1 + 0x2b0) - 10U) {
    uVar3 = 1;
  }
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x40) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x48) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x50) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0x30,1,puVar1,
                       0xffffffff,0);
  *(undefined8 *)(param_1 + 0x58) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x60) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0xa0) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x68) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x140) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x148) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0x30,1,puVar1,
                       0xffffffff,0);
  *(undefined8 *)(param_1 + 0x78) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x80) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x88) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x90) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x98) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,0,0,puVar1,0xffffffff,0);
  *(undefined8 *)(param_1 + 0xa8) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,0,0,puVar1,0xffffffff,0);
  *(undefined8 *)(param_1 + 0xb0) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,0,0,puVar1,0xffffffff,0);
  *(undefined8 *)(param_1 + 0xb8) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,0,0,puVar1,0xffffffff,0);
  *(undefined8 *)(param_1 + 0xc0) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,0,0,puVar1,0xffffffff,0);
  *(undefined8 *)(param_1 + 200) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x108) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x110) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x118) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x120) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0x80000000,0,puVar1,
                       0xffffffff,0);
  *(undefined8 *)(param_1 + 0xd0) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0x80000000,0,puVar1,
                       0xffffffff,0);
  *(undefined8 *)(param_1 + 0xd8) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0x80000000,0,puVar1,
                       0xffffffff,0);
  *(undefined8 *)(param_1 + 0xe0) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0x80000030,1,puVar1,
                       0xffffffff,0);
  *(undefined8 *)(param_1 + 0xe8) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0x80000000,0,puVar1,
                       0xffffffff,0);
  *(undefined8 *)(param_1 + 0xf0) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0x80000000,0,puVar1,
                       0xffffffff,0);
  *(undefined8 *)(param_1 + 0xf8) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0x80000000,0,puVar1,
                       0xffffffff,0);
  *(undefined8 *)(param_1 + 0x100) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0x80000000,0,puVar1,
                       0xffffffff,0);
  *(undefined8 *)(param_1 + 0x128) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x130) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar3,0,0,puVar1,0xffffffff,0
                      );
  *(undefined8 *)(param_1 + 0x138) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,2,0,puVar1,0xffffffff,0);
  *(undefined8 *)(param_1 + 0x188) = uVar5;
  uVar5 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,2,0,puVar1,0xffffffff,0);
  *(undefined8 *)(param_1 + 400) = uVar5;
  uVar6 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,uVar6,uVar7,0,puVar1,
                       0xffffffff,0);
  *(undefined8 *)(param_1 + 0x198) = uVar6;
  uVar6 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),auStack_38 + 8,1,0,0,puVar1,0xffffffff,0);
  *(undefined8 *)(param_1 + 0x1a0) = uVar6;
  return;
}

