// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a76e3c
// address: 0xa76e3c
// body: available
// range: 0xa76e3c-0xa7704f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa76f64 to 0x101f034 FUN_0101f034 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa77038 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a76e3c(long param_1,int param_2,char param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  size_t __n;
  undefined1 auVar7 [16];
  
  if (param_4 == 0) {
    if (param_3 != '\0') goto LAB_00a76f18;
  }
  else {
    iVar4 = *(int *)(param_4 + 0x20);
    if ((param_2 < 0) && (-iVar4 <= param_2)) {
      lVar1 = *(long *)(*(long *)(param_4 + 8) + (ulong)(uint)(iVar4 + param_2) * 0x28 + 0x18);
      if ((lVar1 != 0) && ((*(byte *)(lVar1 + 0x17) >> 5 & 1) != 0)) {
        FUN_00f0c9c8();
        iVar4 = *(int *)(param_4 + 0x20);
      }
      param_2 = param_2 + iVar4;
LAB_00a76f18:
      puVar6 = *(undefined8 **)(param_1 + 0x18);
      if ((ulong)(*(long *)(param_1 + 0x10) - (long)puVar6) < 0xd) {
        param_1 = FUN_0101f278(param_1,&USHORT_01295ec0,0xd);
      }
      else {
        *puVar6 = 0x732d646578696625;
        *(undefined8 *)((long)puVar6 + 5) = 0x2e6b636174732d64;
        *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 0xd;
      }
      FUN_0101f034(param_1,param_2);
      return;
    }
    lVar1 = *(long *)(*(long *)(param_4 + 8) + (ulong)(uint)(iVar4 + param_2) * 0x28 + 0x18);
    if ((lVar1 != 0) && ((*(byte *)(lVar1 + 0x17) >> 5 & 1) != 0)) {
      auVar7 = FUN_00f0c9c8();
      goto LAB_00a76e8c;
    }
  }
  auVar7 = ZEXT816(0);
LAB_00a76e8c:
  __n = auVar7._8_8_;
  puVar5 = *(undefined4 **)(param_1 + 0x18);
  if ((ulong)(*(long *)(param_1 + 0x10) - (long)puVar5) < 7) {
    uVar2 = FUN_0101f278(param_1,&USHORT_01295ed0,7);
    FUN_0101f034(uVar2,param_2);
  }
  else {
    *puVar5 = 0x61747325;
    *(undefined4 *)((long)puVar5 + 3) = 0x2e6b6361;
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 7;
    FUN_0101f034(param_1,param_2);
  }
  if (__n != 0) {
    puVar3 = *(undefined1 **)(param_1 + 0x18);
    if (puVar3 < *(undefined1 **)(param_1 + 0x10)) {
      *(undefined1 **)(param_1 + 0x18) = puVar3 + 1;
      *puVar3 = 0x2e;
    }
    else {
      param_1 = FUN_0101f140(param_1,0x2e);
    }
    if ((ulong)(*(long *)(param_1 + 0x10) - (long)*(void **)(param_1 + 0x18)) < __n) {
      FUN_0101f278(param_1,auVar7._0_8_,__n);
      return;
    }
    memcpy(*(void **)(param_1 + 0x18),auVar7._0_8_,__n);
    *(size_t *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + __n;
  }
  return;
}

