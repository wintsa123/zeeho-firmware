// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800865e218
// address: 0xffffff800865e218
// body: available
// range: 0xffffff800865e218-0xffffff800865e45b inclusive
// range: 0xffffff800865e460-0xffffff800865e4bb inclusive
// range: 0xffffff800865e4c0-0xffffff800865e4cb inclusive
// range: 0xffffff800865e4d0-0xffffff800865e4d7 inclusive
// range: 0xffffff800865e4e0-0xffffff800865e4e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800865e218(long *param_1)

{
  code *pcVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 local_c0;
  undefined8 local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined2 local_38;
  undefined6 uStack_36;
  undefined2 local_30;
  undefined6 uStack_2e;
  undefined2 uStack_28;
  undefined6 uStack_26;
  undefined2 local_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined8 local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800865e4d4);
    (*pcVar1)();
  }
  puVar4 = (undefined8 *)param_1[0x14];
  plVar5 = (long *)(*param_1 + -0x2a0);
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_36 = 0;
  local_30 = 0;
  uStack_2e = 0;
  uStack_28 = 0;
  uStack_26 = 0;
  local_20 = 0;
  uStack_1e = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_8 = 0;
  if (puVar4 == (undefined8 *)0x0) {
switchD_ffffff800865e2b4_caseD_3:
    uVar3 = 0;
  }
  else {
    switch(*(undefined4 *)(puVar4 + 0x22)) {
    case 0:
      uVar3 = 0xfffffffe;
      break;
    case 1:
      uVar3 = FUN_ffffff800865d7b0(param_1);
      break;
    case 2:
      if (*(long *)(*plVar5 + 0x130) == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800865e4e4);
        (*pcVar1)();
      }
      *(undefined4 *)(puVar4 + 0x22) = 3;
      uVar3 = FUN_ffffff800865b520
                        (plVar5,param_1[4],*puVar4,*(undefined4 *)(puVar4 + 6),puVar4[2],puVar4[4],
                         puVar4[5],0,0,puVar4[0x13],*(undefined1 *)(puVar4 + 0x14),
                         *(undefined1 *)((long)puVar4 + 0xa1),0,0);
      break;
    default:
      goto switchD_ffffff800865e2b4_caseD_3;
    case 4:
      return 0xffffff95;
    case 5:
      if (*(long *)(*plVar5 + 0x138) == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800865e4d8);
        (*pcVar1)();
      }
      *(undefined4 *)(puVar4 + 0x22) = 6;
      if (*(char *)(param_1[0x14] + 0x131) != '\0') {
        local_b0 = param_1[0x14] + 0x11a;
      }
      local_b8 = puVar4[7];
      local_a8 = puVar4[8];
      local_50 = *(undefined8 *)((long)puVar4 + 0xac);
      uStack_48 = *(undefined8 *)((long)puVar4 + 0xb4);
      local_a0 = puVar4[10];
      uStack_98 = puVar4[0xb];
      local_90 = puVar4[0xc];
      uStack_88 = puVar4[0xd];
      local_38 = *(undefined2 *)((long)puVar4 + 0xc4);
      local_80 = puVar4[0xe];
      uStack_78 = puVar4[0xf];
      uStack_1e = *(undefined2 *)((long)puVar4 + 0xde);
      local_70 = puVar4[0x10];
      uStack_68 = puVar4[0x11];
      local_40 = *(undefined8 *)((long)puVar4 + 0xbc);
      local_60 = puVar4[0x12];
      uStack_36 = (undefined6)*(undefined8 *)((long)puVar4 + 0xc6);
      local_30 = (undefined2)((ulong)*(undefined8 *)((long)puVar4 + 0xc6) >> 0x30);
      uStack_2e = (undefined6)*(undefined8 *)((long)puVar4 + 0xce);
      uStack_28 = (undefined2)((ulong)*(undefined8 *)((long)puVar4 + 0xce) >> 0x30);
      local_58 = CONCAT44(*(undefined4 *)((long)puVar4 + 0xa4),
                          (uint)(*(int *)((long)puVar4 + 0x4c) != 0));
      uStack_26 = (undefined6)*(undefined8 *)((long)puVar4 + 0xd6);
      local_20 = (undefined2)((ulong)*(undefined8 *)((long)puVar4 + 0xd6) >> 0x30);
      uStack_1c = (undefined4)puVar4[0x1c];
      uStack_18 = (undefined4)((ulong)puVar4[0x1c] >> 0x20);
      local_14 = *(undefined4 *)(puVar4 + 0x1d);
      local_10 = *(undefined8 *)((long)puVar4 + 0xec);
      local_8 = (ulong)*(uint *)((long)puVar4 + 0xf4);
      uVar2 = FUN_ffffff800865b890
                        (plVar5,param_1[4],*puVar4,puVar4[2],puVar4[4],*(undefined4 *)(puVar4 + 5),
                         &local_c0);
      uVar3 = 0;
      if (uVar2 != 0) {
        FUN_ffffff800865bb18(plVar5,param_1[4],puVar4[2],0,0,3,0);
        uVar3 = (ulong)uVar2;
      }
      break;
    case 7:
      FUN_ffffff800865bb18(plVar5,param_1[4],puVar4[2],0,0,3,0);
      return 0xffffff95;
    case 8:
      FUN_ffffff800865bb18(plVar5,param_1[4],puVar4[2],0,0,3,0);
    case 9:
      FUN_ffffff800865e1d8(param_1 + 0x14);
      return 0;
    }
  }
  return uVar3;
}

