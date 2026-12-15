// 功能：功能未能确认；可见对 SUB84、equal 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
// address: 0x1047450
// body: available
// range: 0x1047450-0x104783b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, bool&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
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
  uint uVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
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
      cVar9 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)local_20,
                         (istreambuf_iterator *)&local_30);
      if (cVar9 != '\0') {
        *param_7 = *param_7 | 2;
        auVar1._12_4_ = uStack_14;
        auVar1._0_12_ = local_20;
        return auVar1;
      }
    }
LAB_01047788:
    auVar3._12_4_ = uStack_14;
    auVar3._0_12_ = local_20;
    return auVar3;
  }
  bVar8 = true;
  uVar14 = 0;
  lVar11 = __use_cache<std::__numpunct_cache<char>>::operator()
                     ((__use_cache<std::__numpunct_cache<char>> *)&local_8,
                      (locale *)(param_6 + 0xd0));
  bVar5 = *(long *)(lVar11 + 0x40) == 0;
  bVar7 = true;
  bVar6 = *(long *)(lVar11 + 0x30) == 0;
LAB_0104753c:
  if (bVar5 <= (bVar6 ^ 1U)) {
    do {
      if ((long *)local_20._0_8_ == (long *)0x0) {
LAB_01047750:
        if (local_30 == (long *)0x0) {
LAB_01047704:
          iVar15 = 1;
          goto joined_r0x01047708;
        }
        iVar15 = 1;
LAB_01047568:
joined_r0x010476dc:
        iVar13 = 0;
        if ((int)local_28 == -1) {
          if ((byte *)local_30[2] < (byte *)local_30[3]) {
            uVar10 = (uint)*(byte *)local_30[2];
          }
          else {
            uVar10 = (**(code **)(*local_30 + 0x48))();
            if (uVar10 == 0xffffffff) {
              local_30 = (long *)0x0;
              iVar13 = 1;
              goto LAB_01047578;
            }
          }
          local_28 = CONCAT44(local_28._4_4_,uVar10);
          if (iVar15 == 0) goto LAB_01047704;
        }
        else {
LAB_01047578:
          if (iVar13 == iVar15) goto LAB_01047704;
        }
LAB_01047580:
        if ((long *)local_20._0_8_ == (long *)0x0) {
LAB_01047778:
          uVar12 = 0xff;
        }
        else {
          if (local_20._8_4_ != 0xffffffff) goto LAB_01047594;
          if (*(byte **)(local_20._0_8_ + 0x10) < *(byte **)(local_20._0_8_ + 0x18)) {
            uVar10 = (uint)**(byte **)(local_20._0_8_ + 0x10);
          }
          else {
            uVar10 = (**(code **)(*(long *)local_20._0_8_ + 0x48))();
            if (uVar10 == 0xffffffff) {
              local_20._0_8_ = (long *)0x0;
              goto LAB_01047778;
            }
          }
          uVar12 = uVar10 & 0xff;
          local_20._8_4_ = uVar10;
        }
      }
      else {
        if (local_20._8_4_ == 0xffffffff) {
          if (*(byte **)(local_20._0_8_ + 0x10) < *(byte **)(local_20._0_8_ + 0x18)) {
            uVar10 = (uint)**(byte **)(local_20._0_8_ + 0x10);
          }
          else {
            uVar10 = (**(code **)(*(long *)local_20._0_8_ + 0x48))();
            if (uVar10 == 0xffffffff) {
              local_20._0_8_ = (long *)0x0;
              goto LAB_01047750;
            }
          }
          iVar15 = 0;
          local_20._8_4_ = uVar10;
          if (local_30 != (long *)0x0) {
            goto joined_r0x010476dc;
          }
          goto LAB_01047580;
        }
        iVar15 = 0;
        if (local_30 != (long *)0x0) goto LAB_01047568;
LAB_01047594:
        uVar12 = (uint)(byte)local_20[8];
      }
      if (!bVar5) {
        bVar7 = *(byte *)(*(long *)(lVar11 + 0x38) + uVar14) == uVar12;
      }
      if (bVar7 < bVar6) break;
      if (!bVar6) {
        bVar8 = *(byte *)(*(long *)(lVar11 + 0x28) + uVar14) == uVar12;
      }
      if ((bVar8 < bVar5) || (bVar8 < (bVar7 ^ 1U))) {
        if ((bVar7) && ((uVar14 == *(ulong *)(lVar11 + 0x40) && (uVar14 != 0)))) {
          *param_8 = 0;
          *param_7 = 0;
          goto LAB_0104766c;
        }
        *param_8 = 0;
        goto LAB_01047800;
      }
      uVar14 = uVar14 + 1;
      if ((long *)local_20._0_8_ != (long *)0x0) {
        if (*(ulong *)(local_20._0_8_ + 0x10) < *(ulong *)(local_20._0_8_ + 0x18)) {
          *(ulong *)(local_20._0_8_ + 0x10) = *(ulong *)(local_20._0_8_ + 0x10) + 1;
        }
        else {
          (**(code **)(*(long *)local_20._0_8_ + 0x50))();
        }
        local_20._8_4_ = 0xffffffff;
      }
      bVar5 = true;
      if (bVar7) {
        bVar5 = *(ulong *)(lVar11 + 0x40) <= uVar14;
      }
      bVar6 = true;
      if (!bVar8) goto LAB_0104753c;
      bVar6 = *(ulong *)(lVar11 + 0x30) <= uVar14;
      if (!bVar6 < bVar5) break;
    } while( true );
  }
  iVar15 = 0;
joined_r0x01047708:
  if (((bVar7) && (*(ulong *)(lVar11 + 0x40) == uVar14)) && (uVar14 != 0)) {
    *param_8 = 0;
    if ((!bVar8) || (*(ulong *)(lVar11 + 0x30) != uVar14)) {
      *param_7 = iVar15 << 1;
      goto LAB_0104766c;
    }
  }
  else {
    if (((bVar8) && (*(ulong *)(lVar11 + 0x30) == uVar14)) && (uVar14 != 0)) {
      *param_8 = 1;
      *param_7 = iVar15 << 1;
      goto LAB_01047788;
    }
    *param_8 = 0;
    if (iVar15 != 0) {
      *param_7 = 6;
      auVar4._8_4_ = local_20._8_4_;
      auVar4._0_8_ = local_20._0_8_;
      auVar4._12_4_ = uStack_14;
      return auVar4;
    }
  }
LAB_01047800:
  *param_7 = 4;
LAB_0104766c:
  auVar2._8_4_ = local_20._8_4_;
  auVar2._0_8_ = local_20._0_8_;
  auVar2._12_4_ = uStack_14;
  return auVar2;
}

