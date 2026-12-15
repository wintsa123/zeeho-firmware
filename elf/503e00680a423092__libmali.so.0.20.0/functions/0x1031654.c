// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: std::streambuf::xsgetn
// address: 0x1031654
// body: available
// range: 0x1031654-0x1031763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::streambuf::xsgetn(char*, long) */

long __thiscall std::streambuf::xsgetn(streambuf *this,char *param_1,long param_2)

{
  size_t __n;
  size_t sVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  long lVar5;
  
  lVar5 = 0;
  if (param_2 < 1) {
    return 0;
  }
  do {
    sVar1 = *(long *)(this + 0x18) - (long)*(void **)(this + 0x10);
    if (sVar1 != 0) {
      __n = param_2 - lVar5;
      if ((long)sVar1 < param_2 - lVar5) {
        __n = sVar1;
      }
      lVar5 = lVar5 + __n;
      memcpy(param_1,*(void **)(this + 0x10),__n);
      *(size_t *)(this + 0x10) = *(long *)(this + 0x10) + __n;
      if (param_2 <= lVar5) {
        return lVar5;
      }
      param_1 = param_1 + __n;
    }
    pcVar4 = *(code **)(*(long *)this + 0x50);
    if (pcVar4 == uflow) {
      pcVar4 = *(code **)(*(long *)this + 0x48);
      if (pcVar4 == underflow) {
        return lVar5;
      }
      iVar3 = (*pcVar4)(this);
      if (iVar3 == -1) {
        return lVar5;
      }
      uVar2 = (uint)**(byte **)(this + 0x10);
      *(byte **)(this + 0x10) = *(byte **)(this + 0x10) + 1;
    }
    else {
      uVar2 = (*pcVar4)(this);
      if (uVar2 == 0xffffffff) {
        return lVar5;
      }
    }
    lVar5 = lVar5 + 1;
    *param_1 = (char)uVar2;
    param_1 = param_1 + 1;
    if (param_2 <= lVar5) {
      return lVar5;
    }
  } while( true );
}

