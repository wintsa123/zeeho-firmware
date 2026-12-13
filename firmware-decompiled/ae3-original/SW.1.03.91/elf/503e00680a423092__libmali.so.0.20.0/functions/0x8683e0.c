// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_008683e0
// address: 0x8683e0
// body: available
// range: 0x8683e0-0x8685af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008683e0(long param_1,long *param_2,long param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong unaff_x20;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  local_18 = FUN_00e788cc(*(long *)param_2[4] + 0x70,0xffffffff,"strict-float-cast-overflow",0x1a);
  auVar9 = FUN_00e769f8(&local_18);
  if ((auVar9._8_8_ == 5) && (iVar3 = memcmp(auVar9._0_8_,"false",5), iVar3 == 0)) {
    return ZEXT816(0);
  }
  bVar1 = **(byte **)(param_1 + 0x28);
  lVar8 = *(long *)(*(byte **)(param_1 + 0x28) + 8);
  uVar2 = (uint)bVar1;
  if ((((bVar1 == 1) || ((bVar1 != 0 && (*(long *)(param_3 + ((long)(int)uVar2 + 0xe) * 8) != 0))))
      && (*(char *)(param_3 + (ulong)uVar2 * 0x113 + 0xade) == '\0')) &&
     ((*(byte *)(*param_2 + 0x298) >> 5 & 1) != 0)) {
    lVar7 = **(long **)(param_1 + 0x20);
    if (*(short *)(param_1 + 0x18) == 0xa0) {
      if (*(short *)(lVar7 + 0x18) == 0xa6) goto LAB_00868504;
    }
    else if ((*(short *)(param_1 + 0x18) == 0xa1) && (*(short *)(lVar7 + 0x18) == 0xa7)) {
LAB_00868504:
      plVar4 = *(long **)(lVar7 + 0x20);
      if ((*(byte *)(*(long *)(*plVar4 + 0x28) + (ulong)*(uint *)(plVar4 + 1) * 0x10) == uVar2) &&
         ((uVar2 != 0 ||
          (lVar8 == *(long *)(*(long *)(*plVar4 + 0x28) + (ulong)*(uint *)(plVar4 + 1) * 0x10 + 8)))
         )) {
        local_10 = *(long *)(param_1 + 0x40);
        if (local_10 != 0) {
          FUN_00ef4498(&local_10,local_10,2);
          plVar4 = *(long **)(lVar7 + 0x20);
        }
        local_8 = *(undefined4 *)(param_1 + 0x3c);
        auVar9 = FUN_007df47c(param_2,0xbe,&local_10,bVar1,lVar8,*plVar4,plVar4[1],0);
        unaff_x20 = auVar9._8_8_;
        uVar5 = auVar9._0_8_;
        uVar6 = unaff_x20 & 0xffffffff;
        if (local_10 != 0) {
          FUN_00ef1b74(&local_10);
        }
        goto LAB_0086845c;
      }
    }
  }
  uVar6 = 0;
  uVar5 = 0;
LAB_0086845c:
  auVar9._8_8_ = unaff_x20 & 0xffffffff00000000 | uVar6;
  auVar9._0_8_ = uVar5;
  return auVar9;
}

