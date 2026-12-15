// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_0096a4bc
// address: 0x96a4bc
// body: available
// range: 0x96a4bc-0x96a8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0096a770) */
/* WARNING: Removing unreachable block (ram,0x0096a838) */
/* WARNING: Removing unreachable block (ram,0x0096a7fc) */
/* WARNING: Removing unreachable block (ram,0x0096a810) */
/* WARNING: Removing unreachable block (ram,0x0096a830) */

void FUN_0096a4bc(long param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  byte bVar6;
  size_t __size;
  long *plVar7;
  long *__ptr;
  allocator *paVar8;
  byte bVar9;
  ulong uVar10;
  long *plVar11;
  int *piVar12;
  long *plVar13;
  ulong uVar14;
  undefined8 uVar15;
  long *plVar16;
  ulong uVar17;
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
  uVar14 = 1;
  local_18 = (byte *)0x0;
  local_10 = 1;
  local_20 = (byte *)0x0;
  local_28 = 0;
  local_30 = &PTR_LAB_013968c0;
  FUN_0101efd8(&local_30,0,0,0);
  do {
    bVar6 = (byte)param_2;
    param_2 = param_2 >> 7;
    bVar9 = bVar6 & 0x7f;
    if (param_2 == 0) {
      bVar5 = false;
      if ((bVar6 >> 6 & 1) != 0) goto LAB_0096a530;
LAB_0096a538:
      if (local_20 <= local_18) goto LAB_0096a590;
LAB_0096a548:
      *local_18 = bVar9;
      local_18 = local_18 + 1;
    }
    else {
      if ((param_2 != -1) || (bVar5 = false, (bVar6 >> 6 & 1) == 0)) {
LAB_0096a530:
        bVar9 = bVar9 | 0x80;
        bVar5 = true;
        goto LAB_0096a538;
      }
      if (local_18 < local_20) goto LAB_0096a548;
LAB_0096a590:
      FUN_0101f140(&local_30);
    }
    if (!bVar5) {
      if (*(char *)(param_1 + 0x18) != '\0') {
        uVar15 = *(undefined8 *)(param_1 + 0x10);
        FUN_01010fb4(&local_38,param_3);
        FUN_0096a2b8(uVar15,&local_38);
        if ((undefined8 *)(local_38 - 0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_0096372c((undefined8 *)(local_38 - 0x18),&local_40);
        }
        if (1 < uVar14) {
          uVar17 = 1;
          do {
            plVar16 = *(long **)(param_1 + 0x10);
            std::string::string((string *)&local_40,"",aaStack_50);
            uVar3 = *(uint *)(plVar16 + 1);
            if (uVar3 < *(uint *)((long)plVar16 + 0xc)) {
              plVar7 = (long *)*plVar16;
            }
            else {
              uVar1 = (ulong)*(uint *)((long)plVar16 + 0xc) + 2;
              uVar10 = uVar1 | uVar1 >> 1;
              uVar10 = uVar10 | uVar10 >> 2;
              uVar10 = uVar10 | uVar10 >> 4;
              uVar10 = uVar10 | uVar10 >> 8;
              local_38 = (uVar10 | uVar10 >> 0x10 | uVar1 >> 0x20) + 1;
              if (local_38 < 0x100000000) {
                __size = local_38 * 8;
                local_7c = (undefined4)local_38;
              }
              else {
                local_38 = 0xffffffff;
                local_7c = 0xffffffff;
                __size = 0x7fffffff8;
              }
              plVar7 = malloc(__size);
              if (plVar7 == (long *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
                uVar3 = *(uint *)(plVar16 + 1);
              }
              __ptr = (long *)*plVar16;
              plVar13 = __ptr + uVar3;
              if (__ptr != plVar13) {
                plVar11 = plVar7;
                do {
                  if (plVar11 != (long *)0x0) {
                    *plVar11 = *__ptr;
                    *__ptr = (long)&DAT_0140e830;
                  }
                  __ptr = __ptr + 1;
                  plVar11 = plVar11 + 1;
                } while (plVar13 != __ptr);
                __ptr = (long *)*plVar16;
                plVar13 = __ptr + *(uint *)(plVar16 + 1);
                if (__ptr != plVar13) {
                  do {
                    plVar13 = plVar13 + -1;
                    paVar8 = (allocator *)(*plVar13 + -0x18);
                    if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                      piVar12 = (int *)(*plVar13 + -8);
                      do {
                        iVar2 = *piVar12;
                        cVar4 = '\x01';
                        bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
                        if (bVar5) {
                          *piVar12 = iVar2 + -1;
                          cVar4 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar4 != '\0');
                      if (iVar2 < 1) {
                        std::string::_Rep::_M_destroy(paVar8);
                      }
                    }
                  } while (plVar13 != __ptr);
                  __ptr = (long *)*plVar16;
                }
              }
              if (__ptr != plVar16 + 2) {
                free(__ptr);
              }
              *(undefined4 *)((long)plVar16 + 0xc) = local_7c;
              uVar3 = *(uint *)(plVar16 + 1);
              *plVar16 = (long)plVar7;
            }
            if (plVar7 + uVar3 == (long *)0x0) {
              *(uint *)(plVar16 + 1) = uVar3 + 1;
              if ((undefined8 *)(local_40 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
                FUN_0096372c(local_40 + -0x18,&local_38);
              }
            }
            else {
              plVar7[uVar3] = (long)local_40;
              local_40 = &DAT_0140e830;
              *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 != uVar14);
        }
      }
      local_30 = (undefined **)&DAT_013b0710;
      FUN_0101eec8(&local_30);
      return;
    }
    uVar14 = (ulong)((int)uVar14 + 1);
  } while( true );
}

