// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00fa4118
// address: 0xfa4118
// body: available
// range: 0xfa4118-0xfa4447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa4118(long *param_1,char param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  ulong __n;
  long *plVar8;
  undefined8 *puVar9;
  void *__s2;
  void *pvVar10;
  long *local_20;
  long *local_18;
  long *local_10;
  long *local_8;
  
  *(undefined1 *)(param_1 + 5) = 1;
  if (param_2 == '\0') {
LAB_00fa4140:
    if ((int)param_1[4] == 2) {
      param_1[3] = param_1[3] + 3U & 0xfffffffffffffffc;
    }
    return;
  }
  uVar6 = *(uint *)(param_1 + 1);
  local_18 = (long *)0x0;
  local_10 = (long *)0x0;
  local_8 = (long *)0x0;
  uVar3 = (ulong)uVar6;
  plVar4 = local_20;
  if (uVar3 != 0) {
    plVar4 = operator_new(uVar3 * 8);
    if (local_18 != (long *)0x0) {
      operator_delete(local_18);
    }
    uVar6 = *(uint *)(param_1 + 1);
    local_8 = plVar4 + uVar3;
    local_18 = plVar4;
    plVar4 = local_20;
  }
  lVar5 = 0;
  local_10 = local_18;
  if (uVar6 != 0) {
    local_20 = (long *)*param_1;
    plVar8 = local_20 + (ulong)*(uint *)(param_1 + 2) * 3;
    for (; local_20 != plVar8; local_20 = local_20 + 3) {
      if (*(int *)((long)local_20 + 0xc) == 0) {
        if (*local_20 != -1) {
LAB_00fa4238:
          lVar5 = 0;
          if (plVar8 != local_20) {
            if (local_8 == local_18) goto LAB_00fa42a8;
LAB_00fa425c:
            plVar4 = (long *)0x0;
            if (local_10 != (long *)0x0) {
              *local_10 = (long)local_20;
              plVar4 = local_10;
            }
            local_10 = plVar4 + 1;
            plVar4 = local_20;
            plVar1 = local_20;
joined_r0x00fa4278:
            local_20 = plVar1 + 3;
            if (local_20 != plVar8) {
              do {
                if (*(int *)((long)local_20 + 0xc) == 0) {
                  if (*local_20 != -1) goto LAB_00fa428c;
                }
                else if ((*(int *)((long)local_20 + 0xc) != 1) || (*local_20 != -2))
                goto LAB_00fa428c;
                local_20 = local_20 + 3;
                if (plVar8 == local_20) {
                  lVar5 = (long)local_10 - (long)local_18 >> 3;
                  goto LAB_00fa419c;
                }
              } while( true );
            }
            goto LAB_00fa42c4;
          }
          goto LAB_00fa419c;
        }
      }
      else if ((*(int *)((long)local_20 + 0xc) != 1) || (*local_20 != -2)) goto LAB_00fa4238;
    }
    lVar5 = 0;
  }
LAB_00fa419c:
  local_20 = plVar4;
  FUN_00fa2d6c(local_18,lVar5,0);
  plVar4 = local_10;
  switch((int)param_1[4]) {
  case 0:
  case 2:
    param_1[3] = 1;
    break;
  case 1:
    param_1[3] = 4;
    break;
  case 3:
  case 4:
    param_1[3] = 0;
  }
  if (local_18 != local_10) {
    plVar8 = local_18;
    uVar3 = 0;
    pvVar10 = (void *)0x0;
    do {
      while( true ) {
        puVar9 = (undefined8 *)*plVar8;
        __n = (ulong)*(uint *)(puVar9 + 1);
        __s2 = (void *)*puVar9;
        if ((__n <= uVar3) &&
           ((__n == 0 ||
            (iVar2 = memcmp((void *)((long)pvVar10 + (uVar3 - __n)),__s2,__n), iVar2 == 0)))) break;
        lVar5 = param_1[3];
        uVar6 = *(uint *)((long)param_1 + 0x24);
LAB_00fa4318:
        uVar7 = (ulong)uVar6;
        uVar3 = 0;
        if (uVar7 != 0) {
          uVar3 = (lVar5 + -1 + uVar7) / uVar7;
        }
        param_1[3] = uVar3 * uVar7;
        puVar9[2] = uVar3 * uVar7;
        lVar5 = param_1[3];
        param_1[3] = __n + lVar5;
        if ((int)param_1[4] != 3) {
          param_1[3] = __n + lVar5 + 1;
        }
        plVar8 = plVar8 + 1;
        uVar3 = __n;
        pvVar10 = __s2;
        if (plVar4 == plVar8) goto LAB_00fa43b8;
      }
      lVar5 = param_1[3];
      uVar6 = *(uint *)((long)param_1 + 0x24);
      uVar7 = (lVar5 - __n) - (ulong)((int)param_1[4] != 3);
      if ((uVar7 & uVar6 - 1) != 0) goto LAB_00fa4318;
      plVar8 = plVar8 + 1;
      puVar9[2] = uVar7;
    } while (plVar4 != plVar8);
LAB_00fa43b8:
    plVar4 = local_18;
  }
  if (plVar4 != (long *)0x0) {
    operator_delete(plVar4);
  }
  goto LAB_00fa4140;
LAB_00fa428c:
  if (local_20 == plVar8) {
LAB_00fa42c4:
    lVar5 = (long)local_10 - (long)local_18 >> 3;
    goto LAB_00fa419c;
  }
  if (local_8 != local_10) goto LAB_00fa425c;
LAB_00fa42a8:
  plVar1 = local_20;
  FUN_00fa403c(&local_18,&local_20);
  plVar4 = local_20;
  goto joined_r0x00fa4278;
}

