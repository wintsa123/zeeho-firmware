// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e4add0
// address: 0xe4add0
// body: available
// range: 0xe4add0-0xe4d287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00e4add0(uint *param_1,ulong *param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  uint *puVar9;
  undefined8 *puVar10;
  uint *puVar11;
  undefined8 *puVar12;
  long lVar13;
  uint **ppuVar14;
  uint *puVar15;
  long lVar16;
  ulong *local_270;
  ulong *local_240;
  uint local_224;
  uint *local_220;
  undefined8 local_218;
  void *local_210;
  uint local_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  uint local_1f8;
  void *local_1f0;
  uint local_1e8;
  undefined **local_1e0;
  int local_1d8;
  undefined1 local_1d4;
  uint *local_1d0;
  uint *local_1c8;
  uint **ppuStack_1c0;
  uint **local_1b8;
  uint **local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  char local_198;
  undefined1 *local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined1 auStack_180 [128];
  undefined1 local_100;
  undefined4 local_fc;
  undefined8 local_f8;
  uint *local_f0;
  undefined8 local_e8;
  uint *local_e0;
  uint *local_d8;
  uint **local_d0;
  uint **local_c8 [4];
  undefined8 local_a8;
  long lStack_a0;
  int local_98;
  int local_94;
  undefined1 local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  lVar13 = param_4[1];
  if (lVar13 == 0) {
    return;
  }
  if (param_4[2] == 0) {
    return;
  }
  uVar2 = (uint)param_2[1];
  if (*(char *)(lVar13 + 0x90) == '\0') {
    FUN_00d42080(lVar13);
  }
  if (*(int *)(lVar13 + 0x88) != 0) {
    uVar3 = *(int *)(lVar13 + 0x88) - 1;
    uVar7 = ((uint)((ulong)param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9) & uVar3;
    local_e8 = (uint *)0x2;
    local_d8 = (uint *)&DAT_fffffffffffffff8;
    local_e0 = (uint *)0x0;
    lVar8 = *(long *)(lVar13 + 0x78) + (ulong)uVar7 * 0x50;
    local_d0 = (uint **)0x0;
    if (param_1 == *(uint **)(lVar8 + 0x18)) {
LAB_00e4aeac:
      if (lVar8 == *(long *)(lVar13 + 0x78) + (ulong)*(uint *)(lVar13 + 0x88) * 0x50) {
        local_240 = param_2 + 2;
        goto LAB_00e4ae3c;
      }
      lVar16 = *(long *)(lVar8 + 0x28);
      lVar13 = lVar16 + (ulong)*(uint *)(lVar8 + 0x30) * 0x18;
      if (lVar16 != lVar13) {
LAB_00e4af1c:
        local_270 = param_2 + 2;
        ppuVar14 = *(uint ***)(lVar16 + 0x10);
        if (ppuVar14 != (uint **)0x0) {
          uVar7 = *(uint *)((long)param_4 + 0x5c);
          if (uVar7 == 0) {
LAB_00e4afd4:
            puVar15 = ppuVar14[((ulong)*(uint *)((long)ppuVar14 + 0x14) & 0xfffffff) * -3];
          }
          else {
            puVar12 = param_4 + 5;
            puVar1 = puVar12 + uVar7;
            lVar8 = (long)((ulong)uVar7 * 8) >> 5;
            if (lVar8 != 0) {
              if (ppuVar14 != (uint **)param_4[5]) {
                if (ppuVar14 == (uint **)param_4[6]) {
                  puVar12 = param_4 + 6;
                }
                else if (ppuVar14 == (uint **)param_4[7]) {
                  puVar12 = param_4 + 7;
                }
                else {
                  puVar10 = puVar12;
                  if (ppuVar14 != (uint **)param_4[8]) {
                    while( true ) {
                      lVar8 = lVar8 + -1;
                      puVar12 = puVar10 + 4;
                      if (lVar8 == 0) break;
                      if (ppuVar14 == (uint **)puVar10[4]) goto joined_r0x00e4b980;
                      if (ppuVar14 == (uint **)puVar10[5]) {
                        puVar12 = puVar10 + 5;
                        goto joined_r0x00e4b980;
                      }
                      if (ppuVar14 == (uint **)puVar10[6]) {
                        puVar12 = puVar10 + 6;
                        goto joined_r0x00e4b980;
                      }
                      if (ppuVar14 == (uint **)puVar10[7]) {
                        puVar12 = puVar10 + 7;
                        goto joined_r0x00e4b980;
                      }
                      puVar10 = puVar12;
                    }
                    goto LAB_00e4afb4;
                  }
                  puVar12 = param_4 + 8;
                }
              }
joined_r0x00e4b980:
              if (puVar1 != puVar12) goto joined_r0x00e4b79c;
              goto LAB_00e4afd4;
            }
LAB_00e4afb4:
            lVar8 = (long)puVar1 - (long)puVar12 >> 3;
            if (lVar8 == 2) {
LAB_00e4b9a8:
              if (ppuVar14 == (uint **)*puVar12) goto joined_r0x00e4b980;
              puVar12 = puVar12 + 1;
            }
            else {
              if (lVar8 == 3) {
                if (ppuVar14 == (uint **)*puVar12) goto joined_r0x00e4b980;
                puVar12 = puVar12 + 1;
                goto LAB_00e4b9a8;
              }
              if (lVar8 != 1) goto LAB_00e4afd4;
            }
            if (ppuVar14 == (uint **)*puVar12) goto joined_r0x00e4b980;
            puVar15 = ppuVar14[((ulong)*(uint *)((long)ppuVar14 + 0x14) & 0xfffffff) * -3];
          }
          if ((param_1 == puVar15) &&
             (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 != '\0')) {
            FUN_0071b420(param_2);
            FUN_007c47d0(local_270);
            return;
          }
          local_270 = param_2 + 2;
          local_f0 = param_1;
          cVar4 = FUN_00c2ff38(&local_f0,puVar15);
          if ((cVar4 != '\0') &&
             (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 != '\0')) {
            FUN_007c47d0(param_2);
            FUN_0071b420(local_270);
            return;
          }
          if (param_3 != 6) {
            local_f0 = &local_224;
            local_e8 = param_1;
            local_e0 = param_1;
            local_d8 = param_1;
            local_d0 = &local_220;
            if ((char)puVar15[4] == 'L') {
              puVar11 = *(uint **)(puVar15 + -0xc);
              if ((param_1 == puVar11) || (cVar4 = FUN_00e48fd8(&local_e0,puVar11), cVar4 != '\0'))
              {
                puVar9 = (uint *)0x0;
                if (*(uint **)(puVar15 + -6) == (uint *)0x0) goto LAB_00e4b7d0;
                local_220 = *(uint **)(puVar15 + -6);
              }
              else {
                puVar9 = *(uint **)(puVar15 + -6);
LAB_00e4b7d0:
                if (((param_1 != puVar9) && (cVar4 = FUN_00e48fd8(&local_e0), cVar4 == '\0')) ||
                   (puVar11 == (uint *)0x0)) goto LAB_00e4b040;
                local_220 = puVar11;
              }
              local_224 = *(ushort *)((long)puVar15 + 0x12) & 0xffff7fff;
              if ((local_224 != 0x20) ||
                 (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 == '\0'))
              goto LAB_00e4b040;
              FUN_007a22a4(&local_1e0,uVar2);
              local_f0 = (uint *)*param_4;
              local_c8[0] = (uint **)param_4[5];
              local_c8[1] = (uint **)param_4[6];
              local_e8 = (uint *)param_4[1];
              local_c8[2] = (uint **)param_4[7];
              local_c8[3] = (uint **)param_4[8];
              local_a8 = param_4[9];
              lStack_a0 = param_4[10];
              local_e0 = (uint *)param_4[2];
              local_d8 = (uint *)param_4[3];
              local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
              local_d0 = (uint **)param_4[4];
              local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
              local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
              FUN_00e4d288(local_220,&local_1e0,param_3 + 1,&local_f0);
              if ((uint)param_2[1] < 0x41) {
                *param_2 = *param_2 | (ulong)local_1e0;
              }
              else {
                FUN_00fd9360(param_2,&local_1e0);
              }
LAB_00e4b8d8:
              local_270 = param_2 + 2;
              if ((uint)param_2[3] < 0x41) {
                *local_270 = (ulong)local_1d0 | *local_270;
              }
              else {
                FUN_00fd9360(local_270,&local_1d0);
              }
LAB_00e4b8f8:
              FUN_007a2304(&local_1e0);
            }
            else {
LAB_00e4b040:
              local_c8[0] = &local_220;
              if ((char)puVar15[4] == 'L') {
                local_f0 = &local_224;
                local_e8 = param_1;
                local_e0 = param_1;
                local_d8 = param_1;
                local_d0 = (uint **)&local_218;
                cVar4 = FUN_00e491f8(&local_e8,*(undefined8 *)(puVar15 + -0xc));
                if ((cVar4 == '\0') || (*(uint **)(puVar15 + -6) == (uint *)0x0)) {
                  cVar4 = FUN_00e491f8(&local_e8);
                  if ((cVar4 == '\0') || (*(uint **)(puVar15 + -0xc) == (uint *)0x0))
                  goto LAB_00e4b068;
                  *local_c8[0] = *(uint **)(puVar15 + -0xc);
                }
                else {
                  *local_c8[0] = *(uint **)(puVar15 + -6);
                }
                *local_f0 = *(ushort *)((long)puVar15 + 0x12) & 0xffff7fff;
                if ((local_224 != 0x20) ||
                   (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 == '\0'))
                goto LAB_00e4b068;
                FUN_007a22a4(&local_200,uVar2);
                local_c8[0] = (uint **)param_4[5];
                local_c8[1] = (uint **)param_4[6];
                local_c8[2] = (uint **)param_4[7];
                local_c8[3] = (uint **)param_4[8];
                local_e0 = (uint *)param_4[2];
                local_e8 = (uint *)param_4[1];
                local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                local_a8 = param_4[9];
                lStack_a0 = param_4[10];
                local_d0 = (uint **)param_4[4];
                local_f0 = (uint *)*param_4;
                local_d8 = (uint *)param_4[3];
                local_98._0_1_ = *(undefined1 *)(param_4 + 0xb);
                local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                FUN_00e4d288(local_220,&local_200,param_3 + 1,&local_f0);
                FUN_007a22a4(&local_1e0,uVar2);
                local_c8[0] = (uint **)param_4[5];
                local_c8[1] = (uint **)param_4[6];
                local_c8[2] = (uint **)param_4[7];
                local_c8[3] = (uint **)param_4[8];
                local_f0 = (uint *)*param_4;
                local_e8 = (uint *)param_4[1];
                local_e0 = (uint *)param_4[2];
                local_d8 = (uint *)param_4[3];
                local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                local_a8 = param_4[9];
                lStack_a0 = param_4[10];
                local_d0 = (uint **)param_4[4];
                local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
                local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                FUN_00e4d288(local_218,&local_1e0,param_3 + 1,&local_f0);
                local_208 = local_1f8;
                if (local_1f8 < 0x41) {
                  local_210 = (void *)CONCAT44(uStack_1fc,local_200);
LAB_00e4b694:
                  FUN_007c4b68(&local_f0,&local_210,&local_1d0);
                  if (0x40 < (uint)param_2[1]) goto LAB_00e4c258;
LAB_00e4b6b0:
                  *param_2 = *param_2 | (ulong)local_f0;
                }
                else {
                  FUN_00fd8bd8(&local_210,&local_200);
                  FUN_007c4b68(&local_f0,&local_210,&local_1d0);
                  if ((uint)param_2[1] < 0x41) goto LAB_00e4b6b0;
LAB_00e4c258:
                  FUN_00fd9360(param_2,&local_f0);
                }
                if ((0x40 < (uint)local_e8) && (local_f0 != (uint *)0x0)) {
                  operator_delete__(local_f0);
                }
                if ((0x40 < local_208) && (local_210 != (void *)0x0)) {
                  operator_delete__(local_210);
                }
                local_208 = local_1e8;
                if (local_1e8 < 0x41) {
                  local_210 = local_1f0;
                }
                else {
                  FUN_00fd8bd8(&local_210,&local_1f0);
                }
LAB_00e4b708:
                FUN_007c4b68(&local_f0,&local_210,&local_1d0);
                uVar7 = (uint)param_2[3];
              }
              else {
LAB_00e4b068:
                local_c8[1] = &local_220;
                if ((char)puVar15[4] == 'L') {
                  local_f0 = &local_224;
                  local_e8 = param_1;
                  local_e0 = param_1;
                  local_d8 = param_1;
                  local_d0 = (uint **)&local_218;
                  cVar4 = FUN_00e49458(&local_e8,*(undefined8 *)(puVar15 + -0xc));
                  if ((cVar4 == '\0') || (*(uint **)(puVar15 + -6) == (uint *)0x0)) {
                    cVar4 = FUN_00e49458(&local_e8);
                    if ((cVar4 == '\0') || (*(uint **)(puVar15 + -0xc) == (uint *)0x0))
                    goto LAB_00e4b08c;
                    *local_c8[1] = *(uint **)(puVar15 + -0xc);
                  }
                  else {
                    *local_c8[1] = *(uint **)(puVar15 + -6);
                  }
                  *local_f0 = *(ushort *)((long)puVar15 + 0x12) & 0xffff7fff;
                  if ((local_224 != 0x20) ||
                     (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 == '\0'))
                  goto LAB_00e4b08c;
                  FUN_007a22a4(&local_200,uVar2);
                  local_c8[0] = (uint **)param_4[5];
                  local_c8[1] = (uint **)param_4[6];
                  local_c8[2] = (uint **)param_4[7];
                  local_c8[3] = (uint **)param_4[8];
                  local_e0 = (uint *)param_4[2];
                  local_e8 = (uint *)param_4[1];
                  local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                  local_a8 = param_4[9];
                  lStack_a0 = param_4[10];
                  local_d0 = (uint **)param_4[4];
                  local_f0 = (uint *)*param_4;
                  local_d8 = (uint *)param_4[3];
                  local_98._0_1_ = *(undefined1 *)(param_4 + 0xb);
                  local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                  FUN_00e4d288(local_220,&local_200,param_3 + 1,&local_f0);
                  FUN_007a22a4(&local_1e0,uVar2);
                  local_c8[0] = (uint **)param_4[5];
                  local_c8[1] = (uint **)param_4[6];
                  local_c8[2] = (uint **)param_4[7];
                  local_c8[3] = (uint **)param_4[8];
                  local_f0 = (uint *)*param_4;
                  local_e8 = (uint *)param_4[1];
                  local_e0 = (uint *)param_4[2];
                  local_d8 = (uint *)param_4[3];
                  local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                  local_a8 = param_4[9];
                  lStack_a0 = param_4[10];
                  local_d0 = (uint **)param_4[4];
                  local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
                  local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                  FUN_00e4d288(local_218,&local_1e0,param_3 + 1,&local_f0);
                  local_208 = local_1e8;
                  if (local_1e8 < 0x41) {
                    local_210 = local_1f0;
                  }
                  else {
                    FUN_00fd8bd8(&local_210,&local_1f0);
                  }
LAB_00e4bbec:
                  FUN_007c4b68(&local_f0,&local_210,&local_1d0);
                  if ((uint)param_2[1] < 0x41) {
                    *param_2 = *param_2 | (ulong)local_f0;
                  }
                  else {
                    FUN_00fd9360(param_2,&local_f0);
                  }
                  if ((0x40 < (uint)local_e8) && (local_f0 != (uint *)0x0)) {
                    operator_delete__(local_f0);
                  }
                  if ((0x40 < local_208) && (local_210 != (void *)0x0)) {
                    operator_delete__(local_210);
                  }
                  local_208 = local_1f8;
                  if (local_1f8 < 0x41) {
                    local_210 = (void *)CONCAT44(uStack_1fc,local_200);
                  }
                  else {
                    FUN_00fd8bd8(&local_210,&local_200);
                  }
                  goto LAB_00e4b708;
                }
LAB_00e4b08c:
                local_c8[0] = &local_220;
                if ((char)puVar15[4] == 'L') {
                  local_f0 = &local_224;
                  local_e8 = param_1;
                  local_e0 = param_1;
                  local_d8 = param_1;
                  local_d0 = (uint **)&local_218;
                  cVar4 = FUN_00e49580(&local_e8,*(undefined8 *)(puVar15 + -0xc));
                  if ((cVar4 == '\0') || (*(uint **)(puVar15 + -6) == (uint *)0x0)) {
                    cVar4 = FUN_00e49580(&local_e8);
                    if ((cVar4 == '\0') || (*(uint **)(puVar15 + -0xc) == (uint *)0x0))
                    goto LAB_00e4b0b0;
                    *local_c8[0] = *(uint **)(puVar15 + -0xc);
                  }
                  else {
                    *local_c8[0] = *(uint **)(puVar15 + -6);
                  }
                  *local_f0 = *(ushort *)((long)puVar15 + 0x12) & 0xffff7fff;
                  if ((local_224 != 0x20) ||
                     (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 == '\0'))
                  goto LAB_00e4b0b0;
                  FUN_007a22a4(&local_200,uVar2);
                  local_c8[0] = (uint **)param_4[5];
                  local_c8[1] = (uint **)param_4[6];
                  local_c8[2] = (uint **)param_4[7];
                  local_c8[3] = (uint **)param_4[8];
                  local_e0 = (uint *)param_4[2];
                  local_e8 = (uint *)param_4[1];
                  local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                  local_a8 = param_4[9];
                  lStack_a0 = param_4[10];
                  local_d0 = (uint **)param_4[4];
                  local_f0 = (uint *)*param_4;
                  local_d8 = (uint *)param_4[3];
                  local_98._0_1_ = *(undefined1 *)(param_4 + 0xb);
                  local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                  FUN_00e4d288(local_220,&local_200,param_3 + 1,&local_f0);
                  FUN_007a22a4(&local_1e0,uVar2);
                  local_c8[0] = (uint **)param_4[5];
                  local_c8[1] = (uint **)param_4[6];
                  local_c8[2] = (uint **)param_4[7];
                  local_c8[3] = (uint **)param_4[8];
                  local_f0 = (uint *)*param_4;
                  local_e8 = (uint *)param_4[1];
                  local_e0 = (uint *)param_4[2];
                  local_d8 = (uint *)param_4[3];
                  local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                  local_a8 = param_4[9];
                  lStack_a0 = param_4[10];
                  local_d0 = (uint **)param_4[4];
                  local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
                  local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                  FUN_00e4d288(local_218,&local_1e0,param_3 + 1,&local_f0);
                  local_208 = local_1f8;
                  if (local_1f8 < 0x41) {
                    local_210 = (void *)CONCAT44(uStack_1fc,local_200);
                  }
                  else {
                    FUN_00fd8bd8(&local_210,&local_200);
                  }
                  FUN_007c4b68(&local_f0,&local_210,&local_1e0);
                  if ((uint)param_2[1] < 0x41) {
                    *param_2 = *param_2 | (ulong)local_f0;
                  }
                  else {
                    FUN_00fd9360(param_2,&local_f0);
                  }
                  if ((0x40 < (uint)local_e8) && (local_f0 != (uint *)0x0)) {
                    operator_delete__(local_f0);
                  }
                  if ((0x40 < local_208) && (local_210 != (void *)0x0)) {
                    operator_delete__(local_210);
                  }
                  local_208 = local_1e8;
                  if (local_1e8 < 0x41) {
                    local_210 = local_1f0;
                  }
                  else {
                    FUN_00fd8bd8(&local_210,&local_1f0);
                  }
                }
                else {
LAB_00e4b0b0:
                  local_f0 = &local_224;
                  local_e8 = param_1;
                  local_e0 = param_1;
                  local_d8 = param_1;
                  local_d0 = (uint **)&local_218;
                  local_c8[1] = &local_220;
                  cVar4 = FUN_00e497e0(&local_f0,puVar15);
                  if (((cVar4 == '\0') || (local_224 != 0x20)) ||
                     (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 == '\0')) {
                    local_f0 = &local_224;
                    local_e8 = param_1;
                    local_e0 = param_1;
                    local_d8 = param_1;
                    local_d0 = (uint **)&local_218;
                    local_c8[0] = &local_220;
                    cVar4 = FUN_00e49be0(&local_f0,puVar15);
                    if (((cVar4 != '\0') && (local_224 == 0x20)) &&
                       (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 != '\0')) {
                      FUN_007a22a4(&local_200,uVar2);
                      local_c8[0] = (uint **)param_4[5];
                      local_c8[1] = (uint **)param_4[6];
                      local_c8[2] = (uint **)param_4[7];
                      local_c8[3] = (uint **)param_4[8];
                      local_e0 = (uint *)param_4[2];
                      local_e8 = (uint *)param_4[1];
                      local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                      local_a8 = param_4[9];
                      lStack_a0 = param_4[10];
                      local_d0 = (uint **)param_4[4];
                      local_f0 = (uint *)*param_4;
                      local_d8 = (uint *)param_4[3];
                      local_98._0_1_ = *(undefined1 *)(param_4 + 0xb);
                      local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                      FUN_00e4d288(local_220,&local_200,param_3 + 1,&local_f0);
                      FUN_007a22a4(&local_1e0,uVar2);
                      local_c8[0] = (uint **)param_4[5];
                      local_c8[1] = (uint **)param_4[6];
                      local_c8[2] = (uint **)param_4[7];
                      local_c8[3] = (uint **)param_4[8];
                      local_f0 = (uint *)*param_4;
                      local_e8 = (uint *)param_4[1];
                      local_e0 = (uint *)param_4[2];
                      local_d8 = (uint *)param_4[3];
                      local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                      local_a8 = param_4[9];
                      lStack_a0 = param_4[10];
                      local_d0 = (uint **)param_4[4];
                      local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
                      local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                      FUN_00e4d288(local_218,&local_1e0,param_3 + 1,&local_f0);
                      local_208 = local_1f8;
                      if (local_1f8 < 0x41) {
                        local_210 = (void *)CONCAT44(uStack_1fc,local_200);
                      }
                      else {
                        FUN_00fd8bd8(&local_210,&local_200);
                      }
                      FUN_007c4b68(&local_f0,&local_210,&local_1e0);
                      if ((uint)param_2[1] < 0x41) {
                        *param_2 = *param_2 | (ulong)local_f0;
                      }
                      else {
                        FUN_00fd9360(param_2,&local_f0);
                      }
                      if ((0x40 < (uint)local_e8) && (local_f0 != (uint *)0x0)) {
                        operator_delete__(local_f0);
                      }
                      if ((0x40 < local_208) && (local_210 != (void *)0x0)) {
                        operator_delete__(local_210);
                      }
                      local_208 = local_1e8;
                      if (local_1e8 < 0x41) {
                        local_210 = local_1f0;
                      }
                      else {
                        FUN_00fd8bd8(&local_210,&local_1f0);
                      }
                      local_270 = param_2 + 2;
                      FUN_007c4b68(&local_f0,&local_210,&local_1e0);
                      if ((uint)param_2[3] < 0x41) {
                        *local_270 = (ulong)local_f0 | *local_270;
                      }
                      else {
                        FUN_00fd9360(local_270,&local_f0);
                      }
                      if ((0x40 < (uint)local_e8) && (local_f0 != (uint *)0x0)) {
                        operator_delete__(local_f0);
                      }
                      if ((0x40 < local_208) && (local_210 != (void *)0x0)) {
                        operator_delete__(local_210);
                      }
                      local_208 = local_1e8;
                      if (local_1e8 < 0x41) {
                        local_210 = local_1f0;
                      }
                      else {
                        FUN_00fd8bd8(&local_210,&local_1f0);
                      }
                      goto LAB_00e4bbec;
                    }
                    local_f0 = &local_224;
                    local_e8 = param_1;
                    local_e0 = param_1;
                    local_d8 = param_1;
                    local_d0 = (uint **)&local_218;
                    local_c8[1] = &local_220;
                    cVar4 = FUN_00e49da8(&local_f0,puVar15);
                    if (((cVar4 != '\0') && (local_224 == 0x20)) &&
                       (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 != '\0')) {
                      FUN_007a22a4(&local_200,uVar2);
                      local_c8[0] = (uint **)param_4[5];
                      local_c8[1] = (uint **)param_4[6];
                      local_c8[2] = (uint **)param_4[7];
                      local_c8[3] = (uint **)param_4[8];
                      local_e0 = (uint *)param_4[2];
                      local_e8 = (uint *)param_4[1];
                      local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                      local_a8 = param_4[9];
                      lStack_a0 = param_4[10];
                      local_d0 = (uint **)param_4[4];
                      local_f0 = (uint *)*param_4;
                      local_d8 = (uint *)param_4[3];
                      local_98._0_1_ = *(undefined1 *)(param_4 + 0xb);
                      local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                      FUN_00e4d288(local_220,&local_200,param_3 + 1,&local_f0);
                      FUN_007a22a4(&local_1e0,uVar2);
                      local_c8[0] = (uint **)param_4[5];
                      local_c8[1] = (uint **)param_4[6];
                      local_c8[2] = (uint **)param_4[7];
                      local_c8[3] = (uint **)param_4[8];
                      local_f0 = (uint *)*param_4;
                      local_e8 = (uint *)param_4[1];
                      local_e0 = (uint *)param_4[2];
                      local_d8 = (uint *)param_4[3];
                      local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                      local_a8 = param_4[9];
                      lStack_a0 = param_4[10];
                      local_d0 = (uint **)param_4[4];
                      local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
                      local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                      FUN_00e4d288(local_218,&local_1e0,param_3 + 1,&local_f0);
                      local_208 = local_1e8;
                      if (local_1e8 < 0x41) {
                        local_210 = local_1f0;
                      }
                      else {
                        FUN_00fd8bd8(&local_210,&local_1f0);
                      }
                      FUN_007c4b68(&local_f0,&local_210,&local_1e0);
                      if ((uint)param_2[1] < 0x41) {
                        *param_2 = *param_2 | (ulong)local_f0;
                      }
                      else {
                        FUN_00fd9360(param_2,&local_f0);
                      }
                      if ((0x40 < (uint)local_e8) && (local_f0 != (uint *)0x0)) {
                        operator_delete__(local_f0);
                      }
                      if ((0x40 < local_208) && (local_210 != (void *)0x0)) {
                        operator_delete__(local_210);
                      }
                      local_208 = local_1f8;
                      if (local_1f8 < 0x41) {
                        local_210 = (void *)CONCAT44(uStack_1fc,local_200);
                      }
                      else {
                        FUN_00fd8bd8(&local_210,&local_200);
                      }
                      local_270 = param_2 + 2;
                      FUN_007c4b68(&local_f0,&local_210,&local_1e0);
                      if ((uint)param_2[3] < 0x41) {
                        *local_270 = (ulong)local_f0 | *local_270;
                      }
                      else {
                        FUN_00fd9360(local_270,&local_f0);
                      }
                      if ((0x40 < (uint)local_e8) && (local_f0 != (uint *)0x0)) {
                        operator_delete__(local_f0);
                      }
                      if ((0x40 < local_208) && (local_210 != (void *)0x0)) {
                        operator_delete__(local_210);
                      }
                      local_208 = local_1f8;
                      if (local_1f8 < 0x41) {
                        local_210 = (void *)CONCAT44(uStack_1fc,local_200);
                      }
                      else {
                        FUN_00fd8bd8(&local_210,&local_200);
                      }
                      goto LAB_00e4b694;
                    }
                    local_f0 = &local_224;
                    local_e8 = param_1;
                    local_e0 = param_1;
                    local_d8 = param_1;
                    local_d0 = (uint **)&local_200;
                    local_c8[0] = &local_220;
                    cVar4 = FUN_00e4a1a4(&local_f0,puVar15);
                    if ((((cVar4 != '\0') && (local_224 == 0x20)) &&
                        (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 != '\0')) &&
                       (CONCAT44(uStack_1fc,local_200) < (ulong)uVar2)) {
                      FUN_007a22a4(&local_1e0,uVar2);
                      local_f0 = (uint *)*param_4;
                      local_c8[0] = (uint **)param_4[5];
                      local_c8[1] = (uint **)param_4[6];
                      local_e8 = (uint *)param_4[1];
                      local_c8[2] = (uint **)param_4[7];
                      local_c8[3] = (uint **)param_4[8];
                      local_a8 = param_4[9];
                      lStack_a0 = param_4[10];
                      local_e0 = (uint *)param_4[2];
                      local_d8 = (uint *)param_4[3];
                      local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                      local_d0 = (uint **)param_4[4];
                      local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
                      local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                      FUN_00e4d288(local_220,&local_1e0,param_3 + 1,&local_f0);
                      FUN_007c4588(&local_1e0,local_200);
                      if ((uint)param_2[1] < 0x41) {
                        *param_2 = *param_2 | (ulong)local_1e0;
                      }
                      else {
                        FUN_00fd9360(param_2,&local_1e0);
                      }
                      FUN_007c4588(&local_1d0,local_200);
                      goto LAB_00e4b8d8;
                    }
                    local_f0 = &local_224;
                    local_e8 = param_1;
                    local_e0 = param_1;
                    local_d8 = param_1;
                    local_d0 = (uint **)&local_200;
                    local_c8[1] = &local_220;
                    cVar4 = FUN_00e4a368(&local_f0,puVar15);
                    if (((cVar4 != '\0') && (local_224 == 0x20)) &&
                       ((cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 != '\0' &&
                        (CONCAT44(uStack_1fc,local_200) < (ulong)uVar2)))) {
                      FUN_007a22a4(&local_1e0,uVar2);
                      local_f0 = (uint *)*param_4;
                      local_c8[0] = (uint **)param_4[5];
                      local_c8[1] = (uint **)param_4[6];
                      local_e8 = (uint *)param_4[1];
                      local_c8[2] = (uint **)param_4[7];
                      local_c8[3] = (uint **)param_4[8];
                      local_a8 = param_4[9];
                      lStack_a0 = param_4[10];
                      local_e0 = (uint *)param_4[2];
                      local_d8 = (uint *)param_4[3];
                      local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                      local_d0 = (uint **)param_4[4];
                      local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
                      local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                      FUN_00e4d288(local_220,&local_1e0,param_3 + 1,&local_f0);
                      FUN_007c4588(&local_1d0,local_200);
                      if ((uint)param_2[1] < 0x41) {
                        *param_2 = *param_2 | (ulong)local_1d0;
                      }
                      else {
                        FUN_00fd9360(param_2,&local_1d0);
                      }
                      local_270 = param_2 + 2;
                      FUN_007c4588(&local_1e0,local_200);
                      if ((uint)param_2[3] < 0x41) {
                        *local_270 = (ulong)local_1e0 | *local_270;
                      }
                      else {
                        FUN_00fd9360(local_270,&local_1e0);
                      }
                      goto LAB_00e4b8f8;
                    }
                    local_f0 = &local_224;
                    local_e8 = param_1;
                    local_e0 = param_1;
                    local_d8 = param_1;
                    local_d0 = (uint **)&local_200;
                    local_c8[0] = &local_220;
                    cVar4 = FUN_00e4a850(&local_f0,puVar15);
                    if (((cVar4 == '\0') || (local_224 != 0x20)) ||
                       ((cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 == '\0' ||
                        ((ulong)uVar2 <= CONCAT44(uStack_1fc,local_200))))) {
                      local_f0 = &local_224;
                      local_e8 = param_1;
                      local_e0 = param_1;
                      local_d8 = param_1;
                      local_d0 = (uint **)&local_200;
                      local_c8[1] = &local_220;
                      cVar4 = FUN_00e4ab00(&local_f0,puVar15);
                      if ((((cVar4 == '\0') || (local_224 != 0x20)) ||
                          (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 == '\0')) ||
                         ((ulong)uVar2 <= CONCAT44(uStack_1fc,local_200))) {
                        local_f0 = &local_224;
                        local_e8 = param_1;
                        local_e0 = param_1;
                        local_d8 = param_1;
                        local_d0 = &local_220;
                        cVar4 = FUN_00e44e40(&local_f0,puVar15);
                        if (((cVar4 == '\0') || (local_224 != 0x27)) ||
                           (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 == '\0')) {
                          local_f0 = &local_224;
                          local_e8 = param_1;
                          local_e0 = param_1;
                          local_d8 = param_1;
                          local_d0 = &local_220;
                          cVar4 = FUN_00e44e40(&local_f0,puVar15);
                          if (((cVar4 == '\0') || (local_224 != 0x26)) ||
                             (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 == '\0'))
                          {
                            local_f0 = &local_224;
                            local_e8 = param_1;
                            local_e0 = param_1;
                            local_d8 = param_1;
                            local_d0 = &local_220;
                            cVar4 = FUN_00e44e40(&local_f0,puVar15);
                            if (((cVar4 == '\0') || (local_224 != 0x29)) ||
                               (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]), cVar4 == '\0')
                               ) {
                              local_f0 = &local_224;
                              local_e8 = param_1;
                              local_e0 = param_1;
                              local_d8 = param_1;
                              local_d0 = &local_220;
                              cVar4 = FUN_00e44e40(&local_f0,puVar15);
                              if (((cVar4 == '\0') || (local_224 != 0x28)) ||
                                 (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]),
                                 cVar4 == '\0')) {
                                local_f0 = &local_224;
                                local_e8 = param_1;
                                local_e0 = param_1;
                                local_d8 = param_1;
                                local_d0 = &local_220;
                                cVar4 = FUN_00e44e40(&local_f0,puVar15);
                                if (((cVar4 != '\0') && (local_224 == 0x25)) &&
                                   (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]),
                                   cVar4 != '\0')) {
                                  FUN_007a22a4(&local_1e0,uVar2);
                                  local_f0 = (uint *)*param_4;
                                  local_c8[0] = (uint **)param_4[5];
                                  local_c8[1] = (uint **)param_4[6];
                                  local_e8 = (uint *)param_4[1];
                                  local_c8[2] = (uint **)param_4[7];
                                  local_c8[3] = (uint **)param_4[8];
                                  local_a8 = param_4[9];
                                  lStack_a0 = param_4[10];
                                  local_e0 = (uint *)param_4[2];
                                  local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                                  local_d8 = (uint *)param_4[3];
                                  local_d0 = (uint **)param_4[4];
                                  local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb))
                                  ;
                                  local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                                  FUN_00e4d288(local_220,&local_1e0,param_3 + 1,&local_f0);
                                  iVar5 = FUN_007c48fc(&local_1e0);
                                  FUN_007c4868(param_2,(int)param_2[1] - iVar5);
                                  FUN_007a2304(&local_1e0);
                                  goto joined_r0x00e4b79c;
                                }
                                local_270 = param_2 + 2;
                                local_f0 = &local_224;
                                local_e8 = param_1;
                                local_e0 = param_1;
                                local_d8 = param_1;
                                local_d0 = &local_220;
                                cVar4 = FUN_00e44e40(&local_f0,puVar15);
                                if (((cVar4 != '\0') && (local_224 == 0x24)) &&
                                   (cVar4 = FUN_00e4589c(ppuVar14,param_4[2],param_4[3]),
                                   cVar4 != '\0')) {
                                  FUN_007a22a4(&local_1e0,uVar2);
                                  local_c8[0] = (uint **)param_4[5];
                                  local_c8[1] = (uint **)param_4[6];
                                  local_f0 = (uint *)*param_4;
                                  local_c8[2] = (uint **)param_4[7];
                                  local_c8[3] = (uint **)param_4[8];
                                  local_e8 = (uint *)param_4[1];
                                  local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                                  local_d8 = (uint *)param_4[3];
                                  local_a8 = param_4[9];
                                  lStack_a0 = param_4[10];
                                  local_e0 = (uint *)param_4[2];
                                  local_d0 = (uint **)param_4[4];
                                  local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb))
                                  ;
                                  local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                                  FUN_00e4d288(local_220,&local_1e0,param_3 + 1,&local_f0);
                                  cVar4 = FUN_007c3f24(&local_1e0);
                                  if (cVar4 == '\0') {
                                    local_c8[0] = (uint **)param_4[5];
                                    local_c8[1] = (uint **)param_4[6];
                                    local_c8[2] = (uint **)param_4[7];
                                    local_c8[3] = (uint **)param_4[8];
                                    local_f0 = (uint *)*param_4;
                                    local_e8 = (uint *)param_4[1];
                                    local_e0 = (uint *)param_4[2];
                                    local_d8 = (uint *)param_4[3];
                                    local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                                    local_a8 = param_4[9];
                                    lStack_a0 = param_4[10];
                                    local_d0 = (uint **)param_4[4];
                                    local_98 = CONCAT31(local_98._1_3_,
                                                        *(undefined1 *)(param_4 + 0xb));
                                    local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                                    cVar4 = FUN_00e51378(local_220,0,param_3 + 1,&local_f0);
                                    if (cVar4 == '\0') {
                                      iVar5 = FUN_007c48fc(&local_1e0);
                                      FUN_007c4868(param_2,(int)param_2[1] - iVar5);
                                    }
                                    else {
                                      iVar5 = FUN_007c48fc(&local_1e0);
                                      FUN_007c4868(param_2,((int)param_2[1] + -1) - iVar5);
                                    }
                                    goto LAB_00e4b8f8;
                                  }
                                  FUN_007c47d0(param_2);
                                  FUN_007c47d0(local_270);
                                  FUN_007a2304(&local_1e0);
                                  local_240 = local_270;
                                  goto LAB_00e4ae3c;
                                }
                                goto joined_r0x00e4b79c;
                              }
                              FUN_007a22a4(&local_1e0,uVar2);
                              local_f0 = (uint *)*param_4;
                              local_c8[0] = (uint **)param_4[5];
                              local_c8[1] = (uint **)param_4[6];
                              local_e8 = (uint *)param_4[1];
                              local_c8[2] = (uint **)param_4[7];
                              local_c8[3] = (uint **)param_4[8];
                              local_a8 = param_4[9];
                              lStack_a0 = param_4[10];
                              local_e0 = (uint *)param_4[2];
                              local_d8 = (uint *)param_4[3];
                              local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                              local_d0 = (uint **)param_4[4];
                              local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
                              local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                              FUN_00e4d288(local_220,&local_1e0,param_3 + 1,&local_f0);
                              cVar4 = FUN_007c3f24(&local_1e0);
                              if (cVar4 == '\0') goto LAB_00e4c9d8;
                            }
                            else {
                              FUN_007a22a4(&local_1e0,uVar2);
                              local_f0 = (uint *)*param_4;
                              local_c8[0] = (uint **)param_4[5];
                              local_c8[1] = (uint **)param_4[6];
                              local_e8 = (uint *)param_4[1];
                              local_c8[2] = (uint **)param_4[7];
                              local_c8[3] = (uint **)param_4[8];
                              local_a8 = param_4[9];
                              lStack_a0 = param_4[10];
                              local_e0 = (uint *)param_4[2];
                              local_d8 = (uint *)param_4[3];
                              local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                              local_d0 = (uint **)param_4[4];
                              local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
                              local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                              FUN_00e4d288(local_220,&local_1e0,param_3 + 1,&local_f0);
LAB_00e4c9d8:
                              cVar4 = FUN_007c4658(&local_1d0,(int)local_1c8 + -1);
                              if (cVar4 == '\0') goto LAB_00e4b8f8;
                            }
                            FUN_00e41ef4(param_2);
                            goto LAB_00e4b8f8;
                          }
                          FUN_007a22a4(&local_1e0,uVar2);
                          local_f0 = (uint *)*param_4;
                          local_c8[0] = (uint **)param_4[5];
                          local_c8[1] = (uint **)param_4[6];
                          local_e8 = (uint *)param_4[1];
                          local_c8[2] = (uint **)param_4[7];
                          local_c8[3] = (uint **)param_4[8];
                          local_a8 = param_4[9];
                          lStack_a0 = param_4[10];
                          local_e0 = (uint *)param_4[2];
                          local_d8 = (uint *)param_4[3];
                          local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                          local_d0 = (uint **)param_4[4];
                          local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
                          local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                          FUN_00e4d288(local_220,&local_1e0,param_3 + 1,&local_f0);
                          cVar4 = FUN_007c3f24(&local_1d0);
                          if (cVar4 == '\0') {
                            cVar4 = FUN_007c4658(&local_1e0,local_1d8 + -1);
                            goto joined_r0x00e4d140;
                          }
                        }
                        else {
                          FUN_007a22a4(&local_1e0,uVar2);
                          local_f0 = (uint *)*param_4;
                          local_c8[0] = (uint **)param_4[5];
                          local_c8[1] = (uint **)param_4[6];
                          local_e8 = (uint *)param_4[1];
                          local_c8[2] = (uint **)param_4[7];
                          local_c8[3] = (uint **)param_4[8];
                          local_a8 = param_4[9];
                          lStack_a0 = param_4[10];
                          local_e0 = (uint *)param_4[2];
                          local_d8 = (uint *)param_4[3];
                          local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                          local_d0 = (uint **)param_4[4];
                          local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
                          local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                          FUN_00e4d288(local_220,&local_1e0,param_3 + 1,&local_f0);
                          cVar4 = FUN_007c4658(&local_1e0,local_1d8 + -1);
joined_r0x00e4d140:
                          if (cVar4 == '\0') goto LAB_00e4b8f8;
                        }
                        FUN_00e41f38(param_2);
                        goto LAB_00e4b8f8;
                      }
                      FUN_007a22a4(&local_1e0,uVar2);
                      local_f0 = (uint *)*param_4;
                      local_c8[0] = (uint **)param_4[5];
                      local_c8[1] = (uint **)param_4[6];
                      local_e8 = (uint *)param_4[1];
                      local_a8 = param_4[9];
                      lStack_a0 = param_4[10];
                      local_c8[2] = (uint **)param_4[7];
                      local_c8[3] = (uint **)param_4[8];
                      local_e0 = (uint *)param_4[2];
                      local_d8 = (uint *)param_4[3];
                      local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                      local_d0 = (uint **)param_4[4];
                      local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
                      local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                      FUN_00e4d288(local_220,&local_1e0,param_3 + 1,&local_f0);
                      FUN_007c45bc(&local_f0,&local_1d0,local_200);
                      if ((uint)param_2[1] < 0x41) {
                        *param_2 = *param_2 | (ulong)local_f0;
                      }
                      else {
                        FUN_00fd9360(param_2,&local_f0);
                      }
                      if ((0x40 < (uint)local_e8) && (local_f0 != (uint *)0x0)) {
                        operator_delete__(local_f0);
                      }
                      FUN_007c45bc(&local_f0,&local_1e0,local_200);
                      if (0x40 < (uint)param_2[3]) goto LAB_00e4d268;
LAB_00e4cf58:
                      local_270 = param_2 + 2;
                      *local_270 = (ulong)local_f0 | *local_270;
                    }
                    else {
                      FUN_007a22a4(&local_1e0,uVar2);
                      local_f0 = (uint *)*param_4;
                      local_c8[0] = (uint **)param_4[5];
                      local_c8[1] = (uint **)param_4[6];
                      local_e8 = (uint *)param_4[1];
                      local_a8 = param_4[9];
                      lStack_a0 = param_4[10];
                      local_c8[2] = (uint **)param_4[7];
                      local_c8[3] = (uint **)param_4[8];
                      local_e0 = (uint *)param_4[2];
                      local_d8 = (uint *)param_4[3];
                      local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                      local_d0 = (uint **)param_4[4];
                      local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
                      local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                      FUN_00e4d288(local_220,&local_1e0,param_3 + 1,&local_f0);
                      FUN_007c45bc(&local_f0,&local_1e0,local_200);
                      if ((uint)param_2[1] < 0x41) {
                        *param_2 = *param_2 | (ulong)local_f0;
                      }
                      else {
                        FUN_00fd9360(param_2,&local_f0);
                      }
                      if ((0x40 < (uint)local_e8) && (local_f0 != (uint *)0x0)) {
                        operator_delete__(local_f0);
                      }
                      FUN_007c45bc(&local_f0,&local_1d0,local_200);
                      if ((uint)param_2[3] < 0x41) goto LAB_00e4cf58;
LAB_00e4d268:
                      local_270 = param_2 + 2;
                      FUN_00fd9360(local_270,&local_f0);
                    }
                    if ((0x40 < (uint)local_e8) && (local_f0 != (uint *)0x0)) {
                      operator_delete__(local_f0);
                    }
                    goto LAB_00e4b8f8;
                  }
                  FUN_007a22a4(&local_200,uVar2);
                  local_c8[0] = (uint **)param_4[5];
                  local_c8[1] = (uint **)param_4[6];
                  local_c8[2] = (uint **)param_4[7];
                  local_c8[3] = (uint **)param_4[8];
                  local_e0 = (uint *)param_4[2];
                  local_e8 = (uint *)param_4[1];
                  local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                  local_a8 = param_4[9];
                  lStack_a0 = param_4[10];
                  local_d0 = (uint **)param_4[4];
                  local_f0 = (uint *)*param_4;
                  local_d8 = (uint *)param_4[3];
                  local_98._0_1_ = *(undefined1 *)(param_4 + 0xb);
                  local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                  FUN_00e4d288(local_220,&local_200,param_3 + 1,&local_f0);
                  FUN_007a22a4(&local_1e0,uVar2);
                  local_c8[0] = (uint **)param_4[5];
                  local_c8[1] = (uint **)param_4[6];
                  local_c8[2] = (uint **)param_4[7];
                  local_c8[3] = (uint **)param_4[8];
                  local_f0 = (uint *)*param_4;
                  local_e8 = (uint *)param_4[1];
                  local_e0 = (uint *)param_4[2];
                  local_d8 = (uint *)param_4[3];
                  local_94 = *(uint *)((long)param_4 + 0x5c) + 1;
                  local_a8 = param_4[9];
                  lStack_a0 = param_4[10];
                  local_d0 = (uint **)param_4[4];
                  local_98 = CONCAT31(local_98._1_3_,*(undefined1 *)(param_4 + 0xb));
                  local_c8[*(uint *)((long)param_4 + 0x5c)] = ppuVar14;
                  FUN_00e4d288(local_218,&local_1e0,param_3 + 1,&local_f0);
                  local_208 = local_1e8;
                  if (local_1e8 < 0x41) {
                    local_210 = local_1f0;
                  }
                  else {
                    FUN_00fd8bd8(&local_210,&local_1f0);
                  }
                  FUN_007c4b68(&local_f0,&local_210,&local_1e0);
                  if ((uint)param_2[1] < 0x41) {
                    *param_2 = *param_2 | (ulong)local_f0;
                  }
                  else {
                    FUN_00fd9360(param_2,&local_f0);
                  }
                  if ((0x40 < (uint)local_e8) && (local_f0 != (uint *)0x0)) {
                    operator_delete__(local_f0);
                  }
                  if ((0x40 < local_208) && (local_210 != (void *)0x0)) {
                    operator_delete__(local_210);
                  }
                  local_208 = local_1f8;
                  if (local_1f8 < 0x41) {
                    local_210 = (void *)CONCAT44(uStack_1fc,local_200);
                  }
                  else {
                    FUN_00fd8bd8(&local_210,&local_200);
                  }
                }
                FUN_007c4b68(&local_f0,&local_210,&local_1e0);
                uVar7 = (uint)param_2[3];
              }
              if (uVar7 < 0x41) {
                local_270 = param_2 + 2;
                *local_270 = (ulong)local_f0 | *local_270;
              }
              else {
                local_270 = param_2 + 2;
                FUN_00fd9360(local_270,&local_f0);
              }
              if ((0x40 < (uint)local_e8) && (local_f0 != (uint *)0x0)) {
                operator_delete__(local_f0);
              }
              if ((0x40 < local_208) && (local_210 != (void *)0x0)) {
                operator_delete__(local_210);
              }
              FUN_007a2304(&local_1e0);
              FUN_007a2304(&local_200);
            }
          }
        }
