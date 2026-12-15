// 功能：功能未能确认；检查 uVar11 与掩码 0xfff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00ae47bc
// address: 0xae47bc
// body: available
// range: 0xae47bc-0xae4af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae47bc(long param_1,ulong param_2,uint param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  undefined4 uStack_3c;
  undefined4 uStack_24;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  lVar8 = *(long *)(*(long *)(param_2 + 8) + 0x28);
  uVar3 = *(uint *)(lVar8 + (ulong)param_3 * 0x20 + 4);
  uVar2 = uVar3 & 0x7fffffff;
  uVar12 = (ulong)uVar2;
  if (*(char *)(param_1 + 0x3c2) == '\0') {
    uVar11 = 0xffffffff;
  }
  else {
    uVar11 = 0xffffffff;
    uVar10 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x28) + 0x18) + uVar12 * 0x10) &
             0xfffffffffffffff8;
    if (*(char *)(uVar10 + 0x1d) != '\0') {
      uVar11 = *(uint *)(lVar8 + (ulong)param_3 * 0x20) >> 8;
      if ((uVar11 & 0xfff) == 0) {
        uVar11 = *(uint *)(uVar10 + 0x18);
      }
      else {
        uVar11 = *(uint *)(*(long *)(*(long *)(param_1 + 0x18) + 0xe8) + (ulong)(uVar11 & 0xfff) * 4
                          );
      }
    }
  }
  uVar7 = *(uint *)(param_1 + 0x6c0);
  bVar6 = *(byte *)(*(long *)(param_1 + 0x7c8) + uVar12);
  uVar10 = (ulong)bVar6;
  if (bVar6 < uVar7) {
    lVar8 = *(long *)(param_1 + 0x6b8);
    do {
      if ((((*(uint *)(lVar8 + uVar10 * 0x20) & 0x7fffffff) == uVar2) &&
          (uVar4 = *(uint *)(lVar8 + uVar10 * 0x20 + 0x18), uVar4 != 0xffffffff)) &&
         (*(int *)(lVar8 + (ulong)uVar4 * 0x20 + 0x1c) == -1)) {
        iVar5 = *(int *)(param_1 + 0x7dc);
        goto joined_r0x00ae4a04;
      }
      uVar4 = (int)uVar10 + 0x100;
      uVar10 = (ulong)uVar4;
    } while (uVar4 < uVar7);
  }
  iVar5 = *(int *)(param_1 + 0x7dc);
  uVar10 = 0xffffffff;
joined_r0x00ae4a04:
  if (iVar5 == 0) {
    local_20 = CONCAT44(uVar11,uVar3);
    local_10 = CONCAT44(uStack_24,param_3);
    local_8 = 0xffffffff;
    local_4 = 0xffffffff;
    local_18 = param_2;
    if (*(uint *)(param_1 + 0x6c4) <= uVar7) {
      FUN_00ffe354(param_1 + 0x6b8,param_1 + 0x6c8,0,0x20);
      uVar7 = *(uint *)(param_1 + 0x6c0);
    }
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x6b8) + (ulong)uVar7 * 0x20);
    *puVar1 = local_20;
    puVar1[1] = local_18;
    puVar1[2] = local_10;
    puVar1[3] = CONCAT44(local_4,local_8);
    uVar7 = *(uint *)(param_1 + 0x6c0);
    *(uint *)(param_1 + 0x6c0) = uVar7 + 1;
    lVar8 = (ulong)uVar7 << 5;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x7d8);
    lVar8 = (ulong)uVar7 * 0x20;
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x6b8) + lVar8);
    local_20 = CONCAT44(uVar11,uVar3);
    local_8 = 0xffffffff;
    local_10 = CONCAT44(uStack_3c,param_3);
    local_4 = 0xffffffff;
    *puVar1 = local_20;
    puVar1[1] = param_2;
    puVar1[2] = local_10;
    puVar1[3] = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0x7d8) = *(undefined4 *)((long)puVar1 + 0x1c);
    *(int *)(param_1 + 0x7dc) = *(int *)(param_1 + 0x7dc) + -1;
  }
  if ((int)uVar10 == -1) {
    *(char *)(*(long *)(param_1 + 0x7c8) + uVar12) = (char)uVar7;
    *(uint *)(*(long *)(param_1 + 0x6b8) + lVar8 + 0x18) = uVar7;
  }
  else {
    uVar4 = *(uint *)(*(long *)(param_1 + 0x6b8) + uVar10 * 0x20 + 0x18);
    *(uint *)(*(long *)(param_1 + 0x6b8) + (ulong)uVar4 * 0x20 + 0x1c) = uVar7;
    *(uint *)(*(long *)(param_1 + 0x6b8) + uVar10 * 0x20 + 0x18) = uVar7;
    *(uint *)(*(long *)(param_1 + 0x6b8) + lVar8 + 0x18) = uVar4;
  }
  bVar6 = *(byte *)(*(long *)(param_1 + 0x6a0) + uVar12);
  uVar7 = (uint)bVar6;
  if ((uint)bVar6 < *(uint *)(param_1 + 0x5d8)) {
    lVar8 = *(long *)(param_1 + 0x5d0);
    do {
      if ((((*(uint *)(lVar8 + (ulong)uVar7 * 0x18) & 0x7fffffff) == uVar2) &&
          (uVar4 = *(uint *)(lVar8 + (ulong)uVar7 * 0x18 + 0x10), uVar4 != 0xffffffff)) &&
         (*(int *)(lVar8 + (ulong)uVar4 * 0x18 + 0x14) == -1)) {
        if (uVar7 == 0xffffffff) {
          return;
        }
        do {
          lVar9 = lVar8 + (ulong)uVar7 * 0x18;
          if (((uVar11 & *(uint *)(lVar9 + 4)) != 0) && (*(ulong *)(lVar9 + 8) != param_2)) {
            local_18 = (ulong)uVar3;
            local_20 = param_2 & 0xfffffffffffffff9 | 2;
            FUN_00ae15c0(*(ulong *)(lVar9 + 8),&local_20,1);
            lVar8 = *(long *)(param_1 + 0x5d0);
            lVar9 = lVar8 + (ulong)uVar7 * 0x18;
          }
          uVar7 = *(uint *)(lVar9 + 0x14);
        } while (uVar7 != 0xffffffff);
        return;
      }
      uVar7 = uVar7 + 0x100;
    } while (uVar7 < *(uint *)(param_1 + 0x5d8));
  }
  return;
}

