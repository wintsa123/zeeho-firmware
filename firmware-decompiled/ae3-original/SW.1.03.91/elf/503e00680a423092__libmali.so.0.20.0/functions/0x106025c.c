// 功能：功能未能确认；检查条件 param_9 == 2。
// rea decompile_all
// name: std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_num
// address: 0x106025c
// body: available
// range: 0x106025c-0x106052b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_num(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, int, int, unsigned long,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_num
          (undefined8 param_1,long *param_2,ulong param_3,long *param_4,int param_5,int *param_6,
          int param_7,int param_8,ulong param_9,long param_10,uint *param_11)

{
  uint uVar1;
  ctype *pcVar2;
  bool bVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  pcVar2 = use_facet<std::ctype<wchar_t>>((locale *)(param_10 + 0xd0));
  uVar7 = param_3 & 0xffffffff;
  if (param_9 == 2) {
    iVar5 = 10;
  }
  else {
    iVar5 = 1000;
    if (param_9 != 4) {
      iVar5 = 1;
    }
  }
  iVar6 = 0;
  uVar8 = 0;
  do {
    if (param_2 == (long *)0x0) {
LAB_01060378:
      param_2 = (long *)0x0;
      if (param_4 == (long *)0x0) break;
      bVar3 = true;
joined_r0x01060388:
      if (param_5 == -1) {
        if ((int *)param_4[2] < (int *)param_4[3]) {
          param_5 = *(int *)param_4[2];
        }
        else {
          param_5 = (**(code **)(*param_4 + 0x48))(param_4);
        }
        if (param_5 == -1) {
          param_4 = (long *)0x0;
        }
      }
      if (((param_5 == -1) == bVar3) || (param_9 <= uVar8)) break;
      uVar4 = 0xffffffff;
      if (param_2 != (long *)0x0) {
        uVar4 = uVar7;
        if ((int)uVar7 == -1) {
          if ((uint *)param_2[2] < (uint *)param_2[3]) {
            uVar1 = *(uint *)param_2[2];
          }
          else {
            uVar1 = (**(code **)(*param_2 + 0x48))(param_2);
          }
          uVar4 = (ulong)uVar1;
          if (uVar1 == 0xffffffff) {
            param_2 = (long *)0x0;
          }
          uVar7 = uVar4;
        }
      }
    }
    else {
      uVar4 = uVar7;
      if ((int)uVar7 == -1) {
        if ((uint *)param_2[2] < (uint *)param_2[3]) {
          uVar1 = *(uint *)param_2[2];
        }
        else {
          uVar1 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        if (uVar1 == 0xffffffff) goto LAB_01060378;
        uVar4 = (ulong)uVar1;
      }
      uVar7 = uVar4;
      if (param_4 != (long *)0x0) {
        bVar3 = false;
        goto joined_r0x01060388;
      }
      if (param_9 <= uVar8) break;
    }
    uVar1 = (**(code **)(*(long *)pcVar2 + 0x60))(pcVar2,uVar4,0x2a);
    uVar1 = (uVar1 & 0xff) - 0x30;
    if (9 < (uVar1 & 0xff)) break;
    iVar6 = iVar6 * 10 + uVar1;
    if ((param_8 < iVar6 * iVar5) || (iVar6 * iVar5 + iVar5 <= param_7)) break;
    iVar5 = iVar5 / 10;
    if (param_2 != (long *)0x0) {
      if ((ulong)param_2[2] < (ulong)param_2[3]) {
        uVar7 = 0xffffffff;
        param_2[2] = param_2[2] + 4;
      }
      else {
        uVar7 = 0xffffffff;
        (**(code **)(*param_2 + 0x50))(param_2);
      }
    }
    uVar8 = uVar8 + 1;
  } while( true );
  if (param_9 != uVar8) {
    if ((uVar8 != 2) || (param_9 != 4)) {
      *param_11 = *param_11 | 4;
      goto LAB_01060340;
    }
    iVar6 = iVar6 + -100;
  }
  *param_6 = iVar6;
LAB_01060340:
  auVar9._8_8_ = param_3 & 0xffffffff00000000 | uVar7;
  auVar9._0_8_ = param_2;
  return auVar9;
}

