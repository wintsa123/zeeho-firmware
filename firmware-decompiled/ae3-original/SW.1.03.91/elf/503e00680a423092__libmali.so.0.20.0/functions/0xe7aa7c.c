// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00e7aa7c
// address: 0xe7aa7c
// body: available
// range: 0xe7aa7c-0xe7ada7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7aa7c(long param_1,long param_2,ulong param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  void *__s1;
  void *__s2;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  size_t sVar15;
  
  lVar14 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar14) {
    lVar10 = param_2 + 1;
    plVar8 = (long *)(param_1 + lVar10 * 0x10);
    lVar12 = *(long *)(param_1 + lVar10 * 0x10);
    lVar9 = plVar8[-1];
    lVar2 = lVar10 * 2;
    lVar10 = lVar10 * 2;
    lVar13 = param_2;
    if (lVar12 == 0) goto LAB_00e7ab5c;
    do {
      lVar7 = lVar2;
      if (lVar9 != 0) {
        if (*(char *)(lVar12 + 0x10) == '\0') {
          if (*(char *)(lVar9 + 0x10) == '\0') {
            if (*(int *)(lVar9 + 0x14) <= *(int *)(lVar12 + 0x14)) goto LAB_00e7ab30;
          }
          else if (1 < (byte)(*(char *)(lVar9 + 0x10) - 1U)) {
LAB_00e7aaf8:
            __s1 = *(void **)(lVar12 + 0x18);
            __s2 = *(void **)(lVar9 + 0x18);
            sVar15 = *(ulong *)((long)__s1 + -0x18);
            uVar6 = *(ulong *)((long)__s2 + -0x18);
            uVar11 = sVar15;
            if (sVar15 == uVar6) goto LAB_00e7abd4;
LAB_00e7ab10:
            sVar15 = uVar6;
            if (uVar11 < uVar6) {
              sVar15 = uVar11;
            }
            if (sVar15 == 0) {
              bVar3 = uVar6 <= uVar11;
            }
            else {
LAB_00e7ac10:
              iVar5 = memcmp(__s1,__s2,sVar15);
              if (iVar5 != 0) goto LAB_00e7ac30;
              if (uVar11 == uVar6) goto LAB_00e7ab30;
              bVar3 = uVar6 <= uVar11;
            }
            bVar3 = !bVar3;
LAB_00e7ab24:
            if (!bVar3) goto LAB_00e7ab30;
          }
          goto LAB_00e7ab28;
        }
        bVar1 = *(byte *)(lVar9 + 0x10);
        if (*(char *)(lVar12 + 0x10) == '\x01') {
          if (bVar1 != 0) {
            if (bVar1 == 1) {
              if (*(int *)(lVar12 + 0x14) == *(int *)(lVar9 + 0x14)) {
                if (*(ulong *)(lVar12 + 0x18) < *(ulong *)(lVar9 + 0x18)) goto LAB_00e7ab28;
              }
              else if (*(int *)(lVar12 + 0x14) < *(int *)(lVar9 + 0x14)) {
LAB_00e7ab28:
                lVar7 = lVar7 + -1;
                plVar8 = (long *)(param_1 + lVar7 * 8);
              }
            }
            else {
              if (bVar1 != 2) goto LAB_00e7aaf8;
              lVar7 = lVar7 + -1;
              plVar8 = (long *)(param_1 + lVar7 * 8);
            }
          }
        }
        else if (1 < bVar1) {
          __s1 = *(void **)(lVar12 + 0x18);
          __s2 = *(void **)(lVar9 + 0x18);
          sVar15 = *(ulong *)((long)__s1 + -0x18);
          uVar6 = *(ulong *)((long)__s2 + -0x18);
          uVar11 = sVar15;
          if (sVar15 != uVar6) goto LAB_00e7ab10;
LAB_00e7abd4:
          if (sVar15 != 0) {
            iVar5 = memcmp(__s1,__s2,sVar15);
            uVar11 = sVar15;
            if (iVar5 != 0) goto LAB_00e7ac10;
          }
          uVar6 = *(ulong *)((long)*(void **)(lVar12 + 0x20) + -0x18);
          uVar11 = *(ulong *)((long)*(void **)(lVar9 + 0x20) + -0x18);
          sVar15 = uVar11;
          if (uVar6 < uVar11) {
            sVar15 = uVar6;
          }
          if ((sVar15 == 0) ||
             (iVar5 = memcmp(*(void **)(lVar12 + 0x20),*(void **)(lVar9 + 0x20),sVar15), iVar5 == 0)
             ) {
            bVar3 = uVar6 < uVar11;
            if (uVar6 != uVar11) goto LAB_00e7ab24;
          }
          else {
LAB_00e7ac30:
            if (iVar5 < 0) goto LAB_00e7ab28;
          }
        }
      }
LAB_00e7ab30:
      while( true ) {
        *(long *)(param_1 + lVar13 * 8) = *plVar8;
        if (lVar14 <= lVar7) {
          if ((param_3 & 1) != 0) goto joined_r0x00e7ac94;
          goto LAB_00e7ab70;
        }
        lVar10 = lVar7 + 1;
        plVar8 = (long *)(param_1 + lVar10 * 0x10);
        lVar12 = *(long *)(param_1 + lVar10 * 0x10);
        lVar9 = plVar8[-1];
        lVar2 = lVar10 * 2;
        lVar10 = lVar10 * 2;
        lVar13 = lVar7;
        if (lVar12 != 0) break;
LAB_00e7ab5c:
        lVar7 = lVar10;
        if (lVar9 != 0) {
          lVar7 = lVar7 + -1;
          plVar8 = (long *)(param_1 + lVar7 * 8);
        }
      }
    } while( true );
  }
  plVar8 = (long *)(param_1 + param_2 * 8);
  lVar7 = param_2;
  if ((param_3 & 1) == 0) {
LAB_00e7ab70:
    if (lVar7 == (long)(param_3 - 2) / 2) {
      lVar14 = lVar7 + 1;
      lVar7 = lVar14 * 2 + -1;
      *plVar8 = *(long *)(param_1 + lVar14 * 0x10 + -8);
      plVar8 = (long *)(param_1 + lVar7 * 8);
    }
joined_r0x00e7ac94:
    if (param_2 < lVar7) {
      if (param_4 == 0) {
LAB_00e7accc:
        *(long *)(param_1 + lVar7 * 8) = param_4;
        return;
      }
      while( true ) {
        lVar10 = (lVar7 + -1) / 2;
        lVar14 = *(long *)(param_1 + lVar10 * 8);
        plVar8 = (long *)(param_1 + lVar10 * 8);
        if ((lVar14 != 0) && (cVar4 = FUN_00e77764(lVar14,param_4), cVar4 == '\0'))
        goto LAB_00e7accc;
        *(undefined8 *)(param_1 + lVar7 * 8) = *(undefined8 *)(param_1 + lVar10 * 8);
        if (lVar10 <= param_2) break;
        lVar7 = lVar10;
      }
    }
  }
  *plVar8 = param_4;
  return;
}

