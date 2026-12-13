// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_0096a8b8
// address: 0x96a8b8
// body: available
// range: 0x96a8b8-0x96ac83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0096ab3c) */
/* WARNING: Removing unreachable block (ram,0x0096ac04) */
/* WARNING: Removing unreachable block (ram,0x0096abc8) */
/* WARNING: Removing unreachable block (ram,0x0096abdc) */
/* WARNING: Removing unreachable block (ram,0x0096abfc) */

void FUN_0096a8b8(long param_1,ulong param_2,undefined8 param_3)

{
  uint uVar1;
  byte *pbVar2;
  ulong uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  size_t __size;
  long *plVar9;
  long *__ptr;
  allocator *paVar10;
  ulong uVar11;
  long *plVar12;
  int *piVar13;
  long *plVar14;
  ulong uVar15;
  undefined8 uVar16;
  long *plVar17;
  ulong uVar18;
  undefined4 local_7c;
  allocator aaStack_50 [16];
  undefined1 *local_40;
  ulong local_38;
  undefined **local_30;
  undefined8 local_28;
  byte *local_20;
  byte *local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  local_8 = *(undefined8 *)(param_1 + 8);
  uVar15 = 0;
  local_18 = (byte *)0x0;
  local_10 = 1;
  local_20 = (byte *)0x0;
  local_28 = 0;
  local_30 = &PTR_LAB_013968c0;
  FUN_0101efd8(&local_30,0,0,0);
  do {
    while( true ) {
      bVar4 = (byte)param_2 & 0x7f;
      param_2 = param_2 >> 7;
      bVar5 = bVar4 | 0x80;
      if (param_2 == 0) {
        bVar5 = bVar4;
      }
      uVar1 = (int)uVar15 + 1;
      uVar15 = (ulong)uVar1;
      pbVar2 = local_18 + 1;
      if (local_20 <= local_18) break;
      *local_18 = bVar5;
      local_18 = pbVar2;
      if (param_2 == 0) goto LAB_0096a95c;
    }
    FUN_0101f140(&local_30);
  } while (param_2 != 0);
LAB_0096a95c:
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar16 = *(undefined8 *)(param_1 + 0x10);
    FUN_01010fb4(&local_38,param_3);
    FUN_0096a2b8(uVar16,&local_38);
    if ((undefined8 *)(local_38 - 0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0096372c((undefined8 *)(local_38 - 0x18),&local_40);
    }
    if (1 < uVar1) {
      uVar18 = 1;
      do {
        plVar17 = *(long **)(param_1 + 0x10);
        std::string::string((string *)&local_40,"",aaStack_50);
        uVar1 = *(uint *)(plVar17 + 1);
        if (uVar1 < *(uint *)((long)plVar17 + 0xc)) {
          plVar9 = (long *)*plVar17;
        }
        else {
          uVar3 = (ulong)*(uint *)((long)plVar17 + 0xc) + 2;
          uVar11 = uVar3 | uVar3 >> 1;
          uVar11 = uVar11 | uVar11 >> 2;
          uVar11 = uVar11 | uVar11 >> 4;
          uVar11 = uVar11 | uVar11 >> 8;
          local_38 = (uVar11 | uVar11 >> 0x10 | uVar3 >> 0x20) + 1;
          if (local_38 < 0x100000000) {
            __size = local_38 * 8;
            local_7c = (undefined4)local_38;
          }
          else {
            local_38 = 0xffffffff;
            local_7c = 0xffffffff;
            __size = 0x7fffffff8;
          }
          plVar9 = malloc(__size);
          if (plVar9 == (long *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar1 = *(uint *)(plVar17 + 1);
          }
          __ptr = (long *)*plVar17;
          plVar14 = __ptr + uVar1;
          if (__ptr != plVar14) {
            plVar12 = plVar9;
            do {
              if (plVar12 != (long *)0x0) {
                *plVar12 = *__ptr;
                *__ptr = (long)&DAT_0140e830;
              }
              __ptr = __ptr + 1;
              plVar12 = plVar12 + 1;
            } while (plVar14 != __ptr);
            __ptr = (long *)*plVar17;
            plVar14 = __ptr + *(uint *)(plVar17 + 1);
            if (__ptr != plVar14) {
              do {
                plVar14 = plVar14 + -1;
                paVar10 = (allocator *)(*plVar14 + -0x18);
                if (paVar10 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                  piVar13 = (int *)(*plVar14 + -8);
                  do {
                    iVar6 = *piVar13;
                    cVar7 = '\x01';
                    bVar8 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                    if (bVar8) {
                      *piVar13 = iVar6 + -1;
                      cVar7 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar7 != '\0');
                  if (iVar6 < 1) {
                    std::string::_Rep::_M_destroy(paVar10);
                  }
                }
              } while (plVar14 != __ptr);
              __ptr = (long *)*plVar17;
            }
          }
          if (__ptr != plVar17 + 2) {
            free(__ptr);
          }
          *(undefined4 *)((long)plVar17 + 0xc) = local_7c;
          uVar1 = *(uint *)(plVar17 + 1);
          *plVar17 = (long)plVar9;
        }
        if (plVar9 + uVar1 == (long *)0x0) {
          *(uint *)(plVar17 + 1) = uVar1 + 1;
          if ((undefined8 *)(local_40 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_0096372c(local_40 + -0x18,&local_38);
          }
        }
        else {
          plVar9[uVar1] = (long)local_40;
          local_40 = &DAT_0140e830;
          *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 != uVar15);
    }
  }
  local_30 = (undefined **)&DAT_013b0710;
  FUN_0101eec8(&local_30);
  return;
}

