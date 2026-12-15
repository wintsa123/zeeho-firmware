// 功能：功能未能确认；可见对 qsort 的调用。
// rea decompile_all
// name: FUN_0033d2e0
// address: 0x33d2e0
// body: available
// range: 0x33d2e0-0x33d78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0033d2e0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
            undefined8 param_5,ulong param_6,uint *param_7)

{
  ulong uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  byte bVar6;
  uint *__base;
  undefined8 *__base_00;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  size_t __n;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  void *__s;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  byte bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  if ((((param_6 == 0) || (param_7 == (uint *)0x0)) ||
      ((*(char *)((long)param_3 + 0x14) == '\0' && (*(int *)(param_3 + 4) == 0)))) ||
     (((int)param_1 == 0 || ((int)param_2 == 0)))) {
    return 0;
  }
  if ((*(char *)((long)param_3 + 0x16) != '\0') ||
     (FUN_0033cc40(param_1,param_2,param_3), *(char *)((long)param_3 + 0x16) != '\0')) {
    __base = (uint *)FUN_003a4720(param_5,param_6 << 4);
    __base_00 = (undefined8 *)FUN_003a4720(param_5,param_6 * 0x14);
    if ((__base_00 != (undefined8 *)0x0) && (__base != (uint *)0x0)) {
      if ((param_7 < __base + 0x10 && __base < param_7 + 0x10) || (param_6 < 3)) {
        uVar8 = 0;
        puVar9 = __base;
        do {
          uVar8 = uVar8 + 1;
          *puVar9 = *param_7 >> 5;
          puVar9[1] = param_7[1] >> 5;
          puVar9[2] = param_7[2] >> 5;
          puVar9[3] = param_7[3] >> 5;
          puVar9 = puVar9 + 4;
          param_7 = param_7 + 4;
        } while (uVar8 < param_6);
      }
      else {
        lVar7 = 0;
        uVar8 = param_6;
        if (param_6 == 0) {
          uVar8 = 1;
        }
        uVar11 = 0;
        do {
          uVar23 = ((undefined8 *)((long)param_7 + lVar7))[1];
          uVar22 = *(undefined8 *)((long)param_7 + lVar7);
          uVar11 = uVar11 + 1;
          ((undefined8 *)((long)__base + lVar7))[1] =
               CONCAT44((uint)((ulong)uVar23 >> 0x25),(uint)uVar23 >> 5);
          *(undefined8 *)((long)__base + lVar7) =
               CONCAT44((uint)((ulong)uVar22 >> 0x25),(uint)uVar22 >> 5);
          lVar7 = lVar7 + 0x10;
        } while (uVar11 < uVar8);
      }
      qsort(__base,param_6,0x10,(__compar_fn_t)&LAB_0033cb40);
      uVar8 = 0;
      puVar12 = __base_00;
      puVar9 = __base;
      do {
        uVar22 = *(undefined8 *)puVar9;
        uVar23 = *(undefined8 *)(puVar9 + 2);
        *(int *)(puVar12 + 2) = (int)uVar8;
        uVar8 = uVar8 + 1;
        *puVar12 = uVar22;
        puVar12[1] = uVar23;
        puVar12 = (undefined8 *)((long)puVar12 + 0x14);
        puVar9 = puVar9 + 4;
      } while (uVar8 < param_6);
      qsort(__base_00,param_6,0x14,(__compar_fn_t)&LAB_0033cba0);
      uVar10 = (uint)*(ushort *)(param_3 + 2);
      __s = (void *)*param_3;
      uVar2 = *(ushort *)((long)param_3 + 0x12);
      if (uVar10 == 0) {
        return 0;
      }
      uVar19 = (uint)uVar2 << 3;
      uVar11 = 0;
      bVar5 = false;
      uVar20 = 0;
      uVar8 = 0;
      do {
        if ((uVar8 < param_6) && (__base[uVar8 * 4 + 3] < uVar20)) {
          puVar9 = __base + uVar8 * 4 + 7;
          do {
            uVar8 = uVar8 + 1;
            if (param_6 <= uVar8) break;
            uVar18 = *puVar9;
            puVar9 = puVar9 + 4;
          } while (uVar18 < uVar20);
        }
        if ((uVar11 < param_6) && (__base[uVar11 * 4 + 1] <= uVar20)) {
          puVar9 = __base + uVar11 * 4 + 5;
          do {
            uVar11 = uVar11 + 1;
            if (param_6 <= uVar11) break;
            uVar18 = *puVar9;
            puVar9 = puVar9 + 4;
          } while (uVar18 <= uVar20);
        }
        uVar18 = (uint)uVar2;
        if (uVar8 == uVar11) {
          uVar16 = uVar10 - uVar20;
          if (uVar8 < param_6) {
            uVar16 = __base[uVar8 * 4 + 1] - uVar20;
          }
          uVar20 = uVar20 + uVar16;
          bVar5 = true;
          memset(__s,0,(ulong)uVar16 * (ulong)uVar18);
          uVar11 = uVar8;
          uVar17 = (ulong)(uVar16 * uVar2);
        }
        else {
          bVar6 = 0;
          uVar16 = 0;
          uVar17 = 0;
          bVar14 = 0;
          if (uVar2 != 0) {
            do {
              bVar6 = bVar14;
              if (uVar17 < param_6) {
                puVar9 = (uint *)((long)__base_00 + uVar17 * 0x14);
                do {
                  uVar13 = puVar9[2];
                  if (((uVar16 <= uVar13) && ((int)uVar8 <= (int)puVar9[4])) &&
                     ((int)puVar9[4] < (int)uVar11)) {
                    if (uVar17 < param_6) {
                      uVar15 = *puVar9;
                      goto LAB_0033d604;
                    }
                    break;
                  }
                  uVar17 = uVar17 + 1;
                  puVar9 = puVar9 + 5;
                } while (uVar17 < param_6);
              }
              uVar15 = uVar19;
              uVar13 = uVar19;
LAB_0033d604:
              if (uVar16 < uVar15) {
                uVar15 = uVar15 - 1;
                uVar3 = uVar16 >> 3;
                uVar4 = uVar15 >> 3;
                bVar14 = -(char)(1 << (ulong)(uVar16 & 7));
                bVar21 = (char)(1 << (ulong)((uVar15 & 7) + 1)) - 1;
                if (uVar3 == uVar4) {
                  bVar14 = bVar21 & bVar14;
                  bVar21 = bVar14;
                }
                uVar16 = uVar4;
                if (uVar2 < uVar4) {
                  uVar16 = uVar18;
                }
                uVar1 = (ulong)(uVar3 + 1);
                if (uVar18 < uVar3 + 1) {
                  uVar1 = (ulong)uVar2;
                }
                __n = (size_t)(uVar16 - (uint)uVar1);
                if (uVar16 < (uint)uVar1) {
                  __n = 0;
                }
                memset((void *)((long)__s + uVar1),0,__n);
                bVar6 = 1;
                *(byte *)((long)__s + (ulong)uVar3) =
                     *(byte *)((long)__s + (ulong)uVar3) & (bVar14 ^ 0xff);
                if ((uVar3 == uVar4) < (uVar15 < uVar19)) {
                  *(byte *)((long)__s + (ulong)uVar4) =
                       *(byte *)((long)__s + (ulong)uVar4) & (bVar21 ^ 0xff);
                }
              }
              uVar16 = uVar13 + 1;
              bVar14 = bVar6;
            } while (uVar16 < uVar19);
          }
          uVar20 = uVar20 + 1;
          bVar5 = (bool)(bVar6 | bVar5);
          uVar17 = (ulong)uVar2;
        }
        __s = (void *)((long)__s + uVar17);
        if (uVar10 <= uVar20) {
          if (bVar5) {
            *(undefined1 *)((long)param_3 + 0x14) = 1;
            *(undefined1 *)((long)param_3 + 0x15) = 1;
            return 0;
          }
          return 0;
        }
      } while( true );
    }
  }
  return 2;
}

