// 功能：功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00496a00
// address: 0x496a00
// body: available
// range: 0x496a00-0x496ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00496a00(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  size_t sVar4;
  char *param0;
  long lVar5;
  ulong param1;
  
  lVar5 = *(long *)(*(long *)(param_1 + 0x38) + 0x278);
  lVar2 = FUN_004c4e00(lVar5,*(undefined8 *)(param_1 + 0x30),param_1);
  if (((lVar2 != 0) && (iVar1 = FUN_004c3e40(*(undefined8 *)(lVar5 + 0x58),lVar2), iVar1 != 0)) &&
     (lVar3 = FUN_003d5480(*(undefined8 *)(lVar5 + 0x58),0x10), lVar3 != 0)) {
    *(long *)(lVar3 + 8) = lVar2;
    FUN_003d54a0(*(long *)(lVar5 + 0x88) + 0x290,lVar3);
    sVar4 = strlen(*(char **)(param_1 + 0x30));
    param1 = (ulong)((int)sVar4 + 7);
    param0 = (char *)FUN_003d5880(*(undefined8 *)(lVar5 + 0x58),param1);
    if (param0 != (char *)0x0) {
      snprintf(param0,param1,"%s%s",*(char **)(param_1 + 0x30),"_nolod");
      *(char **)(param_1 + 0x30) = param0;
      iVar1 = FUN_004c02e0(*(undefined8 *)(param_1 + 0xe8),"gles.is_no_lod",1);
      return iVar1 != 0;
    }
  }
  return false;
}

