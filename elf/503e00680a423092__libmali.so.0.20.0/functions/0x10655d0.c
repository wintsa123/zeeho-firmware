// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_name
// address: 0x10655d0
// body: available
// range: 0x10655d0-0x10658d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_name(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, wchar_t const**, unsigned
   long, std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_name
          (undefined8 param_1,wstreambuf *param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,int *param_6,long param_7,long param_8,long param_9,uint *param_10)

{
  wchar_t wVar1;
  long lVar2;
  undefined1 auVar3 [16];
  char cVar4;
  int iVar5;
  int iVar6;
  wchar_t wVar7;
  ctype *pcVar8;
  ulong uVar9;
  size_t sVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  wchar_t *__s;
  ulong uVar14;
  int aiStack_2a0 [128];
  undefined8 local_20;
  undefined8 uStack_18;
  wstreambuf *local_10;
  int local_8;
  undefined4 uStack_4;
  
  local_8 = (int)param_3;
  uStack_4 = (undefined4)((ulong)param_3 >> 0x20);
  local_20 = param_4;
  uStack_18 = param_5;
  local_10 = param_2;
  pcVar8 = use_facet<std::ctype<wchar_t>>((locale *)(param_9 + 0xd0));
  lVar2 = -(param_8 * 4 + 0x1eU & 0xfffffffffffffff0);
  cVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_10,
                     (istreambuf_iterator *)&local_20);
  if ((cVar4 == '\0') &&
     (iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_10),
     param_8 != 0)) {
    lVar12 = 0;
    uVar11 = 0;
    do {
      while ((iVar6 = **(int **)(param_7 + lVar12 * 8), iVar5 == iVar6 ||
             (iVar6 = (**(code **)(*(long *)pcVar8 + 0x30))(pcVar8,iVar6), iVar5 == iVar6))) {
        *(int *)((long)aiStack_2a0 + uVar11 * 4 + lVar2 + 0x200) = (int)lVar12;
        lVar12 = lVar12 + 1;
        uVar11 = uVar11 + 1;
        if (lVar12 == param_8) goto LAB_010656e8;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != param_8);
LAB_010656e8:
    uVar14 = 0;
joined_r0x010656f4:
    if (1 < uVar11) {
      uVar13 = 1;
      uVar9 = wcslen(*(wchar_t **)(param_7 + (long)*(int *)((long)aiStack_2a0 + lVar2 + 0x200) * 8))
      ;
      do {
        lVar12 = uVar13 * 4;
        uVar13 = uVar13 + 1;
        sVar10 = wcslen(*(wchar_t **)
                         (param_7 + (long)*(int *)((long)aiStack_2a0 + lVar12 + lVar2 + 0x200) * 8))
        ;
        if (sVar10 < uVar9) {
          uVar9 = sVar10;
        }
      } while (uVar13 < uVar11);
      if (local_10 != (wstreambuf *)0x0) {
        if (*(ulong *)(local_10 + 0x10) < *(ulong *)(local_10 + 0x18)) {
          *(ulong *)(local_10 + 0x10) = *(ulong *)(local_10 + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_10 + 0x50))();
        }
        local_8 = -1;
      }
      uVar14 = uVar14 + 1;
      if ((uVar9 <= uVar14) ||
         (cVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_10,
                             (istreambuf_iterator *)&local_20), cVar4 != '\0')) goto LAB_0106564c;
      uVar13 = 0;
      do {
        while( true ) {
          iVar5 = *(int *)(*(long *)(param_7 +
                                    (long)*(int *)((long)aiStack_2a0 + uVar13 * 4 + lVar2 + 0x200) *
                                    8) + uVar14 * 4);
          if (local_10 == (wstreambuf *)0x0) {
            iVar6 = -1;
          }
          else {
            iVar6 = local_8;
            if (local_8 == -1) {
              if (*(int **)(local_10 + 0x10) < *(int **)(local_10 + 0x18)) {
                iVar6 = **(int **)(local_10 + 0x10);
              }
              else {
                iVar6 = (**(code **)(*(long *)local_10 + 0x48))(local_10);
              }
              if (iVar6 == -1) {
                local_10 = (wstreambuf *)0x0;
              }
              else {
                local_8 = iVar6;
              }
            }
          }
          if (iVar5 != iVar6) break;
          uVar13 = uVar13 + 1;
          if (uVar11 <= uVar13) goto joined_r0x010656f4;
        }
        uVar11 = uVar11 - 1;
        *(undefined4 *)((long)aiStack_2a0 + uVar13 * 4 + lVar2 + 0x200) =
             *(undefined4 *)((long)aiStack_2a0 + uVar11 * 4 + lVar2 + 0x200);
      } while (uVar13 < uVar11);
      goto joined_r0x010656f4;
    }
    if (uVar11 == 1) {
      if (local_10 != (wstreambuf *)0x0) {
        wstreambuf::sbumpc(local_10);
        local_8 = -1;
      }
      iVar5 = *(int *)((long)aiStack_2a0 + lVar2 + 0x200);
      __s = *(wchar_t **)(param_7 + (long)iVar5 * 8);
      sVar10 = wcslen(__s);
      while (((uVar14 = uVar14 + 1, uVar14 < sVar10 &&
              (cVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                                 ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                                  &local_10,(istreambuf_iterator *)&local_20), cVar4 == '\0')) &&
             (wVar1 = __s[uVar14],
             wVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                               ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_10)
             , wVar7 == wVar1))) {
        if (local_10 != (wstreambuf *)0x0) {
          wstreambuf::sbumpc(local_10);
          local_8 = -1;
        }
      }
      if (uVar14 == sVar10) {
        *param_6 = iVar5;
        goto LAB_01065658;
      }
    }
  }
LAB_0106564c:
  *param_10 = *param_10 | 4;
LAB_01065658:
  auVar3._8_4_ = local_8;
  auVar3._0_8_ = local_10;
  auVar3._12_4_ = uStack_4;
  return auVar3;
}

