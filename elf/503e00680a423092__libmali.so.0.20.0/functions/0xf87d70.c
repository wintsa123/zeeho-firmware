// 功能：功能未能确认；可见将 0x10 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00f87d70
// address: 0xf87d70
// body: available
// range: 0xf87d70-0xf88ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f87d70(undefined1 *param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined8 uVar5;
  uint local_10;
  uint local_c;
  undefined1 auStack_8 [8];
  
  param_1[1] = 0;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__TEXT",6,"__eh_frame",10,0x6800000b,0,3,0)
  ;
  *(undefined8 *)(param_1 + 0x198) = uVar5;
  uVar4 = *(uint *)(param_2 + 0x14);
  if ((((uVar4 & 0xfffffffb) == 3 || uVar4 - 0x1b < 2) || (uVar4 == 0xb)) &&
     (*(int *)(param_2 + 8) == 3)) {
    param_1[2] = 1;
    if (*(int *)(param_2 + 0xc) != 0xe) goto LAB_00f87e08;
LAB_00f889d8:
    param_1[3] = 1;
    *(undefined4 *)(param_1 + 4) = 0x10;
    uVar4 = *(uint *)(param_2 + 0x14);
  }
  else {
    if (*(int *)(param_2 + 0xc) == 0xe) goto LAB_00f889d8;
LAB_00f87e08:
    *(undefined4 *)(param_1 + 4) = 0x10;
    uVar4 = *(uint *)(param_2 + 0x14);
  }
  if ((uVar4 & 0xfffffff7) == 3) {
    if (uVar4 == 0xb) {
      FUN_0100fe70(param_2,&local_10,&local_c,auStack_8);
      if (local_10 == 10) {
        if (local_c == 5) goto LAB_00f87e20;
        bVar3 = local_c < 5;
      }
      else {
        bVar3 = local_10 < 10;
      }
    }
    else {
      FUN_0100fe70(param_2,&local_10,&local_c,auStack_8);
      if (local_10 == 9) goto LAB_00f87e20;
      bVar3 = local_10 < 9;
    }
    if (bVar3) {
      *param_1 = 0;
    }
  }
LAB_00f87e20:
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__TEXT",6,"__text",6,0x80000000,0,1,0);
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DATA",6,"__data",6,0,0,0x11,0);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DATA",6,"__thread_data",0xd,0x11,0,0x11,0
                      );
  *(undefined8 *)(param_1 + 0x178) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DATA",6,"__thread_bss",0xc,0x12,0,0xb,0);
  *(undefined8 *)(param_1 + 0x180) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DATA",6,"__thread_vars",0xd,0x13,0,0x11,0
                      );
  *(undefined8 *)(param_1 + 0x1e8) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DATA",6,"__thread_init",0xd,0x15,0,0x11,0
                      );
  *(undefined8 *)(param_1 + 0x1f0) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__TEXT",6,"__cstring",9,2,0,4,0);
  *(undefined8 *)(param_1 + 0x1f8) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__TEXT",6,"__ustring",9,0,0,5,0);
  *(undefined8 *)(param_1 + 0x200) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__TEXT",6,"__literal4",10,3,0,7,0);
  *(undefined8 *)(param_1 + 0x240) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__TEXT",6,"__literal8",10,4,0,8,0);
  *(undefined8 *)(param_1 + 0x248) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__TEXT",6,"__literal16",0xb,0xe,0,9,0);
  *(undefined8 *)(param_1 + 0x250) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__TEXT",6,"__const",7,0,0,3,0);
  *(undefined8 *)(param_1 + 0x28) = uVar5;
  iVar1 = *(int *)(param_2 + 8);
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DATA",6,"__const",7,0,0,0x12,0);
  *(undefined8 *)(param_1 + 0x218) = uVar5;
  if (iVar1 - 0xfU < 2) {
    uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__TEXT",6,"__textcoal_nt",0xd,0x8000000b,
                         0,1,0);
    *(undefined8 *)(param_1 + 0x208) = uVar5;
    uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__TEXT",6,"__const_coal",0xc,0xb,0,3,0);
    *(undefined8 *)(param_1 + 0x210) = uVar5;
    uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DATA",6,"__datacoal_nt",0xd,0xb,0,0x11,
                         0);
    *(undefined8 *)(param_1 + 0x220) = uVar5;
    *(undefined8 *)(param_1 + 0x228) = uVar5;
  }
  else {
    *(undefined8 *)(param_1 + 0x208) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x210) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x220) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x228) = uVar5;
  }
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DATA",6,"__common",8,1,0,0xd,0);
  *(undefined8 *)(param_1 + 0x230) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DATA",6,"__bss",5,1,0,0xd,0);
  *(undefined8 *)(param_1 + 0x238) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DATA",6,"__la_symbol_ptr",0xf,7,0,0,0);
  *(undefined8 *)(param_1 + 600) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DATA",6,"__nl_symbol_ptr",0xf,6,0,0,0);
  *(undefined8 *)(param_1 + 0x260) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DATA",6,"__thread_ptr",0xc,0x14,0,0,0);
  *(undefined8 *)(param_1 + 0x268) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__TEXT",6,"__gcc_except_tab",0x10,0,0,0x12,
                       0);
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x30) = uVar5;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  uVar4 = *(uint *)(param_2 + 0x14);
  bVar2 = (uVar4 & 0xfffffff7) == 3;
  bVar3 = uVar4 == 7;
  if ((!bVar2 && 1 < uVar4 - 0x1b) && (!bVar3)) goto LAB_00f88290;
  if ((*(int *)(param_2 + 8) != 3) && (*(int *)(param_2 + 0xc) != 0xe)) {
    if (bVar2) {
      if (uVar4 == 0xb) {
        FUN_0100fe70(param_2,&local_10,&local_c,auStack_8);
        if (local_10 != 10) goto LAB_00f88a5c;
        if (local_c == 6) goto LAB_00f88950;
        bVar3 = local_c < 6;
      }
      else {
        FUN_0100fe70(param_2,&local_10,&local_c,auStack_8);
        if (local_10 == 10) goto LAB_00f88950;
LAB_00f88a5c:
        bVar3 = local_10 < 10;
      }
      if (!bVar3) goto LAB_00f88950;
      uVar4 = *(uint *)(param_2 + 0x14);
      bVar3 = uVar4 == 7;
    }
    if (((uVar4 != 0x1b) && (!bVar3)) || (1 < *(int *)(param_2 + 8) - 0x1eU)) goto LAB_00f88290;
  }
