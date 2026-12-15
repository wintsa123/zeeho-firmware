// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_00b5c8b4
// address: 0xb5c8b4
// body: available
// range: 0xb5c8b4-0xb5ccc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00b5c8b4(long param_1,long param_2)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  long lVar9;
  long lVar10;
  ulong *puVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  ulong *puVar16;
  code *pcVar17;
  ulong *puVar18;
  ulong uVar19;
  undefined1 uVar20;
  undefined1 *local_198;
  undefined4 local_190;
  undefined4 local_18c;
  undefined1 auStack_188 [8];
  long local_180;
  undefined8 local_178;
  undefined1 *local_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined1 auStack_150 [128];
  undefined **local_d0;
  long local_c8;
  undefined1 **local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined1 local_8c;
  undefined8 local_88;
  undefined1 *local_80;
  undefined1 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 auStack_60 [32];
  undefined1 *local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  local_c0 = &local_198;
  local_198 = auStack_188;
  local_b0 = *(undefined8 *)(param_1 + 0x10);
  local_a8 = *(undefined8 *)(param_1 + 0x38);
  local_b8 = *(long *)(*(long *)(param_1 + 8) + 0x28);
  local_190 = 0;
  local_18c = 1;
  local_d0 = &PTR_LAB_013aa030;
  pcVar17 = *(code **)(**(long **)(*(long *)(param_1 + 8) + 0x10) + 0x28);
  local_c8 = param_2;
  if (pcVar17 == (code *)&LAB_005bb2fc) {
    local_a0 = 0;
  }
  else {
    local_a0 = (*pcVar17)();
  }
  local_80 = auStack_60;
  local_2c = 0;
  local_30 = 4;
  local_28 = 0;
  local_70 = 4;
  local_40 = auStack_20;
  local_98 = 0;
  local_8c = 0;
  local_88 = 0;
  local_6c = 0;
  local_68 = 0;
  *(undefined ****)(local_b8 + 8) = &local_d0;
  *(undefined ****)(param_1 + 0x60) = &local_d0;
  uVar15 = (ulong)(*(uint *)(local_c8 + 0x70) & 0x7fffffff);
  uVar5 = *(uint *)(*(long *)(*(long *)(param_1 + 0x38) + 0xc0) + uVar15 * 4);
  uVar6 = *(uint *)(local_c8 + 0x70);
  if (uVar5 != 0) {
    uVar15 = (ulong)uVar5 & 0x7fffffff;
    uVar6 = uVar5;
  }
  *(uint *)(param_1 + 0x74) = uVar6;
  *(undefined4 *)(param_1 + 0x70) =
       *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x38) + 0xa8) + uVar15 * 4);
  *(undefined8 *)(param_1 + 0x68) = 0;
  local_90 = local_190;
  local_78 = local_80;
  local_38 = local_40;
  FUN_00b5c174(param_1);
  uVar5 = FUN_00b6cdd0(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x20));
  uVar20 = (undefined1)uVar5;
  if ((uVar5 & 0xff) == 0) {
LAB_00b5cb24:
    uVar20 = 0;
  }
  else {
    puVar8 = *(uint **)(param_1 + 0x78);
    puVar1 = puVar8 + *(uint *)(param_1 + 0x80);
    if (puVar8 != puVar1) {
      uVar6 = *puVar8;
      uVar15 = (ulong)uVar6;
      lVar9 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),uVar15);
      lVar10 = *(long *)(param_1 + 0x40);
joined_r0x00b5ca38:
      if ((int)uVar6 < 0) {
        lVar10 = *(long *)(*(long *)(lVar10 + 0x18) + (uVar15 & 0x7fffffff) * 0x10 + 8);
      }
      else {
        lVar10 = *(long *)(*(long *)(lVar10 + 0xf8) + uVar15 * 8);
      }
LAB_00b5ca44:
      do {
        if (lVar10 == 0) goto LAB_00b5cba4;
        puVar18 = *(ulong **)(lVar10 + 8);
        uVar2 = *(ushort *)((long)puVar18 + 0x36) & 4;
        puVar16 = puVar18;
        uVar3 = uVar2;
        while (uVar3 != 0) {
          puVar16 = (ulong *)(*puVar16 & 0xfffffffffffffff8);
          uVar3 = *(ushort *)((long)puVar16 + 0x36) >> 2 & 1;
        }
        do {
          lVar10 = *(long *)(lVar10 + 0x18);
          if (lVar10 == 0) break;
          puVar11 = *(ulong **)(lVar10 + 8);
          uVar3 = *(ushort *)((long)puVar11 + 0x36);
          while ((uVar3 >> 2 & 1) != 0) {
            puVar11 = (ulong *)(*puVar11 & 0xfffffffffffffff8);
            uVar3 = *(ushort *)((long)puVar11 + 0x36);
          }
        } while (puVar16 == puVar11);
        while (uVar2 != 0) {
          puVar18 = (ulong *)(*puVar18 & 0xfffffffffffffff8);
          uVar2 = *(ushort *)((long)puVar18 + 0x36) >> 2 & 1;
        }
        if (*(short *)puVar18[3] != 0xc) {
          local_154 = 8;
          local_158 = 0;
          local_160 = auStack_150;
          FUN_00b5bab4(&local_180,puVar18);
          uVar6 = FUN_00a62df0(&local_180,*(undefined4 *)(lVar9 + 0x70),&local_160);
          if ((uVar6 & 0xff) == 0) {
LAB_00b5cb0c:
            if (local_160 == auStack_150) goto LAB_00b5ca44;
            free(local_160);
            uVar6 = uVar5 & 0xff;
          }
          else {
            uVar15 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),puVar18);
            lVar12 = FUN_009ecefc(lVar9,uVar15 & 0xfffffffffffffff8);
            if ((lVar12 == 0) || (iVar7 = FUN_00b5c738(param_1 + 0xa8,puVar18), iVar7 != 0))
            goto LAB_00b5cb0c;
            uVar19 = uVar15 & 0xfffffffffffffff8 | 2;
            uVar13 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x74));
            lVar14 = FUN_009ecefc(uVar13,uVar19);
            uVar15 = *(ulong *)(lVar14 + 8) & 0xfffffffffffffff8;
            if (uVar15 == 0) {
              local_178 = 0;
            }
            else {
              local_178 = *(undefined8 *)(uVar15 + 0x10);
            }
            local_180 = lVar12;
            cVar4 = FUN_00b6d16c(*(undefined8 *)(param_1 + 0x60),&local_180,lVar14,uVar19,0);
            if (cVar4 == '\0') {
              if (local_160 == auStack_150) goto LAB_00b5cb24;
              free(local_160);
              uVar6 = 0;
            }
            else {
              uVar6 = uVar6 >> 0x10 & 0xff ^ 1;
              if (local_160 != auStack_150) {
                free(local_160);
              }
            }
          }
          if (uVar6 == 0) goto LAB_00b5cb24;
        }
      } while( true );
    }
  }
LAB_00b5cb28:
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(local_b8 + 8) = 0;
  local_d0 = &PTR_LAB_013aa030;
  if (local_40 != local_38) {
    free(local_38);
  }
  if (local_80 != local_78) {
    free(local_78);
  }
  if (local_198 != auStack_188) {
    free(local_198);
  }
  return uVar20;
LAB_00b5cba4:
  puVar8 = puVar8 + 1;
  if (puVar1 == puVar8) goto LAB_00b5cb28;
  uVar6 = *puVar8;
  uVar15 = (ulong)uVar6;
  lVar9 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),uVar15);
  lVar10 = *(long *)(param_1 + 0x40);
  goto joined_r0x00b5ca38;
}

