// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ad0d80 的操作。
// rea decompile_all
// name: FUN_ffffff80083a6550
// address: 0xffffff80083a6550
// body: available
// range: 0xffffff80083a6550-0xffffff80083a6783 inclusive
// range: 0xffffff80083a6788-0xffffff80083a67b3 inclusive
// range: 0xffffff80083a67b8-0xffffff80083a6803 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083a6550(long param_1)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 local_14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff80080fcfec(&DAT_ffffff80087be050,s_acx00_i2c_probe_ffffff80086f02c8,0x11a);
  lVar5 = FUN_ffffff80083798c8(param_1 + 0x20,0x68,0x24080c0);
  if (lVar5 == 0) {
    uVar6 = 0xfffffff4;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x2d0);
    *(long *)(lVar5 + 0x28) = param_1 + 0x20;
    *(undefined4 *)(lVar5 + 0x60) = uVar3;
    *(long *)(param_1 + 0xc0) = lVar5;
    FUN_ffffff8008071340(lVar5,s__acx00_>lock_ffffff80087be2d8,&DAT_ffffff8008ad0d98);
    uVar6 = FUN_ffffff800839a148(param_1,&DAT_ffffff8008a54210,0,0);
    *(ulong *)(lVar5 + 0x30) = uVar6;
    if (uVar6 < 0xfffffffffffff001) {
      iVar4 = FUN_ffffff80081db140(param_1 + 0x30,&PTR_DAT_ffffff8008a540f8);
      if (iVar4 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087be310);
      }
      *(long *)(lVar5 + 0x48) = lVar5 + 0x48;
      *(undefined8 *)(lVar5 + 0x40) = 0xfffffffe0;
      uVar6 = _DAT_ffffff8008ad0d98;
      *(long *)(lVar5 + 0x50) = lVar5 + 0x48;
      *(code **)(lVar5 + 0x58) = FUN_ffffff80083a5d60;
      if (uVar6 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087be330);
        iVar4 = FUN_ffffff80083a6400(s_tv_pwm_ch_ffffff80087be360,&local_14,1);
        if (iVar4 == 1) {
          _DAT_ffffff8008ad0d98 = FUN_ffffff80082b1c40(local_14,0);
          if ((_DAT_ffffff8008ad0d98 == 0) || (0xfffffffffffff000 < _DAT_ffffff8008ad0d98)) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087be3e8);
          }
          else {
            local_10 = *(undefined8 *)(_DAT_ffffff8008ad0d98 + 0x30);
            uStack_8 = *(undefined8 *)(_DAT_ffffff8008ad0d98 + 0x38);
            if (((int)((ulong)local_10 >> 0x20) != 0xcd) || ((int)local_10 != 0x19a)) {
              local_10 = 0xcd0000019a;
              FUN_ffffff80082b25c8();
            }
            if (_DAT_ffffff8008ad0d98 != 0) {
              local_10 = *(undefined8 *)(_DAT_ffffff8008ad0d98 + 0x30);
              uVar2 = *(undefined8 *)(_DAT_ffffff8008ad0d98 + 0x38);
              uStack_8._4_1_ = (char)((ulong)uVar2 >> 0x20);
              bVar1 = uStack_8._4_1_ == '\0';
              uStack_8 = uVar2;
              if (bVar1) {
                uStack_8._5_3_ = (undefined3)((ulong)uVar2 >> 0x28);
                uStack_8._0_5_ = CONCAT14(1,(int)uVar2);
                FUN_ffffff80082b25c8(_DAT_ffffff8008ad0d98,&local_10);
              }
            }
            FUN_ffffff80080fcfec(&DAT_ffffff80087be370);
            *(ulong *)(lVar5 + 0x38) = _DAT_ffffff8008ad0d98;
            FUN_ffffff80080fcfec(&DAT_ffffff80087be388);
          }
        }
        else {
          FUN_ffffff80080fcfec(&DAT_ffffff80087be3a8);
        }
      }
      else {
        *(ulong *)(lVar5 + 0x38) = uVar6;
        FUN_ffffff80080fcfec(&DAT_ffffff80087be388);
      }
      _DAT_ffffff8008ad0d80 = 0;
      FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,lVar5 + 0x40);
      *(long *)(*(long *)(lVar5 + 0x28) + 0xa0) = lVar5;
      uVar7 = FUN_ffffff80083a4a30
                        (*(undefined8 *)(lVar5 + 0x28),0xffffffff,&PTR_DAT_ffffff8008a542e8,4,0,0,0)
      ;
      uVar6 = 0;
      if ((int)uVar7 != 0) {
        FUN_ffffff8008371618
                  (*(undefined8 *)(lVar5 + 0x28),s_Failed_to_add_children___d_ffffff80087be3c8,
                   uVar7 & 0xffffffff);
        FUN_ffffff80083a49e8(*(undefined8 *)(lVar5 + 0x28));
        uVar6 = uVar7 & 0xffffffff;
      }
    }
    else {
      FUN_ffffff8008371618
                (*(undefined8 *)(lVar5 + 0x28),s_Failed_to_allocate_register_map__ffffff80087be2e8,
                 uVar6 & 0xffffffff);
      uVar6 = uVar6 & 0xffffffff;
    }
  }
  return uVar6;
}

