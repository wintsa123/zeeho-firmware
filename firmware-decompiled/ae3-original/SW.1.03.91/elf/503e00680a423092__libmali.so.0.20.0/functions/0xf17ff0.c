// 功能：功能未能确认；可见将 1 写入 param_1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_00f17ff0
// address: 0xf17ff0
// body: available
// range: 0xf17ff0-0xf1875b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f17ff0(long *param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  undefined1 auVar13 [12];
  char *local_98;
  long *local_90;
  char *local_88;
  char *local_80;
  char *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  long *local_60;
  long *local_58;
  undefined1 local_50;
  undefined1 uStack_4f;
  undefined2 uStack_4e;
  uint uStack_4c;
  undefined4 local_48;
  long alStack_40 [8];
  
  lVar11 = *(long *)(param_2 + 0x28);
  lVar8 = *(long *)(*(long *)(lVar11 + 0x38) + 0x50);
  local_78[0] = param_2;
  if ((lVar8 == 0) || (lVar11 != lVar8 + -0x18)) {
    if (param_2[0x10] == 'Y') {
      local_60 = *(long **)(lVar11 + 8);
      FUN_009bb0e4(&local_60);
      plVar9 = local_60;
      while (plVar9 != (long *)0x0) {
        lVar8 = FUN_00f0b6b8(plVar9);
        lVar8 = FUN_00e7d0bc(*(undefined8 *)(lVar8 + 0x28));
        if (((*(char *)(lVar8 + 0x10) != '\x1d') || (lVar11 != *(long *)(lVar8 + -0x30))) ||
           (lVar11 == *(long *)(lVar8 + -0x48))) {
          uStack_4f = 1;
          local_60 = (long *)0x12fb7e8;
          local_50 = 3;
          FUN_00f16ccc(param_1,&local_60,local_78);
          return;
        }
        do {
          plVar9 = (long *)plVar9[1];
          if (plVar9 == (long *)0x0) {
            return;
          }
          lVar8 = FUN_00f0b6b8(plVar9);
        } while (9 < (byte)(*(char *)(lVar8 + 0x10) - 0x19U));
      }
    }
    else if (param_2[0x10] == 'K') {
      for (lVar8 = *(long *)(lVar11 + 8); lVar8 != 0; lVar8 = *(long *)(lVar8 + 8)) {
        lVar6 = FUN_00f0b6b8(lVar8);
        if ((byte)(*(char *)(lVar6 + 0x10) - 0x19U) < 10) {
          lVar8 = FUN_00e7d608(lVar11);
          lVar6 = *(long *)(param_2 + -0x18);
          if (*(long *)(lVar6 + 0x28) == lVar8) goto LAB_00f1833c;
          lVar8 = *param_1;
          uStack_4f = 1;
          local_60 = (long *)0x12fb840;
          local_50 = 3;
          if (lVar8 == 0) goto LAB_00f184e0;
          FUN_01011af4(&local_60,lVar8);
          puVar7 = *(undefined1 **)(lVar8 + 0x18);
          if (puVar7 < *(undefined1 **)(lVar8 + 0x10)) {
            *(undefined1 **)(lVar8 + 0x18) = puVar7 + 1;
            *puVar7 = 10;
            lVar8 = *param_1;
          }
          else {
            FUN_0101f140(lVar8,10);
            lVar8 = *param_1;
          }
          *(undefined1 *)(param_1 + 9) = 1;
          if (lVar8 == 0) {
            return;
          }
          goto LAB_00f1831c;
        }
      }
      lVar6 = *(long *)(param_2 + -0x18);
LAB_00f1833c:
      if ((*(ushort *)(lVar6 + 0x12) & 1) != 0) {
        if ((*(byte *)(lVar6 + 0x17) >> 6 & 1) == 0) {
          lVar8 = lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar8 = *(long *)(lVar6 + -8);
        }
        if ((*(long *)(lVar8 + 0x18) != 0) && (lVar11 == *(long *)(lVar8 + 0x18))) {
          lVar8 = *param_1;
          uStack_4f = 1;
          local_60 = (long *)0x12fb888;
          local_50 = 3;
          if (lVar8 == 0) {
LAB_00f184e0:
            *(undefined1 *)(param_1 + 9) = 1;
          }
          else {
            FUN_01011af4(&local_60,lVar8);
            puVar7 = *(undefined1 **)(lVar8 + 0x18);
            if (puVar7 < *(undefined1 **)(lVar8 + 0x10)) {
              *(undefined1 **)(lVar8 + 0x18) = puVar7 + 1;
              *puVar7 = 10;
              lVar8 = *param_1;
            }
            else {
              FUN_0101f140(lVar8,10);
              lVar8 = *param_1;
            }
            *(undefined1 *)(param_1 + 9) = 1;
            if (lVar8 != 0) {
              FUN_00f1304c(param_1,lVar6);
LAB_00f1831c:
              FUN_00f1304c(param_1,param_2);
            }
          }
        }
      }
    }
    else {
      local_98 = param_2;
      pcVar4 = (char *)FUN_00f12674(param_2);
      local_60 = *(long **)(lVar11 + 8);
      FUN_009bb0e4(&local_60);
      local_90 = local_60;
      if (local_60 != (long *)0x0) {
        do {
          lVar8 = FUN_00f0b6b8();
          pcVar5 = (char *)FUN_00e7d0bc(*(undefined8 *)(lVar8 + 0x28));
          cVar2 = pcVar5[0x10];
          local_88 = pcVar5;
          if (cVar2 == '\x1d') {
            if ((lVar11 != *(long *)(pcVar5 + -0x30)) || (lVar11 == *(long *)(pcVar5 + -0x48))) {
              lVar8 = *param_1;
              uStack_4f = 1;
              local_60 = (long *)0x12fb8c0;
              local_50 = 3;
              if (lVar8 != 0) {
                FUN_01011af4(&local_60,lVar8);
                puVar7 = *(undefined1 **)(lVar8 + 0x18);
                if (puVar7 < *(undefined1 **)(lVar8 + 0x10)) {
                  *(undefined1 **)(lVar8 + 0x18) = puVar7 + 1;
                  *puVar7 = 10;
                  lVar8 = *param_1;
                }
                else {
                  FUN_0101f140(lVar8,10);
                  lVar8 = *param_1;
                }
                *(undefined1 *)(param_1 + 9) = 1;
                if (lVar8 == 0) {
                  return;
                }
                if (local_98 != (char *)0x0) {
                  FUN_00f1304c(param_1);
                }
LAB_00f1868c:
                FUN_00f1304c(param_1,pcVar5);
                return;
              }
              goto LAB_00f184e0;
            }
            iVar3 = FUN_00770d8c();
            iVar12 = 0;
            if (iVar3 != 0) {
              do {
                iVar1 = iVar12 + 1;
                FUN_00f12e34(&local_60,pcVar5,iVar12);
                if (*(int *)(CONCAT44(uStack_4c,CONCAT22(uStack_4e,CONCAT11(uStack_4f,local_50))) +
                            8) == 1) {
                  local_80 = (char *)*local_60;
                  goto LAB_00f180bc;
                }
                iVar12 = iVar1;
              } while (iVar1 != iVar3);
            }
            FUN_00f0e9b0(pcVar5);
            local_80 = (char *)FUN_00e8f068();
LAB_00f180bc:
            local_50 = 8;
            uStack_4f = 0;
            uStack_4e = 0;
            uStack_4c = 0;
            local_48 = 0;
            local_60 = alStack_40;
            local_58 = alStack_40;
            if (local_80 == local_98) {
LAB_00f18580:
              local_78[0] = "EH pad cannot handle exceptions raised within it";
              local_67 = 1;
              local_68 = 3;
              FUN_00f12934(*param_1,param_1 + 9,local_78);
              if (*param_1 != 0) {
                if (local_80 != (char *)0x0) {
                  FUN_00f1304c(param_1);
                }
                if (local_88 != (char *)0x0) {
                  FUN_00f1304c(param_1);
                }
              }
LAB_00f18514:
              if (local_60 == local_58) {
                return;
              }
              free(local_58);
              return;
            }
            if (pcVar4 != local_80) goto LAB_00f180e4;
          }
          else {
            if (cVar2 != ' ') {
              if (cVar2 != '\"') {
                uStack_4f = 1;
                local_60 = (long *)0x12fb8c0;
                local_50 = 3;
                FUN_00f16d60(param_1,&local_60,&local_98,&local_88);
                return;
              }
              local_80 = pcVar5;
              goto LAB_00f180bc;
            }
            local_80 = *(char **)(pcVar5 + ((ulong)*(uint *)(pcVar5 + 0x14) & 0xfffffff) * -0x18);
            if (pcVar4 == local_80) {
              lVar8 = *param_1;
              uStack_4f = 1;
              local_60 = (long *)0x12fb8f0;
              local_50 = 3;
              if (lVar8 != 0) {
                FUN_01011af4(&local_60,lVar8);
                puVar7 = *(undefined1 **)(lVar8 + 0x18);
                if (puVar7 < *(undefined1 **)(lVar8 + 0x10)) {
                  *(undefined1 **)(lVar8 + 0x18) = puVar7 + 1;
                  *puVar7 = 10;
                  lVar8 = *param_1;
                }
                else {
                  FUN_0101f140(lVar8,10);
                  lVar8 = *param_1;
                }
                *(undefined1 *)(param_1 + 9) = 1;
                if (lVar8 == 0) {
                  return;
                }
                goto LAB_00f1868c;
              }
              goto LAB_00f184e0;
            }
            local_50 = 8;
            uStack_4f = 0;
            uStack_4e = 0;
            uStack_4c = 0;
            local_48 = 0;
            local_60 = alStack_40;
            local_58 = alStack_40;
            if (local_80 == local_98) goto LAB_00f18580;
LAB_00f180e4:
            do {
              if (local_80[0x10] == '\x10') {
                local_67 = 1;
                local_78[0] = "A single unwind edge may only enter one EH pad";
                local_68 = 3;
                FUN_00f14c94(param_1,local_78,&local_88);
                goto LAB_00f18514;
              }
              auVar13 = FUN_005deaf0(&local_60);
              plVar9 = auVar13._0_8_;
              if (local_60 == local_58) {
                plVar10 = local_60 + uStack_4c;
              }
              else {
                plVar10 = local_58 + CONCAT22(uStack_4e,CONCAT11(uStack_4f,local_50));
              }
              if (plVar9 != plVar10) {
                lVar8 = *plVar9;
                while ((lVar8 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar10))) {
                  lVar8 = *plVar9;
                }
              }
              if ((auVar13._8_4_ & 0xff) == 0) {
                local_67 = 1;
                local_78[0] = "EH pad jumps through a cycle of pads";
                local_68 = 3;
                FUN_00f15110(param_1,local_78,&local_80);
                goto LAB_00f18514;
              }
              if ((byte)(local_80[0x10] + 0xb6U) < 2) {
                local_80 = *(char **)(local_80 + -0x18);
              }
              else {
                if (((byte)local_80[0x17] >> 6 & 1) == 0) {
                  plVar9 = (long *)(local_80 +
                                   ((ulong)*(uint *)(local_80 + 0x14) & 0xfffffff) * -0x18);
                }
                else {
                  plVar9 = *(long **)(local_80 + -8);
                }
                local_80 = (char *)*plVar9;
              }
              if (local_98 == local_80) goto LAB_00f18580;
            } while (pcVar4 != local_80);
            if (local_58 != local_60) {
              free(local_58);
            }
          }
          local_90 = (long *)local_90[1];
          FUN_009bb0e4(&local_90);
        } while (local_90 != (long *)0x0);
      }
    }
  }
  else {
    uStack_4f = 1;
    local_60 = (long *)0x12fb7c0;
    local_50 = 3;
    FUN_00f14c94(param_1,&local_60);
  }
  return;
}

