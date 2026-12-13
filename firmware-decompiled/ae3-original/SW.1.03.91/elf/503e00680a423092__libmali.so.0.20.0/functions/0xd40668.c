// 功能：功能未能确认；函数体调用了 FUN_00e99134、FUN_00e98888。
// rea decompile_all
// name: FUN_00d40668
// address: 0xd40668
// body: available
// range: 0xd40668-0xd40cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd406fc to 0xd403a0 FUN_00d403a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d40668(undefined8 *param_1,long *param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  int iVar10;
  long *plVar11;
  
  bVar1 = *(byte *)(param_2 + 2);
  uVar5 = (uint)bVar1;
  if (bVar1 == 0x35) {
    plVar8 = (long *)param_2[-6];
    if (plVar8 == (long *)0x0) {
LAB_00d408e4:
      plVar11 = (long *)param_2[-3];
      if (plVar11 == (long *)0x0) {
LAB_00d407e8:
        uVar5 = (uint)*(byte *)(param_2 + 2);
        goto LAB_00d40698;
      }
LAB_00d407c8:
      plVar8 = (long *)param_2[-6];
LAB_00d407cc:
      if (*(byte *)(plVar8 + 2) == 0xd) {
        uVar5 = *(uint *)(plVar8 + 4);
        if (uVar5 < 0x41) {
          if (plVar8[3] == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f)) goto LAB_00d40924;
          goto LAB_00d408dc;
        }
      }
      else {
        if ((*(char *)(*plVar8 + 8) != '\x10') || (0x10 < *(byte *)(plVar8 + 2))) goto LAB_00d407e8;
        plVar9 = (long *)FUN_00e99134(plVar8);
        if ((plVar9 == (long *)0x0) || ((char)plVar9[2] != '\r')) {
          bVar3 = false;
          iVar10 = 0;
          iVar2 = (int)*(undefined8 *)(*plVar8 + 0x20);
          if (iVar2 != 0) {
            do {
              lVar7 = FUN_00e98888(plVar8,iVar10);
              if (lVar7 == 0) goto LAB_00d407e8;
              if (*(char *)(lVar7 + 0x10) != '\t') {
                if (*(char *)(lVar7 + 0x10) != '\r') goto LAB_00d407e8;
                uVar5 = *(uint *)(lVar7 + 0x20);
                if (uVar5 < 0x41) {
                  bVar3 = *(ulong *)(lVar7 + 0x18) ==
                          0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f);
                }
                else {
                  uVar6 = FUN_00fda17c(lVar7 + 0x18);
                  bVar3 = uVar5 == uVar6;
                }
                if (!bVar3) goto LAB_00d407e8;
                bVar3 = true;
              }
              iVar10 = iVar10 + 1;
            } while (iVar2 != iVar10);
          }
          if (bVar3) goto LAB_00d40924;
          goto LAB_00d408dc;
        }
LAB_00d40c0c:
        uVar5 = *(uint *)(plVar9 + 4);
        if (uVar5 < 0x41) {
          if (plVar9[3] != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f)) goto LAB_00d408dc;
          goto LAB_00d40924;
        }
        plVar8 = plVar9;
      }
      uVar6 = FUN_00fda17c(plVar8 + 3);
      if (uVar5 != uVar6) goto LAB_00d408dc;
    }
    else {
      plVar11 = (long *)param_2[-3];
      if (*(byte *)(plVar11 + 2) != 0xd) {
        if (*(char *)(*plVar11 + 8) == '\x10') {
          if (*(byte *)(plVar11 + 2) < 0x11) {
            lVar7 = FUN_00e99134(plVar11);
            if ((lVar7 == 0) || (*(char *)(lVar7 + 0x10) != '\r')) {
              bVar3 = false;
              iVar10 = 0;
              iVar2 = (int)*(undefined8 *)(*plVar11 + 0x20);
              if (iVar2 != 0) {
                do {
                  lVar7 = FUN_00e98888(plVar11,iVar10);
                  if (lVar7 == 0) {
LAB_00d409a0:
                    plVar11 = (long *)param_2[-3];
                    goto LAB_00d407c4;
                  }
                  if (*(char *)(lVar7 + 0x10) != '\t') {
                    if (*(char *)(lVar7 + 0x10) != '\r') goto LAB_00d409a0;
                    uVar5 = *(uint *)(lVar7 + 0x20);
                    if (uVar5 < 0x41) {
                      bVar3 = *(ulong *)(lVar7 + 0x18) ==
                              0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f);
                    }
                    else {
                      uVar6 = FUN_00fda17c(lVar7 + 0x18);
                      bVar3 = uVar5 == uVar6;
                    }
                    if (!bVar3) {
                      plVar11 = (long *)param_2[-3];
                      if (plVar11 != (long *)0x0) goto LAB_00d407c8;
                      uVar5 = (uint)*(byte *)(param_2 + 2);
                      goto LAB_00d40698;
                    }
                    bVar3 = true;
                  }
                  iVar10 = iVar10 + 1;
                } while (iVar2 != iVar10);
              }
            }
            else {
              uVar5 = *(uint *)(lVar7 + 0x20);
              if (uVar5 < 0x41) {
                bVar3 = *(ulong *)(lVar7 + 0x18) ==
                        0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f);
              }
              else {
                uVar6 = FUN_00fda17c(lVar7 + 0x18);
                bVar3 = uVar5 == uVar6;
              }
            }
            goto LAB_00d40920;
          }
          goto LAB_00d407cc;
        }
