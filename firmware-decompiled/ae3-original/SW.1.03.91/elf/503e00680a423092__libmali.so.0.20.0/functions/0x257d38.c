// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00257d38
// address: 0x257d38
// body: available
// range: 0x257d38-0x25821b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00257d38(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *__ptr;
  ulong uVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong local_1b0;
  ulong local_1a8;
  char *local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  uint uStack_18c;
  char *local_188;
  undefined8 local_180;
  char *local_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined4 uStack_164;
  char *local_160;
  undefined8 local_158;
  char *local_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  char *local_138;
  undefined8 local_130;
  char *local_128;
  undefined8 local_120;
  long local_118;
  char *local_110;
  undefined8 local_108;
  char *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  char *pcStack_e8;
  undefined8 local_e0;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  char *pcStack_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  uint local_a8;
  undefined4 local_a4;
  undefined8 local_a0 [20];
  
  local_138 = "Disabled";
  local_140 = 2;
  local_178 = "Enable";
  local_168 = 1;
  local_160 = "Enabled";
  local_150 = "Disable";
  local_170 = 6;
  local_198 = 7;
  local_1a0 = "Default";
  local_190 = 0;
  local_128 = "Default";
  local_120 = 7;
  local_188 = "Default for platform";
  local_f0 = CONCAT44(uStack_164,1);
  local_148 = 7;
  local_118 = (ulong)uStack_18c << 0x20;
  local_110 = "Default for platform";
  local_180 = 0x14;
  local_108 = 0x14;
  local_c8 = CONCAT44(uStack_13c,2);
  local_158 = 7;
  local_e0 = 7;
  local_100 = "Enable";
  uStack_f8 = 6;
  local_d8 = "Disable";
  uStack_d0 = 7;
  pcStack_c0 = "Disabled";
  local_b0 = local_a0;
  local_130 = 8;
  pcStack_e8 = "Enabled";
  local_b8 = 8;
  local_a4 = 4;
  local_a8 = 0;
  memcpy(local_a0,&local_128,0x78);
  local_a8 = local_a8 + 3;
  DAT_013fa1a0 = &PTR_LAB_013a5320;
  _DAT_013fa0fc = (ushort)((byte)((ushort)_DAT_013fa0fc >> 8) & 0xe0) << 8;
  DAT_013fa138 = &DAT_013fabe0;
  DAT_013fa140 = &DAT_013fa160;
  DAT_013fa148 = &DAT_013fa160;
  DAT_013fa0f0 = &PTR_FUN_013a5370;
  DAT_013fa150 = 4;
  DAT_013fa190 = &PTR_LAB_013a5300;
  DAT_013fa0f8 = 0;
  DAT_013fa1b0 = &DAT_013fa1c0;
  DAT_013fa100 = 0;
  DAT_013fa104 = 0;
  DAT_013fa108 = 0;
  DAT_013fa110 = 0;
  DAT_013fa118 = (char *)0x0;
  DAT_013fa120 = 0;
  DAT_013fa128 = 0;
  DAT_013fa130 = 0;
  DAT_013fa154 = 0;
  DAT_013fa158 = 0;
  DAT_013fa180 = 0;
  DAT_013fa188 = 0;
  DAT_013fa19c = 1;
  DAT_013fa198 = 0;
  DAT_013fa1a8 = &DAT_013fa0f0;
  DAT_013fa1b8 = 0;
  DAT_013fa1bc = 8;
  FUN_00fe772c(&DAT_013fa0f0,"dwarf-extended-loc",0x12);
  DAT_013fa118 = "Disable emission of the extended flags in .loc directives.";
  puVar2 = local_b0 + (ulong)local_a8 * 5;
  _DAT_013fa0fc = CONCAT11(DAT_013fa0fd,DAT_013fa0fc & 0x80 | DAT_013fa0fc & 0x1f | 0x20);
  DAT_013fa120 = 0x3a;
  for (puVar1 = local_b0; puVar1 != puVar2; puVar1 = puVar1 + 5) {
    pcVar12 = (char *)*puVar1;
    local_118 = puVar1[2];
    pcVar4 = (char *)puVar1[3];
    uVar14 = puVar1[4];
    uVar13 = puVar1[1];
    uVar6 = *(undefined4 *)(puVar1 + 2);
    local_128 = pcVar12;
    local_120 = uVar13;
    local_110 = pcVar4;
    local_108 = uVar14;
    if (DAT_013fa1bc <= DAT_013fa1b8) {
      local_1a8 = 0xffffffff;
      uVar15 = (ulong)DAT_013fa1bc + 2;
      uVar9 = uVar15 | uVar15 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      local_1b0 = (uVar9 | uVar9 >> 0x10 | uVar15 >> 0x20) + 1;
      if (local_1b0 < 0x100000000) {
        puVar10 = &local_1b0;
      }
      else {
        puVar10 = &local_1a8;
      }
      uVar15 = *puVar10;
      local_1b0 = uVar15;
      puVar11 = malloc(uVar15 * 0x30);
      if (puVar11 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      __ptr = DAT_013fa1b0;
      puVar3 = DAT_013fa1b0 + (ulong)DAT_013fa1b8 * 6;
      puVar7 = puVar11;
      for (puVar8 = DAT_013fa1b0; puVar8 != puVar3; puVar8 = puVar8 + 6) {
        if (puVar7 != (undefined8 *)0x0) {
          uVar5 = puVar8[1];
          *puVar7 = *puVar8;
          puVar7[1] = uVar5;
          uVar5 = puVar8[3];
          puVar7[2] = puVar8[2];
          puVar7[3] = uVar5;
          puVar7[4] = &PTR_LAB_013a52e0;
          *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(puVar8 + 5);
          *(undefined1 *)((long)puVar7 + 0x2c) = *(undefined1 *)((long)puVar8 + 0x2c);
          puVar7[4] = &PTR_LAB_013a5300;
        }
        puVar7 = puVar7 + 6;
      }
      if (__ptr != &DAT_013fa1c0) {
        free(__ptr);
      }
      DAT_013fa1bc = (uint)uVar15;
      DAT_013fa1b0 = puVar11;
    }
    puVar11 = DAT_013fa1b0 + (ulong)DAT_013fa1b8 * 6;
    if (puVar11 != (undefined8 *)0x0) {
      DAT_013fa1b0[(ulong)DAT_013fa1b8 * 6] = pcVar12;
      puVar11[1] = uVar13;
      *(undefined1 *)((long)puVar11 + 0x2c) = 1;
      puVar11[2] = pcVar4;
      puVar11[3] = uVar14;
      *(undefined4 *)(puVar11 + 5) = uVar6;
      puVar11[4] = &PTR_LAB_013a5300;
    }
    DAT_013fa1b8 = DAT_013fa1b8 + 1;
    FUN_00fe7634(DAT_013fa1a8,pcVar12);
  }
  DAT_013fa188 = 0;
  DAT_013fa19c = 1;
  DAT_013fa198 = 0;
  FUN_00fe86f0(&DAT_013fa0f0);
  if (local_b0 != local_a0) {
    free(local_b0);
  }
  __cxa_atexit(FUN_00963470,&DAT_013fa0f0,&PTR_LOOP_013b6a20);
  return;
}

