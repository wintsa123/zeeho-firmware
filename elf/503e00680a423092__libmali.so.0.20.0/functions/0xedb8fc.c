// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00edb8fc
// address: 0xedb8fc
// body: available
// range: 0xedb8fc-0xedbe1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edb8fc(long *param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long local_38;
  long local_30;
  long local_18;
  long local_10;
  
  lVar2 = FUN_00fcdc1c();
  lVar3 = FUN_00fcdc28();
  if (lVar3 == lVar2) {
    FUN_00fd3294(&local_38,lVar3,1);
    FUN_00fd3294(&local_18,lVar3,2);
  }
  else {
    FUN_00fcebf4(&local_38,lVar2,1);
    FUN_00fcebf4(&local_18,lVar2,2);
  }
  lVar2 = *param_1;
  plVar8 = (long *)(lVar2 + 8);
  lVar10 = lVar2 + (ulong)*(uint *)(param_1 + 2) * 0x28;
joined_r0x00edb99c:
  if (lVar2 != lVar10) {
    do {
      lVar7 = *plVar8;
      if (lVar7 == local_38) {
        if (lVar3 == lVar7) {
          cVar1 = FUN_00fd4970(plVar8,&local_38);
        }
        else {
          cVar1 = FUN_00fce01c();
        }
        if (cVar1 == '\0') {
          lVar7 = *plVar8;
          goto LAB_00edb9d0;
        }
      }
      else {
LAB_00edb9d0:
        if (local_18 == lVar7) {
          if (lVar3 == lVar7) {
            cVar1 = FUN_00fd4970(plVar8,&local_18);
          }
          else {
            cVar1 = FUN_00fce01c();
          }
          if (cVar1 != '\0') goto LAB_00edba08;
        }
        lVar7 = *(long *)(lVar2 + 0x20);
        if (lVar7 != 0) {
          if (lVar3 == *(long *)(lVar7 + 0x20)) {
            lVar9 = *(long *)(lVar7 + 0x28);
            if (lVar9 != 0) {
              lVar5 = lVar9 + *(long *)(lVar9 + -8) * 0x20;
              while (lVar4 = lVar5, lVar9 != lVar5) {
                while (lVar5 = lVar4 + -0x20, lVar3 != *(long *)(lVar4 + -0x18)) {
                  FUN_00fce240(lVar4 + -0x18);
                  lVar4 = lVar5;
                  if (lVar9 == lVar5) goto LAB_00edbb8c;
                }
                lVar4 = *(long *)(lVar4 + -0x10);
                if (lVar4 != 0) {
                  lVar6 = lVar4 + *(long *)(lVar4 + -8) * 0x20;
                  while (lVar12 = lVar6, lVar4 != lVar6) {
                    while (lVar6 = lVar12 + -0x20, lVar3 != *(long *)(lVar12 + -0x18)) {
                      FUN_00fce240(lVar12 + -0x18);
                      lVar12 = lVar6;
                      if (lVar4 == lVar6) goto LAB_00edbbd0;
                    }
                    lVar12 = *(long *)(lVar12 + -0x10);
                    if (lVar12 != 0) {
                      for (lVar11 = lVar12 + *(long *)(lVar12 + -8) * 0x20; lVar12 != lVar11;
                          lVar11 = lVar11 + -0x20) {
                        FUN_005deeac(lVar11 + -0x18);
                      }
                      operator_delete__((void *)(lVar12 + -8));
                    }
                  }
LAB_00edbbd0:
                  operator_delete__((void *)(lVar4 + -8));
                }
              }
LAB_00edbb8c:
              operator_delete__((void *)(lVar9 + -8));
            }
          }
          else {
            FUN_00fce240(lVar7 + 0x20);
          }
          FUN_00f0ff88(lVar7);
          FUN_00f0bd44(lVar7);
        }
      }
LAB_00edba08:
      if (lVar3 == *plVar8) {
        lVar7 = *(long *)(lVar2 + 0x10);
        if (lVar7 != 0) goto code_r0x00edba1c;
      }
      else {
        FUN_00fce240(plVar8);
      }
      lVar2 = lVar2 + 0x28;
      plVar8 = plVar8 + 5;
      if (lVar10 == lVar2) break;
    } while( true );
  }
  if (lVar3 == local_18) {
    if (local_10 != 0) {
      lVar2 = local_10 + *(long *)(local_10 + -8) * 0x20;
      while (lVar10 = lVar2, local_10 != lVar2) {
        while (lVar2 = lVar10 + -0x20, lVar3 != *(long *)(lVar10 + -0x18)) {
          FUN_00fce240(lVar10 + -0x18);
          lVar10 = lVar2;
          if (local_10 == lVar2) goto LAB_00edbd64;
        }
        lVar10 = *(long *)(lVar10 + -0x10);
        if (lVar10 != 0) {
          lVar7 = lVar10 + *(long *)(lVar10 + -8) * 0x20;
          while (lVar9 = lVar7, lVar10 != lVar7) {
            while (lVar7 = lVar9 + -0x20, lVar3 != *(long *)(lVar9 + -0x18)) {
              FUN_00fce240(lVar9 + -0x18);
              lVar9 = lVar7;
              if (lVar10 == lVar7) goto LAB_00edbda8;
            }
            lVar9 = *(long *)(lVar9 + -0x10);
            if (lVar9 != 0) {
              for (lVar5 = lVar9 + *(long *)(lVar9 + -8) * 0x20; lVar9 != lVar5;
                  lVar5 = lVar5 + -0x20) {
                FUN_005deeac(lVar5 + -0x18);
              }
              operator_delete__((void *)(lVar9 + -8));
            }
          }
LAB_00edbda8:
          operator_delete__((void *)(lVar10 + -8));
        }
      }
LAB_00edbd64:
      operator_delete__((void *)(local_10 + -8));
    }
  }
  else {
    FUN_00fce240(&local_18);
  }
  if (lVar3 == local_38) {
    if (local_30 != 0) {
      lVar2 = local_30 + *(long *)(local_30 + -8) * 0x20;
      while (lVar10 = lVar2, local_30 != lVar2) {
        while (lVar2 = lVar10 + -0x20, lVar3 != *(long *)(lVar10 + -0x18)) {
          FUN_00fce240(lVar10 + -0x18);
          lVar10 = lVar2;
          if (local_30 == lVar2) goto LAB_00edbc8c;
        }
        lVar10 = *(long *)(lVar10 + -0x10);
        if (lVar10 != 0) {
          lVar7 = lVar10 + *(long *)(lVar10 + -8) * 0x20;
          while (lVar9 = lVar7, lVar10 != lVar7) {
            while (lVar7 = lVar9 + -0x20, lVar3 != *(long *)(lVar9 + -0x18)) {
              FUN_00fce240(lVar9 + -0x18);
              lVar9 = lVar7;
              if (lVar10 == lVar7) goto LAB_00edbce8;
            }
            lVar9 = *(long *)(lVar9 + -0x10);
            if (lVar9 != 0) {
              for (lVar5 = lVar9 + *(long *)(lVar9 + -8) * 0x20; lVar9 != lVar5;
                  lVar5 = lVar5 + -0x20) {
                FUN_005deeac(lVar5 + -0x18);
              }
              operator_delete__((void *)(lVar9 + -8));
            }
          }
LAB_00edbce8:
          operator_delete__((void *)(lVar10 + -8));
        }
      }
LAB_00edbc8c:
      operator_delete__((void *)(local_30 + -8));
      return;
    }
  }
  else {
    FUN_00fce240(&local_38);
  }
  return;
