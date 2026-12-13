// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00376a00
// address: 0x376a00
// body: available
// range: 0x376a00-0x376ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00376a00(long param_1,long param_2,uint *param_3,byte param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  long *plVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  long *plVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  uint *puVar15;
  long lVar16;
  long local_68;
  undefined4 local_34;
  uint *local_30 [3];
  void *local_18;
  long *local_10;
  ulong local_8;
  
  local_30[0] = param_3 + 0x14;
  local_18 = (void *)0x0;
  local_10 = (long *)0x0;
  lVar13 = 0;
  uVar6 = 0;
  local_30[1] = param_3 + 0x18;
  local_30[2] = param_3 + 8;
  local_8 = 0;
  do {
    puVar15 = *(uint **)((long)local_30 + lVar13);
    iVar14 = 0;
    uVar5 = *puVar15;
    iVar4 = (int)uVar6;
    if (uVar5 != 0) {
      uVar12 = 0;
LAB_00376a98:
      do {
        lVar16 = *(long *)(*(long *)(puVar15 + 2) + (ulong)uVar12 * 8);
        if (*(int *)(lVar16 + 0x5c) == -1) {
          lVar7 = thunk_FUN_00385528(lVar16);
          if ((*(int *)(lVar7 + 0x3c) != 10) || (*(int *)(**(long **)(lVar7 + 0x20) + 0x5c) == -1))
          {
            uVar5 = *puVar15;
            uVar12 = uVar12 + 1;
            if (uVar5 <= uVar12) break;
            goto LAB_00376a98;
          }
          iVar4 = *(int *)(lVar16 + 0x74);
          uVar5 = *puVar15;
        }
        else {
          iVar4 = *(int *)(lVar16 + 0x74);
        }
        iVar14 = iVar14 + iVar4;
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar5);
      iVar4 = (uint)local_8;
    }
    lVar13 = lVar13 + 8;
    uVar5 = iVar4 + iVar14;
    uVar6 = (ulong)uVar5;
    local_8 = CONCAT44(local_8._4_4_,uVar5);
  } while (lVar13 != 0x18);
  local_8 = (ulong)uVar5;
  if (uVar5 == 0) {
LAB_00376af4:
    if (*(int *)(param_2 + 0x28c) != 0) {
      FUN_003724a0(*(undefined8 *)(param_2 + 0x188),&local_18,param_3 + 0x14,1);
    }
    if (*(int *)(param_2 + 0x290) != 0) {
      FUN_003724a0(*(undefined8 *)(param_2 + 400),&local_18,param_3 + 0x18,1);
    }
    if (*(int *)(param_2 + 0x280) != 0) {
      FUN_003724a0(*(undefined8 *)(param_2 + 0x170),&local_18,param_3 + 8,1);
    }
    if (local_18 != (void *)0x0) {
      FUN_003a4640();
      local_18 = (void *)0x0;
    }
    if (local_10 != (long *)0x0) {
      FUN_003a4640();
    }
    if ((param_4 >> 1 & 1) == 0) {
      local_30[0] = param_3;
      iVar4 = FUN_003730c0(param_1,&local_18,local_30,1,param_5);
      puVar15 = local_30[0];
      if (iVar4 != 0) {
        return iVar4;
      }
      lVar13 = *(long *)(param_2 + 0x198);
      if ((*(int *)(param_2 + 0x294) != 0) && (uVar5 = *local_30[0], uVar5 != 0)) {
        uVar6 = 0;
        do {
          lVar16 = *(long *)(*(long *)(puVar15 + 2) + uVar6 * 8);
          if (((*(char *)(lVar16 + 0x84) != '\0') || (*(char *)(lVar16 + 0x85) != '\0')) &&
             (uVar12 = *(uint *)(lVar16 + 0x78), uVar12 != 0xffffffff)) {
            iVar4 = *(int *)(lVar16 + 0x74);
            if (*(int *)(lVar16 + 0x5c) == -1) {
              lVar7 = thunk_FUN_00385528(lVar16);
              if ((*(int *)(lVar7 + 0x3c) == 10) && (*(int *)(lVar7 + 0x18) != 0)) {
                plVar11 = *(long **)(lVar7 + 0x20);
                if (*(int *)(*plVar11 + 0x5c) == -1) {
                  plVar2 = plVar11 + (ulong)(*(int *)(lVar7 + 0x18) - 1) + 1;
                  do {
                    plVar11 = plVar11 + 1;
                    if (plVar11 == plVar2) goto LAB_00376e54;
                  } while (*(int *)(*plVar11 + 0x5c) == -1);
                }
                goto LAB_00376d80;
              }
LAB_00376e54:
              uVar5 = iVar4 + uVar12;
              if (iVar4 != 0) {
                do {
                  uVar10 = (ulong)uVar12;
                  uVar12 = uVar12 + 1;
                  *(undefined4 *)(lVar13 + uVar10 * 0x48 + 0x30) = 0xffffffff;
                } while (uVar12 != uVar5);
              }
            }
            else {
LAB_00376d80:
              if ((uint)local_8 == 0) {
LAB_00376dbc:
                puVar8 = (undefined4 *)0x0;
              }
              else {
                if (lVar16 != *local_10) {
                  lVar7 = 1;
                  while ((uint)lVar7 < (uint)local_8) {
                    if (lVar16 == local_10[lVar7]) {
                      lVar7 = lVar7 << 2;
                      goto LAB_00376e04;
                    }
                    lVar7 = lVar7 + 1;
                  }
                  goto LAB_00376dbc;
                }
                lVar7 = 0;
LAB_00376e04:
                puVar8 = (undefined4 *)((long)local_18 + lVar7);
              }
              uVar5 = iVar4 + uVar12;
              if (iVar4 != 0) {
                do {
                  uVar10 = (ulong)uVar12;
                  uVar12 = uVar12 + 1;
                  puVar9 = puVar8;
                  if (puVar8 != (undefined4 *)0x0) {
                    puVar9 = puVar8 + 1;
                    *(undefined4 *)(lVar13 + uVar10 * 0x48 + 0x30) = *puVar8;
                  }
                  puVar8 = puVar9;
                } while (uVar12 != uVar5);
              }
            }
            uVar5 = *puVar15;
          }
          uVar12 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar12;
        } while (uVar12 < uVar5);
      }
      if (local_18 != (void *)0x0) {
        FUN_003a4640();
        local_18 = (void *)0x0;
      }
      if (local_10 != (long *)0x0) {
        FUN_003a4640();
      }
    }
    local_30[0] = param_3 + 4;
    iVar4 = FUN_003730c0(param_1,&local_18,local_30,1,param_5);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = 0;
    if (*(int *)(param_2 + 0x298) != 0) {
      FUN_003724a0(*(undefined8 *)(param_2 + 0x1a0),&local_18,local_30[0],param_4 >> 5 & 1);
    }
  }
  else {
    sVar3 = (uVar6 & 0x3fffffff) << 2;
    local_18 = (void *)FUN_003a45c0(param_1 + 0x84f90,sVar3);
    if (local_18 == (void *)0x0) {
      iVar4 = 2;
      goto LAB_00376bd4;
    }
    memset(local_18,0,sVar3);
    sVar3 = (local_8 & 0x1fffffff) << 3;
    local_10 = (long *)FUN_003a45c0(param_1 + 0x84f90,sVar3);
    if (local_10 != (long *)0x0) {
      local_68 = 0;
      memset(local_10,0,sVar3);
      local_34 = 0;
      do {
        puVar1 = (undefined8 *)((long)local_30 + local_68);
        local_68 = local_68 + 8;
        iVar4 = FUN_00372040(param_1,&local_18,*puVar1,&local_34,param_5);
        if (iVar4 != 0) goto LAB_00376bc8;
      } while (local_68 != 0x18);
      goto LAB_00376af4;
    }
    iVar4 = 2;
  }
LAB_00376bc8:
  if (local_18 != (void *)0x0) {
    FUN_003a4640();
    local_18 = (void *)0x0;
  }
LAB_00376bd4:
  if (local_10 != (long *)0x0) {
    FUN_003a4640();
  }
  return iVar4;
}

