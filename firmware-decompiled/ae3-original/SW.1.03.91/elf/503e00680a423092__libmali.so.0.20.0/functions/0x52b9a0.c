// 功能：功能未能确认；函数体调用了 FUN_003f5840、FUN_0052b5c0。
// rea decompile_all
// name: FUN_0052b9a0
// address: 0x52b9a0
// body: available
// range: 0x52b9a0-0x52bbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0052b9a0(long *param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  puVar3 = (undefined8 *)*param_1;
  uVar8 = *puVar3;
  uVar11 = puVar3[0xac];
  uVar9 = puVar3[0xad];
  uVar10 = *(undefined8 *)(param_1[1] + 0x30);
  lVar4 = FUN_003f5840(uVar8);
  if ((lVar4 != 0) &&
     (iVar2 = FUN_0052b5c0(uVar8,uVar9,param_1[0x15],param_1[1],lVar4,
                           **(undefined8 **)(*param_1 + 0x268)), iVar2 != 0)) {
    lVar5 = FUN_005140e0(uVar10);
    *(long *)(lVar4 + 0x30) = lVar5;
    if ((lVar5 != 0) && (lVar5 = FUN_003f5260(uVar8,param_1[2],0), lVar5 != 0)) {
      *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(param_1[2] + 0x20);
      iVar2 = FUN_003f4c20(uVar9,lVar4,lVar5,uVar8);
      if (((iVar2 != 0) &&
          (lVar6 = FUN_003f8fe0(uVar11,0x5e,1,*(undefined8 *)(param_1[0x15] + 0x118)), lVar6 != 0))
         && (lVar7 = FUN_003f5500(uVar8,0x44,0), lVar7 != 0)) {
        *(long *)(lVar7 + 8) = lVar6;
        FUN_003f6ea0(&local_48);
        local_60 = local_8;
        local_a0 = local_48;
        uStack_98 = uStack_40;
        local_90 = local_38;
        uStack_88 = uStack_30;
        local_80 = local_28;
        uStack_78 = uStack_20;
        local_70 = local_18;
        uStack_68 = uStack_10;
        lVar6 = FUN_00514480(uVar8,param_2,param_3,lVar6,&local_a0,0);
        if (lVar6 != 0) {
          *(byte *)(lVar6 + 0x139) = *(byte *)(lVar6 + 0x139) | 0x40;
          iVar2 = FUN_003f4c20(uVar9,lVar4,lVar7,uVar8);
          if ((iVar2 != 0) && (lVar7 = FUN_003f5880(uVar8,lVar6), lVar7 != 0)) {
            **(long **)(lVar7 + 0x18) = lVar4;
            *(long *)(lVar6 + 0x70) = lVar4;
            iVar2 = FUN_003f4c20(uVar9,param_1[1],lVar7,uVar8);
            if ((iVar2 != 0) &&
               ((cVar1 = FUN_003ff240(*(undefined8 *)(param_1[0x15] + 0x110),4), cVar1 == '\0' ||
                (iVar2 = FUN_0052ad20(param_1,lVar6,lVar5), iVar2 != 0)))) {
              *(long *)(param_1[0x15] + (param_4 & 0xffffffff) * 8 + 0x80) = lVar6;
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

