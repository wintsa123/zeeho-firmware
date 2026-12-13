// 功能：功能未能确认；可见对 SUB84、equal 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
// address: 0x106ab30
// body: available
// range: 0x106ab30-0x106af2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, bool&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,byte *param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  long *local_30;
  undefined8 local_28;
  undefined1 local_20 [12];
  undefined4 uStack_14;
  ulong local_8;
  
  local_20._8_4_ = SUB84(param_3,0);
  uStack_14 = (undefined4)((ulong)param_3 >> 0x20);
  local_30 = param_4;
  local_28 = param_5;
  local_20._0_8_ = param_2;
  if ((*(uint *)(param_6 + 0x18) & 1) == 0) {
    local_8 = 0xffffffffffffffff;
    local_20 = _M_extract_int<long>();
    if (local_8 < 2) {
      *param_8 = (byte)local_8 & 1;
    }
    else {
      *param_8 = 1;
      *param_7 = 4;
      cVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_20,
                         (istreambuf_iterator *)&local_30);
      if (cVar9 != '\0') {
        *param_7 = *param_7 | 2;
        auVar1._12_4_ = uStack_14;
        auVar1._0_12_ = local_20;
        return auVar1;
      }
    }
    goto LAB_0106ae5c;
  }
  bVar8 = true;
  uVar13 = 0;
  lVar12 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                     ((__use_cache<std::__numpunct_cache<wchar_t>> *)&local_8,
                      (locale *)(param_6 + 0xd0));
  bVar5 = *(long *)(lVar12 + 0x40) == 0;
  bVar7 = true;
  bVar6 = *(long *)(lVar12 + 0x30) == 0;
LAB_0106ac1c:
  if (bVar5 <= (bVar6 ^ 1U)) {
    do {
      if ((long *)local_20._0_8_ == (long *)0x0) {
LAB_0106ad70:
        if (local_30 != (long *)0x0) {
          iVar11 = 1;
joined_r0x0106ad88:
          iVar10 = 0;
          if ((int)local_28 == -1) {
            if ((int *)local_30[2] < (int *)local_30[3]) {
              iVar10 = *(int *)local_30[2];
            }
            else {
              iVar10 = (**(code **)(*local_30 + 0x48))(local_30);
            }
            if (iVar10 != -1) {
              local_28 = CONCAT44(local_28._4_4_,iVar10);
              if (iVar11 != 0) goto LAB_0106ac60;
              goto LAB_0106adb8;
            }
            local_30 = (long *)0x0;
            iVar10 = 1;
          }
          if (iVar11 != iVar10) goto LAB_0106ac60;
        }
LAB_0106adb8:
        iVar11 = 1;
        if (bVar7) goto LAB_0106ae08;
        goto LAB_0106ad20;
      }
      if (local_20._8_4_ == -1) {
        if (*(int **)(local_20._0_8_ + 0x10) < *(int **)(local_20._0_8_ + 0x18)) {
          iVar11 = **(int **)(local_20._0_8_ + 0x10);
        }
        else {
          iVar11 = (**(code **)(*(long *)local_20._0_8_ + 0x48))(local_20._0_8_);
        }
        if (iVar11 == -1) {
          local_20._0_8_ = (long *)0x0;
          goto LAB_0106ad70;
        }
        local_20._8_4_ = iVar11;
        if (local_30 != (long *)0x0) goto LAB_0106ac48;
LAB_0106ac60:
        iVar11 = -1;
        if (((long *)local_20._0_8_ != (long *)0x0) &&
           (iVar11 = local_20._8_4_, local_20._8_4_ == -1)) {
          if (*(int **)(local_20._0_8_ + 0x10) < *(int **)(local_20._0_8_ + 0x18)) {
            iVar11 = **(int **)(local_20._0_8_ + 0x10);
          }
          else {
            iVar11 = (**(code **)(*(long *)local_20._0_8_ + 0x48))(local_20._0_8_);
          }
          if (iVar11 == -1) {
            local_20._0_8_ = (long *)0x0;
          }
          else {
            local_20._8_4_ = iVar11;
          }
        }
      }
      else {
        iVar11 = local_20._8_4_;
        if (local_30 != (long *)0x0) {
LAB_0106ac48:
          iVar11 = 0;
          goto joined_r0x0106ad88;
        }
      }
      if (!bVar5) {
        bVar7 = *(int *)(*(long *)(lVar12 + 0x38) + uVar13 * 4) == iVar11;
      }
      if (bVar7 < bVar6) break;
      if (!bVar6) {
        bVar8 = *(int *)(*(long *)(lVar12 + 0x28) + uVar13 * 4) == iVar11;
      }
      if ((bVar8 < bVar5) || (bVar8 < (bVar7 ^ 1U))) {
        if ((!bVar7) || ((*(ulong *)(lVar12 + 0x40) != uVar13 || (uVar13 == 0)))) {
          *param_8 = 0;
          goto LAB_0106aed4;
        }
        *param_8 = 0;
        *param_7 = 0;
        goto LAB_0106ae34;
      }
      uVar13 = uVar13 + 1;
      if ((long *)local_20._0_8_ != (long *)0x0) {
        if (*(ulong *)(local_20._0_8_ + 0x10) < *(ulong *)(local_20._0_8_ + 0x18)) {
          *(ulong *)(local_20._0_8_ + 0x10) = *(ulong *)(local_20._0_8_ + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_20._0_8_ + 0x50))();
        }
        local_20._8_4_ = -1;
      }
      bVar5 = true;
      if (bVar7) {
        bVar5 = *(ulong *)(lVar12 + 0x40) <= uVar13;
      }
      bVar6 = true;
      if (!bVar8) goto LAB_0106ac1c;
      bVar6 = *(ulong *)(lVar12 + 0x30) <= uVar13;
      if (!bVar6 < bVar5) break;
    } while( true );
  }
  iVar11 = 0;
  if (bVar7) {
LAB_0106ae08:
    if ((uVar13 != *(ulong *)(lVar12 + 0x40)) || (uVar13 == 0)) goto LAB_0106ad20;
    *param_8 = 0;
    if ((!bVar8) || (uVar13 != *(ulong *)(lVar12 + 0x30))) {
      *param_7 = iVar11 << 1;
      goto LAB_0106ae34;
    }
  }
  else {
LAB_0106ad20:
    if (((bVar8) && (*(ulong *)(lVar12 + 0x30) == uVar13)) && (uVar13 != 0)) {
      *param_8 = 1;
      *param_7 = iVar11 << 1;
LAB_0106ae5c:
      auVar3._12_4_ = uStack_14;
      auVar3._0_12_ = local_20;
      return auVar3;
    }
    *param_8 = 0;
    if (iVar11 != 0) {
      *param_7 = 6;
      auVar4._8_4_ = local_20._8_4_;
      auVar4._0_8_ = local_20._0_8_;
      auVar4._12_4_ = uStack_14;
      return auVar4;
    }
  }
LAB_0106aed4:
  *param_7 = 4;
LAB_0106ae34:
  auVar2._8_4_ = local_20._8_4_;
  auVar2._0_8_ = local_20._0_8_;
  auVar2._12_4_ = uStack_14;
  return auVar2;
}

