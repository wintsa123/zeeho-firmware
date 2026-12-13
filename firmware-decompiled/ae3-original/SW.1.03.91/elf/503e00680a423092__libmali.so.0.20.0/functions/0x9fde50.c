// 功能：功能未能确认；检查条件 *param_3 == 0。
// rea decompile_all
// name: FUN_009fde50
// address: 0x9fde50
// body: available
// range: 0x9fde50-0x9fe1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009fde50(uint *param_1,long *param_2,int *param_3,long param_4,long *param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  uint *puVar13;
  undefined8 *puVar14;
  uint uVar15;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  uint *local_1b0;
  undefined8 local_1a8;
  undefined1 *local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined1 auStack_180 [384];
  
  uVar2 = param_1[0x12];
  uVar3 = *(uint *)(param_5 + 1);
  if (uVar2 != 0) {
    if (*param_3 == 0) {
      uVar9 = 0;
      uVar6 = 0;
      do {
        lVar8 = *(long *)(*param_5 + uVar6 * 8);
        uVar15 = (int)uVar6 + 1;
        if ((lVar8 != 0) && (lVar8 != *(long *)(*(long *)(param_1 + 0x10) + uVar9 * 8))) break;
        uVar9 = (ulong)uVar15;
        if (uVar15 == uVar2) goto LAB_009fdf28;
        uVar6 = (ulong)(uint)param_3[uVar15];
      } while (param_3[uVar15] == uVar15);
    }
    if (param_1[2] != 0) {
      plVar10 = *(long **)param_1;
      plVar5 = plVar10 + 3;
      lVar8 = *(long *)(*param_5 + (long)param_3[*(uint *)plVar10[2]] * 8);
      plVar10[2] = lVar8;
      lVar12 = *(long *)param_1;
      plVar11 = (long *)(lVar12 + (ulong)param_1[2] * 0x18);
      plVar7 = plVar5;
      if (plVar5 != plVar11) {
        do {
          lVar12 = *(long *)(*param_5 + (long)param_3[*(uint *)plVar5[2]] * 8);
          if (lVar12 == lVar8) {
            if (plVar10[1] != *plVar5) {
              plVar7[2] = lVar12;
              goto joined_r0x009fe010;
            }
            plVar10[1] = plVar5[1];
          }
          else {
            plVar7[2] = lVar12;
joined_r0x009fe010:
            plVar10 = plVar7;
            if (plVar7 == plVar5) {
              plVar7 = plVar7 + 3;
            }
            else {
              *plVar7 = *plVar5;
              plVar7[1] = plVar5[1];
              plVar7 = plVar7 + 3;
            }
          }
          if (plVar5 + 3 == plVar11) goto LAB_009fe074;
          plVar5 = plVar5 + 3;
          lVar8 = plVar10[2];
        } while( true );
      }
      goto LAB_009fdf10;
    }
  }
  goto LAB_009fdf28;
LAB_009fe074:
  lVar12 = *(long *)param_1;
  plVar11 = plVar7;
LAB_009fdf10:
  param_1[2] = (int)((long)plVar11 - lVar12 >> 3) * -0x55555555;
LAB_009fdf28:
  lVar8 = *param_2;
  lVar12 = lVar8 + (ulong)*(uint *)(param_2 + 1) * 0x18;
  for (; lVar8 != lVar12; lVar8 = lVar8 + 0x18) {
    *(undefined8 *)(lVar8 + 0x10) =
         *(undefined8 *)
          (*param_5 + (long)*(int *)(param_4 + (ulong)**(uint **)(lVar8 + 0x10) * 4) * 8);
  }
  if (uVar3 != 0) {
    lVar8 = 0;
    uVar6 = 0;
    do {
      uVar15 = (uint)uVar6;
      puVar13 = *(uint **)(*param_5 + lVar8);
      local_1b0 = puVar13;
      if (puVar13 != (uint *)0x0) {
        if (uVar15 < uVar2) {
          *(uint **)(*(long *)(param_1 + 0x10) + uVar6 * 8) = puVar13;
        }
        else {
          uVar4 = param_1[0x12];
          if (param_1[0x13] <= uVar4) {
            FUN_00ffe354(param_1 + 0x10,param_1 + 0x14,0,8);
            uVar4 = param_1[0x12];
          }
          *(uint **)(*(long *)(param_1 + 0x10) + (ulong)uVar4 * 8) = local_1b0;
          param_1[0x12] = param_1[0x12] + 1;
        }
        *puVar13 = uVar15;
        uVar6 = (ulong)(uVar15 + 1);
      }
      lVar8 = lVar8 + 8;
    } while (lVar8 != ((ulong)(uVar3 - 1) + 1) * 8);
  }
  if (uVar2 <= uVar3) goto LAB_009fe09c;
  uVar6 = (ulong)param_1[0x12];
  uVar9 = (ulong)uVar3;
  if (uVar6 <= uVar9) {
    if (uVar9 == uVar6) goto LAB_009fe09c;
    if (param_1[0x13] < uVar9) {
      FUN_00ffe354(param_1 + 0x10,param_1 + 0x14,uVar9,8);
      uVar6 = (ulong)param_1[0x12];
    }
    puVar14 = (undefined8 *)(*(long *)(param_1 + 0x10) + uVar6 * 8);
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x10) + uVar9 * 8);
    if (puVar14 != puVar1) {
      do {
        if (puVar14 != (undefined8 *)0x0) {
          *puVar14 = 0;
        }
        puVar14 = puVar14 + 1;
      } while (puVar1 != puVar14);
      param_1[0x12] = uVar3;
      goto LAB_009fe09c;
    }
  }
  param_1[0x12] = uVar3;
LAB_009fe09c:
  puVar14 = (undefined8 *)*param_2;
  local_190 = auStack_180;
  local_1a8 = 0;
  puVar1 = puVar14 + (ulong)*(uint *)(param_2 + 1) * 3;
  local_188 = 0;
  local_184 = 0x10;
  local_1b0 = param_1;
  for (; puVar14 != puVar1; puVar14 = puVar14 + 3) {
    local_1d0 = *puVar14;
    uStack_1c8 = puVar14[1];
    local_1c0 = puVar14[2];
    FUN_009fd0b8(&local_1b0,&local_1d0);
  }
  FUN_009fa6b0(&local_1b0);
  if (local_190 != auStack_180) {
    free(local_190);
  }
  return;
}

