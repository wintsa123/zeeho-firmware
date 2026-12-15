// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fda8f0
// address: 0xfda8f0
// body: available
// range: 0xfda8f0-0xfdad97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fda8f0(long param_1,uint param_2,long param_3,uint param_4,long param_5,long param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  uint *__s;
  uint *__s_00;
  uint *__s_01;
  uint *__s_02;
  uint uVar6;
  ulong uVar7;
  uint *puVar8;
  undefined8 uVar9;
  size_t __n;
  ulong uVar10;
  uint *puVar11;
  uint uVar12;
  ulong uVar13;
  size_t local_230;
  size_t local_218;
  uint *local_210;
  uint local_200 [128];
  
  uVar3 = param_4 * 2;
  uVar13 = (ulong)uVar3;
  uVar6 = param_2 * 2;
  uVar10 = (ulong)uVar6;
  uVar12 = uVar6 + param_4 * -2;
  if (param_6 == 0) {
    if (param_4 * 6 + 1 + uVar12 * 2 < 0x81) {
      uVar6 = uVar6 + 1;
      __s = local_200;
      __n = (ulong)uVar6 * 4;
      __s_00 = __s + uVar6;
      __s_01 = __s + (uVar6 + uVar3);
      __s_02 = (uint *)0x0;
    }
    else {
      __n = (ulong)(uVar6 + 1) << 2;
      __s_02 = (uint *)0x0;
      __s = operator_new__(__n);
      __s_00 = operator_new__(uVar13 << 2);
      __s_01 = operator_new__(uVar10 << 2);
    }
  }
  else if (param_4 * 8 + 1 + uVar12 * 2 < 0x81) {
    uVar1 = uVar6 + 1;
    __s = local_200;
    __n = (ulong)uVar1 * 4;
    __s_02 = __s + (uVar3 + uVar6 + uVar1);
    __s_00 = __s + uVar1;
    __s_01 = __s + (uVar3 + uVar6 + 1);
  }
  else {
    __n = (ulong)(uVar6 + 1) << 2;
    __s = operator_new__(__n);
    __s_00 = operator_new__(uVar13 << 2);
    __s_01 = operator_new__(uVar10 << 2);
    __s_02 = operator_new__(uVar13 << 2);
  }
  local_210 = local_200;
  local_218 = uVar13 << 2;
  local_230 = uVar10 * 4;
  memset(__s,0,__n);
  uVar7 = 1;
  lVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = (int)lVar4;
      uVar9 = *(undefined8 *)(param_1 + lVar4 * 8);
      lVar4 = lVar4 + 1;
      __s[(uint)(iVar2 * 2)] = (uint)uVar9;
      __s[uVar7] = (uint)((ulong)uVar9 >> 0x20);
      uVar7 = (ulong)((int)uVar7 + 2);
    } while ((uint)lVar4 < param_2);
  }
  __s[uVar10] = 0;
  memset(__s_00,0,local_218);
  uVar10 = 1;
  lVar4 = 0;
  if (param_4 != 0) {
    do {
      iVar2 = (int)lVar4;
      uVar9 = *(undefined8 *)(param_3 + lVar4 * 8);
      lVar4 = lVar4 + 1;
      __s_00[(uint)(iVar2 * 2)] = (uint)uVar9;
      __s_00[uVar10] = (uint)((ulong)uVar9 >> 0x20);
      uVar10 = (ulong)((int)uVar10 + 2);
    } while ((uint)lVar4 < param_4);
  }
  memset(__s_01,0,local_230);
  if (param_6 != 0) {
    memset(__s_02,0,local_218);
  }
  if (uVar3 == 0) {
    uVar13 = 0;
    uVar10 = 0;
    if (uVar12 != 0) {
      uVar3 = uVar12 - 1;
      uVar10 = 0;
      uVar13 = (ulong)uVar12;
      uVar6 = uVar12;
      if (__s[uVar3] == 0) goto LAB_00fdaa9c;
    }
  }
  else {
    uVar10 = (ulong)(uVar3 - 1);
    if (__s_00[uVar3 - 1] == 0) {
      while( true ) {
        uVar13 = (ulong)((int)uVar10 - 1);
        uVar12 = uVar12 + 1;
        if ((int)uVar10 == 0) break;
        if (__s_00[uVar13] != 0) goto LAB_00fdaa88;
        uVar10 = uVar13;
      }
      uVar6 = uVar12;
      if (uVar12 == 0) {
        uVar13 = 0;
        goto LAB_00fdaac0;
      }
LAB_00fdaa90:
      uVar3 = uVar6 - 1;
      if (__s[uVar3] != 0) goto LAB_00fdaca0;
LAB_00fdaa9c:
      do {
        uVar13 = (ulong)((uVar12 - uVar6) + uVar3);
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (__s[uVar3] == 0);
    }
    else {
      uVar10 = uVar13;
LAB_00fdaa88:
      uVar6 = uVar12 + (int)uVar10;
      if (uVar6 != 0) goto LAB_00fdaa90;
LAB_00fdaca0:
      uVar13 = (ulong)uVar12;
    }
    if ((int)uVar10 == 1) {
      uVar12 = *__s_00;
      if ((int)uVar13 < 0) {
        uVar6 = 0;
      }
      else {
        lVar4 = (long)(int)uVar13;
        puVar11 = __s + lVar4;
        uVar7 = (ulong)uVar12;
        puVar8 = __s_01 + lVar4;
        uVar10 = 0;
        do {
          while( true ) {
            uVar6 = *puVar11;
            uVar5 = (ulong)uVar6 | uVar10 << 0x20;
            uVar10 = 0;
            if (uVar5 != 0) break;
            *puVar8 = 0;
LAB_00fdabc0:
            uVar6 = (uint)uVar10;
            puVar8 = puVar8 + -1;
            puVar11 = puVar11 + -1;
            if (puVar8 == __s_01 + (lVar4 - uVar13) + -1) goto LAB_00fdac00;
          }
          if (uVar7 <= uVar5) {
            if (uVar7 == uVar5) {
              *puVar8 = 1;
              uVar10 = 0;
            }
            else {
              uVar3 = 0;
              if (uVar7 != 0) {
                uVar3 = (uint)(uVar5 / uVar7);
              }
              *puVar8 = uVar3;
              uVar10 = (ulong)(uVar6 - uVar12 * uVar3);
            }
            goto LAB_00fdabc0;
          }
          *puVar8 = 0;
          puVar8 = puVar8 + -1;
          puVar11 = puVar11 + -1;
          uVar10 = (ulong)uVar6;
        } while (puVar8 != __s_01 + (lVar4 - uVar13) + -1);
      }
LAB_00fdac00:
      if (__s_02 != (uint *)0x0) {
        *__s_02 = uVar6;
      }
      goto LAB_00fdaad4;
    }
  }
LAB_00fdaac0:
  FUN_00fd7f34(__s,__s_00,__s_01,__s_02,uVar13,uVar10);
LAB_00fdaad4:
  if ((param_5 != 0) && (param_2 != 0)) {
    uVar10 = 1;
    lVar4 = 0;
    do {
      puVar11 = __s_01 + uVar10;
      uVar10 = (ulong)((int)uVar10 + 2);
      *(ulong *)(param_5 + lVar4 * 8) = CONCAT44(*puVar11,__s_01[(uint)((int)lVar4 * 2)]);
      lVar4 = lVar4 + 1;
    } while ((uint)lVar4 < param_2);
  }
  if ((param_6 != 0) && (param_4 != 0)) {
    uVar10 = 1;
    lVar4 = 0;
    do {
      puVar11 = __s_02 + uVar10;
      uVar10 = (ulong)((int)uVar10 + 2);
      *(ulong *)(param_6 + lVar4 * 8) = CONCAT44(*puVar11,__s_02[(uint)((int)lVar4 * 2)]);
      lVar4 = lVar4 + 1;
    } while ((uint)lVar4 < param_4);
  }
  if (__s != local_210) {
    operator_delete__(__s);
    operator_delete__(__s_00);
    operator_delete__(__s_01);
    if (__s_02 != (uint *)0x0) {
      operator_delete__(__s_02);
    }
  }
  return;
}

