// 功能：功能未能确认；可见对 NEON_fmov、stdlibp_neon_hard_f32_to_f16 的调用。
// rea decompile_all
// name: FUN_002a2e00
// address: 0x2a2e00
// body: available
// range: 0x2a2e00-0x2a321f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002a2e00(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  long lVar6;
  undefined8 *puVar7;
  uint *puVar8;
  ulong uVar9;
  uint uVar10;
  float fVar11;
  uint uVar12;
  float fVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_40 = 0;
  local_38 = 0x3f80000000000000;
  local_20 = 0x3e4ccccd3e4ccccd;
  local_18 = 0x3f8000003e4ccccd;
  local_30 = NEON_fmov(0x3f800000,4);
  uVar10 = **(uint **)(param_1 + 0x30);
  local_50 = 0;
  local_48 = 0;
  uVar1 = uVar10 & 0xfffffbff;
  local_10 = 0x3f4ccccd3f4ccccd;
  local_8 = 0x3f8000003f4ccccd;
  **(uint **)(param_1 + 0x30) = uVar1;
  if (uVar10 != uVar1) {
    **(uint **)(param_1 + 0x30) = **(uint **)(param_1 + 0x30) | 4;
  }
  local_28 = local_30;
  FUN_002a2ca0(param_1,0xb53,&local_20);
  puVar8 = *(uint **)(param_1 + 0x30);
  *(undefined8 *)(puVar8 + 0x1f) = local_20;
  *(undefined8 *)(puVar8 + 0x21) = local_18;
  fVar18 = (float)puVar8[0x30];
  fVar16 = (float)puVar8[0x31];
  *puVar8 = *puVar8 | 4;
  fVar13 = (float)puVar8[0x20];
  fVar11 = (float)puVar8[0x21];
  fVar19 = (float)puVar8[0x2c];
  fVar17 = (float)puVar8[0x2d];
  uVar3 = stdlibp_neon_hard_f32_to_f16
                    ((float)puVar8[0x1f] * (float)puVar8[0x2f] + (float)puVar8[0x2b]);
  uVar4 = stdlibp_neon_hard_f32_to_f16(fVar13 * fVar18 + fVar19);
  uVar5 = stdlibp_neon_hard_f32_to_f16(fVar11 * fVar16 + fVar17);
  lVar6 = *(long *)(puVar8 + 0x236);
  *(uint *)(lVar6 + 0x48) = CONCAT22(uVar4,uVar3);
  *(uint *)(lVar6 + 0x4a) = CONCAT22(uVar5,uVar4);
  puVar8 = *(uint **)(param_1 + 0x30);
  *(undefined8 *)(puVar8 + 0x23) = local_10;
  *(undefined8 *)(puVar8 + 0x25) = local_8;
  *puVar8 = *puVar8 | 4;
  puVar8 = *(uint **)(param_1 + 0x30);
  *(undefined8 *)(puVar8 + 0x27) = local_40;
  *(undefined8 *)(puVar8 + 0x29) = local_38;
  *puVar8 = *puVar8 | 4;
  FUN_002a21e0(param_1,0x408,0x1600,&local_40);
  lVar6 = *(long *)(param_1 + 0x30);
  *(undefined4 *)(lVar6 + 0xcc) = 0;
  uVar3 = stdlibp_neon_hard_f32_to_f16(0);
  *(undefined2 *)(*(long *)(lVar6 + 0x8d8) + 0xe) = uVar3;
  uVar9 = 0;
  do {
    puVar8 = *(uint **)(param_1 + 0x30);
    puVar8[uVar9 * 0x20 + 0x4e] = 0;
    *puVar8 = *puVar8 | 4;
    puVar8 = *(uint **)(param_1 + 0x30);
    puVar8[uVar9 * 0x20 + 0x4f] = 0x43340000;
    puVar8[uVar9 * 0x20 + 0x50] = 0xbf800000;
    *puVar8 = *puVar8 | 4;
    puVar8 = *(uint **)(param_1 + 0x30);
    puVar8[uVar9 * 0x20 + 0x51] = 0x3f800000;
    *puVar8 = *puVar8 | 4;
    puVar8 = *(uint **)(param_1 + 0x30);
    puVar8[uVar9 * 0x20 + 0x52] = 0;
    *puVar8 = *puVar8 | 4;
    puVar8 = *(uint **)(param_1 + 0x30);
    puVar8[uVar9 * 0x20 + 0x53] = 0;
    *puVar8 = *puVar8 | 4;
    puVar8 = *(uint **)(param_1 + 0x30);
    *(undefined8 *)(puVar8 + uVar9 * 0x20 + 0x34) = local_40;
    *(undefined8 *)(puVar8 + uVar9 * 0x20 + 0x36) = local_38;
    *puVar8 = *puVar8 | 4;
    if ((int)uVar9 == 0) {
      puVar8 = *(uint **)(param_1 + 0x30);
      *(undefined8 *)(puVar8 + 0x38) = local_30;
      *(undefined8 *)(puVar8 + 0x3a) = local_28;
      *puVar8 = *puVar8 | 4;
      puVar7 = &local_30;
    }
    else {
      puVar8 = *(uint **)(param_1 + 0x30);
      *(undefined8 *)(puVar8 + uVar9 * 0x20 + 0x38) = local_50;
      *(undefined8 *)(puVar8 + uVar9 * 0x20 + 0x3a) = local_48;
      *puVar8 = *puVar8 | 4;
      puVar7 = &local_50;
    }
    puVar8 = *(uint **)(param_1 + 0x30);
    uVar2 = puVar7[1];
    *(undefined8 *)(puVar8 + uVar9 * 0x20 + 0x3c) = *puVar7;
    *(undefined8 *)(puVar8 + uVar9 * 0x20 + 0x3e) = uVar2;
    *puVar8 = *puVar8 | 4;
    puVar8 = *(uint **)(param_1 + 0x30);
    uVar1 = (int)uVar9 + 1;
    uVar12 = 0;
    *(undefined8 *)(puVar8 + uVar9 * 0x20 + 0x40) = local_40;
    *(undefined8 *)(puVar8 + uVar9 * 0x20 + 0x42) = local_38;
    uVar14 = 0x3f800000;
    uVar15 = 0;
    *puVar8 = *puVar8 | 4;
    puVar8 = *(uint **)(param_1 + 0x30);
    uVar10 = FUN_0053aea0(0,param_1 + 0xdc40 + (ulong)(*(int *)(param_1 + 0xe4e0) - 1) * 0x44 + 0x20
                         );
    puVar8[uVar9 * 0x20 + 0x44] = uVar10;
    puVar8[uVar9 * 0x20 + 0x45] = uVar12;
    puVar8[uVar9 * 0x20 + 0x46] = uVar14;
    puVar8[uVar9 * 0x20 + 0x47] = uVar15;
    *puVar8 = *puVar8 | 4;
    uVar14 = 0xbf800000;
    puVar8 = *(uint **)(param_1 + 0x30);
    uVar12 = 0;
    uVar10 = FUN_0053ae20(param_1 + 0xdc40 + (ulong)(*(int *)(param_1 + 0xe4e0) - 1) * 0x44 + 0x20);
    puVar8[uVar9 * 0x20 + 0x48] = uVar10;
    puVar8[uVar9 * 0x20 + 0x49] = uVar12;
    puVar8[uVar9 * 0x20 + 0x4a] = uVar14;
    uVar10 = FUN_00539ee0();
    puVar8[uVar9 * 0x20 + 0x4b] = uVar10;
    puVar8[uVar9 * 0x20 + 0x4c] = uVar12;
    puVar8[uVar9 * 0x20 + 0x4d] = uVar14;
    *puVar8 = *puVar8 | 4;
    uVar9 = (ulong)uVar1;
  } while (uVar1 != 8);
  **(uint **)(param_1 + 0x30) = **(uint **)(param_1 + 0x30) | 4;
  return;
}

