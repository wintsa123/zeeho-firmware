// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00be40dc
// address: 0xbe40dc
// body: available
// range: 0xbe40dc-0xbe431b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00be40dc(long *param_1,undefined8 param_2)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  lVar7 = *param_1;
  sVar2 = *(short *)(lVar7 + 0x18);
  if (sVar2 == 0) {
    puVar8 = *(undefined8 **)(lVar7 + 0x20);
    uVar1 = *(uint *)(puVar8 + 4);
    uVar5 = 1L << (uVar1 - 1 & 0x3f);
    if (uVar1 < 0x41) {
      uVar6 = puVar8[3];
      if ((uVar5 & uVar6) == 0) {
        iVar3 = (int)LZCOUNT(uVar6);
        if (uVar6 == 0) {
          iVar3 = 0x40;
        }
        if (0x40 < 0x41U - iVar3) {
          return 0;
        }
        goto LAB_00be420c;
      }
      uVar5 = ~(uVar6 << ((ulong)(0x40 - uVar1) & 0x3f));
      iVar3 = (int)LZCOUNT(uVar5);
      if (uVar5 == 0) {
        iVar3 = 0x40;
      }
    }
    else if ((uVar5 & *(ulong *)(puVar8[3] + (ulong)(uVar1 - 1 >> 6) * 8)) == 0) {
      iVar3 = FUN_00fd9f6c();
    }
    else {
      iVar3 = FUN_00fda054();
    }
    if ((uVar1 + 1) - iVar3 < 0x41) {
LAB_00be420c:
      lVar4 = FUN_00de9aa0(param_2,*puVar8,0,0);
      *param_1 = lVar4;
      lVar7 = *(long *)(lVar7 + 0x20);
      if (*(uint *)(lVar7 + 0x20) < 0x41) {
        uVar5 = (ulong)(0x40 - *(uint *)(lVar7 + 0x20));
        return (*(long *)(lVar7 + 0x18) << (uVar5 & 0x3f)) >> (uVar5 & 0x3f);
      }
      return **(long **)(lVar7 + 0x18);
    }
  }
  else {
    if (sVar2 == 4) {
      local_50 = auStack_40;
      local_48 = 0;
      local_44 = 8;
      FUN_00be3d2c(&local_50,*(long *)(lVar7 + 0x20),
                   *(long *)(lVar7 + 0x20) + *(long *)(lVar7 + 0x28) * 8);
      lVar4 = FUN_00be40dc(local_50,param_2);
      if (lVar4 != 0) {
        lVar7 = FUN_00e04d54(param_2,&local_50,0,0);
        *param_1 = lVar7;
      }
LAB_00be42f4:
      if (local_50 != auStack_40) {
        free(local_50);
      }
      return lVar4;
    }
    if (sVar2 == 7) {
      local_50 = auStack_40;
      local_48 = 0;
      local_44 = 8;
      FUN_00be3d2c(&local_50,*(long *)(lVar7 + 0x20),
                   *(long *)(lVar7 + 0x20) + *(long *)(lVar7 + 0x28) * 8);
      lVar4 = FUN_00be40dc(local_50,param_2);
      if (lVar4 != 0) {
        lVar7 = FUN_00e01984(param_2,&local_50,*(undefined8 *)(lVar7 + 0x30),0);
        *param_1 = lVar7;
      }
      goto LAB_00be42f4;
    }
  }
  return 0;
}

