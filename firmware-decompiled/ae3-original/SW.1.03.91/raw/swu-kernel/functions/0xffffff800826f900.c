// 功能：功能未能确认；检查 param_3 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800826f900
// address: 0xffffff800826f900
// body: available
// range: 0xffffff800826f900-0xffffff800826fa9f inclusive
// range: 0xffffff800826fb00-0xffffff800826fbdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_ffffff800826f900(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if (0xf < param_3) {
    uVar6 = -(long)param_2 & 0xf;
    if (uVar6 != 0) {
      param_3 = param_3 - uVar6;
      uVar5 = (uint)uVar6;
      puVar3 = param_2;
      puVar7 = param_1;
      if ((-(long)param_2 & 1U) != 0) {
        puVar3 = (undefined8 *)((long)param_2 + 1);
        puVar7 = (undefined8 *)((long)param_1 + 1);
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
      }
      puVar4 = puVar3;
      puVar8 = puVar7;
      if ((uVar5 >> 1 & 1) != 0) {
        puVar4 = (undefined8 *)((long)puVar3 + 2);
        puVar8 = (undefined8 *)((long)puVar7 + 2);
        *(undefined2 *)puVar7 = *(undefined2 *)puVar3;
      }
      puVar3 = puVar4;
      puVar7 = puVar8;
      if ((uVar5 >> 2 & 1) != 0) {
        puVar3 = (undefined8 *)((long)puVar4 + 4);
        puVar7 = (undefined8 *)((long)puVar8 + 4);
        *(undefined4 *)puVar8 = *(undefined4 *)puVar4;
      }
      param_2 = puVar3;
      param_1 = puVar7;
      if (uVar5 >> 3 != 0) {
        param_2 = puVar3 + 1;
        param_1 = puVar7 + 1;
        *puVar7 = *puVar3;
      }
    }
    if (0x3f < (long)param_3) {
      if ((long)param_3 < 0x80) {
        uVar9 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = uVar9;
        uVar11 = param_2[3];
        uVar9 = param_2[4];
        uVar13 = param_2[5];
        param_1[2] = param_2[2];
        param_1[3] = uVar11;
        param_1[4] = uVar9;
        param_1[5] = uVar13;
        uVar9 = param_2[7];
        param_1[6] = param_2[6];
        param_1[7] = uVar9;
        param_2 = param_2 + 8;
        param_3 = param_3 - 0x80;
        param_1 = param_1 + 8;
      }
      else {
        uVar9 = *param_2;
        uVar10 = param_2[1];
        uVar11 = param_2[2];
        uVar12 = param_2[3];
        uVar13 = param_2[4];
        uVar14 = param_2[5];
        uVar15 = param_2[6];
        uVar16 = param_2[7];
        puVar3 = param_2 + 8;
        uVar6 = param_3 - 0x80;
        do {
          puVar7 = param_1;
          *puVar7 = uVar9;
          puVar7[1] = uVar10;
          uVar9 = *puVar3;
          uVar10 = puVar3[1];
          puVar7[2] = uVar11;
          puVar7[3] = uVar12;
          uVar11 = puVar3[2];
          uVar12 = puVar3[3];
          puVar7[4] = uVar13;
          puVar7[5] = uVar14;
          uVar13 = puVar3[4];
          uVar14 = puVar3[5];
          puVar7[6] = uVar15;
          puVar7[7] = uVar16;
          param_2 = puVar3 + 8;
          uVar15 = puVar3[6];
          uVar16 = puVar3[7];
          param_3 = uVar6 - 0x40;
          bVar1 = 0x3f < (long)uVar6;
          puVar3 = param_2;
          uVar6 = param_3;
          param_1 = puVar7 + 8;
        } while (bVar1);
        puVar7[8] = uVar9;
        puVar7[9] = uVar10;
        puVar7[10] = uVar11;
        puVar7[0xb] = uVar12;
        puVar7[0xc] = uVar13;
        puVar7[0xd] = uVar14;
        puVar7[0xe] = uVar15;
        puVar7[0xf] = uVar16;
        param_1 = puVar7 + 0x10;
      }
      if ((param_3 & 0x3f) == 0) goto code_r0xffffff800826fbd4;
    }
    if ((param_3 & 0x30) != 0) {
      uVar5 = (uint)(param_3 & 0x30);
      puVar3 = param_2;
      puVar7 = param_1;
      if (uVar5 == 0x20) {
LAB_ffffff800826f9a8:
        puVar4 = puVar3 + 2;
        uVar9 = puVar3[1];
        puVar8 = puVar7 + 2;
        *puVar7 = *puVar3;
        puVar7[1] = uVar9;
      }
      else {
        puVar4 = param_2;
        puVar8 = param_1;
        if (0x1f < uVar5) {
          puVar3 = param_2 + 2;
          uVar9 = param_2[1];
          puVar7 = param_1 + 2;
          *param_1 = *param_2;
          param_1[1] = uVar9;
          goto LAB_ffffff800826f9a8;
        }
      }
      param_2 = puVar4 + 2;
      uVar9 = puVar4[1];
      param_1 = puVar8 + 2;
      *puVar8 = *puVar4;
      puVar8[1] = uVar9;
    }
  }
  uVar5 = (uint)param_3;
  puVar3 = param_2;
  puVar7 = param_1;
  if ((uVar5 >> 3 & 1) != 0) {
    puVar3 = param_2 + 1;
    puVar7 = param_1 + 1;
    *param_1 = *param_2;
  }
  puVar4 = puVar3;
  puVar8 = puVar7;
  if ((uVar5 >> 2 & 1) != 0) {
    puVar4 = (undefined8 *)((long)puVar3 + 4);
    puVar8 = (undefined8 *)((long)puVar7 + 4);
    *(undefined4 *)puVar7 = *(undefined4 *)puVar3;
  }
  puVar3 = puVar4;
  puVar7 = puVar8;
  if ((uVar5 >> 1 & 1) != 0) {
    puVar3 = (undefined8 *)((long)puVar4 + 2);
    puVar7 = (undefined8 *)((long)puVar8 + 2);
    *(undefined2 *)puVar8 = *(undefined2 *)puVar4;
  }
  param_2 = puVar3;
  if ((param_3 & 1) != 0) {
    param_2 = (undefined8 *)((long)puVar3 + 1);
    *(undefined1 *)puVar7 = *(undefined1 *)puVar3;
  }
code_r0xffffff800826fbd4:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_2;
  return auVar2 << 0x40;
}

