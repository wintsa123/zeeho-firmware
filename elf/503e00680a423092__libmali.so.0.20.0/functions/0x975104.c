// 功能：功能未能确认；可见将 0 写入 puVar13 偏移 7 处的操作。
// rea decompile_all
// name: FUN_00975104
// address: 0x975104
// body: available
// range: 0x975104-0x9755ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00975148) */

void FUN_00975104(long param_1,undefined8 param_2,long *param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  void **ppvVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong *puVar13;
  int iVar14;
  ulong *puVar15;
  undefined1 uStack0000000000000000;
  ulong *local_98;
  ulong *local_90;
  ulong local_88;
  ulong *local_80;
  ulong local_78;
  ulong *local_70;
  uint local_68;
  int local_64;
  void *local_60;
  uint local_58;
  
  local_68 = (uint)((byte)local_68 | 1);
  local_68 = local_68 & 1;
  local_64 = 0;
  for (ppvVar3 = &local_60; ppvVar3 != (void **)&uStack0000000000000000; ppvVar3 = ppvVar3 + 3) {
    if (ppvVar3 != (void **)0x0) {
      *ppvVar3 = (void *)0xfffffffffffffff8;
      ppvVar3[1] = (void *)0xfffffffffffffff8;
    }
  }
  lVar6 = *(long *)(*(long *)(param_1 + 8) + 0x90);
  puVar7 = *(ulong **)(lVar6 + 0x270);
  puVar1 = puVar7 + (ulong)*(uint *)(lVar6 + 0x278) * 4;
  if (puVar7 == puVar1) {
LAB_009753c0:
    if ((local_68 & 1) == 0) {
      operator_delete(local_60);
    }
    return;
  }
LAB_009751c8:
  puVar11 = (ulong *)*puVar7;
  if (puVar11 != (ulong *)0x0) {
    uVar12 = puVar7[3];
    local_88 = 0;
    if (*(int *)(uVar12 + 8) == 2) {
      local_88 = *(ulong *)(uVar12 - 8);
    }
    uVar10 = *(uint *)(param_3 + 2);
    local_90 = puVar11;
    if (uVar10 != 0) {
      iVar14 = 1;
      puVar13 = (ulong *)0x0;
      lVar6 = CONCAT44((uint)((ulong)puVar11 >> 4) & 0xfffffff ^ (uint)puVar11 >> 9,
                       (uint)(local_88 >> 4) & 0xfffffff ^ (uint)local_88 >> 9);
      uVar8 = (lVar6 - (lVar6 << 0x20)) - 1;
      uVar8 = (uVar8 ^ uVar8 >> 0x16) * -0x1fff - 1;
      uVar8 = (uVar8 ^ uVar8 >> 8) * 9;
      uVar8 = (uVar8 ^ uVar8 >> 0xf) * -0x7ffffff - 1;
      uVar5 = (uint)uVar8 ^ (uint)(uVar8 >> 0x1f);
      do {
        uVar5 = uVar10 - 1 & uVar5;
        lVar6 = (ulong)uVar5 * 0x10;
        puVar2 = (ulong *)(*param_3 + lVar6);
        puVar15 = *(ulong **)(*param_3 + lVar6);
        if ((puVar11 == puVar15) && (local_88 == puVar2[1])) goto LAB_009752e0;
        if (puVar15 == (ulong *)0xfffffffffffffff8) {
          if (puVar2[1] == 0xfffffffffffffff8) goto code_r0x00975548;
        }
        else if (((puVar15 == (ulong *)0xfffffffffffffff0) && (puVar2[1] == 0xfffffffffffffff0)) &&
                (puVar13 == (ulong *)0x0)) {
          puVar13 = puVar2;
        }
        uVar5 = iVar14 + uVar5;
        iVar14 = iVar14 + 1;
      } while( true );
    }
    goto LAB_00975288;
  }
  goto joined_r0x00975480;
code_r0x00975548:
  iVar14 = (int)param_3[1] + 1;
  if (puVar13 == (ulong *)0x0) {
    puVar13 = puVar2;
  }
  if ((uint)(iVar14 * 4) < uVar10 * 3) {
    if ((uVar10 - *(int *)((long)param_3 + 0xc)) - iVar14 <= uVar10 >> 3) goto LAB_0097528c;
  }
  else {
LAB_00975288:
    uVar10 = uVar10 * 2;
LAB_0097528c:
    FUN_009703a8(param_3,uVar10);
    FUN_0096c280(param_3,&local_90,&local_80);
    iVar14 = (int)param_3[1] + 1;
    puVar13 = local_80;
  }
  *(int *)(param_3 + 1) = iVar14;
  if ((*puVar13 != 0xfffffffffffffff8) || (puVar13[1] != 0xfffffffffffffff8)) {
    *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
  }
  *puVar13 = (ulong)local_90;
  puVar13[1] = local_88;
  uVar12 = puVar7[3];
LAB_009752e0:
  lVar6 = FUN_009e9550(param_1 + 0x40,uVar12);
  puVar11 = local_90;
  if (lVar6 == 0) goto joined_r0x00975480;
  lVar9 = FUN_0099eea8(param_2,local_90);
  if ((lVar9 == 0) && (lVar9 = FUN_0096b2b0(param_1 + 0xb8), lVar9 != 0)) {
    FUN_009a5478(param_2,puVar11,lVar9 + 0x10);
  }
  uVar12 = local_88;
  puVar11 = local_90;
  puVar13 = operator_new(0x50);
  *(undefined4 *)(puVar13 + 7) = 0;
  puVar13[6] = (ulong)(puVar13 + 8);
  *(undefined4 *)((long)puVar13 + 0x3c) = 1;
  puVar13[1] = (ulong)puVar11;
  puVar13[2] = uVar12;
  puVar13[3] = 0;
  *(undefined4 *)(puVar13 + 4) = 0;
  *puVar13 = (ulong)&PTR_LAB_01384d20;
  *(undefined4 *)((long)puVar13 + 0x24) = 0xffffffff;
  puVar13[5] = 0;
  local_78 = puVar7[1];
  local_80 = (ulong *)CONCAT44(local_80._4_4_,(int)puVar7[2]);
  *(int *)(puVar13 + 7) = (int)puVar13[7] + 1;
  puVar13[8] = (ulong)local_80;
  puVar13[9] = local_78;
  cVar4 = FUN_0096bb7c(&local_68,&local_90,&local_80);
  if ((cVar4 == '\0') || (local_80[2] == 0)) {
    cVar4 = FUN_0097b7c4(param_1 + 0xca0,lVar6,puVar13);
    if (cVar4 != '\0') {
      local_80 = local_90;
      local_78 = local_88;
      local_70 = puVar13;
      cVar4 = FUN_0096bb7c(&local_68,&local_80,&local_98);
      if (cVar4 == '\0') {
        iVar14 = (local_68 >> 1) + 1;
        if ((local_68 & 1) == 0) {
          uVar5 = local_58 * 3;
          uVar10 = local_58;
        }
        else {
          uVar5 = 0xc;
          uVar10 = 4;
        }
        if ((uint)(iVar14 * 4) < uVar5) {
          if (uVar10 - (iVar14 + local_64) <= uVar10 >> 3) goto LAB_009755b0;
        }
        else {
          uVar10 = uVar10 * 2;
LAB_009755b0:
          FUN_00974d84(&local_68,uVar10);
          FUN_0096bb7c(&local_68,&local_80,&local_98);
          iVar14 = (local_68 >> 1) + 1;
        }
        local_68 = local_68 & 1 | iVar14 << 1;
        if ((*local_98 != 0xfffffffffffffff8) || (local_98[1] != 0xfffffffffffffff8)) {
          local_64 = local_64 + -1;
        }
        *local_98 = (ulong)local_80;
        local_98[1] = local_78;
        local_98[2] = (ulong)local_70;
      }
      local_80 = puVar13;
      FUN_0096b0e4(param_1 + 0x298,&local_80);
      if (local_80 != (ulong *)0x0) {
        (**(code **)(*local_80 + 8))();
      }
      goto joined_r0x00975480;
    }
  }
  else {
    FUN_00966b08(local_80[2],puVar13);
  }
  (**(code **)(*puVar13 + 8))(puVar13);
joined_r0x00975480:
  puVar7 = puVar7 + 4;
  if (puVar1 == puVar7) goto LAB_009753c0;
  goto LAB_009751c8;
}

