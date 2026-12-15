// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003b1d80
// address: 0x3b1d80
// body: available
// range: 0x3b1d80-0x3b1fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003b1d80(void)

{
  size_t __size;
  undefined1 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long *plVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  void *local_28;
  size_t local_20;
  undefined1 *local_18;
  void *local_10;
  undefined8 local_8;
  
  uVar9 = DAT_013d12b8;
  DAT_013d14c0 = 0;
  DAT_013d14c8 = 0;
  DAT_013d1270 = 1;
  lVar10 = (ulong)DAT_013d12b8 * 0x16 + 6;
  if (DAT_013d12b8 != 0) {
    uVar8 = 0;
    plVar7 = &DAT_013d1278;
    do {
      uVar8 = uVar8 + 1;
      lVar3 = FUN_0053e920(*plVar7,0x40);
      lVar4 = FUN_0053e920(*plVar7 + 0x40);
      lVar5 = FUN_0053e920(*plVar7 + 0x80,0x40);
      lVar10 = lVar10 + lVar3 + lVar4 + 3 + lVar5;
      plVar7 = plVar7 + 1;
    } while (uVar8 < DAT_013d12b8);
  }
  __size = lVar10 + 8;
  pvVar6 = malloc(__size);
  if (pvVar6 != (void *)0x0) {
    puVar1 = (undefined1 *)((long)pvVar6 + 8);
    local_8 = 0;
    local_18 = &LAB_003b2c20;
    local_28 = pvVar6;
    local_20 = __size;
    local_10 = pvVar6;
    FUN_003b3f80(1,pvVar6,__size);
    *(undefined1 *)((long)pvVar6 + 9) = 8;
    uVar8 = DAT_013d12b8;
    *(uint *)((long)pvVar6 + 10) = uVar9;
    *puVar1 = 3;
    if (uVar8 != 0) {
      uVar9 = 0;
      lVar10 = 6;
      plVar7 = &DAT_013d1278;
      do {
        pvVar6 = (void *)*plVar7;
        *(uint *)(puVar1 + lVar10) = uVar9;
        iVar2 = FUN_0053e920(pvVar6,0x40);
        uVar8 = iVar2 + 1;
        *(uint *)(puVar1 + lVar10 + 4) = uVar8;
        lVar3 = (ulong)uVar8 + lVar10 + 8;
        memcpy(puVar1 + lVar10 + 8,pvVar6,(ulong)uVar8);
        if (*(long *)(*plVar7 + 0xc0) == 0) {
          iVar2 = FUN_0053e920(&DAT_011a7ac0,0x40);
          uVar8 = iVar2 + 1;
          *(uint *)(puVar1 + lVar3) = uVar8;
          lVar10 = (ulong)uVar8 + lVar3 + 4;
          memcpy(puVar1 + lVar3 + 4,&DAT_011a7ac0,(ulong)uVar8);
        }
        else {
          iVar2 = FUN_0053e920(&DAT_011a7ab0,0x40);
          uVar8 = iVar2 + 1;
          *(uint *)(puVar1 + lVar3) = uVar8;
          lVar10 = (ulong)uVar8 + lVar3 + 4;
          memcpy(puVar1 + lVar3 + 4,&DAT_011a7ab0,(ulong)uVar8);
        }
        lVar5 = *plVar7;
        uVar9 = uVar9 + 1;
        iVar2 = FUN_0053e920((void *)(lVar5 + 0x40));
        uVar8 = iVar2 + 1;
        *(uint *)(puVar1 + lVar10) = uVar8;
        lVar4 = (ulong)uVar8 + lVar10 + 4;
        lVar3 = lVar4 + 4;
        memcpy(puVar1 + lVar10 + 4,(void *)(lVar5 + 0x40),(ulong)uVar8);
        lVar5 = *plVar7;
        iVar2 = FUN_0053e920((void *)(lVar5 + 0x80),0x40);
        uVar8 = iVar2 + 1;
        *(uint *)(puVar1 + lVar4) = uVar8;
        lVar10 = lVar3 + (ulong)uVar8;
        memcpy(puVar1 + lVar3,(void *)(lVar5 + 0x80),(ulong)uVar8);
        plVar7 = plVar7 + 1;
      } while (uVar9 < DAT_013d12b8);
    }
    FUN_003b2c40(&local_28);
  }
  return 0;
}

