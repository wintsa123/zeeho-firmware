// 功能：功能未能确认；可见将 2 写入 lVar12 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_ffffff80081f51a0
// address: 0xffffff80081f51a0
// body: available
// range: 0xffffff80081f51a0-0xffffff80081f54a3 inclusive
// range: 0xffffff80081f54a8-0xffffff80081f54b3 inclusive
// range: 0xffffff80081f54b8-0xffffff80081f54eb inclusive
// range: 0xffffff80081f54f0-0xffffff80081f55e3 inclusive
// range: 0xffffff80081f55e8-0xffffff80081f56ab inclusive
// range: 0xffffff80081f56b0-0xffffff80081f56f3 inclusive
// range: 0xffffff80081f56f8-0xffffff80081f572b inclusive
// range: 0xffffff80081f5730-0xffffff80081f575b inclusive
// range: 0xffffff80081f5760-0xffffff80081f57e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081f51a0
              (long param_1,long param_2,long param_3,long param_4,long param_5,int param_6)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined8 uVar15;
  int iVar16;
  undefined4 local_38;
  undefined4 local_20;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  uint local_4;
  
  FUN_ffffff8008014090();
  puVar13 = *(undefined2 **)(param_3 + 0x30);
  puVar14 = *(undefined2 **)(param_5 + 0x30);
  if (*(int *)(param_2 + 0x2a0) == 0) {
    if (*(int *)(param_4 + 0x2a0) == 0) goto LAB_ffffff80081f51fc;
LAB_ffffff80081f5618:
    lVar12 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_xrename_ffffff80086b8908,0x3b3,
               *(undefined4 *)(lVar12 + 0x408));
    FUN_ffffff8008271810();
    if (*(int *)(param_2 + 0x248) == 1) goto LAB_ffffff80081f564c;
LAB_ffffff80081f5208:
    iVar5 = *(int *)(param_4 + 0x248);
  }
  else {
    lVar12 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_xrename_ffffff80086b8908,0x3b2,
               *(undefined4 *)(lVar12 + 0x408));
    FUN_ffffff8008271810();
    if (*(int *)(param_4 + 0x2a0) != 0) goto LAB_ffffff80081f5618;
LAB_ffffff80081f51fc:
    if (*(int *)(param_2 + 0x248) != 1) goto LAB_ffffff80081f5208;
