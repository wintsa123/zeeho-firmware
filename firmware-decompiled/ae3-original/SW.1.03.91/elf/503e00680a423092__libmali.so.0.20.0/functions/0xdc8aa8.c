// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00dc8aa8
// address: 0xdc8aa8
// body: available
// range: 0xdc8aa8-0xdc8ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdc8ddc to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc8aa8(long param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  int iVar5;
  size_t __n;
  undefined1 *puVar6;
  long lVar7;
  bool bVar8;
  long *plVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  uVar3 = FUN_0101f034(param_2,*(undefined4 *)(param_1 + 0x48));
  FUN_005debd0(uVar3," = MemoryPhi(");
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    uVar2 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    plVar9 = (long *)(param_1 + uVar2 * -0x18);
  }
  else {
    plVar9 = *(long **)(param_1 + -8);
    uVar2 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  }
  plVar1 = plVar9 + uVar2 * 3;
  if (plVar9 == plVar1) {
LAB_00dc8d0c:
    puVar4 = *(undefined1 **)(param_2 + 0x18);
    if (puVar4 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar4 + 1;
      *puVar4 = 0x29;
      return;
    }
    FUN_0101f140(param_2,0x29);
    return;
  }
  bVar8 = true;
  if ((*(byte *)(param_1 + 0x17) & 0x40) != 0) goto LAB_00dc8c24;
LAB_00dc8b30:
  lVar10 = *plVar9;
  lVar7 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
  lVar7 = *(long *)(lVar7 + (ulong)*(uint *)(param_1 + 0x4c) * 0x18 + 8 +
                            (((long)plVar9 - lVar7 >> 3) * -0x5555555555555555 & 0xffffffffU) * 8);
  if (!bVar8) goto LAB_00dc8c4c;
LAB_00dc8b64:
  puVar4 = *(undefined1 **)(param_2 + 0x18);
  if (*(undefined1 **)(param_2 + 0x10) <= puVar4) goto LAB_00dc8c78;
LAB_00dc8b74:
  *(undefined1 **)(param_2 + 0x18) = puVar4 + 1;
  *puVar4 = 0x7b;
  if ((*(byte *)(lVar7 + 0x17) >> 5 & 1) == 0) goto LAB_00dc8c94;
LAB_00dc8b8c:
  auVar11 = FUN_00f0c9c8(lVar7);
  __n = auVar11._8_8_;
  puVar6 = *(undefined1 **)(param_2 + 0x10);
  puVar4 = *(undefined1 **)(param_2 + 0x18);
  if ((ulong)((long)puVar6 - (long)puVar4) < __n) {
    FUN_0101f278(param_2,auVar11._0_8_,__n);
    puVar4 = *(undefined1 **)(param_2 + 0x18);
    puVar6 = *(undefined1 **)(param_2 + 0x10);
  }
  else if (__n != 0) {
    memcpy(puVar4,auVar11._0_8_,__n);
    puVar6 = *(undefined1 **)(param_2 + 0x10);
    puVar4 = (undefined1 *)(*(long *)(param_2 + 0x18) + __n);
    *(undefined1 **)(param_2 + 0x18) = puVar4;
  }
  if (puVar6 <= puVar4) goto LAB_00dc8cb8;
LAB_00dc8bbc:
  *(undefined1 **)(param_2 + 0x18) = puVar4 + 1;
  *puVar4 = 0x2c;
  if (*(char *)(lVar10 + 0x10) == '\x16') goto LAB_00dc8cd0;
LAB_00dc8bd4:
  iVar5 = *(int *)(lVar10 + 0x48);
  if (iVar5 == 0) goto LAB_00dc8cd8;
LAB_00dc8bdc:
  FUN_0101f034(param_2,iVar5);
  puVar4 = *(undefined1 **)(param_2 + 0x18);
  if (*(undefined1 **)(param_2 + 0x10) <= puVar4) goto LAB_00dc8cf4;
  do {
    *(undefined1 **)(param_2 + 0x18) = puVar4 + 1;
    *puVar4 = 0x7d;
    while( true ) {
      plVar9 = plVar9 + 3;
      if (plVar9 == plVar1) goto LAB_00dc8d0c;
      bVar8 = false;
      if ((*(byte *)(param_1 + 0x17) & 0x40) == 0) goto LAB_00dc8b30;
LAB_00dc8c24:
      lVar10 = *plVar9;
      lVar7 = *(long *)(*(long *)(param_1 + -8) +
                       (ulong)*(uint *)(param_1 + 0x4c) * 0x18 + 8 +
                       (((long)plVar9 - *(long *)(param_1 + -8) >> 3) * -0x5555555555555555 &
                       0xffffffffU) * 8);
      if (bVar8) goto LAB_00dc8b64;
LAB_00dc8c4c:
      puVar4 = *(undefined1 **)(param_2 + 0x18);
      if (*(undefined1 **)(param_2 + 0x10) <= puVar4) {
        FUN_0101f140(param_2,0x2c);
        goto LAB_00dc8b64;
      }
      *(undefined1 **)(param_2 + 0x18) = puVar4 + 1;
      *puVar4 = 0x2c;
      puVar4 = *(undefined1 **)(param_2 + 0x18);
      if (puVar4 < *(undefined1 **)(param_2 + 0x10)) goto LAB_00dc8b74;
LAB_00dc8c78:
      FUN_0101f140(param_2,0x7b);
      if ((*(byte *)(lVar7 + 0x17) >> 5 & 1) != 0) goto LAB_00dc8b8c;
LAB_00dc8c94:
      FUN_00e6dc0c(lVar7,param_2,0,0);
      puVar4 = *(undefined1 **)(param_2 + 0x18);
      if (puVar4 < *(undefined1 **)(param_2 + 0x10)) goto LAB_00dc8bbc;
LAB_00dc8cb8:
      FUN_0101f140(param_2,0x2c);
      if (*(char *)(lVar10 + 0x10) != '\x16') goto LAB_00dc8bd4;
LAB_00dc8cd0:
      iVar5 = *(int *)(lVar10 + 0x54);
      if (iVar5 != 0) goto LAB_00dc8bdc;
LAB_00dc8cd8:
      FUN_005debd0(param_2,"liveOnEntry");
      puVar4 = *(undefined1 **)(param_2 + 0x18);
      if (puVar4 < *(undefined1 **)(param_2 + 0x10)) break;
LAB_00dc8cf4:
      FUN_0101f140(param_2,0x7d);
    }
  } while( true );
}

