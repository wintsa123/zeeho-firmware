// 功能：功能未能确认；可见对 std::string::insert、std::string::append 的调用。
// rea decompile_all
// name: FUN_00f17810
// address: 0xf17810
// body: available
// range: 0xf17810-0xf17fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f17810(undefined8 param_1,long param_2,long param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  long *plVar9;
  uint uVar10;
  undefined8 uVar11;
  long local_58;
  long local_50;
  long local_48;
  undefined8 local_40;
  long local_38;
  long local_30;
  undefined8 local_28;
  char local_20;
  long *local_18;
  long *local_10;
  undefined8 local_8;
  
  if (param_3 == 0) {
    return;
  }
  local_58 = param_4;
  local_50 = param_3;
  local_48 = param_2;
  local_40 = FUN_00e78488(&local_50);
  cVar8 = FUN_00e77b50(&local_40,6);
  if (((((cVar8 == '\0') && (cVar8 = FUN_00e77b50(&local_40,0x13), cVar8 == '\0')) &&
       (cVar8 = FUN_00e77b50(&local_40,0x36), cVar8 == '\0')) &&
      ((cVar8 = FUN_00e77b50(&local_40,0x16), cVar8 == '\0' &&
       (cVar8 = FUN_00e77b50(&local_40,0x26), cVar8 == '\0')))) &&
     ((cVar8 = FUN_00e77b50(&local_40,0xb), cVar8 == '\0' &&
      ((cVar8 = FUN_00e77b50(&local_40,0x38), cVar8 == '\0' &&
       (cVar8 = FUN_00e77b50(&local_40,0x37), cVar8 == '\0')))))) {
    cVar8 = FUN_00e77b50(&local_40,0x25);
    if (((cVar8 != '\0') || (cVar8 = FUN_00e77b50(&local_40,0x3a), cVar8 != '\0')) ||
       (cVar8 = FUN_00e77b50(&local_40,0x24), cVar8 != '\0')) {
      FUN_00e77ed0((string *)&local_38,&local_40,0);
      plVar9 = (long *)std::string::insert((string *)&local_38,0,"Attribute \'",0xb);
      local_30 = *plVar9;
      *plVar9 = (long)&DAT_0140e830;
      plVar9 = (long *)std::string::append((string *)&local_30,
                                           "\' does not apply to function returns",0x24);
      local_28 = *plVar9;
      local_18 = &local_28;
      *plVar9 = (long)&DAT_0140e830;
      local_8 = CONCAT62(local_8._2_6_,0x104);
      FUN_00f15dec(param_1,&local_18,&local_58);
      if ((undefined8 *)(local_28 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00f121c8((undefined8 *)(local_28 + -0x18),&local_18);
      }
      if ((undefined8 *)(local_30 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00f121c8((undefined8 *)(local_30 + -0x18),&local_18);
      }
      if ((undefined8 *)(local_38 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
        return;
      }
      FUN_00f121c8((undefined8 *)(local_38 + -0x18),&local_18);
      return;
    }
    FUN_00f172d8(param_1,local_40,**(undefined8 **)(local_48 + 0x10),local_58);
    iVar2 = *(int *)(local_48 + 0xc);
    if (iVar2 != 1) {
      bVar7 = false;
      bVar6 = false;
      bVar5 = false;
      bVar4 = false;
      bVar3 = false;
      uVar10 = 0;
      while( true ) {
        uVar1 = uVar10 + 1;
        uVar11 = *(undefined8 *)(*(long *)(local_48 + 0x10) + (ulong)uVar1 * 8);
        local_28 = FUN_00e78454(&local_50,uVar10);
        FUN_00f172d8(param_1,local_28,uVar11,local_58);
        cVar8 = FUN_00e77b50(&local_28,0x13);
        if (cVar8 != '\0') {
          if (bVar3) {
            local_18 = (long *)0x12fb400;
            goto LAB_00f1787c;
          }
          bVar3 = true;
        }
        cVar8 = FUN_00e77b50(&local_28,0x26);
        if (cVar8 != '\0') {
          if (bVar4) {
            local_18 = (long *)0x12fb430;
            goto LAB_00f1787c;
          }
          cVar8 = FUN_00f04bd0(uVar11,**(undefined8 **)(local_48 + 0x10));
          if (cVar8 == '\0') {
            local_18 = (long *)0x12fb460;
            goto LAB_00f1787c;
          }
          bVar4 = true;
        }
        cVar8 = FUN_00e77b50(&local_28,0x36);
        if (cVar8 != '\0') {
          if (bVar5) {
            local_18 = (long *)0x12fb4a0;
            goto LAB_00f1787c;
          }
          if (1 < uVar10) {
            local_18 = (long *)0x12fb4c8;
            goto LAB_00f1787c;
          }
          bVar5 = true;
        }
        cVar8 = FUN_00e77b50(&local_28,0x38);
        if (cVar8 != '\0') {
          if (bVar6) {
            local_18 = (long *)0x12fb500;
            goto LAB_00f1787c;
          }
          bVar6 = true;
        }
        cVar8 = FUN_00e77b50(&local_28,0x37);
        if (cVar8 != '\0') {
          if (bVar7) {
            local_18 = (long *)0x12fb530;
            goto LAB_00f1787c;
          }
          bVar7 = true;
        }
        cVar8 = FUN_00e77b50(&local_28,0xb);
        if ((cVar8 != '\0') && (uVar10 != *(int *)(local_48 + 0xc) - 2U)) {
          local_18 = (long *)0x12fb560;
          goto LAB_00f1787c;
        }
        if (iVar2 - 1U == uVar1) break;
        uVar10 = uVar1;
      }
    }
    cVar8 = FUN_00e7860c(&local_50,0xffffffff);
    if (cVar8 == '\0') {
      return;
    }
    uVar11 = FUN_00e784ac(&local_50);
    FUN_00f15e80(param_1,uVar11,1,local_58);
    cVar8 = FUN_00e78644(&local_50,0x24);
    if ((cVar8 == '\0') || (cVar8 = FUN_00e78644(&local_50,0x25), cVar8 == '\0')) {
      cVar8 = FUN_00e78644(&local_50,0x24);
      if ((cVar8 == '\0') || (cVar8 = FUN_00e78644(&local_50,0x3a), cVar8 == '\0')) {
        cVar8 = FUN_00e78644(&local_50,0x25);
        if ((cVar8 == '\0') || (cVar8 = FUN_00e78644(&local_50,0x3a), cVar8 == '\0')) {
          cVar8 = FUN_00e78644(&local_50,0x24);
          if ((cVar8 == '\0') || (cVar8 = FUN_00e78644(&local_50,0xe), cVar8 == '\0')) {
            cVar8 = FUN_00e78644(&local_50,0x24);
            if ((cVar8 == '\0') || (cVar8 = FUN_00e78644(&local_50,0xd), cVar8 == '\0')) {
              cVar8 = FUN_00e78644(&local_50,0x1a);
              if ((cVar8 == '\0') || (cVar8 = FUN_00e78644(&local_50,3), cVar8 == '\0')) {
                cVar8 = FUN_00e78644(&local_50,0x23);
                if (cVar8 != '\0') {
                  cVar8 = FUN_00e78644(&local_50,0x1a);
                  if (cVar8 == '\0') {
                    local_18 = (long *)0x12fb588;
                    goto LAB_00f1787c;
                  }
                  cVar8 = FUN_00e78644(&local_50,0x22);
                  if (cVar8 != '\0') {
                    local_18 = (long *)0x12fb5b8;
                    goto LAB_00f1787c;
                  }
                  cVar8 = FUN_00e78644(&local_50,0x11);
                  if (cVar8 != '\0') {
                    local_18 = (long *)0x12fb5f0;
                    goto LAB_00f1787c;
                  }
                }
                cVar8 = FUN_00e78644(&local_50,0x10);
                if ((cVar8 == '\0') || (*(byte *)(local_58 + 0x20) >> 6 == 2)) {
                  cVar8 = FUN_00e78644(&local_50,2);
                  if (cVar8 == '\0') {
                    return;
                  }
                  FUN_00e78bcc(&local_28,&local_50,0xffffffff);
                  local_18 = &local_48;
                  local_10 = &local_58;
                  local_8 = param_1;
                  cVar8 = FUN_00229cc4(&local_18,"element size",0xc,local_28 & 0xffffffff);
                  if (cVar8 == '\0') {
                    return;
                  }
                  if (local_20 == '\0') {
                    return;
                  }
                  FUN_00229cc4(&local_18,"number of elements",0x12,local_28._4_4_);
                  return;
                }
                local_18 = (long *)0x12fb628;
              }
              else {
                local_18 = (long *)0x12fb380;
              }
            }
            else {
              local_18 = (long *)0x12fb780;
            }
          }
          else {
            local_18 = (long *)0x12fb730;
          }
        }
        else {
          local_18 = (long *)0x12fb348;
        }
      }
      else {
        local_18 = (long *)0x12fb310;
      }
    }
    else {
      local_18 = (long *)0x12fb2d8;
    }
  }
  else {
    local_18 = (long *)0x12fb680;
  }
LAB_00f1787c:
  local_8 = CONCAT62(local_8._2_6_,0x100);
  local_8 = CONCAT71(local_8._1_7_,3);
  FUN_00f15dec(param_1,&local_18,&local_58);
  return;
}

