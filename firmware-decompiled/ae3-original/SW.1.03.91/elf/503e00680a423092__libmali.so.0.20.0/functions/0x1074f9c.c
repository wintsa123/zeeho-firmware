// 功能：功能未能确认；可见将 0 写入 this 偏移 0x28 处的操作。
// rea decompile_all
// name: std::wfilebuf::pbackfail
// address: 0x1074f9c
// body: available
// range: 0x1074f9c-0x1075103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::pbackfail(unsigned int) */

uint __thiscall std::wfilebuf::pbackfail(wfilebuf *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  wfilebuf *pwVar4;
  undefined8 uVar5;
  long lVar6;
  wfilebuf wVar7;
  
  if ((*(uint *)(this + 0x80) >> 3 & 1) == 0) {
    return 0xffffffff;
  }
  if (this[0xb2] == (wfilebuf)0x0) {
    uVar3 = *(ulong *)(this + 0x10);
    wVar7 = this[200];
    if (*(ulong *)(this + 8) < uVar3) {
      uVar2 = *(uint *)(uVar3 - 4);
      *(ulong *)(this + 0x10) = uVar3 - 4;
      goto LAB_01074fec;
    }
  }
  else {
    iVar1 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    uVar5 = *(undefined8 *)(this + 0xa0);
    wVar7 = this[200];
    *(undefined8 *)(this + 8) = uVar5;
    *(undefined8 *)(this + 0x10) = uVar5;
    *(undefined8 *)(this + 0x18) = uVar5;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    this[0xb2] = (wfilebuf)0x0;
  }
  lVar6 = (**(code **)(*(long *)this + 0x20))(this,0xffffffffffffffff,1,0x18);
  if (lVar6 == -1) {
    return 0xffffffff;
  }
  uVar2 = (**(code **)(*(long *)this + 0x48))(this);
  if (uVar2 == 0xffffffff) {
    return 0xffffffff;
  }
LAB_01074fec:
  if ((param_1 == 0xffffffff) < (param_1 == uVar2)) {
    return param_1;
  }
  if (param_1 == 0xffffffff) {
    return 0;
  }
  if (wVar7 != (wfilebuf)0x0) {
    return 0xffffffff;
  }
  if (this[200] == (wfilebuf)0x0) {
    pwVar4 = this + 0xb4;
    *(undefined8 *)(this + 0xb8) = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0xc0) = *(undefined8 *)(this + 0x18);
    *(wfilebuf **)(this + 8) = pwVar4;
    *(wfilebuf **)(this + 0x10) = pwVar4;
    *(wfilebuf **)(this + 0x18) = this + 0xb8;
    this[200] = (wfilebuf)0x1;
  }
  else {
    pwVar4 = *(wfilebuf **)(this + 0x10);
  }
  this[0xb1] = (wfilebuf)0x1;
  *(uint *)pwVar4 = param_1;
  return param_1;
}

