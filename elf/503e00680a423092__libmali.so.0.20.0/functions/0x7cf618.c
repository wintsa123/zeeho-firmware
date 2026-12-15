// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_007cf618
// address: 0x7cf618
// body: available
// range: 0x7cf618-0x7cf863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_007cf618(long param_1,long param_2,undefined8 param_3)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  undefined8 *local_30;
  undefined8 local_28;
  ulong local_20;
  uint local_18;
  undefined8 local_10;
  uint local_8;
  
  local_28 = 0;
  cVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x4b8))
                    (*(long **)(param_1 + 0x10),param_2,&local_30);
  if (cVar2 == '\0') goto LAB_007cf65c;
  uVar6 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
  local_8 = FUN_00e9f634(uVar6,*local_30);
  local_18 = local_8;
  if (local_8 < 0x41) {
    local_20 = 0;
    local_10 = 0;
  }
  else {
    FUN_00fd8a88(&local_20,0,0);
    FUN_00fd8a88(&local_10,0,0);
  }
  uVar6 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
  FUN_00e4f9f8(local_30,&local_20,uVar6,0,0,0,0,0,1);
  if (local_18 < 0x41) {
    uVar7 = ~local_20;
    if (uVar7 != 0) {
      uVar7 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
      uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar3 = (uint)LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20);
      goto LAB_007cf7cc;
    }
  }
  else {
    uVar3 = FUN_00fda17c(&local_20);
LAB_007cf7cc:
    if (uVar3 == 0) {
      FUN_007a2304(&local_20);
LAB_007cf65c:
      if ((*(short *)(param_2 + 0x18) == 0xe) || (*(short *)(param_2 + 0x18) == 0x25)) {
        iVar8 = *(int *)(param_2 + 0x4c);
        uVar3 = 0;
      }
      else {
        cVar2 = FUN_007cf5a4(param_1,param_2,param_3);
        if (cVar2 == '\0') {
          return 0;
        }
        lVar4 = **(long **)(param_2 + 0x20);
        sVar1 = *(short *)(lVar4 + 0x18);
        if ((sVar1 != 0xe) && (sVar1 != 0x25)) {
          return 0;
        }
        iVar8 = *(int *)(lVar4 + 0x4c);
        lVar4 = *(long *)((*(long **)(param_2 + 0x20))[5] + 0x50);
        puVar5 = *(undefined8 **)(lVar4 + 0x18);
        if (0x40 < *(uint *)(lVar4 + 0x20)) {
          puVar5 = (undefined8 *)*puVar5;
        }
        uVar3 = (uint)puVar5;
      }
      if (iVar8 == -0x80000000) {
        return 0;
      }
      lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x38);
      uVar3 = uVar3 | *(uint *)(*(long *)(lVar4 + 8) +
                                (ulong)(uint)(iVar8 + *(int *)(lVar4 + 0x20)) * 0x28 + 0x10);
      return -uVar3 & uVar3;
    }
    if (uVar3 < 0x1f) {
      uVar3 = 1 << (ulong)(uVar3 & 0x1f);
      goto LAB_007cf7e0;
    }
  }
  uVar3 = 0x80000000;
LAB_007cf7e0:
  uVar3 = uVar3 | (uint)local_28;
  FUN_007a2304(&local_20);
  return -uVar3 & uVar3;
}

