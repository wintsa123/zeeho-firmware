// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_00d4eb78
// address: 0xd4eb78
// body: available
// range: 0xd4eb78-0xd4eeaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4eb78(undefined8 *param_1,ulong param_2,int param_3,undefined8 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 uVar11;
  long lVar12;
  long *plVar13;
  undefined *puVar14;
  int iVar15;
  undefined4 local_58 [2];
  undefined1 *local_50;
  undefined **local_48;
  char *local_40;
  double local_38;
  undefined **local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  undefined1 **local_8;
  
  lVar6 = FUN_00ecf01c(param_4,param_5);
  if (lVar6 != 0) {
    std::string::string((string *)&local_30,"",(allocator *)&local_48);
    puVar14 = local_30[-3];
    if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_00d4b3f0(local_30 + -3,(allocator *)&local_48);
    }
    iVar4 = DAT_013f4900;
    if (puVar14 == (undefined *)0x0) {
      param_3 = -1;
    }
    plVar13 = *(long **)param_1[1];
    lVar7 = *plVar13;
    if (lVar7 == 0) {
      local_50 = &DAT_0140e830;
    }
    else {
      lVar7 = *(long *)(lVar7 + 0x60);
      local_50 = &DAT_0140e830;
      if (lVar7 != 0) {
        iVar15 = 1;
        uVar5 = FUN_00d5a39c(lVar7,param_2,param_4,param_5);
        local_8 = &local_50;
        local_10 = 1;
        local_38 = (double)uVar5 * 100.0 * 4.656612873077393e-10;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = &PTR_FUN_01396850;
        local_40 = "label=\"%.1f%%\"";
        local_48 = &PTR_LAB_013a6810;
        FUN_0101f9e0((string *)&local_30,(allocator *)&local_48);
        if (iVar4 != 0) {
          lVar7 = *plVar13;
          if (lVar7 == 0) {
            local_48 = (undefined **)0x0;
          }
          else {
            uVar11 = 0xffffffff;
            lVar12 = *(long *)(lVar7 + 0x90);
            if (*(int *)(lVar7 + 0xa0) != 0) {
              uVar1 = *(int *)(lVar7 + 0xa0) - 1;
              uVar10 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar1);
              lVar3 = uVar10 * 0x10;
              if (param_2 == *(ulong *)(lVar12 + lVar3)) {
LAB_00d4ecec:
                uVar11 = *(undefined4 *)(lVar12 + lVar3 + 8);
              }
              else if (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8) {
                do {
                  uVar2 = (int)uVar10 + iVar15;
                  iVar15 = iVar15 + 1;
                  uVar10 = (ulong)(uVar2 & uVar1);
                  lVar3 = uVar10 * 0x10;
                  if (param_2 == *(ulong *)(lVar12 + lVar3)) goto LAB_00d4ecec;
                } while (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8);
                uVar11 = 0xffffffff;
              }
            }
            local_48 = (undefined **)CONCAT44(local_48._4_4_,uVar11);
            local_48 = (undefined **)FUN_00d53074(lVar7,(allocator *)&local_48);
          }
          uVar10 = FUN_00fe340c((allocator *)&local_48,uVar5);
          local_48 = (undefined **)param_1[3];
          FUN_00fe35c0(local_58,iVar4,100);
          uVar8 = FUN_00fe340c((allocator *)&local_48,local_58[0]);
          if (uVar8 <= uVar10) {
            FUN_005debd0((string *)&local_30,",color=\"red\"");
          }
        }
        if (local_18 != local_28) {
          FUN_0101f120((string *)&local_30);
        }
        FUN_0101eb04((string *)&local_30);
      }
    }
    if (param_3 < 0x41) {
      uVar9 = FUN_005debd0(*param_1,"\tNode");
      FUN_0101f0d8(uVar9,param_2);
      if (-1 < param_3) {
        uVar9 = FUN_005debd0(*param_1,&DAT_01213e40);
        FUN_0101f054(uVar9,(long)param_3);
      }
      uVar9 = FUN_005debd0(*param_1," -> Node");
      FUN_0101f0d8(uVar9,lVar6);
      if (*(long *)(local_50 + -0x18) != 0) {
        uVar9 = FUN_005debd0(*param_1,"[");
        uVar9 = FUN_0101f278(uVar9,local_50,*(undefined8 *)(local_50 + -0x18));
        FUN_005debd0(uVar9,"]");
      }
      FUN_005debd0(*param_1,";\n");
    }
    if ((undefined8 *)(local_50 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00d4b3f0(local_50 + -0x18,(string *)&local_30);
    }
  }
  return;
}

