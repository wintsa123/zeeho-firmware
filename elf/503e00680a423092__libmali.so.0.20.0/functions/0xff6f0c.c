// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00ff6f0c
// address: 0xff6f0c
// body: available
// range: 0xff6f0c-0xff75d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff6f0c(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  char *__src;
  ulong uVar5;
  size_t __n;
  long *plVar6;
  long *plVar7;
  long *local_128;
  ulong local_120;
  undefined1 local_118;
  undefined1 local_117;
  long *local_110;
  uint local_108;
  undefined4 local_104;
  long alStack_100 [4];
  long *local_e0;
  uint local_d8;
  undefined4 local_d4;
  long alStack_d0 [4];
  long *local_b0;
  uint local_a8;
  undefined4 local_a4;
  long alStack_a0 [4];
  long *local_80;
  uint local_78;
  undefined4 local_74;
  long alStack_70 [4];
  long *local_50;
  uint local_48;
  uint local_44;
  long local_40 [8];
  
  local_50 = local_40;
  local_110 = alStack_100;
  local_e0 = alStack_d0;
  local_b0 = alStack_a0;
  local_80 = alStack_70;
  local_108 = 0;
  local_104 = 0x20;
  local_d8 = 0;
  local_d4 = 0x20;
  local_a8 = 0;
  local_a4 = 0x20;
  local_78 = 0;
  local_74 = 0x20;
  local_48 = 0;
  local_44 = 4;
  if (1 < *(byte *)(param_2 + 2)) {
    if (*(char *)((long)param_2 + 0x11) == '\x01') {
      switch(*(byte *)(param_2 + 2)) {
      case 3:
        plVar6 = (long *)*param_2;
        if (plVar6 == (long *)0x0) {
          local_120 = 0;
        }
        else {
          local_120 = strlen((char *)plVar6);
        }
        break;
      case 4:
        plVar6 = *(long **)*param_2;
        local_120 = plVar6[-3];
        break;
      case 5:
        plVar6 = *(long **)*param_2;
        local_120 = ((long *)*param_2)[1];
        break;
      case 6:
        local_120 = (ulong)*(uint *)((long *)*param_2 + 1);
        plVar6 = *(long **)*param_2;
        break;
      default:
        goto switchD_00ff72fc_default;
      }
      uVar3 = 0;
      local_128 = plVar6;
    }
    else {
switchD_00ff72fc_default:
      FUN_010111f4(param_2,&local_110);
      uVar3 = (ulong)local_48;
      local_120 = (ulong)local_108;
      local_128 = local_110;
      if (local_44 <= local_48) {
        FUN_00ffe354(&local_50,local_40,0);
        uVar3 = (ulong)local_48;
      }
    }
    local_50[uVar3 * 2] = (long)local_128;
    (local_50 + uVar3 * 2)[1] = local_120;
    local_48 = local_48 + 1;
  }
  uVar2 = local_48;
  if (1 < *(byte *)(param_3 + 2)) {
    if (*(char *)((long)param_3 + 0x11) == '\x01') {
      switch(*(byte *)(param_3 + 2)) {
      case 3:
        plVar6 = (long *)*param_3;
        if (plVar6 == (long *)0x0) {
          local_120 = 0;
        }
        else {
          local_120 = strlen((char *)plVar6);
        }
        break;
      case 4:
        plVar6 = *(long **)*param_3;
        local_120 = plVar6[-3];
        break;
      case 5:
        plVar6 = *(long **)*param_3;
        local_120 = ((long *)*param_3)[1];
        break;
      case 6:
        local_120 = (ulong)*(uint *)((long *)*param_3 + 1);
        plVar6 = *(long **)*param_3;
        break;
      default:
        goto switchD_00ff7328_default;
      }
    }
    else {
switchD_00ff7328_default:
      FUN_010111f4(param_3,&local_e0);
      local_120 = (ulong)local_d8;
      plVar6 = local_e0;
      uVar2 = local_48;
    }
    local_128 = plVar6;
    if (local_44 <= uVar2) {
      FUN_00ffe354(&local_50,local_40,0);
      uVar2 = local_48;
    }
    local_50[(ulong)uVar2 * 2] = (long)local_128;
    (local_50 + (ulong)uVar2 * 2)[1] = local_120;
    local_48 = local_48 + 1;
  }
  uVar2 = local_48;
  if (1 < *(byte *)(param_4 + 2)) {
    if (*(char *)((long)param_4 + 0x11) == '\x01') {
      switch(*(byte *)(param_4 + 2)) {
      case 3:
        plVar6 = (long *)*param_4;
        if (plVar6 == (long *)0x0) {
          local_120 = 0;
        }
        else {
          local_120 = strlen((char *)plVar6);
        }
        break;
      case 4:
        plVar6 = *(long **)*param_4;
        local_120 = plVar6[-3];
        break;
      case 5:
        plVar6 = *(long **)*param_4;
        local_120 = ((long *)*param_4)[1];
        break;
      case 6:
        local_120 = (ulong)*(uint *)((long *)*param_4 + 1);
        plVar6 = *(long **)*param_4;
        break;
      default:
        goto switchD_00ff734c_default;
      }
    }
    else {
switchD_00ff734c_default:
      FUN_010111f4(param_4,&local_b0);
      local_120 = (ulong)local_a8;
      plVar6 = local_b0;
      uVar2 = local_48;
    }
    local_128 = plVar6;
    if (local_44 <= uVar2) {
      FUN_00ffe354(&local_50,local_40,0);
      uVar2 = local_48;
    }
    local_50[(ulong)uVar2 * 2] = (long)local_128;
    (local_50 + (ulong)uVar2 * 2)[1] = local_120;
    local_48 = local_48 + 1;
  }
  uVar2 = local_48;
  if (*(byte *)(param_5 + 2) < 2) goto LAB_00ff714c;
  if (*(char *)((long)param_5 + 0x11) == '\x01') {
    switch(*(byte *)(param_5 + 2)) {
    case 3:
      plVar6 = (long *)*param_5;
      if (plVar6 == (long *)0x0) {
        local_120 = 0;
      }
      else {
        local_120 = strlen((char *)plVar6);
      }
      break;
    case 4:
      plVar6 = *(long **)*param_5;
      local_120 = plVar6[-3];
      break;
    case 5:
      plVar6 = *(long **)*param_5;
      local_120 = ((long *)*param_5)[1];
      break;
    case 6:
      local_120 = (ulong)*(uint *)((long *)*param_5 + 1);
      plVar6 = *(long **)*param_5;
      break;
    default:
      goto switchD_00ff7370_default;
    }
  }
  else {
switchD_00ff7370_default:
    FUN_010111f4(param_5,&local_80);
    local_120 = (ulong)local_78;
    plVar6 = local_80;
    uVar2 = local_48;
  }
  local_128 = plVar6;
  if (local_44 <= uVar2) {
    FUN_00ffe354(&local_50,local_40,0);
    uVar2 = local_48;
  }
  local_50[(ulong)uVar2 * 2] = (long)local_128;
  (local_50 + (ulong)uVar2 * 2)[1] = local_120;
  local_48 = local_48 + 1;
