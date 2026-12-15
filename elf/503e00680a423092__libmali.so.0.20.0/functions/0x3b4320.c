// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_003b4320
// address: 0x3b4320
// body: available
// range: 0x3b4320-0x3b46fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003b4320(void)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  __pid_t _Var8;
  size_t sVar9;
  size_t sVar10;
  size_t sVar11;
  size_t sVar12;
  void *pvVar13;
  undefined **ppuVar14;
  undefined4 *puVar15;
  undefined **ppuVar16;
  uint *puVar17;
  long lVar18;
  uint *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  void *local_28;
  size_t local_20;
  undefined1 *local_18;
  void *local_10;
  undefined8 local_8;
  
  iVar4 = 0;
  if (DAT_0140ff90 != 0) {
    local_30 = 0x10;
    local_40 = 0x200000008;
    uStack_38 = 0x4000;
    iVar4 = FUN_003b3200(&DAT_013dcb58,&local_40);
    if (iVar4 == 0) {
      iVar5 = FUN_003b5c20();
      iVar6 = FUN_003b5c40();
      if (iVar5 == 0) {
        lVar18 = 0xe;
      }
      else {
        lVar18 = 6;
        ppuVar14 = &PTR_s_CINSTR_TL_NEW_CTX_0134ca18;
        do {
          ppuVar16 = ppuVar14 + 5;
          sVar9 = strlen(*ppuVar14);
          sVar10 = strlen(ppuVar14[1]);
          sVar11 = strlen(ppuVar14[2]);
          sVar12 = strlen(ppuVar14[3]);
          lVar18 = lVar18 + sVar9 + sVar10 + 0x18 + sVar11 + sVar12;
          ppuVar14 = ppuVar16;
        } while (ppuVar16 != &PTR_s_CINSTR_TL_ATTRIB_CTX_API_TYPE_0134ca40 + (ulong)(iVar5 - 1) * 5)
        ;
        lVar18 = lVar18 + 8;
      }
      if (iVar6 != 0) {
        ppuVar14 = &PTR_s_ATOM_TYPE_SOFT_0134d0f8;
        do {
          sVar9 = strlen(ppuVar14[-1]);
          ppuVar16 = ppuVar14 + 3;
          sVar10 = strlen(*ppuVar14);
          lVar18 = lVar18 + sVar9 + sVar10 + 0x12;
          ppuVar14 = ppuVar16;
        } while (ppuVar16 != &PTR_s_ATOM_TYPE_GPU_0134d110 + (ulong)(iVar6 - 1) * 3);
      }
      sVar9 = lVar18 + 8;
      pvVar13 = malloc(sVar9);
      if (pvVar13 == (void *)0x0) {
        iVar4 = 3;
        FUN_003b3460(DAT_013dcb58);
      }
      else {
        FUN_003b3f80(7,pvVar13,sVar9);
        local_48 = (uint *)((long)pvVar13 + 8);
        local_8 = 0;
        local_18 = &LAB_003b2c20;
        local_28 = pvVar13;
        local_20 = sVar9;
        local_10 = pvVar13;
        iVar5 = FUN_003b5c20();
        *(undefined1 *)local_48 = 3;
        *(undefined1 *)((long)local_48 + 1) = 8;
        *(int *)((long)local_48 + 2) = iVar5;
        local_48 = (uint *)((long)local_48 + 6);
        if (iVar5 != 0) {
          puVar17 = &DAT_0134ca10;
          do {
            puVar2 = puVar17 + 10;
            *local_48 = *puVar17;
            pvVar13 = *(void **)(puVar17 + 2);
            local_48 = local_48 + 1;
            uVar7 = FUN_0053e920(pvVar13,0x3ffc);
            uVar1 = uVar7 + 1;
            *local_48 = uVar1;
            memcpy(local_48 + 1,pvVar13,(ulong)uVar7);
            *(undefined1 *)((long)local_48 + (ulong)uVar1 + 3) = 0;
            pvVar13 = *(void **)(puVar17 + 4);
            local_48 = (uint *)((long)local_48 + (ulong)uVar1 + 4);
            uVar7 = FUN_0053e920(pvVar13,0x3ffc);
            uVar1 = uVar7 + 1;
            *local_48 = uVar1;
            memcpy(local_48 + 1,pvVar13,(ulong)uVar7);
            *(undefined1 *)((long)local_48 + (ulong)uVar1 + 3) = 0;
            pvVar13 = *(void **)(puVar17 + 6);
            local_48 = (uint *)((long)local_48 + (ulong)uVar1 + 4);
            uVar7 = FUN_0053e920(pvVar13,0x3ffc);
            uVar1 = uVar7 + 1;
            *local_48 = uVar1;
            memcpy(local_48 + 1,pvVar13,(ulong)uVar7);
            *(undefined1 *)((long)local_48 + (ulong)uVar1 + 3) = 0;
            pvVar13 = *(void **)(puVar17 + 8);
            local_48 = (uint *)((long)local_48 + (ulong)uVar1 + 4);
            uVar7 = FUN_0053e920(pvVar13,0x3ffc);
            uVar1 = uVar7 + 1;
            *local_48 = uVar1;
            memcpy(local_48 + 1,pvVar13,(ulong)uVar7);
            *(undefined1 *)((long)local_48 + (ulong)uVar1 + 3) = 0;
            local_48 = (uint *)((long)local_48 + (ulong)uVar1 + 4);
            puVar17 = puVar2;
          } while (puVar2 != &DAT_0134ca38 + (ulong)(iVar5 - 1) * 10);
        }
        _Var8 = getpid();
        FUN_003b5200(&local_48,_Var8);
        iVar5 = FUN_003b5c40();
        if (iVar5 != 0) {
          puVar15 = &DAT_0134d100;
          do {
            puVar3 = puVar15 + 6;
            FUN_003b5160(&local_48,*(undefined8 *)(puVar15 + -4),*puVar15,
                         *(undefined8 *)(puVar15 + -2));
            puVar15 = puVar3;
          } while (puVar3 != &DAT_0134d118 + (ulong)(iVar5 - 1) * 6);
        }
        FUN_003b2c40(&local_28);
      }
    }
  }
  return iVar4;
}

