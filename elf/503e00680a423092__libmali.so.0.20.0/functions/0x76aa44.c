// 功能：功能未能确认；根据 bVar3 分派处理分支。
// rea decompile_all
// name: FUN_0076aa44
// address: 0x76aa44
// body: available
// range: 0x76aa44-0x76adff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0076aa44(long param_1,long *param_2,long param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined4 local_4;
  
  if ((*(int *)(param_1 + 0x2c) != 1) || (param_4 == 0 && param_5 == 0)) {
    bVar3 = *(byte *)(param_2 + 2);
    if (bVar3 < 0x11) {
      cVar5 = *(char *)(param_1 + 0x28);
      if (cVar5 != '\0') {
        if (*(char *)(*param_2 + 8) == '\x10') {
          if (((bVar3 & 0xfb) == 8) && (0 < param_6)) {
            param_6 = param_6 + param_4;
            puVar11 = (undefined4 *)(param_3 + (long)param_5 * 0x18);
            do {
              lVar7 = FUN_00e98888(param_2,param_4);
              if (*(char *)(lVar7 + 0x10) == '\t') {
                *puVar11 = 1;
              }
              else {
                if (*(char *)(lVar7 + 0x10) != '\x0e') {
                  return '\0';
                }
                *puVar11 = 2;
                if (*(char *)(lVar7 + 0x10) != '\x0e') {
                  lVar7 = 0;
                }
                *(long *)(puVar11 + 2) = lVar7;
              }
              param_4 = param_4 + 1;
              puVar11 = puVar11 + 6;
            } while (param_4 != param_6);
            return cVar5;
          }
        }
        else {
          if (bVar3 == 9) {
            *(undefined4 *)(param_3 + (long)param_5 * 0x18) = 1;
            return cVar5;
          }
          if (bVar3 == 0xe) {
            *(undefined4 *)(param_3 + (long)param_5 * 0x18) = 2;
            if ((char)param_2[2] != '\x0e') {
              param_2 = (long *)0x0;
            }
            *(long **)(param_3 + (long)param_5 * 0x18 + 8) = param_2;
            return cVar5;
          }
        }
      }
    }
    else if (0x17 < bVar3) {
      switch(bVar3) {
      case 0x48:
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          param_2 = (long *)param_2[-1];
        }
        cVar5 = FUN_0076aa44(param_1,*param_2,param_3,param_4);
        return cVar5;
      case 0x4f:
        if ((((bVar3 == 0x4f) && (lVar7 = param_2[-3], lVar7 != 0)) &&
            (*(char *)(lVar7 + 0x10) == '\0')) && ((*(byte *)(lVar7 + 0x21) >> 5 & 1) != 0)) {
          uVar2 = *(uint *)(lVar7 + 0x24);
          if (uVar2 != 0x5a5) {
            if (uVar2 < 0x5a6) {
              if (1 < uVar2 - 0x59b) {
                return '\0';
              }
            }
            else if (((uVar2 != 0x60a) && (uVar2 != 0x642)) && (uVar2 != 0x5fe)) {
              return '\0';
            }
          }
          lVar7 = FUN_00769be4(param_1 + 0x29,param_2,0,&local_4);
          if (lVar7 != 0) {
            if (0 < param_6) {
              param_6 = param_6 + param_4;
              plVar8 = (long *)(param_3 + (long)param_5 * 0x18 + 8);
              do {
                *(int *)(plVar8 + 1) = param_4;
                param_4 = param_4 + 1;
                *(undefined4 *)(plVar8 + -1) = 3;
                *plVar8 = lVar7;
                *(undefined4 *)((long)plVar8 + 0xc) = local_4;
                plVar8 = plVar8 + 3;
              } while (param_4 != param_6);
            }
            return '\x01';
          }
        }
        break;
      case 0x54:
        lVar7 = param_2[-3];
        if (*(char *)(lVar7 + 0x10) == '\r') {
          if (*(uint *)(lVar7 + 0x20) < 0x41) {
            uVar10 = *(undefined8 *)(lVar7 + 0x18);
          }
          else {
            uVar10 = **(undefined8 **)(lVar7 + 0x18);
          }
          cVar5 = FUN_00769d74(param_1,param_2[-6],param_3,uVar10);
          return cVar5;
        }
        break;
      case 0x55:
        cVar5 = FUN_0076af28(param_1,param_2,param_3,param_4);
        return cVar5;
      case 0x56:
        if (*(char *)(param_1 + 0x2b) == '\0') {
          cVar5 = FUN_0076ae00(param_1,param_2,param_3,param_4);
          return cVar5;
        }
        plVar8 = (long *)param_2[-3];
        lVar7 = param_2[-6];
        lVar12 = param_2[-9];
        iVar1 = *(int *)(*plVar8 + 0x20);
        if (0 < param_6) {
          iVar4 = param_5 - param_4;
          param_6 = param_4 + param_6;
          cVar5 = '\0';
          puVar11 = (undefined4 *)(param_3 + (long)param_5 * 0x18);
          do {
            iVar6 = FUN_00ed3928(plVar8,param_4);
            if (iVar6 == -1) {
              *puVar11 = 1;
            }
            else {
              lVar9 = lVar12;
              if (iVar1 <= iVar6) {
                iVar6 = iVar6 - iVar1;
                lVar9 = lVar7;
              }
              cVar5 = FUN_00769d74(param_1,lVar9,param_3,iVar6,iVar4 + param_4);
              if (cVar5 == '\0') {
                return '\0';
              }
            }
            param_4 = param_4 + 1;
            puVar11 = puVar11 + 6;
            if (param_4 == param_6) {
              return cVar5;
            }
            plVar8 = (long *)param_2[-3];
          } while( true );
        }
      }
    }
  }
  return '\0';
}