LAB_00ff714c:
  plVar6 = local_50 + (ulong)local_48 * 2;
  if (local_50 != plVar6) {
    uVar3 = (ulong)*(uint *)(param_1 + 1);
    plVar7 = local_50;
    do {
      if ((int)uVar3 == 0) {
        __n = plVar7[1];
        uVar3 = 0;
        if (__n != 0) {
          __src = (char *)*plVar7;
          uVar3 = 0;
          goto LAB_00ff72a0;
        }
      }
      else {
        uVar3 = uVar3 & 0xffffffff;
        if (*(char *)(*param_1 + uVar3 + -1) == '/') {
          uVar4 = FUN_01006044(plVar7,&DAT_011b5ba0,1,0);
          uVar5 = plVar7[1];
          uVar3 = (ulong)*(uint *)(param_1 + 1);
          if (uVar5 < uVar4) {
            uVar4 = uVar5;
          }
          __n = uVar5 - uVar4;
          __src = (char *)(*plVar7 + uVar4);
          if (*(uint *)((long)param_1 + 0xc) - uVar3 < __n) {
LAB_00ff72b0:
            FUN_00ffe354(param_1,param_1 + 2,uVar3 + __n,1);
            uVar3 = (ulong)*(uint *)(param_1 + 1);
          }
        }
        else {
          __n = plVar7[1];
          if ((__n == 0) || (__src = (char *)*plVar7, *__src != '/')) {
            local_118 = 5;
            local_117 = 1;
            local_128 = plVar7;
            cVar1 = FUN_00ff6d44(&local_128,2);
            if (cVar1 == '\0') {
              uVar2 = *(uint *)(param_1 + 1);
              if (*(uint *)((long)param_1 + 0xc) <= uVar2) {
                FUN_00ffe354(param_1,param_1 + 2,0,1);
                uVar2 = *(uint *)(param_1 + 1);
              }
              *(undefined1 *)(*param_1 + (ulong)uVar2) = 0x2f;
              uVar2 = (int)param_1[1] + 1;
              *(uint *)(param_1 + 1) = uVar2;
              uVar3 = (ulong)uVar2;
              __src = (char *)*plVar7;
              __n = plVar7[1];
            }
            else {
              __src = (char *)*plVar7;
              __n = plVar7[1];
              uVar3 = (ulong)*(uint *)(param_1 + 1);
            }
          }
LAB_00ff72a0:
          if (*(uint *)((long)param_1 + 0xc) - uVar3 < __n) goto LAB_00ff72b0;
        }
        if (__n != 0) {
          memcpy((void *)(*param_1 + uVar3),__src,__n);
          uVar3 = (ulong)*(uint *)(param_1 + 1);
        }
      }
      plVar7 = plVar7 + 2;
      uVar3 = uVar3 + __n;
      *(int *)(param_1 + 1) = (int)uVar3;
    } while (plVar6 != plVar7);
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  if (local_80 != alStack_70) {
    free(local_80);
  }
  if (local_b0 != alStack_a0) {
    free(local_b0);
  }
  if (local_e0 != alStack_d0) {
    free(local_e0);
  }
  if (local_110 != alStack_100) {
    free(local_110);
  }
  return;
}

