// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083f31d8
// address: 0xffffff80083f31d8
// body: available
// range: 0xffffff80083f31d8-0xffffff80083f3423 inclusive
// range: 0xffffff80083f3428-0xffffff80083f348b inclusive
// range: 0xffffff80083f3490-0xffffff80083f3533 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083f31d8(long *param_1,long *param_2,uint *param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  long *plVar13;
  undefined **ppuVar14;
  undefined8 local_70;
  ulong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [64];
  
  FUN_ffffff8008014090();
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  if ((DAT_ffffff8008a5ae58 >> 6 & 1) == 0) {
    uVar8 = *param_3;
  }
  else {
    if ((DAT_ffffff8008a5ae58 & 1) != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c9e70,s_sunxi_spi_config_dma_rx_ffffff80086f4ed8,0x32e,*param_3);
    }
    uVar8 = *param_3;
    if (((DAT_ffffff8008a5ae58 >> 2 & 1) != 0) && (uVar8 != 0)) {
      uVar12 = 0;
      do {
        bVar2 = FUN_ffffff800827cc18(auStack_40,s__03x__ffffff80087c9e88,uVar12);
        uVar11 = (uint)uVar12;
        if (uVar11 < *param_3) {
          do {
            puVar1 = (undefined1 *)(*param_2 + uVar12);
            uVar8 = (int)uVar12 + 1;
            uVar12 = (ulong)uVar8;
            cVar3 = FUN_ffffff800827cc18(auStack_40 + bVar2,s__02x_ffffff80087a3bb8,*puVar1);
            bVar2 = bVar2 + cVar3;
          } while (uVar8 - uVar11 != 0x10 && uVar8 < *param_3);
        }
        uVar12 = (ulong)(uVar11 + 0x10);
        FUN_ffffff80080fcfec(&DAT_ffffff80087adf90,auStack_40);
        uVar8 = *param_3;
      } while (uVar11 + 0x10 < uVar8);
    }
  }
  uVar5 = FUN_ffffff80083f2ec0(param_1 + 6,*param_2,uVar8);
  if ((int)uVar5 == 0) {
    local_70 = CONCAT44(local_70._4_4_,2);
    local_68 = (ulong)((int)param_1[3] + 0x300);
    if ((*param_3 & 3) == 0) {
      local_58 = 0x400000004;
    }
    else {
      local_58 = 0x100000001;
    }
    local_50 = 0x400000004;
    uStack_48 = CONCAT44(*(short *)(param_1[1] + 0x2c0) + 0x16,(undefined4)uStack_48);
    pcVar9 = *(code **)(*(long *)param_1[7] + 0xf8);
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)((long *)param_1[7],&local_70);
    }
    iVar4 = (int)param_1[8];
    plVar13 = param_1 + 9;
    lVar7 = *param_1 + 0x10;
    if ((lVar7 == 0) ||
       (ppuVar14 = *(undefined ***)(*param_1 + 0x228), ppuVar14 == (undefined **)0x0)) {
      ppuVar14 = &PTR_FUN_ffffff80089c80f8;
    }
    iVar10 = 0;
    plVar6 = plVar13;
    if (0 < iVar4) {
      do {
        iVar10 = iVar10 + 1;
        plVar6 = (long *)FUN_ffffff800827fcd8(plVar6);
      } while (iVar4 != iVar10);
    }
    iVar4 = (*(code *)ppuVar14[6])(lVar7,plVar13,iVar4,2,0);
    if (iVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff80083f34c8);
      (*pcVar9)();
    }
    if (iVar4 == 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087ca008,s_sunxi_spi_config_dma_rx_ffffff80086f4ed8,0x351,
                 (long)*(short *)(param_1[1] + 0x2c0),(int)param_1[8],0);
      uVar5 = 0xfffffff4;
    }
    else {
      if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087ca040,s_sunxi_spi_config_dma_rx_ffffff80086f4ed8,0x355,
                   (long)*(short *)(param_1[1] + 0x2c0),(int)param_1[8],iVar4);
      }
      plVar6 = (long *)param_1[7];
      if ((((plVar6 == (long *)0x0) || (*plVar6 == 0)) ||
          (pcVar9 = *(code **)(*plVar6 + 0xd8), pcVar9 == (code *)0x0)) ||
         (lVar7 = (*pcVar9)(plVar6,plVar13,iVar4,2,3,0), lVar7 == 0)) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087ca070,s_sunxi_spi_config_dma_rx_ffffff80086f4ed8,0x35c,
                   (long)*(short *)(param_1[1] + 0x2c0));
        lVar7 = *param_1 + 0x10;
        if ((lVar7 == 0) ||
           (ppuVar14 = *(undefined ***)(*param_1 + 0x228), ppuVar14 == (undefined **)0x0)) {
          ppuVar14 = &PTR_FUN_ffffff80089c80f8;
        }
        if ((code *)ppuVar14[7] == (code *)0x0) {
          uVar5 = 0xffffffff;
        }
        else {
          (*(code *)ppuVar14[7])(lVar7,plVar13,(int)param_1[8],2,0);
          uVar5 = 0xffffffff;
        }
      }
      else {
        *(long **)(lVar7 + 0x38) = param_1;
        *(code **)(lVar7 + 0x28) = FUN_ffffff80083f2040;
        (**(code **)(lVar7 + 0x18))();
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}

