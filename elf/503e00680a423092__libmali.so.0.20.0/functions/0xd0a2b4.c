// 功能：功能未能确认；可见对 LZCOUNT、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_00d0a2b4
// address: 0xd0a2b4
// body: available
// range: 0xd0a2b4-0xd0a993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d0a2b4(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong uVar16;
  long *plVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 auVar22 [16];
  undefined1 *local_f0;
  uint local_e8;
  void *local_e0;
  uint local_d8;
  undefined1 *local_d0;
  uint local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [32];
  undefined8 *local_a0;
  uint local_98;
  uint local_94;
  undefined8 local_90 [8];
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    puVar7 = (undefined8 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    puVar7 = *(undefined8 **)(param_1 + -8);
  }
  plVar17 = (long *)*puVar7;
  uVar2 = *(uint *)(*plVar17 + 8) >> 8;
  FUN_00e50a14(&local_f0,plVar17,param_3,0,param_2,param_1,0,0,1);
  iVar5 = FUN_00e54e28(plVar17,param_3,0,param_2,param_1,0,1);
  local_98 = 0;
  uVar18 = (ulong)((*(uint *)(param_1 + 0x14) >> 1 & 0x7ffffff) - 1);
  local_94 = 8;
  local_a0 = local_90;
  if (uVar18 != 0) {
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
      uVar1 = (int)uVar14 * 2;
      if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
        puVar20 = *(undefined1 **)
                   (param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 +
                   (ulong)uVar1 * 0x18);
        puVar21 = puVar20 + 0x18;
        if (local_e8 < 0x41) goto LAB_00d0a624;
LAB_00d0a3c0:
        cVar4 = FUN_00fda25c(&local_f0,puVar21);
      }
      else {
        puVar20 = *(undefined1 **)(*(long *)(param_1 + -8) + (ulong)uVar1 * 0x18);
        puVar21 = puVar20 + 0x18;
        if (0x40 < local_e8) goto LAB_00d0a3c0;
LAB_00d0a624:
        cVar4 = (*(ulong *)(puVar20 + 0x18) & (ulong)local_f0) != 0;
      }
      if (cVar4 == '\0') {
        if (local_d8 < 0x41) {
          cVar4 = ((ulong)local_e0 & (*(ulong *)(puVar20 + 0x18) ^ 0xffffffffffffffff)) == 0;
        }
        else {
          cVar4 = FUN_00fda2c8(&local_e0,puVar21);
        }
        if (cVar4 == '\0') goto LAB_00d0a444;
        uVar1 = *(uint *)(puVar21 + 8);
        uVar8 = 1L << (uVar1 - 1 & 0x3f);
        if (uVar1 < 0x41) {
          uVar16 = *(ulong *)(puVar20 + 0x18);
          if ((uVar8 & uVar16) == 0) {
            iVar6 = (int)LZCOUNT(uVar16);
            if (uVar16 == 0) {
              iVar6 = 0x40;
            }
            iVar6 = iVar6 - (0x40 - uVar1);
          }
          else {
            uVar8 = ~(uVar16 << ((ulong)(0x40 - uVar1) & 0x3f));
            iVar6 = (int)LZCOUNT(uVar8);
            if (uVar8 == 0) {
              iVar6 = 0x40;
            }
          }
        }
        else if ((uVar8 & *(ulong *)(*(long *)(puVar20 + 0x18) + (ulong)(uVar1 - 1 >> 6) * 8)) == 0)
        {
          iVar6 = FUN_00fd9f6c(puVar21);
        }
        else {
          iVar6 = FUN_00fda054(puVar21);
        }
        if ((uVar2 + 1) - iVar5 < (uVar1 + 1) - iVar6) goto LAB_00d0a444;
      }
      else {
LAB_00d0a444:
        local_50 = puVar20;
        if (local_94 <= local_98) {
          FUN_00ffe354(&local_a0,local_90,0,8);
        }
        local_a0[local_98] = local_50;
        local_98 = local_98 + 1;
      }
    } while (uVar18 != uVar14);
  }
  FUN_00d01178(param_1);
  lVar9 = FUN_00e7d1c8();
  cVar4 = *(char *)(lVar9 + 0x10);
  local_c8 = local_e8;
  if (local_e8 < 0x41) {
    local_d0 = local_f0;
LAB_00d0a4a4:
    local_50 = (undefined1 *)((ulong)local_d0 | (ulong)local_e0);
LAB_00d0a4b8:
    local_d0 = local_50;
    iVar5 = __popcountdi2(local_50);
    uVar18 = (ulong)(uVar2 - iVar5);
  }
  else {
    FUN_00fd8bd8(&local_d0,&local_f0);
    if (local_c8 < 0x41) goto LAB_00d0a4a4;
    FUN_00fd9360(&local_d0,&local_e0);
    uVar1 = local_c8;
    puVar21 = local_d0;
    local_48 = local_c8;
    local_50 = local_d0;
    local_c8 = 0;
    if (uVar1 < 0x41) goto LAB_00d0a4b8;
    iVar5 = FUN_00fda1f4(&local_50);
    uVar18 = (ulong)(uVar2 - iVar5);
    if (((puVar21 != (undefined1 *)0x0) && (operator_delete__(puVar21), 0x40 < local_c8)) &&
       (local_d0 != (undefined1 *)0x0)) {
      operator_delete__(local_d0);
    }
  }
  if (((cVar4 != '\x1f') && (local_98 == 0 && (uint)uVar18 < 0x40)) &&
     ((ulong)((*(uint *)(param_1 + 0x14) >> 1 & 0x7ffffff) - 1) == 1L << (uVar18 & 0x3f))) {
    uVar15 = FUN_00d01178(param_1);
    local_50 = *(undefined1 **)(param_1 + 0x28);
    lVar9 = FUN_00cb30c8(uVar15,&local_50,1,"",0,0,0,0);
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
      lVar10 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar10 = *(long *)(param_1 + -8);
    }
    FUN_00780f44(lVar10 + 0x18,lVar9);
    if (*(long *)(lVar9 + 0x30) == 0) {
      lVar10 = 0;
    }
    else {
      lVar10 = *(long *)(lVar9 + 0x30) + -0x18;
    }
    FUN_00cadd3c(lVar9,lVar10,0,0,0);
    uVar15 = FUN_00e7d0bc(lVar9);
    uVar11 = FUN_00f0e9b0(param_1);
    uVar12 = FUN_00f0bbf8(0x38,0);
    FUN_00ed2550(uVar12,uVar11,uVar15);
    FUN_00d03660(uVar15);
    bVar3 = true;
    goto LAB_00d0a740;
  }
  local_50 = auStack_40;
  local_48 = 0;
  local_44 = 8;
  cVar4 = FUN_00d018b0(param_1);
  if (cVar4 == '\0') {
    puVar7 = local_a0 + local_98;
    if (local_a0 != puVar7) {
      uVar18 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
      bVar3 = false;
      puVar19 = local_a0;
      goto LAB_00d0a530;
    }
  }
  else {
    FUN_00d01924(param_1,&local_50);
    uVar18 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    puVar7 = local_a0 + local_98;
    bVar3 = local_48 == (uint)uVar18 >> 1;
    puVar19 = local_a0;
    if (local_a0 != puVar7) {
LAB_00d0a530:
      while( true ) {
        auVar22 = FUN_00bf7414(param_1,0,param_1,(int)(uVar18 >> 1) + -1,*puVar19,0);
        uVar18 = auVar22._8_8_;
        if (uVar18 == (*(uint *)(param_1 + 0x14) >> 1 & 0x7ffffff) - 1) {
          iVar5 = -2;
          uVar18 = 0xfffffffe;
          lVar9 = param_1;
        }
        else {
          iVar5 = auVar22._8_4_;
          lVar9 = auVar22._0_8_;
        }
        if (bVar3) {
          uVar15 = *(undefined8 *)(local_50 + (ulong)(iVar5 + 1U) * 8);
          *(undefined8 *)(local_50 + (ulong)(iVar5 + 1U) * 8) =
               *(undefined8 *)(local_50 + (ulong)local_48 * 8 + -8);
          *(undefined8 *)(local_50 + (ulong)local_48 * 8 + -8) = uVar15;
          local_48 = local_48 - 1;
        }
        if (iVar5 == -2) {
          lVar10 = 0x18;
        }
        else {
          lVar10 = (ulong)(iVar5 * 2 + 3) * 0x18;
        }
        if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
          lVar13 = lVar9 + ((ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar13 = *(long *)(lVar9 + -8);
        }
        FUN_00e7d96c(*(undefined8 *)(lVar13 + lVar10),*(undefined8 *)(param_1 + 0x28),0);
        FUN_00ed6be8(param_1,lVar9,uVar18);
        if (puVar7 == puVar19 + 1) break;
        uVar18 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
        puVar19 = puVar19 + 1;
      }
    }
    if ((bVar3) && (1 < local_48)) {
      local_c4 = 8;
      local_c8 = 0;
      local_d0 = auStack_c0;
      FUN_00d08620(&local_d0,local_50,local_50 + (ulong)local_48 * 8);
      FUN_00d00ac0(param_1,local_d0,local_c8);
      if (local_d0 != auStack_c0) {
        free(local_d0);
      }
    }
  }
  bVar3 = local_98 != 0;
  if (local_50 != auStack_40) {
    free(local_50);
  }
LAB_00d0a740:
  if (local_a0 != local_90) {
    free(local_a0);
  }
  if ((0x40 < local_d8) && (local_e0 != (void *)0x0)) {
    operator_delete__(local_e0);
  }
  if ((0x40 < local_e8) && (local_f0 != (undefined1 *)0x0)) {
    operator_delete__(local_f0);
  }
  return bVar3;
}

