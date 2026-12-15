// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00fc4d1c
// address: 0xfc4d1c
// body: available
// range: 0xfc4d1c-0xfc50ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fc4d1c(long *param_1,uint param_2,undefined1 param_3,ulong param_4,ulong param_5,
                 undefined1 param_6,uint param_7,byte param_8)

{
  char cVar1;
  uint uVar2;
  uint *__s;
  long lVar3;
  undefined4 *puVar4;
  uint *__dest;
  uint uVar5;
  size_t __n;
  ulong uVar6;
  ulong uVar7;
  uint local_34 [3];
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined2 local_24;
  undefined2 local_22;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  ulong local_10;
  ulong local_8;
  
  local_34[0] = param_7;
  if ((0xfeff < param_7) <= param_8) {
    puVar4 = (undefined4 *)param_1[3];
    if ((undefined4 *)param_1[2] != puVar4) {
      local_8 = local_8 & 0xffffffff00000000;
      if (puVar4 == (undefined4 *)param_1[4]) {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_emplace_back_aux<unsigned_int>
                  ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 2),
                   (uint *)&local_8);
      }
      else {
        if (puVar4 == (undefined4 *)0x0) {
          lVar3 = 0;
        }
        else {
          *puVar4 = 0;
          lVar3 = param_1[3];
        }
        param_1[3] = lVar3 + 4;
      }
    }
    cVar1 = (char)param_1[1];
    uVar5 = local_34[0] & 0xffff;
    goto joined_r0x00fc4ed8;
  }
  __s = (uint *)param_1[3];
  if ((uint *)param_1[2] == __s) {
    uVar7 = (ulong)*(uint *)(param_1 + 5);
    if (uVar7 != 0) {
      if ((ulong)(param_1[4] - (long)__s >> 2) < uVar7) {
        __dest = (uint *)0x0;
        uVar6 = 0;
        if (uVar7 != 0) {
          uVar6 = uVar7 << 2;
          __dest = operator_new(uVar6);
        }
        __n = param_1[3] - param_1[2];
        if ((long)__n >> 2 != 0) {
          __dest = memmove(__dest,(void *)param_1[2],__n);
        }
        memset((void *)((long)__dest + __n),0,uVar7 * 4);
        __s = (uint *)((long)__dest + uVar7 * 4 + __n);
        if ((void *)param_1[2] != (void *)0x0) {
          operator_delete((void *)param_1[2]);
        }
        param_1[2] = (long)__dest;
        param_1[3] = (long)__s;
        param_1[4] = (long)__dest + uVar6;
      }
      else {
        memset(__s,0,uVar7 * 4);
        __s = (uint *)(param_1[3] + uVar7 * 4);
        param_1[3] = (long)__s;
        __dest = (uint *)param_1[2];
      }
      if (__s != __dest) goto LAB_00fc4d7c;
    }
  }
  else {
LAB_00fc4d7c:
    if (__s == (uint *)param_1[4]) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::
      _M_emplace_back_aux<unsigned_int_const&>
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 2),local_34);
    }
    else {
      if (__s == (uint *)0x0) {
        lVar3 = 0;
      }
      else {
        *__s = local_34[0];
        lVar3 = param_1[3];
      }
      param_1[3] = lVar3 + 4;
    }
  }
  uVar5 = 0xffff;
  cVar1 = (char)param_1[1];
joined_r0x00fc4ed8:
  if (cVar1 == '\0') {
    uVar2 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
    local_1c = uVar2 >> 0x10 | uVar2 << 0x10;
    if (*(int *)(*param_1 + 0x10) - 1U < 2) {
      local_1c = param_2;
    }
    FUN_0101f278(*(undefined8 *)(*param_1 + 8),&local_1c,4);
    local_18 = (uint)param_4;
    uVar2 = (local_18 & 0xff00ff00) >> 8 | (local_18 & 0xff00ff) << 8;
    if (1 < *(int *)(*param_1 + 0x10) - 1U) {
      local_18 = uVar2 >> 0x10 | uVar2 << 0x10;
    }
    FUN_0101f278(*(undefined8 *)(*param_1 + 8),&local_18,4);
    local_14 = (uint)param_5;
    uVar2 = (local_14 & 0xff00ff00) >> 8 | (local_14 & 0xff00ff) << 8;
    if (1 < *(int *)(*param_1 + 0x10) - 1U) {
      local_14 = uVar2 >> 0x10 | uVar2 << 0x10;
    }
    FUN_0101f278(*(undefined8 *)(*param_1 + 8),&local_14,4);
    local_26 = param_3;
    FUN_0101f278(*(undefined8 *)(*param_1 + 8),&local_26,1);
    local_25 = param_6;
    FUN_0101f278(*(undefined8 *)(*param_1 + 8),&local_25,1);
    if (1 < *(int *)(*param_1 + 0x10) - 1U) {
      uVar5 = uVar5 >> 8 | (uVar5 & 0xff00ff) << 8;
    }
    local_22 = (undefined2)uVar5;
    FUN_0101f278(*(undefined8 *)(*param_1 + 8),&local_22,2);
  }
  else {
    uVar2 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
    local_20 = uVar2 >> 0x10 | uVar2 << 0x10;
    if (*(int *)(*param_1 + 0x10) - 1U < 2) {
      local_20 = param_2;
    }
    FUN_0101f278(*(undefined8 *)(*param_1 + 8),&local_20,4);
    local_28 = param_3;
    FUN_0101f278(*(undefined8 *)(*param_1 + 8),&local_28,1);
    local_27 = param_6;
    FUN_0101f278(*(undefined8 *)(*param_1 + 8),&local_27,1);
    if (1 < *(int *)(*param_1 + 0x10) - 1U) {
      uVar5 = uVar5 >> 8 | (uVar5 & 0xff00ff) << 8;
    }
    local_24 = (undefined2)uVar5;
    FUN_0101f278(*(undefined8 *)(*param_1 + 8),&local_24,2);
    uVar7 = (param_4 & 0xff00ff00ff00ff00) >> 8 | (param_4 & 0xff00ff00ff00ff) << 8;
    uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
    local_10 = uVar7 >> 0x20 | uVar7 << 0x20;
    if (*(int *)(*param_1 + 0x10) - 1U < 2) {
      local_10 = param_4;
    }
    FUN_0101f278(*(undefined8 *)(*param_1 + 8),&local_10,8);
    uVar7 = (param_5 & 0xff00ff00ff00ff00) >> 8 | (param_5 & 0xff00ff00ff00ff) << 8;
    uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
    local_8 = uVar7 >> 0x20 | uVar7 << 0x20;
    if (*(int *)(*param_1 + 0x10) - 1U < 2) {
      local_8 = param_5;
    }
    FUN_0101f278(*(undefined8 *)(*param_1 + 8),&local_8,8);
  }
  *(int *)(param_1 + 5) = (int)param_1[5] + 1;
  return;
}

