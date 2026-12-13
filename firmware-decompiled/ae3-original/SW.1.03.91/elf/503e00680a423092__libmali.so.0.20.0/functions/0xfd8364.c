// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fd8364
// address: 0xfd8364
// body: available
// range: 0xfd8364-0xfd8697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd8364(long param_1,uint param_2,long param_3,uint param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  uint *__s;
  uint *__s_00;
  uint *__s_01;
  uint uVar5;
  ulong uVar6;
  uint *puVar7;
  undefined8 uVar8;
  size_t __n;
  uint *puVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  size_t local_218;
  uint *local_210;
  uint local_200 [128];
  
  uVar2 = param_4 * 2;
  uVar12 = (ulong)uVar2;
  uVar5 = param_2 * 2;
  uVar11 = (ulong)uVar5;
  uVar10 = uVar5 + param_4 * -2;
  if (param_4 * 6 + 1 + uVar10 * 2 < 0x81) {
    uVar5 = uVar5 + 1;
    __s = local_200;
    __n = (ulong)uVar5 * 4;
    __s_00 = __s + uVar5;
    __s_01 = __s + (uVar5 + uVar2);
  }
  else {
    __n = (ulong)(uVar5 + 1) << 2;
    __s = operator_new__(__n);
    __s_00 = operator_new__(uVar12 << 2);
    __s_01 = operator_new__(uVar11 << 2);
  }
  local_210 = local_200;
  local_218 = uVar12 << 2;
  memset(__s,0,__n);
  uVar6 = 1;
  lVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = (int)lVar3;
      uVar8 = *(undefined8 *)(param_1 + lVar3 * 8);
      lVar3 = lVar3 + 1;
      __s[(uint)(iVar1 * 2)] = (uint)uVar8;
      __s[uVar6] = (uint)((ulong)uVar8 >> 0x20);
      uVar6 = (ulong)((int)uVar6 + 2);
    } while ((uint)lVar3 < param_2);
  }
  __s[uVar11] = 0;
  memset(__s_00,0,local_218);
  uVar6 = 1;
  lVar3 = 0;
  if (param_4 != 0) {
    do {
      iVar1 = (int)lVar3;
      uVar8 = *(undefined8 *)(param_3 + lVar3 * 8);
      lVar3 = lVar3 + 1;
      __s_00[(uint)(iVar1 * 2)] = (uint)uVar8;
      __s_00[uVar6] = (uint)((ulong)uVar8 >> 0x20);
      uVar6 = (ulong)((int)uVar6 + 2);
    } while ((uint)lVar3 < param_4);
  }
  memset(__s_01,0,uVar11 * 4);
  if (uVar2 == 0) {
    if (uVar10 == 0) {
      uVar12 = 0;
      uVar11 = 0;
    }
    else {
      uVar2 = uVar10 - 1;
      uVar11 = 0;
      uVar12 = (ulong)uVar10;
      uVar5 = uVar10;
      if (__s[uVar2] == 0) goto LAB_00fd84d4;
    }
  }
  else {
    uVar11 = (ulong)(uVar2 - 1);
    if (__s_00[uVar2 - 1] == 0) {
      while( true ) {
        uVar12 = (ulong)((int)uVar11 - 1);
        uVar10 = uVar10 + 1;
        if ((int)uVar11 == 0) break;
        if (__s_00[uVar12] != 0) goto LAB_00fd84c0;
        uVar11 = uVar12;
      }
      uVar5 = uVar10;
      if (uVar10 == 0) {
        uVar12 = 0;
        goto LAB_00fd84f8;
      }
LAB_00fd84c8:
      uVar2 = uVar5 - 1;
      if (__s[uVar2] != 0) goto LAB_00fd8664;
LAB_00fd84d4:
      do {
        uVar12 = (ulong)((uVar10 - uVar5) + uVar2);
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (__s[uVar2] == 0);
    }
    else {
      uVar11 = uVar12;
LAB_00fd84c0:
      uVar5 = uVar10 + (int)uVar11;
      if (uVar5 != 0) goto LAB_00fd84c8;
LAB_00fd8664:
      uVar12 = (ulong)uVar10;
    }
    if ((int)uVar11 == 1) {
      uVar5 = *__s_00;
      if (-1 < (int)uVar12) {
        lVar3 = (long)(int)uVar12;
        uVar11 = 0;
        puVar9 = __s + lVar3;
        uVar6 = (ulong)uVar5;
        puVar7 = __s_01 + lVar3;
        do {
          uVar10 = *puVar9;
          uVar4 = (ulong)uVar10 | uVar11 << 0x20;
          uVar11 = 0;
          if (uVar4 == 0) {
            *puVar7 = 0;
          }
          else if (uVar4 < uVar6) {
            *puVar7 = 0;
            uVar11 = (ulong)uVar10;
          }
          else if (uVar4 == uVar6) {
            *puVar7 = 1;
            uVar11 = 0;
          }
          else {
            uVar2 = 0;
            if (uVar6 != 0) {
              uVar2 = (uint)(uVar4 / uVar6);
            }
            *puVar7 = uVar2;
            uVar11 = (ulong)(uVar10 - uVar5 * uVar2);
          }
          puVar7 = puVar7 + -1;
          puVar9 = puVar9 + -1;
        } while (puVar7 != __s_01 + (lVar3 - uVar12) + -1);
      }
      goto LAB_00fd850c;
    }
  }
LAB_00fd84f8:
  FUN_00fd7f34(__s,__s_00,__s_01,0,uVar12,uVar11);
LAB_00fd850c:
  if ((param_5 != 0) && (param_2 != 0)) {
    uVar11 = 1;
    lVar3 = 0;
    do {
      puVar9 = __s_01 + uVar11;
      uVar11 = (ulong)((int)uVar11 + 2);
      *(ulong *)(param_5 + lVar3 * 8) = CONCAT44(*puVar9,__s_01[(uint)((int)lVar3 * 2)]);
      lVar3 = lVar3 + 1;
    } while ((uint)lVar3 < param_2);
  }
  if (__s != local_210) {
    operator_delete__(__s);
    operator_delete__(__s_00);
    operator_delete__(__s_01);
  }
  return;
}

