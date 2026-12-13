// 功能：功能未能确认；可见对 stdlibp_neon_hard_f32_to_f16、SQRT 的调用。
// rea decompile_all
// name: FUN_002aaf80
// address: 0x2aaf80
// body: available
// range: 0x2aaf80-0x2ab53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002aaf80(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  uint uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  uint *puVar12;
  uint *puVar13;
  float fVar14;
  float __x;
  ulong local_78;
  undefined4 local_70;
  ulong local_68;
  undefined4 local_60;
  ulong local_58;
  undefined4 local_50;
  undefined8 local_48;
  ulong local_40;
  undefined8 local_38;
  ulong local_30;
  float local_28;
  float fStack_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  
  lVar11 = param_1 + 0xd000;
  puVar12 = *(uint **)(param_1 + 0x30);
  uVar8 = *(uint *)(param_1 + 0xdc44);
  bVar5 = *(uint *)(param_1 + 0x13a48) != puVar12[1];
  bVar3 = (uVar8 & 1) != 0;
  if (bVar3) {
    uVar8 = uVar8 & 0xfffffffe;
    *(uint *)(param_1 + 0xdc44) = uVar8;
  }
  if ((uVar8 >> 1 & 1) == 0) {
    if (bVar5) {
      local_38 = *(undefined8 *)(param_1 + 0x13a70);
      local_30 = *(ulong *)(param_1 + 0x13a78);
      local_48 = *(undefined8 *)(param_1 + 0x13a60);
      local_40 = *(ulong *)(param_1 + 0x13a68);
      lVar9 = *(long *)(puVar12 + 0x236);
      *(ulong *)(lVar9 + 0x10) = local_48;
      *(ulong *)(lVar9 + 0x18) = local_40;
      *(undefined8 *)(lVar9 + 0x20) = local_38;
      *(ulong *)(lVar9 + 0x28) = local_30;
      puVar12[1] = *(uint *)(param_1 + 0x13a48);
      if (!bVar3) {
        puVar10 = (undefined8 *)(lVar11 + (ulong)(*(int *)(param_1 + 0xe4e0) - 1) * 0x44 + 0xc60);
        goto LAB_002ab270;
      }
      puVar10 = (undefined8 *)(lVar11 + (ulong)(*(int *)(param_1 + 0xe4e0) - 1) * 0x44 + 0xc60);
    }
    else {
      if (!bVar3) goto LAB_002ab110;
      bVar5 = false;
      puVar10 = (undefined8 *)(lVar11 + (ulong)(*(int *)(param_1 + 0xe4e0) - 1) * 0x44 + 0xc60);
    }
LAB_002ab2b4:
    lVar9 = *(long *)(puVar12 + 0x236);
    uVar4 = puVar10[1];
    *(undefined8 *)(lVar9 + 0x110) = *puVar10;
    *(undefined8 *)(lVar9 + 0x118) = uVar4;
    uVar4 = puVar10[3];
    *(undefined8 *)(lVar9 + 0x120) = puVar10[2];
    *(undefined8 *)(lVar9 + 0x128) = uVar4;
    uVar4 = puVar10[5];
    *(undefined8 *)(lVar9 + 0x130) = puVar10[4];
    *(undefined8 *)(lVar9 + 0x138) = uVar4;
    uVar4 = puVar10[7];
    *(undefined8 *)(lVar9 + 0x140) = puVar10[6];
    *(undefined8 *)(lVar9 + 0x148) = uVar4;
    *puVar12 = *puVar12 | 8;
    if (bVar5) {
LAB_002ab270:
      uVar8 = *(uint *)(param_1 + 0x13a54);
      goto joined_r0x002ab278;
    }
  }
  else {
    *(uint *)(param_1 + 0xdc44) = uVar8 & 0xfffffffd;
    if (!bVar5) {
      puVar10 = (undefined8 *)
                (param_1 + 0xdc40 + (ulong)(*(int *)(param_1 + 0xe4e0) - 1) * 0x44 + 0x20);
      if (bVar3) {
        bVar5 = true;
        goto LAB_002ab2b4;
      }
      goto LAB_002ab270;
    }
    bVar5 = true;
    local_48 = *(undefined8 *)(param_1 + 0x13a60);
    local_40 = *(ulong *)(param_1 + 0x13a68);
    local_38 = *(undefined8 *)(param_1 + 0x13a70);
    local_30 = *(ulong *)(param_1 + 0x13a78);
    lVar9 = *(long *)(puVar12 + 0x236);
    *(ulong *)(lVar9 + 0x10) = local_48;
    *(ulong *)(lVar9 + 0x18) = local_40;
    *(undefined8 *)(lVar9 + 0x20) = local_38;
    *(ulong *)(lVar9 + 0x28) = local_30;
    puVar12[1] = *(uint *)(param_1 + 0x13a48);
    puVar10 = (undefined8 *)
              (param_1 + 0xdc40 + (ulong)(*(int *)(param_1 + 0xe4e0) - 1) * 0x44 + 0x20);
    if (bVar3) goto LAB_002ab2b4;
    uVar8 = *(uint *)(param_1 + 0x13a54);
joined_r0x002ab278:
    if (uVar8 < 4) {
      switch(uVar8) {
      default:
        FUN_0053a160(*(undefined4 *)(param_1 + 0x13a60),*(undefined4 *)(param_1 + 0x13a64),
                     *(undefined4 *)(param_1 + 0x13a68),puVar12 + 2);
        break;
      case 1:
      case 3:
        FUN_0053a160(0,0,puVar12 + 2);
        puVar12[3] = *(uint *)(param_1 + 0x13a7c);
        puVar12[6] = *(uint *)(param_1 + 0x13a6c);
        puVar12[0xc] = *(uint *)(param_1 + 0x13a68);
      }
    }
    puVar13 = puVar12 + 2;
    lVar9 = 0;
    do {
      uVar6 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(param_1 + 0x13aa0 + lVar9 * 4));
      *(undefined2 *)((long)&local_48 + lVar9 * 2) = uVar6;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 4);
    *(ulong *)(*(long *)(puVar12 + 0x238) + 0x58) = local_48;
    FUN_0053a300(puVar13,puVar13,param_1 + (ulong)(*(int *)(param_1 + 0xed64) - 1) * 0x44 + 0xe4e4);
    lVar9 = *(long *)(puVar12 + 0x236);
    uVar4 = *(undefined8 *)(puVar12 + 4);
    *(undefined8 *)(lVar9 + 0xd0) = *(undefined8 *)puVar13;
    *(undefined8 *)(lVar9 + 0xd8) = uVar4;
    uVar4 = *(undefined8 *)(puVar12 + 8);
    *(undefined8 *)(lVar9 + 0xe0) = *(undefined8 *)(puVar12 + 6);
    *(undefined8 *)(lVar9 + 0xe8) = uVar4;
    uVar4 = *(undefined8 *)(puVar12 + 0xc);
    *(undefined8 *)(lVar9 + 0xf0) = *(undefined8 *)(puVar12 + 10);
    *(undefined8 *)(lVar9 + 0xf8) = uVar4;
    uVar4 = *(undefined8 *)(puVar12 + 0x10);
    *(undefined8 *)(lVar9 + 0x100) = *(undefined8 *)(puVar12 + 0xe);
    *(undefined8 *)(lVar9 + 0x108) = uVar4;
  }
  FUN_0053a300(&local_48,puVar12 + 2,puVar10);
  lVar9 = *(long *)(puVar12 + 0x236);
  *(ulong *)(lVar9 + 0x60) = local_48;
  *(ulong *)(lVar9 + 0x68) = local_40;
  *(undefined8 *)(lVar9 + 0x70) = local_38;
  *(ulong *)(lVar9 + 0x78) = local_30;
  *(ulong *)(lVar9 + 0x80) = CONCAT44(fStack_24,local_28);
  *(ulong *)(lVar9 + 0x88) = CONCAT44(local_1c,local_20);
  *(ulong *)(lVar9 + 0x90) = CONCAT44(uStack_14,local_18);
  *(ulong *)(lVar9 + 0x98) = CONCAT44(local_c,local_10);
  uVar8 = *(uint *)(param_1 + 0xdc44);
