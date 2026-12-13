// 功能：功能未能确认；可见将 0xffffffff 写入 plVar2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff80082b37fc
// address: 0xffffff80082b37fc
// body: available
// range: 0xffffff80082b37fc-0xffffff80082b3913 inclusive
// range: 0xffffff80082b3918-0xffffff80082b39e3 inclusive
// range: 0xffffff80082b39e8-0xffffff80082b3a83 inclusive
// range: 0xffffff80082b3a88-0xffffff80082b3ac3 inclusive
// range: 0xffffff80082b3ac8-0xffffff80082b3b8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082b37fc(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar5 = param_1 + 0x10;
  FUN_ffffff8008014090();
  uVar8 = *(undefined8 *)(param_1 + 0x240);
  plVar2 = (long *)FUN_ffffff80083798c8(lVar5,0x58,0x24080c0);
  if (plVar2 == (long *)0x0) {
    FUN_ffffff8008371618(lVar5,s_failed_to_allocate_memory__ffffff80087a9f10);
    iVar1 = -0xc;
  }
  else {
    lVar3 = FUN_ffffff8008471238(*(undefined8 *)(param_1 + 0x240),0);
    plVar2[8] = lVar3;
    if (lVar3 != 0) {
      iVar1 = FUN_ffffff800846bb20(uVar8,s_pwm_number_ffffff80087a9f50,(long)plVar2 + 0x24,1,0);
      if (iVar1 < 0) {
        FUN_ffffff8008371618(lVar5,s_failed_to_get_pwm_number___d__fo_ffffff80087a9fb8,iVar1);
        *(undefined4 *)((long)plVar2 + 0x24) = 1;
      }
      iVar1 = FUN_ffffff800846bb20(uVar8,s_pwm_base_ffffff80087a9f60,plVar2 + 4,1,0);
      if (iVar1 < 0) {
        FUN_ffffff8008371618(lVar5,s_failed_to_get_pwm_base___d__forc_ffffff80087a9fe8,iVar1);
        *(undefined4 *)(plVar2 + 4) = 0xffffffff;
      }
      *plVar2 = lVar5;
      plVar2[3] = (long)&DAT_ffffff80089f6eb8;
      iVar1 = FUN_ffffff80082b1a20(plVar2);
      if (iVar1 < 0) {
        FUN_ffffff8008371618(lVar5,s_pwmchip_add___failed___d_ffffff80087a9f70,iVar1);
      }
      else {
        uVar6 = *(uint *)((long)plVar2 + 0x24);
        *(long **)(param_1 + 0xb0) = plVar2;
        lVar3 = FUN_ffffff80083798c8(lVar5,(ulong)uVar6 * 0xc,0x24080c0);
        plVar2[9] = lVar3;
        if (lVar3 != 0) {
          uVar6 = 0;
          if (*(int *)((long)plVar2 + 0x24) != 0) {
            do {
              uVar4 = FUN_ffffff800846df30(uVar8,&DAT_ffffff80087a9d00,uVar6);
              if ((uVar4 == 0) || (0xfffffffffffff000 < uVar4)) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087aa018,s_sunxi_pwm_probe_ffffff80086c9388);
                return -0x16;
              }
              lVar5 = FUN_ffffff800846f130();
              lVar3 = plVar2[9] + (long)(int)uVar6 * 0xc;
              uVar7 = *(undefined8 *)(lVar5 + 0x240);
              iVar1 = FUN_ffffff800846bb20(uVar7,s_bind_pwm_ffffff80087aa040,lVar3 + 4,1,0);
              if (iVar1 < 0) {
                *(undefined4 *)(lVar3 + 4) = 0xff;
                iVar1 = FUN_ffffff800846bb20(uVar7,s_dead_time_ffffff80087a9f90,lVar3,1,0);
              }
              else {
                iVar1 = FUN_ffffff800846bb20(uVar7,s_dead_time_ffffff80087a9f90,lVar3,1,0);
              }
              if (iVar1 < 0) {
                *(undefined4 *)(lVar3 + 4) = 0xff;
              }
              iVar1 = FUN_ffffff800846bb20(uVar7,s_clk_bypass_output_ffffff80087a9fa0,lVar3 + 8,1,0)
              ;
              if (iVar1 < 0) {
                *(undefined4 *)(lVar3 + 8) = 0;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(uint *)((long)plVar2 + 0x24));
          }
          uVar4 = FUN_ffffff800830c620(*(undefined8 *)(param_1 + 0x240),0);
          plVar2[10] = uVar4;
          if ((uVar4 == 0) || (0xfffffffffffff000 < uVar4)) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa050,s_sunxi_pwm_probe_ffffff80086c9388);
            return -0x16;
          }
          iVar1 = FUN_ffffff800830e0c8();
          if ((iVar1 == 0) && (iVar1 = FUN_ffffff800830eaa0(uVar4), iVar1 != 0)) {
            FUN_ffffff8008310450(uVar4);
          }
          return 0;
        }
        FUN_ffffff8008371618(lVar5,s_failed_to_allocate_memory__ffffff80087a9f10);
        FUN_ffffff80082b1a50(plVar2);
      }
      FUN_ffffff800801abe8(plVar2[8]);
      return iVar1;
    }
    FUN_ffffff8008371618(lVar5,s_unable_to_map_pwm_registers_ffffff80087a9f30);
    iVar1 = -0x16;
  }
  return iVar1;
}

