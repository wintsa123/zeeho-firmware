// 功能：功能未能确认；可见对 strlen、strncpy 的调用。
// rea decompile_all
// name: thunk_FUN_0050afe0
// address: 0x4c0a80
// body: available
// range: 0x4c0a80-0x4c0a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long thunk_FUN_0050afe0(long param_1,char *param_2,undefined4 param_3,undefined8 param_4,int param_5
                       )

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  char *__dest;
  long lVar4;
  long lVar5;
  
  lVar2 = FUN_0050aee0();
  if ((lVar2 != 0) && (iVar1 = FUN_0053e6a0(param_2,"gl_BoundingBox",0xf), iVar1 == 0)) {
    return lVar2;
  }
  if (param_5 == 0) {
    param_5 = 1;
  }
  lVar2 = FUN_003d5880(*(undefined8 *)(param_1 + 0x58),0x78);
  if (lVar2 != 0) {
    sVar3 = strlen(param_2);
    __dest = (char *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),sVar3 + 1);
    *(char **)(lVar2 + 0x10) = __dest;
    if (__dest != (char *)0x0) {
      sVar3 = strlen(param_2);
      strncpy(__dest,param_2,sVar3 + 1);
      *(undefined8 *)(lVar2 + 0x18) = param_4;
      *(int *)(lVar2 + 0x20) = param_5;
      *(undefined8 *)(lVar2 + 0x68) = 0;
      *(undefined4 *)(lVar2 + 0x24) = param_3;
      *(undefined8 *)(lVar2 + 0x28) = 0xffffffffffffffff;
      lVar4 = FUN_004bff60(*(undefined8 *)(param_1 + 0x58));
      *(long *)(lVar2 + 0x38) = lVar4;
      if (((lVar4 != 0) && (iVar1 = FUN_004c03e0(lVar4,"gles.location",0xffff), iVar1 != 0)) &&
         (lVar4 = FUN_003d5480(*(undefined8 *)(param_1 + 0x58),0x10), lVar4 != 0)) {
        *(long *)(lVar4 + 8) = lVar2;
        lVar5 = *(long *)(param_1 + 0x88);
        if (lVar5 == 0) {
          return lVar2;
        }
        switch(*(undefined4 *)(lVar2 + 0x24)) {
        case 0:
          FUN_003d54c0(lVar5 + 0x2b8,lVar4);
          return lVar2;
        case 1:
          FUN_003d54c0(lVar5 + 0x2c0,lVar4);
          return lVar2;
        case 2:
          FUN_003d54c0(lVar5 + 0x2c8,lVar4);
          return lVar2;
        case 3:
          FUN_003d54c0(lVar5 + 0x2d0,lVar4);
          return lVar2;
        case 4:
          FUN_003d54c0(lVar5 + 0x2d8,lVar4);
          return lVar2;
        case 5:
          FUN_003d54c0(lVar5 + 0x2e0,lVar4);
          return lVar2;
        case 6:
          FUN_003d54c0(lVar5 + 0x2e8,lVar4);
          return lVar2;
        case 7:
          FUN_003d54c0(lVar5 + 0x2f0,lVar4);
          return lVar2;
        case 8:
          FUN_003d54c0(lVar5 + 0x2f8,lVar4);
          return lVar2;
        case 9:
          FUN_003d54c0(lVar5 + 0x300,lVar4);
          return lVar2;
        default:
          return lVar2;
        }
      }
    }
  }
  return 0;
}

