// 功能：功能未能确认；可见对 SUB81 的调用。
// rea decompile_all
// name: std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::put
// address: 0x103c6a8
// body: available
// range: 0x103c6a8-0x103c91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::put(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, tm const*,
   char const*, char const*) const */

undefined1  [16]
std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::put
          (long *param_1,long *param_2,ulong param_3,long param_4,undefined1 param_5,
          undefined8 param_6,byte *param_7,byte *param_8)

{
  byte *pbVar1;
  byte bVar2;
  ctype cVar3;
  ctype cVar4;
  int iVar5;
  ctype *pcVar6;
  uint uVar7;
  ulong uVar8;
  ctype cVar9;
  ctype cVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  
  pcVar6 = use_facet<std::ctype<char>>((locale *)(param_4 + 0xd0));
  uVar12 = param_3 & 0xff;
  while (param_7 != param_8) {
    uVar11 = (ulong)*param_7;
    uVar7 = (uint)(byte)pcVar6[uVar11 + 0x139];
    if (pcVar6[uVar11 + 0x139] == (ctype)0x0) {
      uVar8 = uVar11;
      if (*(code **)(*(long *)pcVar6 + 0x40) != ctype<char>::do_narrow) {
        bVar2 = (**(code **)(*(long *)pcVar6 + 0x40))(pcVar6,uVar11,0);
        uVar8 = (ulong)bVar2;
      }
      uVar7 = (uint)uVar8;
      if (uVar7 != 0) {
        pcVar6[uVar11 + 0x139] = SUB81(uVar8,0);
        goto LAB_0103c7c0;
      }
LAB_0103c7c8:
      if ((int)uVar12 != 0) goto LAB_0103c7a0;
      if ((byte *)param_2[6] <= (byte *)param_2[5]) {
        iVar5 = (**(code **)(*param_2 + 0x68))(param_2);
        uVar12 = (ulong)(iVar5 == -1);
        goto LAB_0103c7a0;
      }
      *(byte *)param_2[5] = *param_7;
      param_7 = param_7 + 1;
      param_2[5] = param_2[5] + 1;
    }
    else {
LAB_0103c7c0:
      if (uVar7 != 0x25) goto LAB_0103c7c8;
      if (param_8 == param_7 + 1) break;
      cVar9 = *(ctype *)(param_7 + 1);
      cVar3 = pcVar6[(long)(int)(uint)(byte)cVar9 + 0x139];
      if (cVar3 == (ctype)0x0) {
        cVar3 = cVar9;
        if (*(code **)(*(long *)pcVar6 + 0x40) != ctype<char>::do_narrow) {
          cVar3 = (ctype)(**(code **)(*(long *)pcVar6 + 0x40))(pcVar6,cVar9,0);
        }
        if (cVar3 != (ctype)0x0) {
          pcVar6[(long)(int)(uint)(byte)cVar9 + 0x139] = cVar3;
          goto LAB_0103c72c;
        }
LAB_0103c890:
        cVar10 = (ctype)0x0;
        param_7 = param_7 + 1;
        cVar9 = cVar3;
      }
      else {
LAB_0103c72c:
        if ((cVar3 != (ctype)0x4f) && (cVar3 != (ctype)0x45)) goto LAB_0103c890;
        pbVar1 = param_7 + 2;
        if (param_8 == pbVar1) break;
        cVar4 = *(ctype *)(param_7 + 2);
        uVar7 = (uint)(byte)cVar4;
        param_7 = pbVar1;
        cVar9 = pcVar6[(long)(int)uVar7 + 0x139];
        cVar10 = cVar3;
        if (pcVar6[(long)(int)uVar7 + 0x139] == (ctype)0x0) {
          if (*(code **)(*(long *)pcVar6 + 0x40) != ctype<char>::do_narrow) {
            cVar4 = (ctype)(**(code **)(*(long *)pcVar6 + 0x40))(pcVar6,cVar4,0);
          }
          cVar9 = (ctype)0x0;
          if (cVar4 != (ctype)0x0) {
            pcVar6[(long)(int)uVar7 + 0x139] = cVar4;
            cVar9 = cVar4;
          }
        }
      }
      auVar13 = (**(code **)(*param_1 + 0x10))
                          (param_1,param_2,param_3 & 0xffffffffffffff00 | uVar12,param_4,param_5,
                           param_6,cVar9,cVar10);
      param_2 = auVar13._0_8_;
      uVar12 = auVar13._8_8_ & 0xff;
      param_3 = param_3 & 0xffffffffffffff00;
LAB_0103c7a0:
      param_7 = param_7 + 1;
    }
  }
  auVar13._8_8_ = param_3 & 0xffffffffffffff00 | uVar12;
  auVar13._0_8_ = param_2;
  return auVar13;
}

