// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy、memcmp 的调用。
// rea decompile_all
// name: FUN_00b7ce50
// address: 0xb7ce50
// body: available
// range: 0xb7ce50-0xb7d3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b7d1b8) */
/* WARNING: Removing unreachable block (ram,0x00b7d288) */
/* WARNING: Removing unreachable block (ram,0x00b7d250) */
/* WARNING: Removing unreachable block (ram,0x00b7d264) */
/* WARNING: Removing unreachable block (ram,0x00b7d27c) */
/* WARNING: Removing unreachable block (ram,0x00b7d060) */
/* WARNING: Removing unreachable block (ram,0x00b7d150) */
/* WARNING: Removing unreachable block (ram,0x00b7d128) */
/* WARNING: Removing unreachable block (ram,0x00b7d13c) */
/* WARNING: Removing unreachable block (ram,0x00b7d144) */

void FUN_00b7ce50(long *param_1,long *param_2)

{
  ulong uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  allocator *paVar7;
  void *__s1;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  void *__s2;
  size_t __n;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long **local_88;
  undefined1 auStack_38 [8];
  char local_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  long *local_18;
  long *local_10;
  undefined8 local_8;
  
  iVar4 = (**(code **)(*param_1 + 0x18))();
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar3 != '\0') {
    iVar4 = (int)(param_2[1] - *param_2 >> 4) * -0x55555555;
  }
  if (iVar4 != 0) {
    uVar13 = 0;
    iVar14 = 0;
    lVar15 = 0;
    do {
      while (cVar3 = (**(code **)(*param_1 + 0x20))(param_1,iVar14,&local_28), cVar3 == '\0') {
        iVar14 = iVar14 + 1;
        lVar15 = lVar15 + 0x30;
        uVar13 = uVar13 + 1;
        if (iVar14 == iVar4) goto LAB_00b7d0fc;
      }
      lVar6 = *param_2;
      lVar17 = param_2[1];
      lVar8 = lVar17 - lVar6 >> 4;
      uVar9 = lVar8 * -0x5555555555555555;
      if (uVar9 <= uVar13) {
        uVar1 = uVar13 + 1;
        if (uVar9 < uVar1) {
          FUN_00b7cb18(param_2,uVar1 + lVar8 * 0x5555555555555555);
          lVar6 = *param_2;
        }
        else if (uVar1 < uVar9) {
          lVar8 = lVar6 + lVar15 + 0x30;
          if (lVar17 != lVar8) {
            lVar6 = lVar8;
            do {
              plVar11 = *(long **)(lVar6 + 0x18);
              plVar12 = *(long **)(lVar6 + 0x20);
              if (plVar11 != plVar12) {
                do {
                  while( true ) {
                    paVar7 = (allocator *)(*plVar11 + -0x18);
                    if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00b7d1bc:
                    plVar11 = plVar11 + 3;
                    if (plVar12 == plVar11) goto LAB_00b7d220;
                  }
                  piVar10 = (int *)(*plVar11 + -8);
                  do {
                    iVar5 = *piVar10;
                    cVar3 = '\x01';
                    bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                    if (bVar2) {
                      *piVar10 = iVar5 + -1;
                      cVar3 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar3 != '\0');
                  if (0 < iVar5) goto LAB_00b7d1bc;
                  std::string::_Rep::_M_destroy(paVar7);
                  plVar11 = plVar11 + 3;
                } while (plVar12 != plVar11);
LAB_00b7d220:
                plVar12 = *(long **)(lVar6 + 0x18);
              }
              if (plVar12 != (long *)0x0) {
                operator_delete(plVar12);
              }
              lVar6 = lVar6 + 0x30;
            } while (lVar17 != lVar6);
            lVar6 = *param_2;
          }
          param_2[1] = lVar8;
        }
      }
      local_88 = &local_18;
      uVar13 = uVar13 + 1;
      lVar6 = lVar6 + lVar15;
      (**(code **)(*param_1 + 0x68))(param_1);
      cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"id",1,0,&local_20,local_88);
      if (cVar3 != '\0') {
        FUN_00b77090(param_1,lVar6,1,local_30);
        (**(code **)(*param_1 + 0x80))(param_1,local_18);
      }
      local_18 = (long *)0x0;
      local_10 = (long *)0x0;
      local_8 = 0;
      cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
      if (cVar3 != '\0') {
        plVar11 = *(long **)(lVar6 + 0x18);
        plVar12 = *(long **)(lVar6 + 0x20);
        if (((long)plVar12 - (long)plVar11 >> 3) * -0x5555555555555555 ==
            ((long)local_10 - (long)local_18 >> 3) * -0x5555555555555555) {
          if (plVar11 != plVar12) {
            __s1 = (void *)*plVar11;
            __s2 = (void *)*local_18;
            __n = *(size_t *)((long)__s2 + -0x18);
            plVar16 = local_18;
            if (*(size_t *)((long)__s1 + -0x18) != __n) goto LAB_00b7d2d4;
            do {
              iVar5 = memcmp(__s1,__s2,__n);
              if (iVar5 != 0) goto LAB_00b7d2d4;
              plVar11 = plVar11 + 3;
              plVar16 = plVar16 + 3;
              if (plVar12 == plVar11) goto LAB_00b7d004;
              __s1 = (void *)*plVar11;
              __s2 = (void *)*plVar16;
              __n = *(size_t *)((long)__s1 + -0x18);
            } while (__n == *(size_t *)((long)__s2 + -0x18));
            cVar3 = '\0';
          }
        }
        else {
LAB_00b7d2d4:
          cVar3 = '\0';
        }
      }
LAB_00b7d004:
      cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"blocks",0,cVar3,local_30,&local_20);
      if (cVar3 == '\0') {
        if (local_30[0] != '\0') {
          FUN_00b77900(lVar6 + 0x18,local_88);
        }
      }
      else {
        FUN_00b7c92c(param_1,lVar6 + 0x18,0,auStack_38);
        (**(code **)(*param_1 + 0x80))(param_1,local_20);
      }
      plVar12 = local_10;
      plVar11 = local_18;
      if (local_18 != local_10) {
        do {
          while( true ) {
            paVar7 = (allocator *)(*plVar11 + -0x18);
            if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00b7d064:
            plVar11 = plVar11 + 3;
            if (plVar12 == plVar11) goto LAB_00b7d0b8;
          }
          piVar10 = (int *)(*plVar11 + -8);
          do {
            iVar5 = *piVar10;
            cVar3 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar2) {
              *piVar10 = iVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (0 < iVar5) goto LAB_00b7d064;
          plVar11 = plVar11 + 3;
          std::string::_Rep::_M_destroy(paVar7);
        } while (plVar12 != plVar11);
LAB_00b7d0b8:
        plVar12 = local_18;
      }
      if (plVar12 != (long *)0x0) {
        operator_delete(plVar12);
      }
      iVar14 = iVar14 + 1;
      (**(code **)(*param_1 + 0x70))(param_1);
      (**(code **)(*param_1 + 0x28))(param_1,local_28);
      lVar15 = lVar15 + 0x30;
    } while (iVar14 != iVar4);
  }
LAB_00b7d0fc:
  (**(code **)(*param_1 + 0x30))(param_1);
  return;
}

