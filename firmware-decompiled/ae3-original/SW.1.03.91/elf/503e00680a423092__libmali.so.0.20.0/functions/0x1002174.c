// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_01002174
// address: 0x1002174
// body: available
// range: 0x1002174-0x1002487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01002458) */
/* WARNING: Removing unreachable block (ram,0x010021fc) */
/* WARNING: Removing unreachable block (ram,0x010022e0) */
/* WARNING: Removing unreachable block (ram,0x010022bc) */
/* WARNING: Removing unreachable block (ram,0x010022d0) */
/* WARNING: Removing unreachable block (ram,0x010022d8) */
/* WARNING: Removing unreachable block (ram,0x01002468) */
/* WARNING: Removing unreachable block (ram,0x01002478) */

void FUN_01002174(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined1 param_11)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  allocator *paVar7;
  long *plVar8;
  int *piVar9;
  long *plVar10;
  long lVar11;
  undefined1 *puVar13;
  undefined1 *puVar12;
  undefined1 auStack_c0 [8];
  ulong local_b8;
  long local_b0;
  long local_98;
  long local_90;
  void *local_88;
  undefined1 *local_70;
  uint local_68;
  undefined1 auStack_60 [96];
  
  FUN_01001a7c(auStack_c0,param_1,param_3,param_4,param_5,param_6,param_7,param_9,param_10);
  if ((code *)param_1[6] == (code *)0x0) {
    if (local_b8 != 0) {
      plVar8 = (long *)*param_1;
      uVar5 = (int)(param_1[1] - (long)plVar8 >> 3) * -0x55555555;
      if (uVar5 != 0) {
        uVar6 = 0;
        plVar10 = plVar8;
        do {
          lVar11 = *plVar10;
          plVar10 = plVar10 + 3;
          if ((*(ulong *)(lVar11 + 8) <= local_b8) && (local_b8 <= *(ulong *)(lVar11 + 0x10))) {
            lVar11 = (ulong)uVar6 * 0x18;
            goto LAB_01002368;
          }
          uVar6 = uVar6 + 1;
        } while (uVar5 != uVar6);
      }
      lVar11 = 0x17ffffffe8;
LAB_01002368:
      FUN_00fff898(param_1,*(undefined8 *)((long)plVar8 + lVar11 + 0x10),param_2);
    }
    FUN_00fffc50(auStack_c0,0,param_2,param_11,1);
  }
  else {
    (*(code *)param_1[6])(auStack_c0,param_1[7]);
  }
  puVar4 = local_70;
  puVar13 = local_70 + (ulong)local_68 * 0x18;
  if (local_70 != puVar13) {
    do {
      while( true ) {
        puVar12 = puVar13 + -0x18;
        paVar7 = (allocator *)(*(long *)(puVar13 + -8) + -0x18);
        if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_01002200:
        puVar13 = puVar12;
        if (puVar4 == puVar12) goto LAB_01002254;
      }
      piVar9 = (int *)(*(long *)(puVar13 + -8) + -8);
      do {
        iVar1 = *piVar9;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (0 < iVar1) goto LAB_01002200;
      std::string::_Rep::_M_destroy(paVar7);
      puVar13 = puVar12;
    } while (puVar4 != puVar12);
  }
LAB_01002254:
  if (local_70 != auStack_60) {
    free(local_70);
  }
  if (local_88 != (void *)0x0) {
    operator_delete(local_88);
  }
  if ((allocator *)(local_90 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_90 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_90 + -0x18));
    }
  }
  if ((allocator *)(local_98 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_98 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_98 + -0x18));
    }
  }
  if ((allocator *)(local_b0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_b0 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_b0 + -0x18));
    }
  }
  return;
}