LAB_002ab110:
  local_48 = (ulong)(uVar8 >> 3);
  *(uint *)(param_1 + 0xdc44) = uVar8 & 7;
  local_40 = local_40 & 0xffffffff00000000;
  local_50 = 0;
  local_60 = 0;
  local_70 = 0;
  local_58 = local_48;
  local_68 = local_48;
  local_78 = local_48;
  if (uVar8 >> 3 != 0) {
    uVar8 = FUN_0053ec00(&local_78,3);
    if (-1 < (int)uVar8) {
      do {
        puVar10 = (undefined8 *)(*(long *)(puVar12 + 0x236) + (long)(int)((uVar8 + 0xc) * 0x40));
        lVar9 = param_1 + 0xdc40 +
                (ulong)uVar8 * 0x880 +
                (ulong)(*(int *)(param_1 + 0xdc40 + ((ulong)uVar8 + 0x1000) * 4 + 0x1528) - 1) *
                0x44 + 0x1000;
        uVar4 = *(undefined8 *)(lVar9 + 0x130);
        *puVar10 = *(undefined8 *)(lVar9 + 0x128);
        puVar10[1] = uVar4;
        uVar4 = *(undefined8 *)(lVar9 + 0x140);
        puVar10[2] = *(undefined8 *)(lVar9 + 0x138);
        puVar10[3] = uVar4;
        uVar4 = *(undefined8 *)(lVar9 + 0x150);
        puVar10[4] = *(undefined8 *)(lVar9 + 0x148);
        puVar10[5] = uVar4;
        uVar4 = *(undefined8 *)(lVar9 + 0x160);
        puVar10[6] = *(undefined8 *)(lVar9 + 0x158);
        puVar10[7] = uVar4;
        uVar8 = FUN_0053ec40(&local_78,uVar8);
      } while (-1 < (int)uVar8);
    }
  }
  if ((puVar12[0x220] >> 3 & 1) != 0) {
    if ((*(uint *)(param_1 + 0xdc44) >> 2 & 1) != 0) {
      puVar10 = (undefined8 *)(param_1 + 0x13188);
      *(uint *)(param_1 + 0xdc44) = *(uint *)(param_1 + 0xdc44) & 0xfffffffb;
      lVar9 = 0x500;
      do {
        uVar4 = puVar10[1];
        puVar2 = (undefined8 *)(*(long *)(puVar12 + 0x236) + lVar9);
        lVar9 = lVar9 + 0x40;
        *puVar2 = *puVar10;
        puVar2[1] = uVar4;
        uVar4 = puVar10[3];
        puVar2[2] = puVar10[2];
        puVar2[3] = uVar4;
        uVar4 = puVar10[5];
        puVar2[4] = puVar10[4];
        puVar2[5] = uVar4;
        puVar1 = puVar10 + 6;
        uVar4 = puVar10[7];
        puVar10 = (undefined8 *)((long)puVar10 + 0x44);
        puVar2[6] = *puVar1;
        puVar2[7] = uVar4;
      } while (puVar10 != (undefined8 *)(param_1 + 0x13a08));
    }
    uVar7 = FUN_002e3740(param_1);
    *(undefined4 *)(*(long *)(puVar12 + 0x236) + 8) = uVar7;
  }
  uVar8 = *puVar12;
  if (((uVar8 >> 3 & 1) != 0) && (((uVar8 >> 5 | uVar8 >> 0xf) & 1) != 0)) {
    FUN_0053ad20(&local_48,lVar11 + (ulong)(*(int *)(param_1 + 0xe4e0) - 1) * 0x44 + 0xc60);
    local_c = 0x3f800000;
    local_40 = local_40 & 0xffffffff;
    local_30 = local_30 & 0xffffffff;
    local_1c = 0;
    local_18 = 0;
    uStack_14 = 0;
    local_10 = 0;
    FUN_0053a660(&local_48,&local_48);
    if ((*puVar12 >> 8 & 1) != 0) {
      __x = (float)local_40 * (float)local_40 + (float)local_30 * (float)local_30 +
            local_20 * local_20;
      fVar14 = SQRT(__x);
      if (NAN(fVar14)) {
        fVar14 = sqrtf(__x);
      }
      if (fVar14 == 0.0) {
        fVar14 = 1.0;
      }
      else {
        fVar14 = 1.0 / fVar14;
      }
      local_28 = local_28 * fVar14;
      fStack_24 = fStack_24 * fVar14;
      local_20 = local_20 * fVar14;
      local_48 = CONCAT44(local_48._4_4_ * fVar14,(float)local_48 * fVar14);
      local_40 = CONCAT44(local_40._4_4_,(float)local_40 * fVar14);
      local_38 = CONCAT44(local_38._4_4_ * fVar14,(float)local_38 * fVar14);
      local_30 = CONCAT44(local_30._4_4_,(float)local_30 * fVar14);
    }
    lVar11 = *(long *)(puVar12 + 0x236);
    *(ulong *)(lVar11 + 0xa0) = local_48;
    *(ulong *)(lVar11 + 0xa8) = local_40;
    *(undefined8 *)(lVar11 + 0xb0) = local_38;
    *(ulong *)(lVar11 + 0xb8) = local_30;
    *(ulong *)(lVar11 + 0xc0) = CONCAT44(fStack_24,local_28);
    *(ulong *)(lVar11 + 200) = CONCAT44(local_1c,local_20);
    *puVar12 = *puVar12 & 0xfffffff7;
  }
  return;
}

