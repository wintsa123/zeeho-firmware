// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_006dd61c
// address: 0x6dd61c
// body: available
// range: 0x6dd61c-0x6ddaff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006dd61c(long *param_1,long param_2)

{
  int iVar1;
  char cVar2;
  undefined1 uStack_11;
  char local_10 [4];
  undefined4 local_c;
  undefined8 local_8;
  
  (**(code **)(*param_1 + 0x68))();
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"tls_size",0,0,&local_c,&local_8);
  if (cVar2 != '\0') {
    FUN_006a031c(param_1,param_2,0,local_10);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"offset",0,0,&local_c,&local_8);
  if (cVar2 != '\0') {
    FUN_006a031c(param_1,param_2 + 4,0,local_10);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"nof_reg",0,0,&local_c,&local_8);
  if (cVar2 != '\0') {
    FUN_006a031c(param_1,param_2 + 8,0,local_10);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"nof_rmu",0,0,&local_c,&local_8);
  if (cVar2 != '\0') {
    FUN_006a031c(param_1,param_2 + 0xc,0,local_10);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  if ((*(int *)(param_2 + 0x10) == 0) &&
     (cVar2 = (**(code **)(*param_1 + 0x10))(param_1), cVar2 == '\0')) {
    *(undefined4 *)(param_2 + 0x10) = 1;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"flags",0,0,&uStack_11,&local_8);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(param_2 + 0x14);
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0xc0))(param_1,local_10);
    if (cVar2 != '\0') {
      if (local_10[0] == '\0') {
        local_c = *(undefined4 *)(param_2 + 0x10);
      }
      else {
        *(undefined4 *)(param_2 + 0x10) = 0;
        local_c = 0;
      }
      FUN_006dc88c(param_1,&local_c,"COLOR_BUFFER_READ",1);
      FUN_006dc88c(param_1,&local_c,"MODIFIES_COVERAGE",2);
      FUN_006dc88c(param_1,&local_c,"DEPTH_BUFFER_READ",4);
      FUN_006dc88c(param_1,&local_c,"DEPTH_BUFFER_WRITTEN",8);
      FUN_006dc88c(param_1,&local_c,"STENCIL_BUFFER_READ",0x10);
      FUN_006dc88c(param_1,&local_c,"STENCIL_BUFFER_WRITTEN",0x20);
      FUN_006dc88c(param_1,&local_c,"TILE_BUFFER_READ",0x40);
      FUN_006dc88c(param_1,&local_c,"LOCAL_STORAGE_READ",0x80);
      FUN_006dc88c(param_1,&local_c,"LOCAL_STORAGE_WRITE",0x100);
      FUN_006dc88c(param_1,&local_c,"PER_SAMPLE_SHADING",0x400);
      FUN_006dc88c(param_1,&local_c,"HAS_BARRIER",0x10000);
      FUN_006dc88c(param_1,&local_c,"HAS_SIDE_EFFECTS",0x40000);
      FUN_006dc88c(param_1,&local_c,"HAS_PRINTF",0x80000);
      FUN_006dc88c(param_1,&local_c,"HAS_EARLY_FRAGMENT_TESTS",0x100000);
      FUN_006dc88c(param_1,&local_c,"HAS_TEXTURE",0x200000);
      FUN_006dc88c(param_1,&local_c,"HAS_YUV_OUTPUT",0x400000);
      FUN_006dc88c(param_1,&local_c,"HAS_MRT_MASK",0x800000);
      FUN_006dc88c(param_1,&local_c,"HAS_YUV_TEXEL_FETCH",0x1000000);
      FUN_006dc88c(param_1,&local_c,"HAS_JUMP_EX",0x2000000);
      FUN_006dc88c(param_1,&local_c,"HAS_RAW_FORMAT",0x10000000);
      FUN_006dc88c(param_1,&local_c,"IS_AUX_SHADER",0x20000000);
      *(undefined4 *)(param_2 + 0x10) = local_c;
      (**(code **)(*param_1 + 0xd0))(param_1);
    }
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
    iVar1 = *(int *)(param_2 + 0x14);
  }
  if ((iVar1 == 0) && (cVar2 = (**(code **)(*param_1 + 0x10))(param_1), cVar2 == '\0')) {
    *(undefined4 *)(param_2 + 0x14) = 1;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"variant",0,0,&local_c,&local_8);
  if (cVar2 != '\0') {
    FUN_006dc900(param_1,param_2 + 0x14);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