LAB_00d407c4:
        if (plVar11 != (long *)0x0) goto LAB_00d407c8;
        goto LAB_00d407e8;
      }
      uVar5 = *(uint *)(plVar11 + 4);
      if (uVar5 < 0x41) {
        bVar3 = plVar11[3] == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f);
      }
      else {
        uVar6 = FUN_00fda17c(plVar11 + 3);
        bVar3 = uVar5 == uVar6;
      }
LAB_00d40920:
      plVar11 = plVar8;
      if (!bVar3) goto LAB_00d408e4;
    }
    goto LAB_00d40924;
  }
  if (bVar1 == 5) {
    if (*(short *)((long)param_2 + 0x12) == 0x1d) {
      plVar8 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      plVar9 = (long *)*plVar8;
      if (plVar9 == (long *)0x0) {
        plVar11 = (long *)plVar8[3];
joined_r0x00d40b44:
        if (plVar11 == (long *)0x0) {
          uVar5 = (uint)*(byte *)(param_2 + 2);
          goto LAB_00d40698;
        }
      }
      else {
        plVar11 = (long *)plVar8[3];
        if ((char)plVar11[2] == '\r') {
          uVar5 = *(uint *)(plVar11 + 4);
          if (uVar5 < 0x41) {
            cVar4 = plVar11[3] == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f);
          }
          else {
            uVar6 = FUN_00fda17c(plVar11 + 3);
            cVar4 = uVar5 == uVar6;
          }
LAB_00d40a74:
          plVar11 = plVar9;
          if (cVar4 != '\0') goto LAB_00d40924;
          plVar8 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          plVar11 = (long *)plVar8[3];
          goto joined_r0x00d40b44;
        }
        if (*(char *)(*plVar11 + 8) == '\x10') {
          lVar7 = FUN_00e99134(plVar11);
          if ((lVar7 == 0) || (*(char *)(lVar7 + 0x10) != '\r')) {
            cVar4 = FUN_00d3ee80(plVar11);
          }
          else {
            uVar5 = *(uint *)(lVar7 + 0x20);
            if (uVar5 < 0x41) {
              cVar4 = *(ulong *)(lVar7 + 0x18) ==
                      0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f);
            }
            else {
              uVar6 = FUN_00fda17c(lVar7 + 0x18);
              cVar4 = uVar5 == uVar6;
            }
          }
          goto LAB_00d40a74;
        }
      }
      plVar8 = (long *)*plVar8;
      if ((char)plVar8[2] == '\r') {
        uVar5 = *(uint *)(plVar8 + 4);
        if (uVar5 < 0x41) {
          if (plVar8[3] == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f)) goto LAB_00d40924;
        }
        else {
          uVar6 = FUN_00fda17c(plVar8 + 3);
          if (uVar5 == uVar6) {
LAB_00d40924:
            param_2 = plVar11;
            FUN_00d403a0(*param_1,param_2);
            uVar5 = (uint)*(byte *)(param_2 + 2);
            goto LAB_00d40698;
          }
        }
      }
      else {
        if (*(char *)(*plVar8 + 8) != '\x10') goto LAB_00d407e8;
        plVar9 = (long *)FUN_00e99134(plVar8);
        if ((plVar9 != (long *)0x0) && ((char)plVar9[2] == '\r')) goto LAB_00d40c0c;
        cVar4 = FUN_00d3ee80(plVar8);
        if (cVar4 != '\0') goto LAB_00d40924;
      }
LAB_00d408dc:
      uVar5 = (uint)*(byte *)(param_2 + 2);
      goto LAB_00d40698;
    }
LAB_00d407fc:
    uVar5 = (uint)*(ushort *)((long)param_2 + 0x12);
    if (((*(ushort *)((long)param_2 + 0x12) - 0x1b < 3) &&
        (param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3] != 0)) &&
       (lVar7 = (param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3], lVar7 != 0
       )) {
LAB_00d406d8:
      FUN_00d403a0(*param_1);
      goto LAB_00d406e4;
    }
LAB_00d408f4:
    if (2 < uVar5 - 0x18) {
      return;
    }
LAB_00d40750:
    lVar7 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
    if (lVar7 == 0) {
      return;
    }
    cVar4 = *(char *)((param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3] +
                     0x10);
  }
  else {
LAB_00d40698:
    if (uVar5 < 0x18) {
      if (uVar5 == 5) goto LAB_00d407fc;
LAB_00d40708:
      if (uVar5 < 0x18) {
        if (uVar5 != 5) {
          return;
        }
        uVar5 = (uint)*(ushort *)((long)param_2 + 0x12);
        goto LAB_00d408f4;
      }
    }
    else {
      if (2 < uVar5 - 0x33) goto LAB_00d40708;
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        plVar8 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        lVar7 = *plVar8;
      }
      else {
        plVar8 = (long *)param_2[-1];
        lVar7 = *plVar8;
      }
      if (lVar7 != 0) {
        lVar7 = plVar8[3];
        if (lVar7 == 0) goto LAB_00d40708;
        goto LAB_00d406d8;
      }
    }
    if (2 < uVar5 - 0x30) {
      return;
    }
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) goto LAB_00d40750;
    lVar7 = *(long *)param_2[-1];
    if (lVar7 == 0) {
      return;
    }
    cVar4 = *(char *)(((long *)param_2[-1])[3] + 0x10);
  }
  if (cVar4 != '\r') {
    return;
  }
LAB_00d406e4:
  FUN_00d403a0(*param_1,lVar7);
  return;
}

