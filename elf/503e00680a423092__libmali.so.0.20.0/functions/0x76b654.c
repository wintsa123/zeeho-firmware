// 功能：功能未能确认；根据 bVar2 分派处理分支。
// rea decompile_all
// name: FUN_0076b654
// address: 0x76b654
// body: available
// range: 0x76b654-0x76b9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0076b654(long param_1,long *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined4 local_4;
  
  bVar2 = *(byte *)(param_2 + 2);
  if (bVar2 < 0x11) {
    if (*(char *)(param_1 + 0x28) != '\0') {
      if (*(char *)(*param_2 + 8) == '\x10') {
        if (((bVar2 & 0xfb) == 8) && (0 < param_4)) {
          iVar9 = 0;
          do {
            lVar5 = FUN_00e98888(param_2,iVar9);
            if (*(char *)(lVar5 + 0x10) == '\t') {
              *param_3 = 1;
            }
            else {
              if (*(char *)(lVar5 + 0x10) != '\x0e') {
                return '\0';
              }
              *param_3 = 2;
              if (*(char *)(lVar5 + 0x10) != '\x0e') {
                lVar5 = 0;
              }
              *(long *)(param_3 + 2) = lVar5;
            }
            iVar9 = iVar9 + 1;
            param_3 = param_3 + 6;
          } while (iVar9 != param_4);
          return '\x01';
        }
      }
      else {
        if (bVar2 == 9) {
          *param_3 = 1;
          return '\x01';
        }
        if (bVar2 == 0xe) {
          *param_3 = 2;
          if ((char)param_2[2] != '\x0e') {
            param_2 = (long *)0x0;
          }
          *(long **)(param_3 + 2) = param_2;
          return '\x01';
        }
      }
    }
  }
  else if (0x17 < bVar2) {
    switch(bVar2) {
    case 0x48:
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        param_2 = (long *)param_2[-1];
      }
      cVar3 = FUN_0076b654(param_1,*param_2,param_3,param_4);
      return cVar3;
    case 0x4f:
      if ((((bVar2 == 0x4f) && (lVar5 = param_2[-3], lVar5 != 0)) &&
          (*(char *)(lVar5 + 0x10) == '\0')) && ((*(byte *)(lVar5 + 0x21) >> 5 & 1) != 0)) {
        uVar1 = *(uint *)(lVar5 + 0x24);
        if (uVar1 != 0x5a5) {
          if (uVar1 < 0x5a6) {
            if (1 < uVar1 - 0x59b) {
              return '\0';
            }
          }
          else if (((uVar1 != 0x60a) && (uVar1 != 0x642)) && (uVar1 != 0x5fe)) {
            return '\0';
          }
        }
        lVar5 = FUN_00769be4(param_1 + 0x29,param_2,0,&local_4);
        if (lVar5 != 0) {
          if (param_4 < 1) {
            return '\x01';
          }
          iVar9 = 0;
          do {
            param_3[4] = iVar9;
            iVar9 = iVar9 + 1;
            *param_3 = 3;
            *(long *)(param_3 + 2) = lVar5;
            param_3[5] = local_4;
            param_3 = param_3 + 6;
          } while (iVar9 != param_4);
          return '\x01';
        }
      }
      break;
    case 0x54:
      lVar5 = param_2[-3];
      if (*(char *)(lVar5 + 0x10) == '\r') {
        if (*(uint *)(lVar5 + 0x20) < 0x41) {
          uVar8 = *(undefined8 *)(lVar5 + 0x18);
        }
        else {
          uVar8 = **(undefined8 **)(lVar5 + 0x18);
        }
        cVar3 = FUN_00769d74(param_1,param_2[-6],param_3,uVar8,0);
        return cVar3;
      }
      break;
    case 0x55:
      cVar3 = FUN_0076af28(param_1,param_2,param_3,0,0,param_4);
      return cVar3;
    case 0x56:
      if (*(char *)(param_1 + 0x2b) == '\0') {
        cVar3 = FUN_0076ae00(param_1,param_2,param_3,0,0,param_4);
        return cVar3;
      }
      plVar6 = (long *)param_2[-3];
      lVar5 = param_2[-9];
      lVar12 = param_2[-6];
      iVar9 = *(int *)(*plVar6 + 0x20);
      if (0 < param_4) {
        cVar3 = '\0';
        iVar10 = 0;
        puVar11 = param_3;
        do {
          iVar4 = FUN_00ed3928(plVar6,iVar10);
          if (iVar4 == -1) {
            *puVar11 = 1;
          }
          else {
            lVar7 = lVar5;
            if (iVar9 <= iVar4) {
              iVar4 = iVar4 - iVar9;
              lVar7 = lVar12;
            }
            cVar3 = FUN_00769d74(param_1,lVar7,param_3,iVar4,iVar10);
            if (cVar3 == '\0') {
              return '\0';
            }
          }
          iVar10 = iVar10 + 1;
          puVar11 = puVar11 + 6;
          if (iVar10 == param_4) {
            return cVar3;
          }
          plVar6 = (long *)param_2[-3];
        } while( true );
      }
    }
  }
  return '\0';
}

