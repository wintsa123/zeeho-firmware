// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00f4aafc
// address: 0xf4aafc
// body: available
// range: 0xf4aafc-0xf4b63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f4aafc(long param_1)

{
  FUN_00f50e58();
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".alt_entry",10,param_1,FUN_00f441b0);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".desc",5,param_1,FUN_00f43448);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".indirect_symbol",0x10,param_1,FUN_00f43c30);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".lsym",5,param_1,FUN_00f43604);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".subsections_via_symbols",0x18,param_1,FUN_00f4379c);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".dump",5,param_1,FUN_00f4327c);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".load",5,param_1,FUN_00f4327c);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".section",8,param_1,&LAB_00f49224);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".pushsection",0xc,param_1,FUN_00f49228);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".popsection",0xb,param_1,FUN_00f44344);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".previous",9,param_1,FUN_00f440f8);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".secure_log_unique",0x12,param_1,&LAB_00f48b4c);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".secure_log_reset",0x11,param_1,FUN_00f43848);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".tbss",5,param_1,&LAB_00f481cc);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".zerofill",9,param_1,&LAB_00f49a00);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".data_region",0xc,param_1,FUN_00f43ec0);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".end_data_region",0x10,param_1,FUN_00f43b6c);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),&DAT_0129f340,4,param_1,FUN_00f473f8);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".const",6,param_1,FUN_00f4751c);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".const_data",0xb,param_1,FUN_00f47640);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".constructor",0xc,param_1,FUN_00f47764);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".cstring",8,param_1,FUN_00f47888);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".data",5,param_1,FUN_00f479ac);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".destructor",0xb,param_1,FUN_00f47ad0);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".dyld",5,param_1,FUN_00f438f0);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".fvmlib_init0",0xd,param_1,FUN_00f46bf8);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".fvmlib_init1",0xd,param_1,FUN_00f46d1c);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".lazy_symbol_pointer",0x14,param_1,FUN_00f44920);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".linker_option",0xe,param_1,&DAT_00f481c8);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".literal16",10,param_1,FUN_00f44a74);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".literal4",9,param_1,FUN_00f44bc8);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".literal8",9,param_1,FUN_00f44d1c);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".mod_init_func",0xe,param_1,FUN_00f44e70);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".mod_term_func",0xe,param_1,FUN_00f44fd0);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".non_lazy_symbol_pointer",0x18,param_1,FUN_00f45124);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".thread_local_variable_pointer",0x1e,param_1,FUN_00f45278);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_cat_cls_meth",0x12,param_1,FUN_00f45e44);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_cat_inst_meth",0x13,param_1,FUN_00f45f68);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_category",0xe,param_1,FUN_00f45524);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_class",0xb,param_1,FUN_00f45648);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_class_names",0x11,param_1,FUN_00f4576c);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_class_vars",0x10,param_1,FUN_00f45890);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_cls_meth",0xe,param_1,FUN_00f459b4);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_cls_refs",0xe,param_1,FUN_00f453cc);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_inst_meth",0xf,param_1,FUN_00f4608c);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_instance_vars",0x13,param_1,FUN_00f461b0);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_message_refs",0x12,param_1,FUN_00f43a14);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_meta_class",0x10,param_1,FUN_00f45ad8);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_meth_var_names",0x14,param_1,FUN_00f45bfc);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_meth_var_types",0x14,param_1,FUN_00f45d20);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_module_info",0x11,param_1,FUN_00f462d4);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_protocol",0xe,param_1,FUN_00f463f8);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_selector_strs",0x13,param_1,FUN_00f4651c);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_string_object",0x13,param_1,FUN_00f46640);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".objc_symbols",0xd,param_1,FUN_00f46764);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".picsymbol_stub",0xf,param_1,FUN_00f46888);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".static_const",0xd,param_1,FUN_00f469b0);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".static_data",0xc,param_1,FUN_00f46ad4);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".symbol_stub",0xc,param_1,FUN_00f46f64);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".tdata",6,param_1,FUN_00f4708c);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".text",5,param_1,FUN_00f471b0);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".thread_init_func",0x11,param_1,FUN_00f472d4);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),&DAT_013060d0,4,param_1,FUN_00f46e40);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".ident",6,param_1,FUN_00f43258);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".watchos_version_min",0x14,param_1,FUN_00f4a6d0);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".tvos_version_min",0x11,param_1,FUN_00f49f0c);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".ios_version_min",0x10,param_1,FUN_00f4a8cc);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".macosx_version_min",0x13,param_1,FUN_00f4a4d4);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))
            (*(long **)(param_1 + 8),".build_version",0xe,param_1,FUN_00f4a108);
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}

