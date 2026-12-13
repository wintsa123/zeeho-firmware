// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: FUN_0097c944
// address: 0x97c944
// body: available
// range: 0x97c944-0x97cfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097c944(undefined8 *param_1,long param_2,undefined8 param_3,long param_4,char param_5)

{
  long *plVar1;
  long *plVar2;
  char *pcVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  size_t sVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  undefined4 uStack_23c;
  char *local_228;
  undefined8 local_220;
  undefined1 local_218;
  undefined1 local_217;
  long *local_210;
  uint local_208;
  uint local_204;
  long local_200 [64];
  
  if (*(int *)((long)param_1 + 0xc) == 0) {
    return;
  }
  (**(code **)(**(long **)(param_2 + 0x88) + 0xa0))(*(long **)(param_2 + 0x88),param_3,0);
  local_208 = 0;
  local_210 = local_200;
  local_204 = 0x40;
  uVar6 = 0;
  if (0x40 < *(uint *)((long)param_1 + 0xc)) {
    FUN_00ffe354(&local_210,local_210,*(uint *)((long)param_1 + 0xc),8);
    uVar6 = (ulong)local_208;
  }
  plVar10 = (long *)*param_1;
  if (*(uint *)(param_1 + 1) != 0) {
    pcVar3 = (char *)*plVar10;
    if ((pcVar3 == (char *)0x0) || (plVar8 = plVar10, pcVar3 == (char *)0xfffffffffffffff8)) {
      plVar2 = plVar10 + 1;
      do {
        do {
          plVar8 = plVar2;
          pcVar3 = (char *)*plVar8;
          plVar2 = plVar8 + 1;
        } while (pcVar3 == (char *)0x0);
      } while (pcVar3 == (char *)0xfffffffffffffff8);
    }
    plVar10 = plVar10 + *(uint *)(param_1 + 1);
    if (plVar10 != plVar8) {
      uVar9 = uVar6;
      do {
        while( true ) {
          local_228 = pcVar3;
          if (local_204 <= (uint)uVar9) {
            FUN_00ffe354(&local_210,local_200,0,8);
            uVar9 = (ulong)local_208;
          }
          plVar2 = plVar8 + 1;
          local_210[uVar9 & 0xffffffff] = (long)local_228;
          uVar9 = (ulong)local_208 + 1;
          local_208 = (uint)uVar9;
          uVar6 = uVar9 & 0xffffffff;
          pcVar3 = (char *)plVar8[1];
          if ((pcVar3 == (char *)0x0) || (pcVar3 == (char *)0xfffffffffffffff8)) break;
          plVar8 = plVar2;
          if (plVar2 == plVar10) goto LAB_0097c9ec;
        }
        plVar2 = plVar8 + 2;
        do {
          do {
            plVar8 = plVar2;
            pcVar3 = (char *)*plVar8;
            plVar2 = plVar8 + 1;
          } while (pcVar3 == (char *)0x0);
        } while (pcVar3 == (char *)0xfffffffffffffff8);
      } while (plVar8 != plVar10);
    }
  }
LAB_0097c9ec:
  plVar8 = local_210;
  plVar10 = local_210 + uVar6;
  if (local_210 != plVar10) {
    FUN_0097c220(local_210,plVar10,(0x3f - LZCOUNT((long)(uVar6 * 8) >> 3)) * 2,0);
    plVar2 = plVar8 + 1;
    if (uVar6 * 8 < 0x88) {
      if (plVar10 != plVar2) {
        lVar11 = *plVar2;
        uVar5 = *(uint *)(lVar11 + 0x10);
        if (uVar5 < *(uint *)(*plVar8 + 0x10)) goto LAB_0097cd80;
        do {
          lVar4 = plVar2[-1];
          plVar12 = plVar2;
          if (uVar5 < *(uint *)(lVar4 + 0x10)) {
            do {
              plVar1 = plVar12 + -1;
              *plVar12 = lVar4;
              lVar4 = plVar12[-2];
              plVar12 = plVar1;
            } while (*(uint *)(lVar11 + 0x10) < *(uint *)(lVar4 + 0x10));
          }
          else {
            plVar1 = plVar2;
          }
          *plVar1 = lVar11;
          while( true ) {
            plVar2 = plVar2 + 1;
            if (plVar10 == plVar2) goto LAB_0097caf8;
            lVar11 = *plVar2;
            uVar5 = *(uint *)(lVar11 + 0x10);
            if (*(uint *)(*plVar8 + 0x10) <= uVar5) break;
LAB_0097cd80:
            sVar7 = (long)plVar2 - (long)plVar8;
            if ((long)sVar7 >> 3 == 0) {
              *plVar8 = lVar11;
            }
            else {
              memmove((void *)((long)plVar2 + (8 - sVar7)),plVar8,sVar7);
              *plVar8 = lVar11;
            }
          }
        } while( true );
      }
    }
    else {
      do {
        lVar11 = *plVar2;
        if (*(uint *)(lVar11 + 0x10) < *(uint *)(*plVar8 + 0x10)) {
          sVar7 = (long)plVar2 - (long)plVar8;
          if ((long)sVar7 >> 3 == 0) {
            *plVar8 = lVar11;
          }
          else {
            memmove((void *)((long)plVar2 + (8 - sVar7)),plVar8,sVar7);
            *plVar8 = lVar11;
          }
        }
        else {
          lVar4 = plVar2[-1];
          plVar12 = plVar2;
          if (*(uint *)(lVar11 + 0x10) < *(uint *)(lVar4 + 0x10)) {
            do {
              plVar1 = plVar12 + -1;
              *plVar12 = lVar4;
              lVar4 = plVar12[-2];
              plVar12 = plVar1;
            } while (*(uint *)(lVar11 + 0x10) < *(uint *)(lVar4 + 0x10));
          }
          else {
            plVar1 = plVar2;
          }
          *plVar1 = lVar11;
        }
        plVar2 = plVar2 + 1;
      } while (plVar2 != plVar8 + 0x10);
      for (; plVar10 != plVar2; plVar2 = plVar2 + 1) {
        lVar11 = plVar2[-1];
        lVar4 = *plVar2;
        plVar8 = plVar2;
        if (*(uint *)(lVar4 + 0x10) < *(uint *)(lVar11 + 0x10)) {
          while( true ) {
            *plVar8 = lVar11;
            lVar11 = plVar8[-2];
            if (*(uint *)(lVar11 + 0x10) <= *(uint *)(lVar4 + 0x10)) break;
            plVar8 = plVar8 + -1;
          }
          plVar8[-1] = lVar4;
        }
        else {
          *plVar2 = lVar4;
        }
      }
    }
LAB_0097caf8:
    plVar10 = local_210 + local_208;
    if (local_210 != plVar10) {
      plVar8 = local_210;
      do {
        if (*(char *)(param_1 + 7) != '\0') {
          (**(code **)(**(long **)(param_2 + 0x88) + 0xb0))
                    (*(long **)(param_2 + 0x88),*(undefined8 *)(*plVar8 + 8),0);
        }
        plVar2 = *(long **)(param_2 + 0x88);
        local_220 = CONCAT44(uStack_23c,*(undefined4 *)(*plVar8 + 0x10));
        local_228 = "string offset=";
        local_218 = 3;
        local_217 = 9;
        if (*(code **)(*plVar2 + 0x68) != (code *)&LAB_006d8d24) {
          (**(code **)(*plVar2 + 0x68))(plVar2,&local_228,1);
          plVar2 = *(long **)(param_2 + 0x88);
        }
        plVar12 = plVar8 + 1;
        (**(code **)(*plVar2 + 400))(plVar2,(long *)*plVar8 + 3,*(long *)*plVar8 + 1);
        plVar8 = plVar12;
      } while (plVar10 != plVar12);
    }
  }
  if (param_4 == 0) goto LAB_0097cc4c;
  uVar5 = *(uint *)((long)param_1 + 0x34);
  uVar6 = (ulong)local_208;
  uVar9 = (ulong)uVar5;
  if (uVar9 < uVar6) {
LAB_0097cbd8:
    local_208 = uVar5;
  }
  else if (uVar9 != uVar6) {
    if (local_204 < uVar9) {
      FUN_00ffe354(&local_210,local_200,uVar9,8);
      uVar6 = (ulong)local_208;
    }
    for (plVar10 = local_210 + uVar6; plVar10 != local_210 + uVar9; plVar10 = plVar10 + 1) {
      if (plVar10 != (long *)0x0) {
        *plVar10 = 0;
      }
    }
    goto LAB_0097cbd8;
  }
  uVar5 = *(uint *)(param_1 + 1);
  plVar10 = (long *)*param_1;
  if (uVar5 != 0) {
    lVar11 = *plVar10;
    if ((lVar11 == 0) || (plVar8 = plVar10, lVar11 == -8)) {
      plVar2 = plVar10 + 1;
      do {
        do {
          plVar8 = plVar2;
          lVar11 = *plVar8;
          plVar2 = plVar8 + 1;
        } while (lVar11 == 0);
      } while (lVar11 == -8);
    }
    while (plVar2 = plVar8, plVar10 + uVar5 != plVar2) {
      if (*(uint *)(lVar11 + 0x14) != 0xffffffff) {
        local_210[*(uint *)(lVar11 + 0x14)] = lVar11;
      }
      lVar11 = plVar2[1];
      if ((lVar11 == 0) || (plVar8 = plVar2 + 1, lVar11 == -8)) {
        plVar2 = plVar2 + 2;
        do {
          do {
            plVar8 = plVar2;
            lVar11 = *plVar8;
            plVar2 = plVar8 + 1;
          } while (lVar11 == 0);
        } while (lVar11 == -8);
      }
    }
  }
  (**(code **)(**(long **)(param_2 + 0x88) + 0xa0))(*(long **)(param_2 + 0x88),param_4,0);
  plVar10 = local_210 + local_208;
  if (local_210 != plVar10) {
    plVar8 = local_210;
    if (param_5 == '\0') {
      do {
        plVar2 = plVar8 + 1;
        (**(code **)(**(long **)(param_2 + 0x88) + 0x1a8))
                  (*(long **)(param_2 + 0x88),*(undefined4 *)(*plVar8 + 0x10),4);
        plVar8 = plVar2;
      } while (plVar10 != plVar2);
    }
    else {
      do {
        plVar2 = plVar8 + 1;
        FUN_0095d984(param_2,*(undefined8 *)(*plVar8 + 8),*(undefined8 *)(*plVar8 + 0x10));
        if (plVar10 == plVar2) break;
        plVar8 = plVar8 + 2;
        lVar11 = *plVar2;
        FUN_0095d984(param_2,*(undefined8 *)(lVar11 + 8),*(undefined8 *)(lVar11 + 0x10));
      } while (plVar10 != plVar8);
    }
  }
LAB_0097cc4c:
  if (local_210 == local_200) {
    return;
  }
  free(local_210);
  return;
}

