// 功能：功能未能确认；可见对 egl_color_buffer_get_format 的调用。
// rea decompile_all
// name: FUN_00305320
// address: 0x305320
// body: available
// range: 0x305320-0x30561b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00305320(long param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  int local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulong local_d8;
  undefined8 local_d0;
  undefined1 auStack_c8 [16];
  long local_b8;
  uint local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  iVar6 = *(int *)(param_1 + 0x40);
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_d0 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if (iVar6 != 0) {
    puVar11 = &local_90;
    puVar9 = (undefined4 *)(param_1 + 0x88);
    puVar13 = (undefined8 *)(param_1 + 0x130);
    do {
      uVar7 = puVar13[1];
      puVar1 = puVar9 + 6;
      puVar11[-2] = *puVar13;
      puVar11[-1] = uVar7;
      uVar7 = FUN_003a3780(puVar13);
      *(undefined4 *)((long)puVar11 + 0xc) = 0;
      uVar5 = *puVar9;
      uVar10 = *(undefined8 *)(puVar9 + -2);
      *puVar11 = uVar7;
      *(undefined4 *)(puVar11 + 1) = uVar5;
      puVar11[2] = uVar10;
      puVar11 = puVar11 + 5;
      puVar9 = puVar1;
      puVar13 = puVar13 + 7;
    } while (puVar1 != (undefined4 *)(param_1 + (ulong)(iVar6 - 1) * 0x18 + 0xa0));
  }
  uVar2 = *(uint *)(param_1 + 0x2c);
  if ((((int)uVar2 < 0) || ((*(uint *)(param_1 + 0x28) & 1) == 0)) ||
     (*(int *)(param_1 + 0x48) != 0)) {
    uVar7 = egl_color_buffer_get_format(param_1);
    puVar11 = (undefined8 *)0x0;
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = *(undefined4 *)(param_1 + 0x44);
    uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x60) + 0xa0);
  }
  else {
    lVar8 = *(long *)(param_1 + 0x60);
    uVar7 = egl_color_buffer_get_format(param_1);
    local_100 = 0;
    if ((int)uVar2 < 0x11) {
      local_100 = *(int *)(&DAT_01142bc0 + (ulong)uVar2 * 4);
    }
    local_fc = (undefined4)*(undefined8 *)(param_1 + 0x18);
    local_100 = local_100 * (int)*(undefined8 *)(param_1 + 0x10);
    puVar11 = (undefined8 *)(param_1 + 0xf8);
    local_f8 = 1;
    FUN_00392a40(auStack_c8,uVar7,&local_100);
    if (*(long *)(param_1 + 0x108) == 0) {
      lVar12 = local_b8 + 0x40;
      if ((*(uint *)(param_1 + 0x44) & 0x100) == 0) {
        lVar12 = local_b8;
      }
      uVar7 = 0x8001000c;
      if (*(int *)(param_1 + 0x48) == 0) {
        uVar7 = 0x8000000f;
      }
      puVar9 = (undefined4 *)FUN_003a45c0(*(long *)(lVar8 + 0xa0) + 0x804e8,0x638);
      if (puVar9 == (undefined4 *)0x0) {
LAB_003055f4:
        *(undefined8 *)(param_1 + 0x108) = 0;
        return 0;
      }
      iVar6 = FUN_003a3500(puVar9 + 6,*(undefined8 *)(lVar8 + 0xa0),10,uVar7);
      if (iVar6 != 0) {
        FUN_003a4640(puVar9);
        goto LAB_003055f4;
      }
      *puVar9 = 0;
      *(undefined8 *)(puVar9 + 2) = 0;
      *(undefined8 *)(puVar9 + 4) = 0;
      *(long *)(puVar9 + 0x18c) = lVar8;
      *(undefined4 **)(param_1 + 0x108) = puVar9;
      iVar6 = FUN_003a3620(puVar9 + 6,puVar11,lVar12,6);
      if (iVar6 != 0) {
        lVar8 = *(long *)(param_1 + 0x108);
        if (lVar8 != 0) {
          lVar12 = *(long *)(lVar8 + 0x630);
          FUN_003a35e0(lVar8 + 0x18);
          if (*(long *)(lVar8 + 8) != 0) {
            FUN_003af7e0(*(undefined8 *)(lVar12 + 0xa0),*(long *)(lVar8 + 8),
                         *(undefined8 *)(lVar8 + 0x10));
          }
          FUN_003a4640(lVar8);
        }
        goto LAB_003055f4;
      }
    }
    local_f0 = *puVar11;
    uStack_e8 = *(undefined8 *)(param_1 + 0x100);
    local_e0 = FUN_003a3780(puVar11);
    local_d8 = (ulong)local_b0;
    if ((*(uint *)(param_1 + 0x44) >> 8 & 1) == 0) {
      local_d0 = 0;
    }
    else {
      local_d0 = 0x40;
    }
    uVar7 = egl_color_buffer_get_format(param_1);
    puVar11 = &local_f0;
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = *(undefined4 *)(param_1 + 0x44);
    uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x60) + 0xa0);
  }
  lVar8 = FUN_00393da0(uVar10,uVar5,uVar3,1,uVar7,uVar4,0,&local_a0,puVar11,&LAB_003062c0,param_1);
  if (lVar8 != 0) {
    FUN_00393880();
  }
  return lVar8;
}

