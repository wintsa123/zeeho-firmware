// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800885e084
// address: 0xffffff800885e084
// body: available
// range: 0xffffff800885e084-0xffffff800885e37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800885e084(void)

{
  undefined *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  
  puVar1 = PTR_PTR_ffffff80089d8d48;
  iVar3 = -0x13;
  if ((undefined **)PTR_PTR_ffffff80089d8d40 != &PTR_PTR_ffffff80089d8d40) {
    if ((*(uint *)(PTR_PTR_ffffff80089d8d48 + 0x8c) & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800885e0c4);
      (*pcVar2)();
    }
    iVar3 = -0x13;
    if (PTR_PTR_ffffff80089d8d48 != (undefined *)0x0) {
      uVar5 = FUN_ffffff80080d6450();
      if (uVar5 < 0xfffffffffffff001) {
        lVar6 = FUN_ffffff80082275a0
                          (s_available_events_ffffff8008790b10,0x124,uVar5,puVar1,
                           &DAT_ffffff80086a4c70);
        if (lVar6 == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff8008790b28);
        }
        iVar3 = FUN_ffffff80080dd008
                          (&PTR_DAT_ffffff80089d9560,s_hardware_watchpoint_ffffff8008785718 + 0x10,
                           s_IRQ_PER_CPU_ffffff800878ad48 + 8,0,0,1,6);
        if ((((iVar3 != 0) ||
             (iVar3 = FUN_ffffff80080dd008
                                (&PTR_DAT_ffffff80089d9560,
                                 s_hardware_watchpoint_ffffff8008785718 + 0x10,&DAT_ffffff8008784638
                                 ,0,0,1,6), iVar3 != 0)) ||
            (iVar3 = FUN_ffffff80080dd008
                               (&PTR_DAT_ffffff80089d9560,s_char___ffffff8008790b68,
                                &DAT_ffffff8008790b60,0,0,0,5), iVar3 != 0)) ||
           (iVar3 = FUN_ffffff80080dd008
                              (&PTR_DAT_ffffff80089d9560,s_char___ffffff8008790b68,
                               &LAB_ffffff8008786a80,0,0,0,5), iVar3 != 0)) {
          FUN_ffffff80080fcfec(&DAT_ffffff8008790c40);
        }
        iVar3 = FUN_ffffff80080dd008
                          (&PTR_DAT_ffffff80089d9518,s_unsigned_short_ffffff8008790b80,
                           s_common_type_ffffff8008790b70,0,2,0,0);
        if (((iVar3 != 0) ||
            (iVar3 = FUN_ffffff80080dd008
                               (&PTR_DAT_ffffff80089d9518,s_unsigned_char_ffffff8008790ba0,
                                s_common_flags_ffffff8008790b90,2,1,0,0), iVar3 != 0)) ||
           ((iVar3 = FUN_ffffff80080dd008
                               (&PTR_DAT_ffffff80089d9518,s_unsigned_char_ffffff8008790ba0,
                                s_common_preempt_count_ffffff8008790bb0,3,1,0,0), iVar3 != 0 ||
            (iVar3 = FUN_ffffff80080dd008
                               (&PTR_DAT_ffffff80089d9518,
                                s_hardware_watchpoint_ffffff8008785718 + 0x10,
                                s_common_pid_ffffff8008790bc8,4,4,1,0), iVar3 != 0)))) {
          FUN_ffffff80080fcfec(&DAT_ffffff8008790c70);
        }
        FUN_ffffff8008681820(&DAT_ffffff80089d9528);
        iVar3 = FUN_ffffff80080de438(uVar5,puVar1);
        if (iVar3 == 0) {
          FUN_ffffff8008681dc8(&DAT_ffffff80089d8dd0);
          for (puVar8 = *(undefined8 **)(puVar1 + 0xd0); puVar8 != (undefined8 *)(puVar1 + 0xd0);
              puVar8 = (undefined8 *)*puVar8) {
            iVar4 = FUN_ffffff80080dfa50(*(undefined8 *)(puVar1 + 0xb0));
            if (iVar4 < 0) {
              lVar6 = puVar8[2];
              uVar7 = 0;
              if ((*(uint *)(lVar6 + 0x70) >> 5 & 1) == 0) {
                uVar7 = *(undefined8 *)(lVar6 + 0x18);
              }
              else if (*(undefined8 **)(lVar6 + 0x18) != (undefined8 *)0x0) {
                uVar7 = **(undefined8 **)(lVar6 + 0x18);
              }
              FUN_ffffff80080fcfec(&DAT_ffffff8008790bd8,uVar7);
            }
          }
          FUN_ffffff8008071a58(&DAT_ffffff80089d8dd0,puVar8);
        }
        FUN_ffffff8008681908(&DAT_ffffff80089d9528);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = FUN_ffffff80080aba20(&DAT_ffffff80089d9570);
        if (iVar3 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff8008790c08);
          return 0;
        }
      }
      iVar3 = 0;
    }
  }
  return iVar3;
}