LAB_ffffff80081f564c:
    lVar12 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_xrename_ffffff80086b8908,0x3b4,
               *(undefined4 *)(lVar12 + 0x408));
    FUN_ffffff8008271810();
    iVar5 = *(int *)(param_4 + 0x248);
  }
  if (iVar5 == 1) {
    lVar12 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_xrename_ffffff80086b8908,0x3b5,
               *(undefined4 *)(lVar12 + 0x408));
    FUN_ffffff8008271810();
  }
  iVar5 = *(int *)(param_5 + 0x24) + 0x39;
  uVar11 = *(int *)(param_5 + 0x24) + 0x40U & 0xfffffff8;
  iVar3 = *(int *)(param_3 + 0x24) + 0x39;
  uVar4 = *(int *)(param_3 + 0x24) + 0x40U & 0xfffffff8;
  if (param_2 == param_4) {
    iVar16 = uVar11 + uVar4 + 0xa0;
  }
  else {
    iVar16 = uVar11 + uVar4 + 0x140;
  }
  lVar12 = FUN_ffffff8008150d68((long)iVar16,0x2408040);
  if (lVar12 == 0) {
    return -0xc;
  }
  iVar9 = FUN_ffffff80081f3fb8(param_1,1,iVar16);
  if (iVar9 == 0) {
    uVar15 = *(undefined8 *)(param_4 + 0x38);
    uVar6 = *(undefined4 *)(param_5 + 0x24);
    *(undefined1 *)(lVar12 + 0x14) = 2;
    uVar10 = (**(code **)(param_1 + 0x960))(*(undefined8 *)(param_5 + 0x28),uVar6);
    if ((uVar10 & 0xe0000000) != 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_dent_key_init_flash_ffffff80086b8920,199,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    local_38 = (undefined4)uVar15;
    lVar1 = lVar12 + (int)uVar11;
    *(undefined8 *)(lVar12 + 0x20) = 0;
    *(undefined4 *)(lVar12 + 0x18) = local_38;
    *(uint *)(lVar12 + 0x1c) = uVar10 | 0x40000000;
    *(undefined8 *)(lVar12 + 0x28) = *(undefined8 *)(puVar13 + 0x1c);
    uVar8 = FUN_ffffff80081f4480(*puVar13);
    *(undefined1 *)(lVar12 + 0x31) = uVar8;
    uVar10 = *(uint *)(param_5 + 0x24);
    uVar15 = *(undefined8 *)(param_5 + 0x28);
    *(short *)(lVar12 + 0x32) = (short)uVar10;
    FUN_ffffff8008270300(lVar12 + 0x38,uVar15,(ulong)uVar10);
    *(undefined1 *)(lVar12 + (ulong)uVar10 + 0x38) = 0;
    *(undefined1 *)(lVar12 + 0x30) = 0;
    *(undefined4 *)(lVar12 + 0x34) = 0;
    FUN_ffffff8008200580(param_1,lVar12,iVar5,0);
    *(undefined1 *)(lVar1 + 0x14) = 2;
    uVar15 = *(undefined8 *)(param_2 + 0x38);
    uVar10 = (**(code **)(param_1 + 0x960))
                       (*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x24));
    if ((uVar10 & 0xe0000000) != 0) {
      lVar2 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_dent_key_init_flash_ffffff80086b8920,199,
                 *(undefined4 *)(lVar2 + 0x408));
      FUN_ffffff8008271810();
    }
    local_20 = (undefined4)uVar15;
    *(undefined8 *)(lVar1 + 0x20) = 0;
    *(undefined4 *)(lVar1 + 0x18) = local_20;
    *(uint *)(lVar1 + 0x1c) = uVar10 | 0x40000000;
    lVar2 = lVar1 + (int)uVar4;
    *(undefined8 *)(lVar1 + 0x28) = *(undefined8 *)(puVar14 + 0x1c);
    uVar8 = FUN_ffffff80081f4480(*puVar14);
    *(undefined1 *)(lVar1 + 0x31) = uVar8;
    uVar15 = *(undefined8 *)(param_3 + 0x28);
    *(short *)(lVar1 + 0x32) = (short)*(undefined4 *)(param_3 + 0x24);
    FUN_ffffff8008270300(lVar1 + 0x38,uVar15);
    *(undefined1 *)(lVar1 + (ulong)*(uint *)(param_3 + 0x24) + 0x38) = 0;
    *(undefined1 *)(lVar1 + 0x30) = 0;
    *(undefined4 *)(lVar1 + 0x34) = 0;
    FUN_ffffff8008200580(param_1,lVar1,iVar3,0);
    if (param_2 == param_4) {
      FUN_ffffff80081f4360(param_1,lVar2,param_2,1);
    }
    else {
      FUN_ffffff80081f4360(param_1,lVar2,param_2,0);
      FUN_ffffff80081f4360(param_1,lVar2 + 0xa0,param_4,1);
    }
    iVar9 = FUN_ffffff80081f4550(param_1 + 0x368,lVar12,iVar16,&local_10,&local_c,param_6);
    if (iVar9 == 0) {
      if (param_6 == 0) {
        lVar1 = *(long *)(param_1 + 0x368) + 0xd8;
        FUN_ffffff8008201c30(lVar1,*(undefined8 *)(param_2 + 0x38));
        FUN_ffffff8008201c30(lVar1,*(undefined8 *)(param_4 + 0x38));
      }
      FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
      uVar15 = *(undefined8 *)(param_4 + 0x38);
      local_4 = (**(code **)(param_1 + 0x960))
                          (*(undefined8 *)(param_5 + 0x28),*(undefined4 *)(param_5 + 0x24));
      if ((local_4 & 0xe0000000) != 0) {
        lVar1 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_dent_key_init_ffffff80086b88a0,0xa4,
                   *(undefined4 *)(lVar1 + 0x408));
        FUN_ffffff8008271810();
      }
      local_4 = local_4 | 0x40000000;
      local_8 = (undefined4)uVar15;
      iVar9 = FUN_ffffff8008205b18(param_1,&local_8,local_10,local_c,iVar5,param_5 + 0x20);
      if (iVar9 == 0) {
        local_c = local_c + uVar11;
        uVar15 = *(undefined8 *)(param_2 + 0x38);
        uVar11 = (**(code **)(param_1 + 0x960))
                           (*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x24));
        if ((uVar11 & 0xe0000000) != 0) {
          lVar1 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_dent_key_init_ffffff80086b88a0,0xa4,
                     *(undefined4 *)(lVar1 + 0x408));
          FUN_ffffff8008271810();
        }
        local_4 = uVar11 | 0x40000000;
        local_8 = (undefined4)uVar15;
        iVar9 = FUN_ffffff8008205b18(param_1,&local_8,local_10,local_c,iVar3,param_3 + 0x20);
        if (iVar9 == 0) {
          local_4 = 0;
          local_c = uVar4 + local_c;
          local_8 = (undefined4)*(undefined8 *)(param_2 + 0x38);
          iVar9 = FUN_ffffff80082054e0(param_1,&local_8,local_10,local_c,0xa0);
          if (iVar9 == 0) {
            if (param_2 == param_4) {
              FUN_ffffff8008071a08(param_1 + 0x398);
              bVar7 = *(byte *)(param_2 + 0x244);
              if ((bVar7 & 1) != 0) {
                FUN_ffffff800820e178(param_1,param_2);
                bVar7 = *(byte *)(param_2 + 0x244);
              }
              *(byte *)(param_2 + 0x244) = bVar7 & 0xfe;
LAB_ffffff80081f55d4:
              FUN_ffffff8008151e68(lVar12);
              return 0;
            }
            local_4 = 0;
            local_c = local_c + 0xa0;
            local_8 = (undefined4)*(undefined8 *)(param_4 + 0x38);
            iVar9 = FUN_ffffff80082054e0(param_1,&local_8,local_10,local_c,0xa0);
            if (iVar9 == 0) {
              FUN_ffffff8008071a08(param_1 + 0x398);
              bVar7 = *(byte *)(param_2 + 0x244);
              if ((bVar7 & 1) != 0) {
                FUN_ffffff800820e178(param_1,param_2);
                bVar7 = *(byte *)(param_2 + 0x244);
              }
              *(byte *)(param_2 + 0x244) = bVar7 & 0xfe;
              if ((*(byte *)(param_4 + 0x244) & 1) != 0) {
                FUN_ffffff800820e178(param_1,param_4);
              }
              *(byte *)(param_4 + 0x244) = *(byte *)(param_4 + 0x244) & 0xfe;
              goto LAB_ffffff80081f55d4;
            }
          }
        }
      }
    }
    else {
      FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
    }
    FUN_ffffff80081ffbc8(param_1,iVar9);
    FUN_ffffff8008071a08(param_1 + 0x398);
  }
  FUN_ffffff8008151e68(lVar12);
  return iVar9;
}

