// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003c0740
// address: 0x3c0740
// body: available
// range: 0x3c0740-0x3c0ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c0740(undefined8 *param_1)

{
  byte bVar1;
  uint uVar2;
  char *__s;
  undefined8 uVar3;
  void *pvVar4;
  byte *pbVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  size_t __n;
  ulong uVar9;
  char *__src;
  char *local_a0;
  size_t local_98;
  undefined1 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined1 local_80 [128];
  
  __s = (char *)FUN_004c0280(*(undefined8 *)(param_1[3] + 0x418),"entry_point_output_syms");
  local_88 = 0;
  local_90 = local_80;
  local_84 = 8;
  if (__s != (char *)0x0) {
    local_a0 = __s;
    local_98 = strlen(__s);
    FUN_010062d8(&local_a0,&local_90,&DAT_01295830,1,0xffffffff,1);
  }
  lVar7 = *(long *)(param_1[1] + 0x58);
  uVar3 = FUN_0102a4f4(*(undefined8 *)*param_1,0x80);
  *(undefined8 *)(lVar7 + 0x40) = uVar3;
  lVar7 = *(long *)(param_1[1] + 0x58);
  uVar3 = FUN_0102a4f4(*(undefined8 *)*param_1,0x20);
  *(undefined8 *)(lVar7 + 0x38) = uVar3;
  if (local_88 == 0) {
    uVar9 = 0;
  }
  else {
    uVar8 = 0;
    uVar9 = 0;
    uVar2 = local_88;
    do {
      __src = *(char **)(local_90 + uVar8 * 0x10);
      __n = *(size_t *)(local_90 + uVar8 * 0x10 + 8);
      iVar6 = (int)uVar8;
      if ((__n == 0) || (*__src != '.')) {
        pvVar4 = (void *)FUN_0102a4f4(*(undefined8 *)*param_1,__n);
        pvVar4 = memcpy(pvVar4,__src,__n);
        *(void **)(*(long *)(*(long *)(param_1[1] + 0x58) + 0x40) + uVar9 * 0x10 + 8) = pvVar4;
        *(int *)(*(long *)(*(long *)(param_1[1] + 0x58) + 0x40) + uVar9 * 0x10) = (int)__n;
        *(int *)(*(long *)(*(long *)(param_1[1] + 0x58) + 0x38) + uVar9 * 4) = iVar6;
        uVar2 = *(uint *)(param_1 + 6);
        if (*(uint *)((long)param_1 + 0x34) <= uVar2) {
          FUN_00ffe354(param_1 + 5,param_1 + 7,0,8);
          uVar2 = *(uint *)(param_1 + 6);
        }
        uVar9 = (ulong)((int)uVar9 + 1);
        lVar7 = param_1[5] + (ulong)uVar2 * 8;
        if (lVar7 != 0) {
          *(int *)(param_1[5] + (ulong)uVar2 * 8) = iVar6;
          *(undefined4 *)(lVar7 + 4) = 1;
          uVar2 = *(uint *)(param_1 + 6);
        }
        *(uint *)(param_1 + 6) = uVar2 + 1;
        uVar2 = local_88;
      }
      uVar8 = (ulong)(iVar6 + 1U);
    } while (iVar6 + 1U < uVar2);
  }
  *(int *)(*(long *)(param_1[1] + 0x58) + 0x30) = (int)uVar9;
  if (((__s == (char *)0x0) && (*(int *)param_1[2] == 7)) &&
     (pbVar5 = (byte *)FUN_004c0280(*(undefined8 *)(param_1[3] + 0x418),"spirv.spdf_scalar_types"),
     pbVar5 != (byte *)0x0)) {
    bVar1 = *pbVar5;
    if (bVar1 != 0x41) {
      uVar2 = *(uint *)(param_1 + 6);
      if (*(uint *)((long)param_1 + 0x34) <= uVar2) {
        FUN_00ffe354(param_1 + 5,param_1 + 7,0,8);
        uVar2 = *(uint *)(param_1 + 6);
      }
      lVar7 = param_1[5] + (ulong)uVar2 * 8;
      if (lVar7 != 0) {
        *(undefined4 *)(param_1[5] + (ulong)uVar2 * 8) = 0;
        *(uint *)(lVar7 + 4) = bVar1 - 0x41;
        uVar2 = *(uint *)(param_1 + 6);
      }
      *(uint *)(param_1 + 6) = uVar2 + 1;
    }
    bVar1 = pbVar5[1];
    if (bVar1 != 0x41) {
      uVar2 = *(uint *)(param_1 + 6);
      if (*(uint *)((long)param_1 + 0x34) <= uVar2) {
        FUN_00ffe354(param_1 + 5,param_1 + 7,0,8);
        uVar2 = *(uint *)(param_1 + 6);
      }
      lVar7 = param_1[5] + (ulong)uVar2 * 8;
      if (lVar7 != 0) {
        *(undefined4 *)(param_1[5] + (ulong)uVar2 * 8) = 1;
        *(uint *)(lVar7 + 4) = bVar1 - 0x41;
        uVar2 = *(uint *)(param_1 + 6);
      }
      *(uint *)(param_1 + 6) = uVar2 + 1;
    }
    bVar1 = pbVar5[2];
    if (bVar1 != 0x41) {
      uVar2 = *(uint *)(param_1 + 6);
      if (*(uint *)((long)param_1 + 0x34) <= uVar2) {
        FUN_00ffe354(param_1 + 5,param_1 + 7,0,8);
        uVar2 = *(uint *)(param_1 + 6);
      }
      lVar7 = param_1[5] + (ulong)uVar2 * 8;
      if (lVar7 != 0) {
        *(undefined4 *)(param_1[5] + (ulong)uVar2 * 8) = 2;
        *(uint *)(lVar7 + 4) = bVar1 - 0x41;
        uVar2 = *(uint *)(param_1 + 6);
      }
      *(uint *)(param_1 + 6) = uVar2 + 1;
    }
    bVar1 = pbVar5[3];
    if (bVar1 != 0x41) {
      uVar2 = *(uint *)(param_1 + 6);
      if (*(uint *)((long)param_1 + 0x34) <= uVar2) {
        FUN_00ffe354(param_1 + 5,param_1 + 7,0,8);
        uVar2 = *(uint *)(param_1 + 6);
      }
      lVar7 = param_1[5] + (ulong)uVar2 * 8;
      if (lVar7 != 0) {
        *(undefined4 *)(param_1[5] + (ulong)uVar2 * 8) = 3;
        *(uint *)(lVar7 + 4) = bVar1 - 0x41;
        uVar2 = *(uint *)(param_1 + 6);
      }
      *(uint *)(param_1 + 6) = uVar2 + 1;
    }
    bVar1 = pbVar5[4];
    if (bVar1 != 0x41) {
      uVar2 = *(uint *)(param_1 + 6);
      if (*(uint *)((long)param_1 + 0x34) <= uVar2) {
        FUN_00ffe354(param_1 + 5,param_1 + 7,0,8);
        uVar2 = *(uint *)(param_1 + 6);
      }
      lVar7 = param_1[5] + (ulong)uVar2 * 8;
      if (lVar7 != 0) {
        *(undefined4 *)(param_1[5] + (ulong)uVar2 * 8) = 4;
        *(uint *)(lVar7 + 4) = bVar1 - 0x41;
        uVar2 = *(uint *)(param_1 + 6);
      }
      *(uint *)(param_1 + 6) = uVar2 + 1;
    }
    bVar1 = pbVar5[5];
    if (bVar1 != 0x41) {
      uVar2 = *(uint *)(param_1 + 6);
      if (*(uint *)((long)param_1 + 0x34) <= uVar2) {
        FUN_00ffe354(param_1 + 5,param_1 + 7,0,8);
        uVar2 = *(uint *)(param_1 + 6);
      }
      lVar7 = param_1[5] + (ulong)uVar2 * 8;
      if (lVar7 != 0) {
        *(undefined4 *)(param_1[5] + (ulong)uVar2 * 8) = 5;
        *(uint *)(lVar7 + 4) = bVar1 - 0x41;
        uVar2 = *(uint *)(param_1 + 6);
      }
      *(uint *)(param_1 + 6) = uVar2 + 1;
    }
    bVar1 = pbVar5[6];
    if (bVar1 != 0x41) {
      uVar2 = *(uint *)(param_1 + 6);
      if (*(uint *)((long)param_1 + 0x34) <= uVar2) {
        FUN_00ffe354(param_1 + 5,param_1 + 7,0,8);
        uVar2 = *(uint *)(param_1 + 6);
      }
      lVar7 = param_1[5] + (ulong)uVar2 * 8;
      if (lVar7 != 0) {
        *(undefined4 *)(param_1[5] + (ulong)uVar2 * 8) = 6;
        *(uint *)(lVar7 + 4) = bVar1 - 0x41;
        uVar2 = *(uint *)(param_1 + 6);
      }
      *(uint *)(param_1 + 6) = uVar2 + 1;
    }
    bVar1 = pbVar5[7];
    if (bVar1 != 0x41) {
      uVar2 = *(uint *)(param_1 + 6);
      if (*(uint *)((long)param_1 + 0x34) <= uVar2) {
        FUN_00ffe354(param_1 + 5,param_1 + 7,0,8);
        uVar2 = *(uint *)(param_1 + 6);
      }
      lVar7 = param_1[5] + (ulong)uVar2 * 8;
      if (lVar7 != 0) {
        *(undefined4 *)(param_1[5] + (ulong)uVar2 * 8) = 7;
        *(uint *)(lVar7 + 4) = bVar1 - 0x41;
        uVar2 = *(uint *)(param_1 + 6);
      }
      *(uint *)(param_1 + 6) = uVar2 + 1;
    }
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  return;
}

