// 功能：功能未能确认；可见对 SUB41 的调用。
// rea decompile_all
// name: std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_num
// address: 0x103c91c
// body: available
// range: 0x103c91c-0x103cc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_num(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, int, int, unsigned long,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_num
          (undefined8 param_1,long *param_2,ulong param_3,long *param_4,uint param_5,int *param_6,
          int param_7,int param_8,ulong param_9,long param_10,uint *param_11)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ctype *pcVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  pcVar4 = use_facet<std::ctype<char>>((locale *)(param_10 + 0xd0));
  uVar8 = param_3 & 0xffffffff;
  if (param_9 == 2) {
    iVar9 = 10;
  }
  else {
    iVar9 = 1000;
    if (param_9 != 4) {
      iVar9 = 1;
    }
  }
  iVar7 = 0;
  uVar11 = 0;
  do {
    if (param_2 == (long *)0x0) {
LAB_0103cbb8:
      param_2 = (long *)0x0;
      if (param_4 == (long *)0x0) break;
      iVar10 = 1;
LAB_0103c9b8:
      iVar2 = 0;
      if (param_5 == 0xffffffff) {
        if ((byte *)param_4[2] < (byte *)param_4[3]) {
          param_5 = (uint)*(byte *)param_4[2];
        }
        else {
          param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          if (param_5 == 0xffffffff) {
            iVar2 = 1;
            param_4 = (long *)0x0;
            goto LAB_0103c9c4;
          }
        }
        iVar2 = 0;
      }
LAB_0103c9c4:
      if ((iVar10 == iVar2) || (param_9 <= uVar11)) break;
      uVar5 = 0xff;
      uVar3 = 0xff;
      if (param_2 != (long *)0x0) {
        if ((int)uVar8 == -1) {
          if ((byte *)param_2[2] < (byte *)param_2[3]) {
            uVar8 = (ulong)*(byte *)param_2[2];
          }
          else {
            uVar3 = (**(code **)(*param_2 + 0x48))(param_2);
            uVar8 = (ulong)uVar3;
            if (uVar3 == 0xffffffff) {
              uVar5 = 0xff;
              param_2 = (long *)0x0;
              uVar3 = 0xff;
              goto LAB_0103ca44;
            }
          }
        }
        goto LAB_0103ca3c;
      }
    }
    else {
      if ((int)uVar8 == -1) {
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          uVar8 = (ulong)*(byte *)param_2[2];
        }
        else {
          uVar3 = (**(code **)(*param_2 + 0x48))(param_2);
          if (uVar3 == 0xffffffff) goto LAB_0103cbb8;
          uVar8 = (ulong)uVar3;
        }
      }
      iVar10 = 0;
      if (param_4 != (long *)0x0) goto LAB_0103c9b8;
      if (param_9 <= uVar11) break;
LAB_0103ca3c:
      uVar3 = (uint)uVar8 & 0xff;
      uVar5 = uVar8 & 0xff;
    }
LAB_0103ca44:
    uVar6 = (uint)(byte)pcVar4[(long)(int)uVar3 + 0x139];
    if (pcVar4[(long)(int)uVar3 + 0x139] == (ctype)0x0) {
      uVar6 = (uint)uVar5;
      if (*(code **)(*(long *)pcVar4 + 0x40) != ctype<char>::do_narrow) {
        bVar1 = (**(code **)(*(long *)pcVar4 + 0x40))(pcVar4,uVar5,0x2a);
        uVar6 = (uint)bVar1;
      }
      if (uVar6 == 0x2a) break;
      pcVar4[(long)(int)uVar3 + 0x139] = SUB41(uVar6,0);
    }
    if (9 < (uVar6 - 0x30 & 0xff)) break;
    iVar7 = iVar7 * 10 + (uVar6 - 0x30);
    if ((param_8 < iVar7 * iVar9) || (iVar7 * iVar9 + iVar9 <= param_7)) break;
    iVar9 = iVar9 / 10;
    if (param_2 != (long *)0x0) {
      if ((ulong)param_2[2] < (ulong)param_2[3]) {
        uVar8 = 0xffffffff;
        param_2[2] = param_2[2] + 1;
      }
      else {
        uVar8 = 0xffffffff;
        (**(code **)(*param_2 + 0x50))(param_2);
      }
    }
    uVar11 = uVar11 + 1;
  } while( true );
  if (param_9 != uVar11) {
    if ((uVar11 != 2) || (param_9 != 4)) {
      *param_11 = *param_11 | 4;
      goto LAB_0103c9f0;
    }
    iVar7 = iVar7 + -100;
  }
  *param_6 = iVar7;
LAB_0103c9f0:
  auVar12._8_8_ = param_3 & 0xffffffff00000000 | uVar8;
  auVar12._0_8_ = param_2;
  return auVar12;
}

