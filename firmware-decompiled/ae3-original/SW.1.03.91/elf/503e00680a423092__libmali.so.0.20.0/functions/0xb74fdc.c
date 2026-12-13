// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b74fdc
// address: 0xb74fdc
// body: available
// range: 0xb74fdc-0xb75447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b753f0) */
/* WARNING: Removing unreachable block (ram,0x00b75410) */
/* WARNING: Removing unreachable block (ram,0x00b75400) */
/* WARNING: Removing unreachable block (ram,0x00b753e0) */

void FUN_00b74fdc(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined8 *puVar7;
  allocator *paVar8;
  void *pvVar9;
  int *piVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  void *pvVar15;
  
  pvVar15 = (void *)*param_1;
  pvVar9 = (void *)param_1[1];
  lVar12 = (long)pvVar9 - (long)pvVar15;
  lVar6 = lVar12 >> 5;
  if (lVar6 * -0x3333333333333333 == 0) {
    uVar13 = 0xa0;
  }
  else {
    uVar11 = lVar6 * -0x6666666666666666;
    uVar13 = 0xffffffffffffffa0;
    if (((ulong)(lVar6 * -0x3333333333333333) <= uVar11) && (uVar11 < 0x19999999999999a)) {
      puVar7 = (undefined8 *)0x0;
      puVar14 = (undefined8 *)&DAT_000000a0;
      uVar13 = lVar6 * 0x40;
      if (uVar11 == 0) goto LAB_00b75044;
    }
  }
  puVar7 = operator_new(uVar13);
  pvVar15 = (void *)*param_1;
  pvVar9 = (void *)param_1[1];
  puVar14 = puVar7 + 0x14;
  lVar12 = (long)pvVar9 - (long)pvVar15;
LAB_00b75044:
  puVar1 = (undefined8 *)((long)puVar7 + lVar12);
  if (puVar1 != (undefined8 *)0x0) {
    uVar3 = param_2[1];
    *puVar1 = *param_2;
    puVar1[1] = uVar3;
    puVar1[2] = param_2[2];
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param_2 + 3);
    puVar1[4] = param_2[4];
    puVar1[5] = param_2[5];
    *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param_2 + 6);
    *(undefined1 *)((long)puVar1 + 0x34) = *(undefined1 *)((long)param_2 + 0x34);
    *(undefined1 *)((long)puVar1 + 0x35) = *(undefined1 *)((long)param_2 + 0x35);
    *(undefined1 *)((long)puVar1 + 0x36) = *(undefined1 *)((long)param_2 + 0x36);
    std::string::string((string *)(puVar1 + 7),(string *)(param_2 + 7));
    uVar3 = param_2[9];
    puVar1[8] = param_2[8];
    puVar1[9] = uVar3;
    *(undefined1 *)(puVar1 + 10) = *(undefined1 *)(param_2 + 10);
    std::string::string((string *)(puVar1 + 0xb),(string *)(param_2 + 0xb));
    uVar3 = param_2[0xd];
    puVar1[0xc] = param_2[0xc];
    puVar1[0xd] = uVar3;
    std::string::string((string *)(puVar1 + 0xe),(string *)(param_2 + 0xe));
    uVar3 = param_2[0x10];
    puVar1[0xf] = param_2[0xf];
    puVar1[0x10] = uVar3;
    std::string::string((string *)(puVar1 + 0x11),(string *)(param_2 + 0x11));
    uVar3 = param_2[0x13];
    puVar1[0x12] = param_2[0x12];
    puVar1[0x13] = uVar3;
    pvVar15 = (void *)*param_1;
    pvVar9 = (void *)param_1[1];
  }
  if (pvVar9 != pvVar15) {
    lVar6 = (long)pvVar15 + 0xa0;
    uVar11 = ((ulong)((long)pvVar9 - lVar6) >> 5) * 0x4cccccccccccccd & 0x7ffffffffffffff;
    puVar14 = puVar7;
    puVar1 = puVar7;
    do {
      if (puVar14 != (undefined8 *)0x0) {
        uVar3 = *(undefined8 *)(lVar6 + -0x98);
        *puVar14 = *(undefined8 *)(lVar6 + -0xa0);
        puVar14[1] = uVar3;
        puVar14[2] = *(undefined8 *)(lVar6 + -0x90);
        *(undefined4 *)(puVar14 + 3) = *(undefined4 *)(lVar6 + -0x88);
        puVar14[4] = *(undefined8 *)(lVar6 + -0x80);
        puVar14[5] = *(undefined8 *)(lVar6 + -0x78);
        *(undefined4 *)(puVar14 + 6) = *(undefined4 *)(lVar6 + -0x70);
        *(undefined1 *)((long)puVar14 + 0x34) = *(undefined1 *)(lVar6 + -0x6c);
        *(undefined1 *)((long)puVar14 + 0x35) = *(undefined1 *)(lVar6 + -0x6b);
        *(undefined1 *)((long)puVar14 + 0x36) = *(undefined1 *)(lVar6 + -0x6a);
        puVar14[7] = *(undefined8 *)(lVar6 + -0x68);
        uVar3 = *(undefined8 *)(lVar6 + -0x58);
        *(undefined1 **)(lVar6 + -0x68) = &DAT_0140e830;
        puVar1[8] = *(undefined8 *)(lVar6 + -0x60);
        puVar1[9] = uVar3;
        *(undefined1 *)(puVar14 + 10) = *(undefined1 *)(lVar6 + -0x50);
        puVar14[0xb] = *(undefined8 *)(lVar6 + -0x48);
        *(undefined1 **)(lVar6 + -0x48) = &DAT_0140e830;
        uVar3 = *(undefined8 *)(lVar6 + -0x38);
        puVar1[0xc] = *(undefined8 *)(lVar6 + -0x40);
        puVar1[0xd] = uVar3;
        puVar14[0xe] = *(undefined8 *)(lVar6 + -0x30);
        *(undefined1 **)(lVar6 + -0x30) = &DAT_0140e830;
        uVar3 = *(undefined8 *)(lVar6 + -0x20);
        puVar1[0xf] = *(undefined8 *)(lVar6 + -0x28);
        puVar1[0x10] = uVar3;
        puVar14[0x11] = *(undefined8 *)(lVar6 + -0x18);
        *(undefined1 **)(lVar6 + -0x18) = &DAT_0140e830;
        uVar3 = *(undefined8 *)(lVar6 + -8);
        puVar1[0x12] = *(undefined8 *)(lVar6 + -0x10);
        puVar1[0x13] = uVar3;
      }
      lVar6 = lVar6 + 0xa0;
      puVar14 = puVar14 + 0x14;
      puVar1 = puVar1 + 0x14;
    } while (lVar6 != (long)pvVar15 + uVar11 * 0xa0 + 0x140);
    pvVar9 = (void *)*param_1;
    pvVar15 = (void *)param_1[1];
    puVar14 = puVar7 + uVar11 * 0x14 + 0x28;
    if (pvVar9 != pvVar15) {
LAB_00b75284:
      do {
        paVar8 = (allocator *)(*(long *)((long)pvVar9 + 0x88) + -0x18);
        if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00b7523c:
          lVar6 = *(long *)((long)pvVar9 + 0x70);
          paVar8 = (allocator *)(lVar6 + -0x18);
          if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00b75250;
LAB_00b752dc:
          piVar10 = (int *)(lVar6 + -8);
          do {
            iVar2 = *piVar10;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (0 < iVar2) goto LAB_00b75250;
          std::string::_Rep::_M_destroy(paVar8);
          lVar6 = *(long *)((long)pvVar9 + 0x58);
          paVar8 = (allocator *)(lVar6 + -0x18);
          if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00b75320;
LAB_00b75264:
          lVar6 = *(long *)((long)pvVar9 + 0x38);
        }
        else {
          piVar10 = (int *)(*(long *)((long)pvVar9 + 0x88) + -8);
          do {
            iVar2 = *piVar10;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (0 < iVar2) goto LAB_00b7523c;
          std::string::_Rep::_M_destroy(paVar8);
          lVar6 = *(long *)((long)pvVar9 + 0x70);
          paVar8 = (allocator *)(lVar6 + -0x18);
          if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00b752dc;
LAB_00b75250:
          lVar6 = *(long *)((long)pvVar9 + 0x58);
          paVar8 = (allocator *)(lVar6 + -0x18);
          if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00b75264;
LAB_00b75320:
          piVar10 = (int *)(lVar6 + -8);
          do {
            iVar2 = *piVar10;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (0 < iVar2) goto LAB_00b75264;
          std::string::_Rep::_M_destroy(paVar8);
          lVar6 = *(long *)((long)pvVar9 + 0x38);
        }
        if ((allocator *)(lVar6 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar10 = (int *)(lVar6 + -8);
          do {
            iVar2 = *piVar10;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar2 < 1) {
            pvVar9 = (void *)((long)pvVar9 + 0xa0);
            std::string::_Rep::_M_destroy((allocator *)(lVar6 + -0x18));
            if (pvVar15 == pvVar9) break;
            goto LAB_00b75284;
          }
        }
        pvVar9 = (void *)((long)pvVar9 + 0xa0);
      } while (pvVar15 != pvVar9);
      pvVar15 = (void *)*param_1;
    }
  }
  if (pvVar15 != (void *)0x0) {
    operator_delete(pvVar15);
  }
  *param_1 = (long)puVar7;
  param_1[1] = (long)puVar14;
  param_1[2] = (long)puVar7 + uVar13;
  return;
}

