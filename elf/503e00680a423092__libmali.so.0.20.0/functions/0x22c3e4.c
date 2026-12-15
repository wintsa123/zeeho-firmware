// 功能：功能未能确认；可见对 std::string::append 的调用。
// rea decompile_all
// name: FUN_0022c3e4
// address: 0x22c3e4
// body: available
// range: 0x22c3e4-0x22c7fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0022c3e4(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  int *piVar8;
  undefined8 uVar9;
  long lVar10;
  ulong *puVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 *local_48;
  ulong local_40;
  long local_38;
  undefined8 local_30;
  undefined1 *local_28;
  ulong local_20;
  ulong *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_48 = &DAT_0140e830;
  FUN_00f50040();
  uVar7 = FUN_00f4ff4c();
  piVar8 = (int *)FUN_00f50040(param_1);
  local_18[0] = (ulong *)0x1302f08;
  local_7 = 1;
  local_8 = 3;
  cVar4 = FUN_00f508ec(param_1,*piVar8 != 3,local_18);
  if (cVar4 == '\0') {
    cVar4 = FUN_00f32804(param_1,(string *)&local_48);
    if (cVar4 == '\0') {
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      cVar4 = FUN_00f50b10(param_1,0x19);
      if (cVar4 == '\0') {
LAB_0022c4a8:
        uVar15 = 0;
      }
      else {
        piVar8 = (int *)FUN_00f50040(param_1);
        if ((*piVar8 != 0x19) &&
           ((cVar5 = FUN_00f5005c(param_1,&local_30), cVar5 != '\0' ||
            (cVar5 = FUN_00f324a8(param_1,&local_40), cVar5 != '\0')))) goto LAB_0022c7c0;
        cVar4 = FUN_00f50b10(param_1,0x19);
        if (cVar4 == '\0') goto LAB_0022c4a8;
        FUN_00f50040(param_1);
        uVar15 = FUN_00f4ff4c();
        local_18[0] = (ulong *)0x0;
        cVar4 = FUN_00f32208(param_1,&local_38,local_18);
        if (cVar4 != '\0') goto LAB_0022c480;
      }
      local_18[0] = (ulong *)0x1302f30;
      local_7 = 1;
      local_8 = 3;
      cVar4 = FUN_00f50a64(param_1,9,local_18);
      if (cVar4 == '\0') {
        local_7 = 1;
        local_18[0] = (ulong *)0x1302f58;
        local_8 = 3;
        cVar4 = FUN_00f508b4(param_1,local_40 >> 0x3f,local_30,local_18);
        lVar3 = local_38;
        uVar2 = local_40;
        if (cVar4 == '\0') {
          uVar14 = *(undefined8 *)(param_1 + 0xd0);
          local_28 = &DAT_0140e830;
          uVar9 = FUN_00f4ff44(param_1 + 0x28);
          iVar6 = FUN_00ffecb0(uVar14,(string *)&local_48,uVar9,(string *)&local_28);
          if (iVar6 == 0) {
            cVar5 = '\x01';
          }
          else {
            lVar10 = *(long *)(**(long **)(param_1 + 0xd0) + (ulong)(iVar6 - 1) * 0x18);
            lVar13 = *(long *)(lVar10 + 8);
            uVar12 = *(long *)(lVar10 + 0x10) - lVar13;
            uVar1 = uVar12;
            if (uVar2 < uVar12) {
              uVar1 = uVar2;
            }
            uVar12 = uVar12 - uVar1;
            if (lVar3 == 0) {
LAB_0022c6dc:
              (**(code **)(**(long **)(param_1 + 0xc0) + 400))
                        (*(long **)(param_1 + 0xc0),lVar13 + uVar1,uVar12);
              cVar5 = '\0';
            }
            else {
              uVar9 = (**(code **)(**(long **)(param_1 + 0xc0) + 0x40))(*(long **)(param_1 + 0xc0));
              cVar4 = FUN_00f81578(lVar3,&local_20,uVar9);
              if (cVar4 == '\0') {
                local_7 = 1;
                local_18[0] = (ulong *)0x1302b10;
                local_8 = 3;
                cVar5 = FUN_00f5035c(param_1,uVar15,local_18,0,0);
              }
              else {
                if (-1 < (long)local_20) {
                  if (local_20 < uVar12) {
                    uVar12 = local_20;
                  }
                  goto LAB_0022c6dc;
                }
                local_7 = 1;
                local_18[0] = (ulong *)0x1302f70;
                local_8 = 3;
                cVar5 = FUN_00f2c9c4(param_1,uVar15,local_18,0,0);
              }
            }
          }
          if ((undefined8 *)(local_28 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_00f2bf04(local_28 + -0x18,local_18);
          }
          cVar4 = '\0';
          if (cVar5 != '\0') {
            std::operator+("Could not find incbin file \'",(string *)&local_48);
            puVar11 = (ulong *)std::string::append((string *)&local_28,"\'");
            local_20 = *puVar11;
            *puVar11 = (ulong)&DAT_0140e830;
            local_7 = 1;
            local_18[0] = &local_20;
            local_8 = 4;
            cVar4 = FUN_00f5035c(param_1,uVar7,local_18,0,0);
            if ((undefined8 *)(local_20 - 0x18) != &std::string::_Rep::_S_empty_rep_storage) {
              FUN_00f2bf04((undefined8 *)(local_20 - 0x18),local_18);
            }
            if ((undefined8 *)(local_28 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
              FUN_00f2bf04(local_28 + -0x18,local_18);
            }
          }
          goto LAB_0022c7c0;
        }
      }
    }
  }
LAB_0022c480:
  cVar4 = '\x01';
LAB_0022c7c0:
  if ((undefined8 *)(local_48 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f2bf04(local_48 + -0x18,local_18);
  }
  return cVar4;
}