code_r0x00edba1c:
  lVar9 = lVar7 + *(long *)(lVar7 + -8) * 0x20;
  while (lVar5 = lVar9, lVar7 != lVar9) {
    while (lVar9 = lVar5 + -0x20, lVar3 != *(long *)(lVar5 + -0x18)) {
      FUN_00fce240(lVar5 + -0x18);
      lVar5 = lVar9;
      if (lVar7 == lVar9) goto LAB_00edba4c;
    }
    lVar5 = *(long *)(lVar5 + -0x10);
    if (lVar5 != 0) {
      lVar4 = lVar5 + *(long *)(lVar5 + -8) * 0x20;
      while (lVar6 = lVar4, lVar5 != lVar4) {
        while (lVar4 = lVar6 + -0x20, lVar3 != *(long *)(lVar6 + -0x18)) {
          FUN_00fce240(lVar6 + -0x18);
          lVar6 = lVar4;
          if (lVar5 == lVar4) goto LAB_00edbaec;
        }
        lVar6 = *(long *)(lVar6 + -0x10);
        if (lVar6 != 0) {
          for (lVar12 = lVar6 + *(long *)(lVar6 + -8) * 0x20; lVar6 != lVar12;
              lVar12 = lVar12 + -0x20) {
            FUN_005deeac(lVar12 + -0x18);
          }
          operator_delete__((void *)(lVar6 + -8));
        }
      }
LAB_00edbaec:
      operator_delete__((void *)(lVar5 + -8));
    }
  }
LAB_00edba4c:
  lVar2 = lVar2 + 0x28;
  plVar8 = plVar8 + 5;
  operator_delete__((void *)(lVar7 + -8));
  goto joined_r0x00edb99c;
}

