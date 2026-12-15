// 功能：功能未能确认；可见对 SUB41 的调用。
// rea decompile_all
// name: std::filebuf::pbackfail
// address: 0x1074e34
// body: available
// range: 0x1074e34-0x1074f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::filebuf::pbackfail(int) */

int __thiscall std::filebuf::pbackfail(filebuf *this,int param_1)

{
  filebuf fVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  filebuf *pfVar7;
  
  if ((*(uint *)(this + 0x80) >> 3 & 1) == 0) {
    return -1;
  }
  if (this[0xb2] == (filebuf)0x0) {
    uVar4 = *(ulong *)(this + 0x10);
    fVar1 = this[200];
    if (*(ulong *)(this + 8) < uVar4) {
      *(ulong *)(this + 0x10) = uVar4 - 1;
      uVar3 = (uint)*(byte *)(uVar4 - 1);
      goto LAB_01074e84;
    }
  }
  else {
    iVar2 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
    if (iVar2 == -1) {
      return -1;
    }
    uVar5 = *(undefined8 *)(this + 0xa0);
    fVar1 = this[200];
    *(undefined8 *)(this + 8) = uVar5;
    *(undefined8 *)(this + 0x10) = uVar5;
    *(undefined8 *)(this + 0x18) = uVar5;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    this[0xb2] = (filebuf)0x0;
  }
  lVar6 = (**(code **)(*(long *)this + 0x20))(this,0xffffffffffffffff,1,0x18);
  if (lVar6 == -1) {
    return -1;
  }
  uVar3 = (**(code **)(*(long *)this + 0x48))(this);
  if (uVar3 == 0xffffffff) {
    return -1;
  }
LAB_01074e84:
  if ((param_1 == -1) < (param_1 == uVar3)) {
    return param_1;
  }
  if (param_1 == -1) {
    return 0;
  }
  if (fVar1 != (filebuf)0x0) {
    return -1;
  }
  if (this[200] == (filebuf)0x0) {
    pfVar7 = this + 0xb3;
    *(undefined8 *)(this + 0xb8) = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0xc0) = *(undefined8 *)(this + 0x18);
    *(filebuf **)(this + 8) = pfVar7;
    *(filebuf **)(this + 0x10) = pfVar7;
    *(filebuf **)(this + 0x18) = this + 0xb4;
    this[200] = (filebuf)0x1;
  }
  else {
    pfVar7 = *(filebuf **)(this + 0x10);
  }
  this[0xb1] = (filebuf)0x1;
  *pfVar7 = SUB41(param_1,0);
  return param_1;
}

