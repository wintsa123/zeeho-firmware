// 功能：功能未能确认；可见对 memcpy、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00a82444
// address: 0xa82444
// body: available
// range: 0xa82444-0xa828cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a827ec) */
/* WARNING: Removing unreachable block (ram,0x00a8285c) */
/* WARNING: Removing unreachable block (ram,0x00a82838) */
/* WARNING: Removing unreachable block (ram,0x00a8284c) */
/* WARNING: Removing unreachable block (ram,0x00a82854) */
/* WARNING: Removing unreachable block (ram,0x00a828bc) */

uint FUN_00a82444(long param_1,char *param_2,ulong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  string *psVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  bool bVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  ulong *__dest;
  allocator *paVar13;
  int *piVar14;
  long *plVar15;
  undefined4 *puVar16;
  long lVar17;
  string *this;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  allocator aaStack_28 [8];
  undefined1 *local_20;
  char *local_18;
  ulong local_10;
  
  uVar6 = *(uint *)(param_1 + 0x20);
  uVar1 = (uVar6 & 0x7fffffff) + 1;
  if (uVar6 < uVar1) {
    uVar19 = (ulong)uVar1;
    uVar10 = (ulong)uVar6;
    if (uVar10 <= uVar19) {
      if (uVar19 <= uVar10) goto LAB_00a82480;
      if (*(uint *)(param_1 + 0x24) < uVar19) {
        FUN_00a81d20(param_1 + 0x18,uVar19);
        uVar10 = (ulong)*(uint *)(param_1 + 0x20);
      }
      lVar11 = *(long *)(param_1 + 0x18);
      for (puVar2 = (undefined8 *)(lVar11 + uVar10 * 0x10);
          puVar2 != (undefined8 *)(lVar11 + uVar19 * 0x10); puVar2 = puVar2 + 2) {
        if (puVar2 != (undefined8 *)0x0) {
          uVar5 = *(undefined8 *)(param_1 + 0x30);
          *puVar2 = *(undefined8 *)(param_1 + 0x28);
          puVar2[1] = uVar5;
        }
      }
    }
    *(uint *)(param_1 + 0x20) = uVar1;
  }
LAB_00a82480:
  uVar7 = *(uint *)(param_1 + 0xc0);
  if (uVar7 < uVar1) {
    uVar10 = (ulong)uVar1;
    uVar19 = (ulong)uVar7;
    if (uVar10 < uVar19) {
      lVar11 = *(long *)(param_1 + 0xb8) + (ulong)uVar1 * 0x28;
      lVar20 = *(long *)(param_1 + 0xb8) + (ulong)uVar7 * 0x28;
      while (lVar17 = lVar20, lVar11 != lVar20) {
        while( true ) {
          lVar20 = lVar17 + -0x28;
          if (*(void **)(lVar17 + -0x20) == (void *)(lVar17 + -0x10)) break;
          free(*(void **)(lVar17 + -0x20));
          lVar17 = lVar20;
          if (lVar11 == lVar20) {
            *(uint *)(param_1 + 0xc0) = uVar1;
            goto joined_r0x00a82534;
          }
        }
      }
    }
    else {
      if (uVar10 <= uVar19) goto joined_r0x00a82534;
      if (*(uint *)(param_1 + 0xc4) < uVar10) {
        FUN_00a81e30(param_1 + 0xb8);
        uVar19 = (ulong)*(uint *)(param_1 + 0xc0);
      }
      lVar11 = *(long *)(param_1 + 0xb8);
      for (puVar16 = (undefined4 *)(lVar11 + uVar19 * 0x28);
          puVar16 != (undefined4 *)(lVar11 + (ulong)uVar1 * 0x28); puVar16 = puVar16 + 10) {
        if (puVar16 != (undefined4 *)0x0) {
          *puVar16 = *(undefined4 *)(param_1 + 200);
          puVar16[4] = 0;
          puVar16[5] = 4;
          *(undefined4 **)(puVar16 + 2) = puVar16 + 6;
          if (*(int *)(param_1 + 0xd8) != 0) {
            FUN_0050d3e0(puVar16 + 2,param_1 + 0xd0);
          }
        }
      }
    }
    *(uint *)(param_1 + 0xc0) = uVar1;
  }
joined_r0x00a82534:
  if (param_3 == 0) {
    return uVar6 | 0x80000000;
  }
  local_18 = param_2;
  local_10 = param_3;
  uVar10 = FUN_010054c4(param_1 + 0x60,param_2,param_3);
  lVar20 = *(long *)(param_1 + 0x60);
  lVar11 = *(long *)(lVar20 + (uVar10 & 0xffffffff) * 8);
  if ((lVar11 == 0) || (lVar11 == -8)) {
    if (lVar11 == -8) {
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
    }
    puVar12 = malloc(param_3 + 0x11);
    if (puVar12 == (ulong *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *puVar12 = param_3;
      *(undefined1 *)(puVar12 + 1) = 0;
    }
    __dest = puVar12 + 2;
    if (param_3 != 0) {
      __dest = memcpy(__dest,param_2,param_3);
    }
    *(undefined1 *)((long)__dest + param_3) = 0;
    *(ulong **)(lVar20 + (uVar10 & 0xffffffff) * 8) = puVar12;
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
    uVar10 = FUN_01005994(param_1 + 0x60,uVar10 & 0xffffffff);
    lVar11 = *(long *)(*(long *)(param_1 + 0x60) + (uVar10 & 0xffffffff) * 8);
    if ((lVar11 == 0) || (lVar11 == -8)) {
      plVar15 = (long *)(*(long *)(param_1 + 0x60) + (uVar10 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar18 = plVar15 + 1;
          lVar11 = *plVar15;
          plVar15 = plVar18;
        } while (lVar11 == 0);
      } while (lVar11 == -8);
    }
  }
  if (*(uint *)(param_1 + 0x48) < uVar1) {
    uVar19 = (ulong)uVar1;
    uVar10 = (ulong)*(uint *)(param_1 + 0x48);
    if (uVar19 < uVar10) {
      lVar11 = *(long *)(param_1 + 0x40);
      plVar15 = (long *)(lVar11 + uVar19 * 8);
      plVar18 = (long *)(lVar11 + uVar10 * 8);
      if (plVar15 != plVar18) {
        do {
          plVar18 = plVar18 + -1;
          paVar13 = (allocator *)(*plVar18 + -0x18);
          if (paVar13 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar14 = (int *)(*plVar18 + -8);
            do {
              iVar4 = *piVar14;
              cVar8 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(piVar14,0x10);
              if (bVar9) {
                *piVar14 = iVar4 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar4 < 1) {
              std::string::_Rep::_M_destroy(paVar13);
            }
          }
        } while (plVar15 != plVar18);
        lVar11 = *(long *)(param_1 + 0x40);
      }
      *(uint *)(param_1 + 0x48) = uVar1;
      goto LAB_00a82584;
    }
    if (uVar10 < uVar19) {
      if (*(uint *)(param_1 + 0x4c) < uVar19) {
        FUN_00a81798(param_1 + 0x40,uVar19);
        uVar10 = (ulong)*(uint *)(param_1 + 0x48);
      }
      lVar11 = *(long *)(param_1 + 0x40);
      this = (string *)(lVar11 + uVar10 * 8);
      psVar3 = (string *)(lVar11 + uVar19 * 8);
      if (this != psVar3) {
        do {
          if (this != (string *)0x0) {
            std::string::string(this,(string *)(param_1 + 0x50));
          }
          this = this + 8;
        } while (psVar3 != this);
        lVar11 = *(long *)(param_1 + 0x40);
      }
      *(uint *)(param_1 + 0x48) = uVar1;
      goto LAB_00a82584;
    }
  }
  lVar11 = *(long *)(param_1 + 0x40);
LAB_00a82584:
  if (param_2 == (char *)0x0) {
    local_20 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_20,param_2,param_3,aaStack_28);
  }
  std::string::swap((string *)(lVar11 + (ulong)(uVar6 & 0x7fffffff) * 8),(string *)&local_20);
  if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar14 = (int *)(local_20 + -8);
    do {
      iVar4 = *piVar14;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar9) {
        *piVar14 = iVar4 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
    }
  }
  return uVar6 | 0x80000000;
}

