// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083f3538
// address: 0xffffff80083f3538
// body: available
// range: 0xffffff80083f3538-0xffffff80083f36d3 inclusive
// range: 0xffffff80083f36d8-0xffffff80083f37eb inclusive
// range: 0xffffff80083f37f0-0xffffff80083f3893 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083f3538(long *param_1,long *param_2,uint *param_3)

{
  undefined1 *puVar1;
  long *plVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  undefined **ppuVar14;
  undefined8 local_70;
  undefined8 uStack_68;
  ulong local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [64];
  
  FUN_ffffff8008014090();
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  if ((DAT_ffffff8008a5ae58 >> 7 & 1) == 0) {
    uVar9 = *param_3;
  }
  else {
    if ((DAT_ffffff8008a5ae58 & 1) != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c9e70,s_sunxi_spi_config_dma_tx_ffffff80086f4ef0,0x373,*param_3);
    }
    uVar9 = *param_3;
    if (((DAT_ffffff8008a5ae58 >> 2 & 1) != 0) && (uVar9 != 0)) {
      uVar13 = 0;
      do {
        bVar3 = FUN_ffffff800827cc18(auStack_40,s__03x__ffffff80087c9e88,uVar13);
        uVar12 = (uint)uVar13;
        if (uVar12 < *param_3) {
          do {
            puVar1 = (undefined1 *)(*param_2 + uVar13);
            uVar9 = (int)uVar13 + 1;
            uVar13 = (ulong)uVar9;
            cVar4 = FUN_ffffff800827cc18(auStack_40 + bVar3,s__02x_ffffff80087a3bb8,*puVar1);
            bVar3 = bVar3 + cVar4;
          } while (uVar9 - uVar12 != 0x10 && uVar9 < *param_3);
        }
        uVar13 = (ulong)(uVar12 + 0x10);
        FUN_ffffff80080fcfec(&DAT_ffffff80087adf90,auStack_40);
        uVar9 = *param_3;
      } while (uVar12 + 0x10 < uVar9);
    }
  }
  uVar6 = FUN_ffffff80083f2ec0(param_1 + 0xa9,*param_2,uVar9);
  if ((int)uVar6 == 0) {
    local_70 = CONCAT44(local_70._4_4_,1);
    local_60 = (ulong)((int)param_1[3] + 0x200);
    if ((*param_3 & 3) == 0) {
      local_58 = 0x400000004;
    }
    else {
      local_58 = 0x100000001;
    }
    local_50 = 0x400000004;
    uStack_48 = CONCAT44((*(short *)(param_1[1] + 0x2c0) + 0x16) * 0x10000,(undefined4)uStack_48);
    pcVar10 = *(code **)(*(long *)param_1[0xaa] + 0xf8);
    if (pcVar10 != (code *)0x0) {
      (*pcVar10)((long *)param_1[0xaa],&local_70);
    }
    plVar2 = param_1 + 0xac;
    iVar5 = (int)param_1[0xab];
    lVar8 = *param_1 + 0x10;
    if ((lVar8 == 0) ||
       (ppuVar14 = *(undefined ***)(*param_1 + 0x228), ppuVar14 == (undefined **)0x0)) {
      ppuVar14 = &PTR_FUN_ffffff80089c80f8;
    }
    iVar11 = 0;
    plVar7 = plVar2;
    if (0 < iVar5) {
      do {
        iVar11 = iVar11 + 1;
        plVar7 = (long *)FUN_ffffff800827fcd8(plVar7);
      } while (iVar5 != iVar11);
    }
    iVar5 = (*(code *)ppuVar14[6])(lVar8,plVar2,iVar5,1,0);
    if (iVar5 < 0) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff80083f3828);
      (*pcVar10)();
    }
    if (iVar5 == 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087ca008,s_sunxi_spi_config_dma_tx_ffffff80086f4ef0,0x396,
                 (long)*(short *)(param_1[1] + 0x2c0),(int)param_1[0xab],0);
      uVar6 = 0xfffffff4;
    }
    else {
      if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087ca040,s_sunxi_spi_config_dma_tx_ffffff80086f4ef0,0x39a,
                   (long)*(short *)(param_1[1] + 0x2c0),(int)param_1[0xab],iVar5);
      }
      plVar7 = (long *)param_1[0xaa];
      if ((((plVar7 == (long *)0x0) || (*plVar7 == 0)) ||
          (pcVar10 = *(code **)(*plVar7 + 0xd8), pcVar10 == (code *)0x0)) ||
         (lVar8 = (*pcVar10)(plVar7,plVar2,iVar5,1,3,0), lVar8 == 0)) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087ca070,s_sunxi_spi_config_dma_tx_ffffff80086f4ef0,0x3a1,
                   (long)*(short *)(param_1[1] + 0x2c0));
        lVar8 = *param_1 + 0x10;
        if ((lVar8 == 0) ||
           (ppuVar14 = *(undefined ***)(*param_1 + 0x228), ppuVar14 == (undefined **)0x0)) {
          ppuVar14 = &PTR_FUN_ffffff80089c80f8;
        }
        if ((code *)ppuVar14[7] == (code *)0x0) {
          uVar6 = 0xffffffff;
        }
        else {
          (*(code *)ppuVar14[7])(lVar8,plVar2,(int)param_1[0xab],1,0);
          uVar6 = 0xffffffff;
        }
      }
      else {
        *(long **)(lVar8 + 0x38) = param_1;
        *(code **)(lVar8 + 0x28) = FUN_ffffff80083f19a8;
        (**(code **)(lVar8 + 0x18))();
        uVar6 = 0;
      }
    }
  }
  return uVar6;
}

