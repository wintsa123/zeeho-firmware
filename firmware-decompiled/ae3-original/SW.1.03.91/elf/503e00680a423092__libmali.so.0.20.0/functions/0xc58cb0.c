// 功能：功能未能确认；函数体调用了 FUN_00c573e0、FUN_00e99134。
// rea decompile_all
// name: FUN_00c58cb0
// address: 0xc58cb0
// body: available
// range: 0xc58cb0-0xc58f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c58cb0(long param_1,long param_2,long *param_3,undefined8 param_4)

{
  ushort uVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long local_40;
  undefined8 local_38;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  long *local_18;
  uint local_10;
  undefined8 *local_8;
  
  if (*(char *)(*param_3 + 8) == '\v') {
    plVar9 = (long *)param_3[-3];
    cVar3 = *(char *)(*plVar9 + 8);
    if (cVar3 == '\x10') {
      cVar3 = *(char *)(**(long **)(*plVar9 + 0x10) + 8);
    }
    if (cVar3 == '\v') {
      local_8 = &local_38;
      local_18 = &local_40;
      local_40 = 0;
      local_38 = 0;
      if ((char)plVar9[2] == 'V') {
        cVar3 = FUN_00c573e0(&local_18,plVar9);
        if (((cVar3 != '\0') && (lVar4 = FUN_00e99134(local_38), lVar4 != 0)) &&
           (*(char *)(lVar4 + 0x10) == '\r')) {
          uVar1 = *(ushort *)(param_2 + 0x12);
          lVar10 = *(long *)(*plVar9 + 0x18);
          cVar3 = FUN_00fe1084(param_4,*(uint *)(lVar10 + 8) >> 8);
          lVar2 = local_40;
          if (cVar3 != '\0') {
            local_20 = 1;
            local_1f = 1;
            lVar8 = *(long *)(param_1 + 0x10);
            if ((*(byte *)(local_40 + 0x10) < 0x11) && (*(byte *)(lVar4 + 0x10) < 0x11)) {
              lVar4 = FUN_00e9baa4(local_40,lVar4,0);
              lVar5 = FUN_00d82e4c(lVar4,*(undefined8 *)(lVar8 + 0x60),0);
              if (lVar5 == 0) {
                lVar5 = lVar4;
              }
            }
            else {
              local_8 = (undefined8 *)CONCAT62(local_8._2_6_,0x101);
              lVar5 = FUN_00f0bbf8(0x38,2);
              FUN_00ed3584(lVar5,lVar2,lVar4,&local_18,0);
              plVar9 = *(long **)(lVar8 + 0x10);
              if (*(long *)(lVar8 + 8) != 0) {
                FUN_00e7cee0(*(long *)(lVar8 + 8) + 0x28,lVar5);
                lVar4 = *plVar9;
                *(long *)(lVar5 + 0x18) = lVar4;
                *(long **)(lVar5 + 0x20) = plVar9;
                *(long *)(lVar4 + 8) = lVar5 + 0x18;
                *plVar9 = lVar5 + 0x18;
              }
              FUN_00f115ec(lVar5,auStack_30,1);
              FUN_00c12a00(lVar8 + 0x40,lVar5);
              FUN_003b8320(lVar8,lVar5);
            }
            FUN_00fda330(&local_18,param_4,*(uint *)(lVar10 + 8) >> 8);
            uVar6 = FUN_00e9919c(lVar10,&local_18);
            if (0x40 < local_10) {
              FUN_00c572f0(&local_18);
            }
            local_8 = (undefined8 *)CONCAT62(local_8._2_6_,0x101);
            uVar7 = FUN_00f0bbf8(0x38,2);
            FUN_00c4d84c(uVar7,uVar1 & 0x7fff,lVar5,uVar6,&local_18);
            return uVar7;
          }
        }
      }
    }
  }
  return 0;
}

