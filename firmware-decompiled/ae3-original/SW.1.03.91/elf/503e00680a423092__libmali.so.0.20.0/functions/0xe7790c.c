// 功能：功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00e7790c
// address: 0xe7790c
// body: available
// range: 0xe7790c-0xe77b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7790c(long *param_1,long *param_2)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  size_t __n;
  void *__s1;
  void *__s2;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  size_t sVar12;
  ulong uVar13;
  ulong uVar14;
  
  if ((param_1 != param_2) && (plVar10 = param_1 + 1, param_2 != plVar10)) {
    plVar11 = param_1 + 2;
    do {
      while( true ) {
        lVar8 = *plVar10;
        if (lVar8 != 0) break;
        if (*param_1 != 0) goto LAB_00e7795c;
LAB_00e779a0:
        lVar9 = plVar10[-1];
        plVar6 = plVar10;
        if (lVar8 == 0) goto LAB_00e77a10;
        while (lVar9 != 0) {
          plVar7 = plVar6;
          if (*(char *)(lVar8 + 0x10) == '\0') {
            if (*(char *)(lVar9 + 0x10) == '\0') {
              uVar5 = (uint)(*(int *)(lVar8 + 0x14) < *(int *)(lVar9 + 0x14));
              goto LAB_00e779fc;
            }
            if (1 < (byte)(*(char *)(lVar9 + 0x10) - 1U)) goto LAB_00e779d0;
          }
          else {
            bVar1 = *(byte *)(lVar9 + 0x10);
            if (*(char *)(lVar8 + 0x10) == '\x01') {
              if (bVar1 == 0) break;
              if (bVar1 == 1) {
                if (*(int *)(lVar8 + 0x14) == *(int *)(lVar9 + 0x14)) {
                  uVar5 = (uint)(*(ulong *)(lVar8 + 0x18) < *(ulong *)(lVar9 + 0x18));
                }
                else {
                  uVar5 = (uint)(*(int *)(lVar8 + 0x14) < *(int *)(lVar9 + 0x14));
                }
                goto LAB_00e779fc;
              }
              if (bVar1 == 2) goto LAB_00e77a00;
            }
            else if (bVar1 < 2) {
              *plVar6 = lVar8;
              goto LAB_00e77a1c;
            }
LAB_00e779d0:
            __s1 = *(void **)(lVar8 + 0x18);
            __s2 = *(void **)(lVar9 + 0x18);
            sVar12 = *(size_t *)((long)__s1 + -0x18);
            uVar14 = *(ulong *)((long)__s2 + -0x18);
            if (sVar12 == uVar14) {
              if ((sVar12 != 0) && (iVar4 = memcmp(__s1,__s2,sVar12), __n = sVar12, iVar4 != 0))
              goto LAB_00e77a74;
              uVar13 = *(ulong *)((long)*(void **)(lVar8 + 0x20) + -0x18);
              uVar14 = *(ulong *)((long)*(void **)(lVar9 + 0x20) + -0x18);
              sVar12 = uVar14;
              if (uVar13 < uVar14) {
                sVar12 = uVar13;
              }
              if ((sVar12 == 0) ||
                 (uVar5 = memcmp(*(void **)(lVar8 + 0x20),*(void **)(lVar9 + 0x20),sVar12),
                 uVar5 == 0)) {
                if (uVar13 != uVar14) {
                  uVar5 = (uint)(uVar13 < uVar14);
                  goto LAB_00e779fc;
                }
                break;
              }
LAB_00e77a84:
              uVar5 = uVar5 >> 0x1f;
            }
            else {
              __n = uVar14;
              if (sVar12 < uVar14) {
                __n = sVar12;
              }
              if (__n != 0) {
LAB_00e77a74:
                uVar5 = memcmp(__s1,__s2,__n);
                if (uVar5 != 0) goto LAB_00e77a84;
                if (sVar12 == uVar14) break;
              }
              uVar5 = (uint)(sVar12 < uVar14);
            }
LAB_00e779fc:
            if (uVar5 == 0) break;
          }
LAB_00e77a00:
          while( true ) {
            plVar6 = plVar7 + -1;
            *plVar7 = plVar7[-1];
            lVar9 = plVar7[-2];
            if (lVar8 != 0) break;
LAB_00e77a10:
            plVar7 = plVar6;
            if (lVar9 == 0) goto LAB_00e77a14;
          }
        }
LAB_00e77a14:
        *plVar6 = lVar8;
LAB_00e77a1c:
        bVar2 = param_2 == plVar11;
        plVar10 = plVar10 + 1;
        plVar11 = plVar11 + 1;
        if (bVar2) {
          return;
        }
      }
      if ((*param_1 == 0) || (cVar3 = FUN_00e77764(lVar8), cVar3 == '\0')) goto LAB_00e779a0;
LAB_00e7795c:
      sVar12 = (long)plVar10 - (long)param_1;
      if (7 < (long)sVar12) {
        memmove((void *)((long)plVar10 + (8 - sVar12)),(void *)((long)plVar10 - sVar12),sVar12);
      }
      *param_1 = lVar8;
      bVar2 = param_2 != plVar11;
      plVar10 = plVar10 + 1;
      plVar11 = plVar11 + 1;
    } while (bVar2);
  }
  return;
}