joined_r0x00e4b79c:
        lVar16 = lVar16 + 0x18;
        if (lVar16 == lVar13) goto LAB_00e4ae30;
        goto LAB_00e4af1c;
      }
    }
    else if (*(uint **)(lVar8 + 0x18) != (uint *)&DAT_fffffffffffffff8) {
      iVar5 = 1;
      do {
        uVar7 = uVar7 + iVar5;
        iVar5 = iVar5 + 1;
        uVar7 = uVar7 & uVar3;
        lVar8 = *(long *)(lVar13 + 0x78) + (ulong)uVar7 * 0x50;
        if (param_1 == *(uint **)(lVar8 + 0x18)) goto LAB_00e4aeac;
      } while (*(uint **)(lVar8 + 0x18) != (uint *)&DAT_fffffffffffffff8);
    }
  }
LAB_00e4ae30:
  local_270 = param_2 + 2;
  local_240 = local_270;
LAB_00e4ae3c:
  cVar4 = FUN_007c47ac(param_2,param_2 + 2);
  if (cVar4 != '\0') {
    FUN_0071b420(param_2);
    FUN_0071b420(local_240);
    puVar12 = (undefined8 *)param_4[4];
    if (puVar12 != (undefined8 *)0x0) {
      FUN_00ec4f80(*puVar12);
      lVar13 = FUN_00ed9340();
      if (lVar13 == 0) {
        FUN_00ec4f80(*puVar12);
        plVar6 = (long *)FUN_00edb344();
        cVar4 = (**(code **)(*plVar6 + 0x30))();
        if (cVar4 == '\0') {
          return;
        }
      }
      FUN_00eb3178(&local_f0,"value-tracking","BadAssumption",0xd,param_4[2]);
      FUN_00eb35e4(&local_f0,
                   "Detected conflicting code assumptions. Program may have undefined behavior, or compiler may have internal error."
                   ,0x70);
      local_1e0 = &PTR_LAB_013ad3b0;
      local_1d8 = (uint)local_e8;
      local_1d4 = local_e8._4_1_;
      local_1d0 = local_e0;
      local_1b8 = local_c8[0];
      local_198 = (char)local_a8;
      local_1c8 = local_d8;
      ppuStack_1c0 = local_d0;
      local_1b0 = local_c8[1];
      uStack_1a8 = local_c8[2];
      if ((char)local_a8 != '\0') {
        local_1a0 = local_c8[3];
      }
      local_190 = auStack_180;
      local_188 = 0;
      local_184 = 4;
      if (local_98 != 0) {
        FUN_00ab5020(&local_190,&lStack_a0);
      }
      local_100 = local_10;
      local_fc = local_c;
      local_f8 = local_8;
      local_1e0 = &PTR_LAB_01387020;
      FUN_00e41bb4(&local_f0);
      FUN_00dd6928(puVar12,&local_1e0);
      FUN_00e41bb4(&local_1e0);
    }
  }
  return;
}

