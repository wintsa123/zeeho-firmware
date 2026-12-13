// 功能：功能未能确认；可见对 operator_new、free 的调用。
// rea decompile_all
// name: FUN_00ebc98c
// address: 0xebc98c
// body: available
// range: 0xebc98c-0xebcc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ebc98c(long param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 local_110;
  undefined8 **ppuStack_108;
  long local_100;
  ulong *local_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined8 **local_d8;
  long local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined8 local_80 [16];
  
  local_d8 = &local_90;
  local_e0 = *(undefined4 *)(param_3 + 2);
  local_90 = local_80;
  local_84 = 0x10;
  local_88 = 0;
  local_c8 = (undefined8 *)0x0;
  local_c0 = (undefined8 *)0x0;
  local_b8 = (undefined8 *)0x0;
  local_d0 = param_1;
  local_c8 = operator_new(8);
  local_c0 = local_c8 + 1;
  *local_c8 = 0;
  local_110 = CONCAT44(uStack_dc,local_e0);
  local_a0 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_a4 = 0;
  ppuStack_108 = local_d8;
  local_100 = local_d0;
  local_b8 = local_c0;
  local_98 = param_2;
  uVar5 = FUN_00ebbe10(&local_c8,*param_3,0,&local_110,0);
  puVar8 = local_90 + local_88;
  puVar15 = param_3;
  if (local_90 != puVar8) {
    uVar16 = *param_3;
    puVar13 = local_90;
    do {
      uVar10 = *puVar13;
      puVar13 = puVar13 + 1;
      puVar6 = (undefined8 *)FUN_00eb6090(param_1,uVar10);
      uVar10 = FUN_00eb611c(param_1,*puVar6,uVar16);
      puVar7 = (undefined8 *)FUN_00eb6090(param_1,uVar10);
      if ((puVar7 != puVar6) && (*(uint *)(puVar7 + 2) < *(uint *)(puVar15 + 2))) {
        puVar15 = puVar7;
      }
    } while (puVar8 != puVar13);
  }
  if (puVar15[1] == 0) {
    FUN_00ebc628(param_1,param_2);
  }
  else {
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      local_e8 = (ulong *)FUN_00eb6090(param_1,local_c8[uVar5]);
      uVar14 = local_e8[1];
      puVar8 = (undefined8 *)
               FUN_00eb8618(*(undefined8 *)(uVar14 + 0x18),*(undefined8 *)(uVar14 + 0x20),&local_e8,
                            0);
      uVar16 = *puVar8;
      lVar11 = *(long *)(uVar14 + 0x20);
      *puVar8 = *(undefined8 *)(lVar11 + -8);
      *(undefined8 *)(lVar11 + -8) = uVar16;
      *(long *)(uVar14 + 0x20) = *(long *)(uVar14 + 0x20) + -8;
      uVar14 = *local_e8;
      lVar11 = *(long *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x28) != 0) {
        uVar3 = *(int *)(param_1 + 0x28) - 1;
        uVar9 = (ulong)(uVar3 & ((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9));
        lVar4 = uVar9 * 0x10;
        if (uVar14 == *(ulong *)(lVar11 + lVar4)) {
LAB_00ebcb54:
          if (((undefined8 *)(lVar11 + lVar4))[1] != 0) {
            FUN_00eb5a60();
          }
          *(undefined8 *)(lVar11 + lVar4) = 0xfffffffffffffff0;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        }
        else if (*(ulong *)(lVar11 + lVar4) != 0xfffffffffffffff8) {
          iVar12 = 1;
          do {
            uVar1 = (int)uVar9 + iVar12;
            iVar12 = iVar12 + 1;
            uVar9 = (ulong)(uVar1 & uVar3);
            lVar4 = uVar9 * 0x10;
            if (uVar14 == *(ulong *)(lVar11 + lVar4)) goto LAB_00ebcb54;
          } while (*(ulong *)(lVar11 + lVar4) != 0xfffffffffffffff8);
        }
      }
    }
    if (puVar15 != param_3) {
      uVar2 = *(undefined4 *)(puVar15 + 2);
      uVar16 = puVar15[1];
      FUN_00eba914(&local_c8);
      FUN_00ebc0d0(&local_c8,*puVar15,0,uVar2,param_1,0);
      FUN_00ebb1e8(&local_c8,param_1,uVar2);
      FUN_00ebb6c0(&local_c8,param_1,uVar16);
    }
  }
  FUN_00eb644c(&local_c8);
  if (local_90 != local_80) {
    free(local_90);
  }
  return;
}