LAB_00f88950:
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),&DAT_013090b8,4,"__compact_unwind",0x10,
                       0x2000000,0,3,0);
  *(undefined8 *)(param_1 + 0x38) = uVar5;
  iVar1 = *(int *)(param_2 + 8);
  if (1 < iVar1 - 0x1eU) {
    if (iVar1 == 3) {
      *(undefined4 *)(param_1 + 8) = 0x3000000;
      goto LAB_00f88290;
    }
    if ((iVar1 != 1) && (iVar1 != 0x1c)) goto LAB_00f88290;
  }
  *(undefined4 *)(param_1 + 8) = 0x4000000;
LAB_00f88290:
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_names",0xd,0x2000000,0,
                       0,"debug_names_begin");
  *(undefined8 *)(param_1 + 0xa8) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__apple_names",0xd,0x2000000,0,
                       0,"names_begin");
  *(undefined8 *)(param_1 + 0xb0) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__apple_objc",0xc,0x2000000,0,0
                       ,"objc_begin");
  *(undefined8 *)(param_1 + 0xb8) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__apple_namespac",0x10,
                       0x2000000,0,0,"namespac_begin");
  *(undefined8 *)(param_1 + 0xc0) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__apple_types",0xd,0x2000000,0,
                       0,"types_begin");
  *(undefined8 *)(param_1 + 200) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__swift_ast",0xb,0x2000000,0,0,
                       0);
  *(undefined8 *)(param_1 + 0x150) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_abbrev",0xe,0x2000000,0
                       ,0,"section_abbrev");
  *(undefined8 *)(param_1 + 0x40) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_info",0xc,0x2000000,0,0
                       ,"section_info");
  *(undefined8 *)(param_1 + 0x48) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,&DAT_013091d8,0xc,0x2000000,0,0,
                       "section_line");
  *(undefined8 *)(param_1 + 0x50) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_line_str",0x10,
                       0x2000000,0,0,"section_line_str");
  *(undefined8 *)(param_1 + 0x58) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_frame",0xd,0x2000000,0,
                       0,0);
  *(undefined8 *)(param_1 + 0x60) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_pubnames",0x10,
                       0x2000000,0,0,0);
  *(undefined8 *)(param_1 + 0xa0) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_pubtypes",0x10,
                       0x2000000,0,0,0);
  *(undefined8 *)(param_1 + 0x68) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_gnu_pubn",0x10,
                       0x2000000,0,0,0);
  *(undefined8 *)(param_1 + 0x140) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_gnu_pubt",0x10,
                       0x2000000,0,0,0);
  *(undefined8 *)(param_1 + 0x148) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_str",0xb,0x2000000,0,0,
                       "info_string");
  *(undefined8 *)(param_1 + 0x78) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_str_offs",0x10,
                       0x2000000,0,0,"section_str_off");
  *(undefined8 *)(param_1 + 0x108) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_addr",0xc,0x2000000,0,0
                       ,"section_info");
  *(undefined8 *)(param_1 + 0x110) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_loc",0xb,0x2000000,0,0,
                       "section_debug_loc");
  *(undefined8 *)(param_1 + 0x80) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_loclists",0x10,
                       0x2000000,0,0,"section_debug_loc");
  *(undefined8 *)(param_1 + 0x120) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_aranges",0xf,0x2000000,
                       0,0,0);
  *(undefined8 *)(param_1 + 0x88) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_ranges",0xe,0x2000000,0
                       ,0,"debug_range");
  *(undefined8 *)(param_1 + 0x90) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_rnglists",0x10,
                       0x2000000,0,0,"debug_range");
  *(undefined8 *)(param_1 + 0x118) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_macinfo",0xf,0x2000000,
                       0,0,"debug_macinfo");
  *(undefined8 *)(param_1 + 0x98) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_inlined",0xf,0x2000000,
                       0,0,0);
  *(undefined8 *)(param_1 + 0x70) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_cu_index",0x10,
                       0x2000000,0,0,0);
  *(undefined8 *)(param_1 + 0x130) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__DWARF",7,"__debug_tu_index",0x10,
                       0x2000000,0,0,0);
  *(undefined8 *)(param_1 + 0x138) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__LLVM_STACKMAPS",0x10,"__llvm_stackmaps",
                       0x10,0,0,0,0);
  *(undefined8 *)(param_1 + 0x188) = uVar5;
  uVar5 = FUN_00f71448(*(undefined8 *)(param_1 + 0x2a0),"__LLVM_FAULTMAPS",0x10,"__llvm_faultmaps",
                       0x10,0,0,0,0);
  *(undefined8 *)(param_1 + 400) = uVar5;
  *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_1 + 0x1e8);
  return;
}

