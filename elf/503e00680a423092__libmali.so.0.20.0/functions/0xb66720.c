// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_00b66720
// address: 0xb66720
// body: available
// range: 0xb66720-0xb66caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b66720(long *param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long local_10;
  uint local_8;
  uint local_4;
  
  if (*(char *)((long)param_1 + 0xa1) != '\0') {
    uVar8 = *(uint *)(param_1 + 0xf);
LAB_00b6674c:
    return (ulong)uVar8;
  }
  uVar8 = *(uint *)(param_1 + 0xf);
  if (param_2 <= uVar8) goto LAB_00b6674c;
  if ((char)param_1[0x14] == '\0') {
    *(undefined1 *)(param_1 + 0x14) = 1;
    if (((int)((long *)param_1[1])[1] == 0) || (lVar15 = *param_1, *(int *)(lVar15 + 0xcc) == 0)) {
      *(undefined1 *)((long)param_1 + 0xa1) = 1;
      return 0;
    }
    puVar11 = *(ulong **)param_1[1];
    local_10 = lVar15 + 8;
    param_1[2] = (long)puVar11;
    param_1[3] = local_10;
    uVar4 = *puVar11;
    if (*(int *)(lVar15 + 200) == 0) {
      local_8 = *(uint *)(lVar15 + 0xcc);
      if (local_8 == 0) {
        local_4 = 0;
      }
      else {
        uVar10 = 0;
        local_4 = 0;
        uVar8 = *(uint *)((*(ulong *)(lVar15 + 0x10) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(lVar15 + 0x10) >> 1) & 3;
        while (uVar8 <= (*(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar4 >> 1) & 3)) {
          local_4 = (int)uVar10 + 1;
          uVar10 = (ulong)local_4;
          if (local_4 == local_8) break;
          uVar7 = *(ulong *)(local_10 + uVar10 * 0x10 + 8);
          uVar8 = *(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar7 >> 1) & 3;
        }
      }
      *(undefined4 *)(param_1 + 5) = 0;
      if (*(int *)((long)param_1 + 0x2c) == 0) {
        FUN_00ffe354(param_1 + 4,param_1 + 6,0,0x10);
        lVar15 = (ulong)*(uint *)(param_1 + 5) << 4;
      }
      else {
        lVar15 = 0;
      }
      lVar6 = param_1[4];
      *(long *)(lVar6 + lVar15) = local_10;
      ((long *)(lVar6 + lVar15))[1] = CONCAT44(local_4,local_8);
      uVar10 = (ulong)*(uint *)(param_1 + 5) + 1;
      *(int *)(param_1 + 5) = (int)uVar10;
      goto LAB_00b66788;
    }
    local_8 = *(uint *)(lVar15 + 0xcc);
    if (local_8 == 0) {
      local_4 = 0;
    }
    else {
      local_4 = 0;
      uVar8 = *(uint *)((*(ulong *)(lVar15 + 0x68) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(lVar15 + 0x68) >> 1) & 3;
      while (uVar8 <= (*(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar4 >> 1) & 3)) {
        local_4 = local_4 + 1;
        if (local_4 == local_8) break;
        uVar10 = *(ulong *)(lVar15 + (ulong)local_4 * 8 + 0x68);
        uVar8 = *(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar10 >> 1) & 3;
      }
    }
    local_10 = lVar15 + 0x10;
    *(undefined4 *)(param_1 + 5) = 0;
    if (*(int *)((long)param_1 + 0x2c) == 0) {
      FUN_00ffe354(param_1 + 4,param_1 + 6,0,0x10);
      lVar15 = (ulong)*(uint *)(param_1 + 5) << 4;
    }
    else {
      lVar15 = 0;
    }
    lVar6 = param_1[4];
    uVar10 = 0;
    *(long *)(lVar6 + lVar15) = local_10;
    ((long *)(lVar6 + lVar15))[1] = CONCAT44(local_4,local_8);
    uVar8 = (int)param_1[5] + 1;
    *(uint *)(param_1 + 5) = uVar8;
    if ((uVar8 == 0) ||
       (uVar10 = (ulong)uVar8, *(uint *)(param_1[4] + 8) <= *(uint *)(param_1[4] + 0xc)))
    goto LAB_00b66788;
    FUN_00ac21f4(param_1 + 3,uVar4);
  }
  uVar10 = (ulong)*(uint *)(param_1 + 5);
LAB_00b66788:
  lVar15 = 0;
  uVar8 = *(uint *)((long *)param_1[1] + 1);
  lVar6 = *(long *)param_1[1];
  while (((int)uVar10 != 0 && (lVar12 = param_1[4], *(uint *)(lVar12 + 0xc) < *(uint *)(lVar12 + 8))
         )) {
    puVar11 = (ulong *)param_1[2];
    lVar16 = lVar12 + (uVar10 & 0xffffffff) * 0x10;
    lVar13 = param_1[3];
    uVar4 = (ulong)*(uint *)(lVar16 + -4);
    lVar14 = *(long *)(lVar16 + -0x10);
    uVar7 = *(ulong *)(lVar14 + uVar4 * 0x10 + 8);
    if ((*(uint *)((*puVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar11 >> 1) & 3) <
        (*(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar7 >> 1) & 3)) {
      uVar7 = *(ulong *)(lVar14 + uVar4 * 0x10);
      uVar5 = *(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar7 >> 1) & 3;
      if ((*(uint *)((puVar11[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar11[1] >> 1) & 3) <=
          uVar5) goto LAB_00b6697c;
      lVar12 = *(long *)(lVar14 + (uVar4 + 0x10) * 8);
      if (lVar15 != lVar12) {
        local_10 = lVar12;
        cVar2 = FUN_00b65d6c(param_1 + 0xe,&local_10);
        if (cVar2 == '\0') {
          uVar5 = *(uint *)(param_1 + 0xf);
          if (*(uint *)((long)param_1 + 0x7c) <= uVar5) {
            FUN_00ffe354(param_1 + 0xe,param_1 + 0x10,0,8);
            uVar5 = *(uint *)(param_1 + 0xf);
          }
          *(long *)(param_1[0xe] + (ulong)uVar5 * 8) = lVar12;
          uVar5 = *(uint *)(param_1 + 0xf);
          uVar3 = (uint)((ulong)uVar5 + 1);
          *(uint *)(param_1 + 0xf) = uVar3;
          if (param_2 <= uVar3) {
            return (ulong)uVar5 + 1;
          }
          lVar16 = param_1[4] + (ulong)*(uint *)(param_1 + 5) * 0x10;
          lVar15 = lVar12;
        }
      }
      iVar1 = *(int *)(lVar16 + -4) + 1;
      *(int *)(lVar16 + -4) = iVar1;
      uVar10 = (ulong)*(uint *)(param_1 + 5);
      if ((iVar1 == *(int *)(param_1[4] + uVar10 * 0x10 + -8)) && (*(int *)(param_1[3] + 0xc0) != 0)
         ) {
        FUN_00ff21f8(param_1 + 4);
        uVar10 = (ulong)*(uint *)(param_1 + 5);
      }
    }
    else {
      uVar4 = *(ulong *)(lVar14 + uVar4 * 0x10);
      uVar5 = *(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar4 >> 1) & 3;
LAB_00b6697c:
      puVar9 = (ulong *)(*(long *)param_1[1] + (ulong)*(uint *)((long *)param_1[1] + 1) * 0x18);
      if (uVar5 < (*(uint *)((puVar9[-2] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar9[-2] >> 1) & 3
                  )) {
        while (puVar9 = puVar11,
              (*(uint *)((puVar9[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar9[1] >> 1) & 3) <=
              uVar5) {
          puVar11 = puVar9 + 3;
        }
      }
      param_1[2] = (long)puVar9;
      if ((ulong *)(lVar6 + (ulong)uVar8 * 0x18) == puVar9) break;
      uVar4 = *(ulong *)(*(long *)(lVar16 + -0x10) + (ulong)*(uint *)(lVar16 + -4) * 0x10 + 8);
      uVar5 = *(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar9 >> 1) & 3;
      if (((*(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar4 >> 1) & 3) <= uVar5) &&
         (*(uint *)(lVar12 + 0xc) < *(uint *)(lVar12 + 8))) {
        if (*(int *)(lVar13 + 0xc0) == 0) {
          uVar3 = *(uint *)(lVar16 + -4);
          while ((uVar3 != *(uint *)(lVar13 + 0xc4) &&
                 (uVar4 = *(ulong *)(lVar13 + (ulong)uVar3 * 0x10 + 8),
                 (*(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar4 >> 1) & 3) <= uVar5)
                 )) {
            uVar3 = uVar3 + 1;
          }
          *(uint *)(lVar16 + -4) = uVar3;
          uVar10 = (ulong)*(uint *)(param_1 + 5);
        }
        else {
          FUN_00b64e10(param_1 + 3);
          uVar10 = (ulong)*(uint *)(param_1 + 5);
        }
      }
    }
  }
  *(undefined1 *)((long)param_1 + 0xa1) = 1;
  return (ulong)*(uint *)(param_1 + 0xf);
}

