// 功能：功能未能确认；可见对 SoftwareBreakpoint、operator_delete 的调用。
// rea decompile_all
// name: FUN_00689c14
// address: 0x689c14
// body: available
// range: 0x689c14-0x68a013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00689c14(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  long *plVar11;
  long *plVar12;
  long local_408;
  long *local_400;
  long *local_3f8;
  undefined **local_3e8;
  long local_3e0;
  undefined1 auStack_3d8 [256];
  undefined4 local_2d8;
  undefined **local_2d0;
  undefined1 *local_2c8;
  int local_2c0;
  long local_240;
  uint local_1bc;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  if (*(long *)(param_1 + 0x3d8) == *(long *)(param_1 + 0x3d0)) {
    return;
  }
  uVar2 = *(uint *)(*(long *)(param_1 + 0x1150) +
                   (long)*(int *)(*(long *)(param_1 + 0x3c8) + 0x30) * 4);
  if (uVar2 < (uint)(int)((float)*(uint *)(param_1 + 0x1168) * 0.9)) {
    return;
  }
  FUN_00ae8e38(param_1,*(undefined8 *)(param_1 + 0x850),0,0,0,0);
  FUN_01008da0(&local_408,"custom_pre_ra",0xd,"Bifrost Custom Pre-RA Scheduler",0x1f,DAT_013e0018,
               *(undefined8 *)(DAT_013e0018 + -0x18),DAT_013e0008,DAT_013e0008,
               *(undefined8 *)(DAT_013e0008 + -0x18),DAT_013f9cf8);
  local_3e8 = &PTR_FUN_01364010;
  local_3e0 = param_1;
  FUN_0068611c(auStack_3d8,param_1);
  local_2d8 = 1;
  FUN_0067a8ac(&local_2d0,&local_3e8);
  local_78 = 0;
  local_50 = auStack_40;
  local_58 = 0xffffffff;
  if (local_2c8 == (undefined1 *)0x0) {
    local_2c8 = auStack_3d8;
  }
  local_70 = 0;
  local_68 = 0;
  local_44 = 8;
  local_60 = 0;
  local_48 = 0;
  local_2d0 = &PTR_FUN_013a04c0;
  uVar1 = *(undefined4 *)(local_240 + 0x110);
  FUN_0067ac3c(&local_2d0);
  FUN_00689708(&local_2d0,local_2c8,uVar1);
  FUN_006899d0(&local_2d0);
  FUN_00709014(&local_2d0);
  if (uVar2 <= local_1bc) {
    FUN_0067ac98(&local_2d0);
    local_3e8 = &PTR_FUN_01364010;
    FUN_00678c20(auStack_3d8);
    if (local_408 == 0) {
      return;
    }
    FUN_01008760();
    return;
  }
  *(uint *)(*(long *)(param_1 + 0x1150) + (long)*(int *)(*(long *)(param_1 + 0x3c8) + 0x30) * 4) =
       local_1bc;
  FUN_0068100c(&local_400,&local_2d0);
  if (local_2c0 == 1) {
    if (local_3f8 != local_400) {
      plVar4 = local_3f8 + -1;
      plVar11 = local_400;
      if (local_400 < local_3f8 + -1) {
        do {
          lVar7 = *plVar11;
          plVar12 = plVar11 + 1;
          *plVar11 = *plVar4;
          plVar5 = plVar4 + -1;
          *plVar4 = lVar7;
          plVar4 = plVar5;
          plVar11 = plVar12;
        } while (plVar12 < plVar5);
        goto LAB_00689de0;
      }
      puVar9 = *(ulong **)(param_1 + 0x3d8);
      plVar4 = local_3f8;
      puVar8 = *(ulong **)(param_1 + 0x3d0);
      if (*(ulong **)(param_1 + 0x3d0) != puVar9) goto joined_r0x00689df0;
      goto LAB_00689ecc;
    }
    puVar9 = *(ulong **)(param_1 + 0x3d8);
    puVar8 = *(ulong **)(param_1 + 0x3d0);
    if (*(ulong **)(param_1 + 0x3d0) != puVar9) goto joined_r0x00689df0;
  }
  else {
LAB_00689de0:
    puVar9 = *(ulong **)(param_1 + 0x3d8);
    puVar8 = *(ulong **)(param_1 + 0x3d0);
    if (*(ulong **)(param_1 + 0x3d0) != puVar9) {
joined_r0x00689df0:
      do {
        if (puVar8 == (ulong *)0x0) goto LAB_00689e6c;
        puVar9 = puVar8;
        if ((((uint)*puVar8 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar8 + 0x36) >> 3 & 1) != 0)) {
          do {
            puVar9 = (ulong *)puVar9[1];
          } while ((*(ushort *)((long)puVar9 + 0x36) >> 3 & 1) != 0);
        }
        puVar10 = (ulong *)puVar9[1];
        FUN_00a24118(*(long *)(param_1 + 0x3c8) + 0x10,puVar8);
        puVar9 = (ulong *)puVar8[1];
        uVar6 = *puVar8;
        *puVar9 = *puVar9 & 7 | uVar6 & 0xfffffffffffffff8;
        *(ulong **)((uVar6 & 0xfffffffffffffff8) + 8) = puVar9;
        puVar8[1] = 0;
        *puVar8 = *puVar8 & 7;
        puVar9 = *(ulong **)(param_1 + 0x3d8);
        puVar8 = puVar10;
      } while (puVar9 != puVar10);
    }
    plVar4 = local_3f8;
    plVar11 = local_400;
    if (local_3f8 != local_400) {
LAB_00689ecc:
      while( true ) {
        puVar8 = *(ulong **)(*plVar11 + 8);
        FUN_00a240d8(*(long *)(param_1 + 0x3c8) + 0x10,puVar8);
        uVar6 = *puVar9;
        puVar8[1] = (ulong)puVar9;
        *puVar8 = *puVar8 & 7 | uVar6 & 0xfffffffffffffff8;
        *(ulong **)((uVar6 & 0xfffffffffffffff8) + 8) = puVar8;
        *puVar9 = (ulong)puVar8 | *puVar9 & 7;
        if (plVar4 == plVar11 + 1) break;
        puVar9 = *(ulong **)(param_1 + 0x3d8);
        plVar11 = plVar11 + 1;
      }
      puVar9 = *(ulong **)(param_1 + 0x3d8);
      local_3f8 = local_400;
    }
  }
  puVar8 = *(ulong **)(*local_3f8 + 8);
  *(ulong **)(param_1 + 0x3d0) = puVar8;
  if (puVar8 != puVar9) {
    do {
      FUN_00a0b0bc(*(undefined8 *)(param_1 + 0x858),puVar8,1);
      if (puVar8 == (ulong *)0x0) {
LAB_00689e6c:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x689e74);
        (*pcVar3)();
      }
      if (((uint)*puVar8 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar8 + 0x36) >> 3 & 1) != 0) {
          puVar8 = (ulong *)puVar8[1];
        }
      }
      puVar8 = (ulong *)puVar8[1];
    } while (puVar8 != *(ulong **)(param_1 + 0x3d8));
    local_3f8 = local_400;
    if (local_400 == (long *)0x0) goto LAB_00689f84;
  }
  operator_delete(local_3f8);
LAB_00689f84:
  FUN_0067ac98(&local_2d0);
  local_3e8 = &PTR_FUN_01364010;
  FUN_00678c20(auStack_3d8);
  if (local_408 == 0) {
    return;
  }
  FUN_01008760();
  return;
}

