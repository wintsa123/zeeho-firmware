// 功能：功能未能确认；可见将 0xca 写入 lVar11 偏移 0x44 处的操作。
// rea decompile_all
// name: FUN_00368ca0
// address: 0x368ca0
// body: available
// range: 0x368ca0-0x36912f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00368ca0(long param_1,undefined8 param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  void *__s;
  long *plVar7;
  long lVar8;
  byte bVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  uint local_34;
  long local_30;
  long *local_28;
  code *local_18;
  
  FUN_00368980(&local_30);
  if (local_30 == 0) {
    *local_28 = 0;
    local_28[1] = 0;
    local_28[2] = 0;
    local_28[3] = 0;
    return 0;
  }
  uVar10 = 0;
  do {
    lVar6 = FUN_003669e0(&local_30);
    uVar10 = (ulong)(uint)((int)uVar10 + (int)*(undefined8 *)(lVar6 + 8));
  } while (local_30 != 0);
  *local_28 = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  if (uVar10 != 0) {
    __s = (void *)FUN_003a4440(param_1 + 0x84ed0,uVar10 << 5);
    *local_28 = (long)__s;
    if (__s == (void *)0x0) {
      return 2;
    }
    memset(__s,0,uVar10 << 5);
    local_28[1] = uVar10;
    FUN_00368640(&local_30);
    if (local_30 != 0) {
      bVar3 = true;
      do {
        lVar6 = 0;
        uVar10 = 0;
        plVar7 = (long *)FUN_003687e0(&local_30,&local_34);
        uVar13 = *(uint *)(plVar7 + 3);
        if (*(uint *)(plVar7 + 3) < *(uint *)(local_28 + 3)) {
          uVar13 = *(uint *)(local_28 + 3);
        }
        *(uint *)(local_28 + 3) = uVar13;
        uVar13 = *(uint *)((long)plVar7 + 0x1c);
        if (*(uint *)((long)plVar7 + 0x1c) < *(uint *)((long)local_28 + 0x1c)) {
          uVar13 = *(uint *)((long)local_28 + 0x1c);
        }
        *(uint *)((long)local_28 + 0x1c) = uVar13;
        if (plVar7[1] != 0) {
LAB_00368db4:
          do {
            while( true ) {
              plVar1 = (long *)(*plVar7 + lVar6);
              if ((local_18 == (code *)0x0) ||
                 (cVar4 = (*local_18)(*(undefined8 *)(*plVar7 + lVar6)), cVar4 != '\0')) break;
LAB_00368f0c:
              uVar10 = uVar10 + 1;
              lVar6 = lVar6 + 0x20;
              if ((ulong)plVar7[1] <= uVar10) goto LAB_00368f20;
            }
            if (bVar3) {
LAB_00368fac:
              lVar11 = *plVar1;
            }
            else {
              lVar11 = *plVar1;
              if ((param_3 == 6) && (*(int *)(lVar11 + 0x5c) != -1)) {
                if (local_28[2] != 0) {
                  uVar13 = 0xffffffff;
                  uVar15 = 0;
                  do {
                    lVar8 = *(long *)(*local_28 + uVar15 * 0x20);
                    iVar5 = FUN_0053e6a0(*(undefined8 *)(lVar8 + 0x50),
                                         *(undefined8 *)(lVar11 + 0x50),0x400);
                    if (iVar5 == 0) goto LAB_00368e30;
                    uVar14 = (uint)uVar15;
                    uVar15 = (ulong)(uVar14 + 1);
                    if (*(int *)(lVar8 + 0x5c) == *(int *)(lVar11 + 0x5c)) {
                      uVar13 = uVar14;
                    }
                  } while (uVar15 < (ulong)local_28[2]);
                  uVar15 = (ulong)uVar13;
                  goto LAB_00368e30;
                }
              }
              else {
                uVar15 = 0;
                if (local_28[2] != 0) {
                  do {
                    iVar5 = FUN_0053e6a0(*(undefined8 *)
                                          (*(long *)(*local_28 + uVar15 * 0x20) + 0x50),
                                         *(undefined8 *)(lVar11 + 0x50),0x400);
                    if (iVar5 == 0) goto LAB_00368e30;
                    uVar15 = (ulong)((int)uVar15 + 1);
                  } while (uVar15 < (ulong)local_28[2]);
                  uVar15 = 0xffffffff;
LAB_00368e30:
                  if ((int)uVar15 == -1) goto LAB_00368fac;
                  lVar12 = *local_28;
                  lVar8 = *(long *)(lVar12 + uVar15 * 0x20);
                  if (param_3 == 1) {
                    if ((*(int *)(lVar8 + 0x3c) == 8) || (*(char *)(lVar8 + 0x30) != '\0')) {
                      lVar11 = *plVar1;
                      if (*(int *)(lVar11 + 0x3c) == 8) goto LAB_00368e54;
                      cVar4 = '\x01';
                    }
                    else {
                      lVar11 = *plVar1;
                      if (*(int *)(lVar11 + 0x3c) == 8) {
                        return 3;
                      }
                      cVar4 = '\0';
                    }
                    if (*(char *)(lVar11 + 0x30) != cVar4) {
                      return 3;
                    }
                  }
                  else {
                    lVar11 = *plVar1;
                  }
LAB_00368e54:
                  if (((int)(uint)*(byte *)(lVar8 + 0x87) >> (local_34 & 0x1f) & 1U) == 0) {
                    FUN_00366b60(lVar11);
                    lVar11 = *(long *)(lVar12 + uVar15 * 0x20);
                    lVar8 = *plVar1;
                    if (param_3 == 6) {
LAB_00368e7c:
                      bVar9 = *(byte *)(lVar11 + 0x85);
                    }
                    else {
                      bVar9 = *(byte *)(lVar11 + 0x85);
                      if (((bVar9 == 0) && (*(char *)(lVar8 + 0x85) != '\0')) &&
                         (*(int *)(lVar11 + 0x70) != *(int *)(lVar8 + 0x70))) {
                        FUN_00365620(lVar11,lVar8);
                        goto LAB_00368e7c;
                      }
                    }
                    *(byte *)(lVar11 + 0x84) = *(byte *)(lVar8 + 0x84) | *(byte *)(lVar11 + 0x84);
                    *(byte *)(lVar11 + 0x85) = bVar9 | *(byte *)(lVar8 + 0x85);
                    *(byte *)(lVar11 + 0x87) = *(byte *)(lVar8 + 0x87) | *(byte *)(lVar11 + 0x87);
                    *(byte *)(lVar11 + 0x86) = *(byte *)(lVar8 + 0x86) | *(byte *)(lVar11 + 0x86);
                    FUN_00385720(lVar11);
                    if ((*(int *)(lVar11 + 0x5c) == -1) && (*(int *)(lVar8 + 0x5c) != -1)) {
                      *(int *)(lVar11 + 0x5c) = *(int *)(lVar8 + 0x5c);
                    }
                    if ((*(int *)(lVar11 + 0x88) == -1) && (*(int *)(lVar8 + 0x88) != -1)) {
                      *(int *)(lVar11 + 0x88) = *(int *)(lVar8 + 0x88);
                    }
                    FUN_00366e20(lVar11,lVar8);
                    if ((*(char *)(lVar8 + 0x85) == '\0') || (*(int *)(lVar11 + 0x44) != 0xca)) {
                      if (*(char *)(lVar11 + 0x85) == '\0') {
                        *(undefined4 *)(lVar11 + 0x44) = 0xca;
                      }
                      goto LAB_00368f0c;
                    }
                    uVar10 = uVar10 + 1;
                    *(undefined4 *)(lVar11 + 0x44) = *(undefined4 *)(lVar8 + 0x44);
                    lVar6 = lVar6 + 0x20;
                    if ((ulong)plVar7[1] <= uVar10) break;
                    goto LAB_00368db4;
                  }
                }
              }
            }
            FUN_00366b60(lVar11,local_34);
            uVar10 = uVar10 + 1;
            lVar6 = lVar6 + 0x20;
            lVar11 = plVar1[1];
            plVar2 = (long *)(*local_28 + local_28[2] * 0x20);
            *plVar2 = *plVar1;
            plVar2[1] = lVar11;
            lVar11 = plVar1[3];
            plVar2[2] = plVar1[2];
            plVar2[3] = lVar11;
            local_28[2] = local_28[2] + 1;
          } while (uVar10 < (ulong)plVar7[1]);
        }
LAB_00368f20:
        bVar3 = false;
      } while (local_30 != 0);
    }
  }
  return 0;
}

