// 功能：功能未能确认；可见对 sentry::sentry、ios::clear 的调用。
// rea decompile_all
// name: std::istream::get
// address: 0x1057938
// body: available
// range: 0x1057938-0x1057a53 inclusive
// range: 0x1057a7c-0x1057b53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::get(std::streambuf&, char) */

istream * __thiscall std::istream::get(istream *this,streambuf *param_1,char param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  long *plVar9;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (local_8[0] == (sentry)0x0) goto LAB_01057a7c;
  plVar9 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
  uVar3 = (uint)(byte)param_2;
  if ((byte *)plVar9[2] < (byte *)plVar9[3]) {
    bVar1 = *(byte *)plVar9[2];
    uVar8 = (uint)bVar1;
    if (uVar3 == bVar1) goto LAB_01057a7c;
LAB_010579a0:
    uVar6 = uVar8 & 0xff;
    do {
      if (*(undefined1 **)(param_1 + 0x28) < *(undefined1 **)(param_1 + 0x30)) {
        **(undefined1 **)(param_1 + 0x28) = (char)uVar6;
        *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
      }
      else {
        iVar4 = (**(code **)(*(long *)param_1 + 0x68))(param_1);
        if (iVar4 == -1) break;
      }
      pbVar5 = (byte *)plVar9[2];
      pbVar7 = (byte *)plVar9[3];
      *(long *)(this + 8) = *(long *)(this + 8) + 1;
      if (pbVar5 < pbVar7) {
        pbVar5 = pbVar5 + 1;
        plVar9[2] = (long)pbVar5;
      }
      else {
                    /* try { // try from 01057ac8 to 01057b3b has its CatchHandler @ 01057b54 */
        iVar4 = (**(code **)(*plVar9 + 0x50))(plVar9);
        if (iVar4 == -1) goto LAB_01057a0c;
        pbVar5 = (byte *)plVar9[2];
        pbVar7 = (byte *)plVar9[3];
      }
      if (pbVar5 < pbVar7) {
        uVar8 = (uint)*pbVar5;
        bVar2 = uVar3 != uVar8;
        uVar6 = uVar8;
      }
      else {
        uVar8 = (**(code **)(*plVar9 + 0x48))(plVar9);
        uVar6 = uVar8 & 0xff;
        bVar2 = uVar8 != 0xffffffff && uVar3 != uVar8;
      }
    } while (bVar2);
  }
  else {
    uVar8 = (**(code **)(*plVar9 + 0x48))(plVar9);
    if ((uVar8 != 0xffffffff) && (uVar3 != uVar8)) goto LAB_010579a0;
  }
  if (uVar8 == 0xffffffff) {
LAB_01057a0c:
    uVar3 = 6;
    if (*(long *)(this + 8) != 0) {
      uVar3 = 2;
    }
    ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
               uVar3 | *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
    return this;
  }
LAB_01057a7c:
  if (*(long *)(this + 8) == 0) {
    ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
               *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 4);
    return this;
  }
  return this;
}

