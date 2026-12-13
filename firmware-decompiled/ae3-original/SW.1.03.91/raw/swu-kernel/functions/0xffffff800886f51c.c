// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800886f51c
// address: 0xffffff800886f51c
// body: available
// range: 0xffffff800886f51c-0xffffff800886f737 inclusive
// range: 0xffffff800886f73c-0xffffff800886f743 inclusive
// range: 0xffffff800886f74c-0xffffff800886f863 inclusive
// range: 0xffffff800886f874-0xffffff800886f8f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800886f51c(long param_1)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  uint local_44;
  undefined8 local_40 [8];
  
  puVar5 = (undefined4 *)FUN_ffffff8008471238(param_1,0);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087a6eb0,*(undefined8 *)(param_1 + 0x18));
    uVar6 = 0xfffffffa;
  }
  else {
    if (((puVar5[0x3ffa] & 0xf0) - 0x30 & 0xffffffe0) == 0) {
      iVar4 = FUN_ffffff800846bb20(param_1,s__redistributor_regions_ffffff80087a6e98,&local_44,1,0);
      if (iVar4 < 0) {
        local_44 = 1;
      }
      lVar7 = FUN_ffffff8008150d68((ulong)local_44 * 0x18,0x24080c0);
      uVar11 = 0;
      if (lVar7 == 0) {
        uVar6 = 0xfffffff4;
      }
      else {
        while( true ) {
          uVar1 = uVar11 + 1;
          if (local_44 <= uVar11) {
            iVar4 = FUN_ffffff800846bd38(param_1,s_redistributor_stride_ffffff80087a6f08,local_40);
            uVar11 = local_44;
            if (iVar4 != 0) {
              local_40[0] = 0;
            }
            uVar6 = local_40[0];
            if ((DAT_ffffff8008a9a800 != 0xe12) || (DAT_ffffff8008a9a804 != 0xe12)) {
              FUN_ffffff80080fc2a8(&DAT_ffffff80089f1d40);
            }
            FUN_ffffff80080fcfec(&DAT_ffffff80087a6f20);
            DAT_ffffff80089bf338 = uVar6;
            DAT_ffffff80089bf340 = uVar11;
            DAT_ffffff80089bf344 = (puVar5[1] & 0x1f) * 0x20 + 0x20;
            if (0x3fc < DAT_ffffff80089bf344) {
              DAT_ffffff80089bf344 = 0x3fc;
            }
            DAT_ffffff80089bf320 = ((uint)puVar5[1] >> 0x13 & 0x1f) + 1;
            DAT_ffffff80089bf2f8 = param_1 + 0x20;
            DAT_ffffff80089bf300 = puVar5;
            DAT_ffffff80089bf308 = lVar7;
            DAT_ffffff80089bf330 =
                 FUN_ffffff8008083928
                           (param_1 + 0x20,0,0xffffffffffffffff,0,&DAT_ffffff80086c5df0,
                            &DAT_ffffff80089bf2f8);
            DAT_ffffff80089bf310 = FUN_ffffff8008125258(0x18,8);
            if (DAT_ffffff80089bf330 == 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800886f738);
              (*pcVar2)();
            }
            if (DAT_ffffff80089bf310 == 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800886f744);
              (*pcVar2)();
            }
            FUN_ffffff8008852390(FUN_ffffff8008000fd0);
            FUN_ffffff8008853c40(FUN_ffffff800829ced0);
            FUN_ffffff8008021f00
                      (0x34,s_AP_IRQ_GICV3_STARTING_ffffff80087a6f50,0,FUN_ffffff800829da18,0,0);
            puVar5 = DAT_ffffff80089bf300;
            *DAT_ffffff80089bf300 = 0;
            FUN_ffffff800829cc88(puVar5);
            uVar11 = DAT_ffffff80089bf344;
            uVar10 = 0x20;
            while( true ) {
              if (uVar11 <= (uint)uVar10) break;
              *(undefined4 *)((long)puVar5 + (uVar10 >> 3) + 0x80) = 0xffffffff;
              uVar10 = (ulong)((uint)uVar10 + 0x20);
            }
            FUN_ffffff800829c820(puVar5,uVar11,FUN_ffffff800829cd00);
            *puVar5 = 0x13;
            uVar11 = DAT_ffffff80089bf344;
            lVar7 = tpidr_el1;
            uVar9 = 0x20;
            uVar10 = (&DAT_ffffff80089c69f8)[*(int *)(&DAT_ffffff8008978018 + lVar7)];
            while( true ) {
              if (uVar11 <= (uint)uVar9) break;
              *(ulong *)(puVar5 + (uVar9 & 0x1fffffff) * 2 + 0x1800) = uVar10 & 0xff00ffffff;
              uVar9 = (ulong)((uint)uVar9 + 1);
            }
            iVar4 = FUN_ffffff800829ca88();
            if (iVar4 == 0) {
              FUN_ffffff800829d9c0();
            }
            FUN_ffffff80080e95f8(&DAT_ffffff80089f1d28);
            FUN_ffffff800886f190(param_1);
            FUN_ffffff800886f464(param_1);
            return 0;
          }
          iVar4 = FUN_ffffff8008471140(param_1,uVar1);
          lVar8 = FUN_ffffff8008471238(param_1,uVar1);
          *(long *)(lVar7 + (long)(int)uVar11 * 0x18) = lVar8;
          if (iVar4 != 0 || lVar8 == 0) break;
          *(undefined8 *)(lVar7 + (long)(int)uVar11 * 0x18 + 8) = local_40[0];
          uVar11 = uVar1;
        }
        uVar6 = 0xffffffed;
        FUN_ffffff80080fcfec(&DAT_ffffff80087a6ee0,*(undefined8 *)(param_1 + 0x18),uVar11);
        uVar11 = 0;
        while( true ) {
          lVar8 = (long)(int)uVar11;
          bVar3 = local_44 <= uVar11;
          uVar11 = uVar11 + 1;
          if (bVar3) break;
          lVar8 = *(long *)(lVar7 + lVar8 * 0x18);
          if (lVar8 != 0) {
            FUN_ffffff800801abe8(lVar8);
          }
        }
        FUN_ffffff8008151e68(lVar7);
      }
    }
    else {
      uVar6 = 0xffffffed;
      FUN_ffffff80080fcfec(&DAT_ffffff80087a6f68,*(undefined8 *)(param_1 + 0x18));
    }
    FUN_ffffff800801abe8(puVar5);
  }
  return uVar6;
}

