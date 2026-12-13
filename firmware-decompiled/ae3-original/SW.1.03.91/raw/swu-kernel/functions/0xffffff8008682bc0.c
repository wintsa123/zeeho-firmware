// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff8008682bc0
// address: 0xffffff8008682bc0
// body: available
// range: 0xffffff8008682bc0-0xffffff8008682d93 inclusive
// range: 0xffffff8008682d98-0xffffff8008682dcb inclusive
// range: 0xffffff8008682dd0-0xffffff8008682ddf inclusive
// range: 0xffffff8008682e80-0xffffff8008682e93 inclusive
// range: 0xffffff8008682e98-0xffffff8008682eeb inclusive
// range: 0xffffff8008682ef0-0xffffff8008682f23 inclusive
// range: 0xffffff8008682f28-0xffffff8008682f4b inclusive
// range: 0xffffff8008682f50-0xffffff8008682fcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008682bc0(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 local_38;
  undefined1 auStack_30 [8];
  long local_28;
  long local_20;
  code *local_18;
  undefined8 uStack_10;
  uint local_8 [2];
  
  FUN_ffffff8008014090();
  if (param_1 == 0x7fffffffffffffff) {
    FUN_ffffff800867fc20();
    return 0x7fffffffffffffff;
  }
  if (param_1 < 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff800878c2e0,param_1);
    FUN_ffffff8008271810();
    lVar7 = sp_el0;
    *(undefined8 *)(lVar7 + 0x18) = 0;
    return 0;
  }
  param_1 = param_1 + DAT_ffffff80089b6a80;
  FUN_ffffff80080921b8(auStack_30,0,0,0);
  uStack_10 = sp_el0;
  local_18 = FUN_ffffff8008092188;
  if (local_28 == 0) {
    lVar8 = 0;
    uVar2 = 0xffffffff;
    puVar5 = (undefined *)FUN_ffffff80080904e8(auStack_30,&local_38);
    lVar7 = DAT_ffffff80089b6a80;
    if ((puVar5[0x27] != '\0') &&
       (lVar6 = DAT_ffffff80089b6a80 - *(long *)(puVar5 + 0x10), puVar5[0x27] = puVar5[0x26],
       1 < lVar6)) {
      lVar6 = *(long *)(puVar5 + 0x18);
      if (lVar7 - *(long *)(puVar5 + 0x18) < 0) {
        lVar6 = lVar7;
      }
      *(long *)(puVar5 + 0x10) = lVar6;
    }
LAB_ffffff8008682c78:
    FUN_ffffff8008091848(auStack_30,puVar5,0);
    uVar1 = local_8[0];
    if (((local_8[0] >> 0x14 & 1) == 0) && (puVar5[0x24] != '\0')) {
      uVar4 = FUN_ffffff800804ddf8();
      lVar7 = (&DAT_ffffff80089be8c8)[uVar4 & 0xffffffff];
      if ((uVar1 >> 0x13 & 1) != 0) {
        puVar3 = &DAT_ffffff800897df00;
        goto LAB_ffffff8008682ca4;
      }
      puVar3 = &DAT_ffffff800897cc80 + lVar7;
    }
    else {
      puVar3 = &DAT_ffffff800897cc80;
      lVar7 = tpidr_el1;
      if ((local_8[0] >> 0x13 & 1) == 0) {
LAB_ffffff8008682ca4:
        puVar3 = puVar3 + lVar7;
      }
      else {
        puVar3 = &DAT_ffffff800897df00 + lVar7;
      }
    }
    if (puVar5 != puVar3) {
      if (*(undefined1 **)(puVar5 + 8) == auStack_30) {
        puVar3 = puVar5;
      }
      else {
        local_8[0] = local_8[0] | 0x40000;
        FUN_ffffff8008683fb8(puVar5);
        FUN_ffffff8008683b40(puVar3);
        lVar7 = DAT_ffffff80089b6a80;
        local_8[0] = local_8[0] & 0xfff80000 | *(uint *)(puVar3 + 0x20);
        if ((puVar3[0x27] != '\0') &&
           (lVar6 = DAT_ffffff80089b6a80 - *(long *)(puVar3 + 0x10), puVar3[0x27] = puVar3[0x26],
           1 < lVar6)) {
          if (lVar7 - *(long *)(puVar3 + 0x18) < 0) {
            *(long *)(puVar3 + 0x10) = lVar7;
          }
          else {
            *(long *)(puVar3 + 0x10) = *(long *)(puVar3 + 0x18);
          }
        }
      }
    }
    if ((uVar2 == 0xffffffff) || (*(long *)(puVar3 + 0x10) != lVar8)) {
      local_20 = param_1;
      FUN_ffffff80080904a0(puVar3,auStack_30);
      FUN_ffffff80080922b0(puVar3,&local_20,local_8);
    }
    else {
      local_20 = param_1;
      FUN_ffffff80080903f8(puVar3,auStack_30,uVar2);
      FUN_ffffff80080922b0(puVar3,&local_20,local_8);
    }
  }
  else {
    if (param_1 == local_20) goto LAB_ffffff8008682d3c;
    puVar3 = (undefined *)FUN_ffffff80080904e8(auStack_30,&local_38);
    lVar7 = DAT_ffffff80089b6a80;
    if (puVar3[0x27] == '\0') {
      lVar8 = *(long *)(puVar3 + 0x10);
    }
    else {
      lVar6 = DAT_ffffff80089b6a80 - *(long *)(puVar3 + 0x10);
      puVar3[0x27] = puVar3[0x26];
      lVar8 = *(long *)(puVar3 + 0x10);
      if (1 < lVar6) {
        lVar8 = *(long *)(puVar3 + 0x18);
        if (lVar7 - lVar8 < 0) {
          *(long *)(puVar3 + 0x10) = lVar7;
          lVar8 = lVar7;
        }
        else {
          *(long *)(puVar3 + 0x10) = lVar8;
        }
      }
    }
    uVar2 = FUN_ffffff8008090270(param_1,lVar8);
    puVar5 = puVar3;
    if (uVar2 != local_8[0] >> 0x16) goto LAB_ffffff8008682c78;
    local_20 = param_1;
  }
  FUN_ffffff8008684008(puVar3,local_38);
LAB_ffffff8008682d3c:
  FUN_ffffff800867fc20();
  FUN_ffffff8008091a90(auStack_30);
  param_1 = param_1 - DAT_ffffff80089b6a80;
  if (param_1 < 0) {
    param_1 = 0;
  }
  return param_1;
}

