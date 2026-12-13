// 功能：功能未能确认；检查 bVar7 与掩码 0x40 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0070b4b4
// address: 0x70b4b4
// body: available
// range: 0x70b4b4-0x70b937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0070b4b4(long param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  byte bVar7;
  
  *param_3 = 0;
  bVar7 = *(byte *)(param_1 + 0x10);
  if ((byte)(bVar7 - 0x3d) < 0xd) {
    if (bVar7 != 0x3e) goto LAB_0070b4d8;
    cVar1 = *(char *)(*(long *)(param_1 + -0x18) + 0x10);
    if ((((byte)(cVar1 - 0x3dU) < 0xd) && (cVar1 == '=')) &&
       (lVar3 = *(long *)(*(long *)(param_1 + -0x18) + -0x18), *(char *)(lVar3 + 0x10) == 'O'))
    goto LAB_0070b7dc;
LAB_0070b5b8:
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
      plVar6 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar6 = *(long **)(param_1 + -8);
    }
    lVar3 = *plVar6;
    if (*(char *)(lVar3 + 0x10) == '$') {
      bVar7 = *(byte *)(lVar3 + 0x17) & 0x40;
      if (bVar7 == 0) {
        plVar6 = (long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar6 = *(long **)(lVar3 + -8);
      }
      if (((*(char *)(*plVar6 + 0x10) == '=') &&
          (lVar5 = *(long *)(*plVar6 + -0x18), *(char *)(lVar5 + 0x10) == 'O')) &&
         ((lVar4 = *(long *)(lVar5 + -0x18), lVar4 != 0 &&
          (((*(char *)(lVar4 + 0x10) == '\0' && ((*(byte *)(lVar4 + 0x21) >> 5 & 1) != 0)) &&
           (param_2 == *(int *)(lVar4 + 0x24))))))) {
        if (bVar7 == 0) {
          lVar3 = lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar3 = *(long *)(lVar3 + -8);
        }
        lVar3 = *(long *)(lVar3 + 0x18);
        if (*(char *)(lVar3 + 0x10) == '\r') {
          if (*(uint *)(lVar3 + 0x20) < 0x41) {
            uVar2 = (undefined4)*(undefined8 *)(lVar3 + 0x18);
          }
          else {
            uVar2 = (undefined4)**(undefined8 **)(lVar3 + 0x18);
          }
          *param_3 = uVar2;
          return lVar5;
        }
      }
    }
  }
  else {
    lVar3 = param_1;
    if (bVar7 == 0x4f) {
LAB_0070b7dc:
      lVar5 = *(long *)(lVar3 + -0x18);
      if (((lVar5 != 0) && (*(char *)(lVar5 + 0x10) == '\0')) &&
         (((*(byte *)(lVar5 + 0x21) >> 5 & 1) != 0 && (param_2 == *(int *)(lVar5 + 0x24))))) {
        return lVar3;
      }
    }
    if (bVar7 == 0x24) {
      bVar7 = *(byte *)(param_1 + 0x17) & 0x40;
      if (bVar7 == 0) {
        plVar6 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar6 = *(long **)(param_1 + -8);
      }
      lVar3 = *plVar6;
      if (*(char *)(lVar3 + 0x10) != 'O') {
        return 0;
      }
      lVar5 = *(long *)(lVar3 + -0x18);
      if (lVar5 == 0) {
        return 0;
      }
      if (*(char *)(lVar5 + 0x10) != '\0') {
        return 0;
      }
      if ((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0) {
        return 0;
      }
      if (param_2 != *(int *)(lVar5 + 0x24)) {
        return 0;
      }
      if (bVar7 == 0) {
        param_1 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        param_1 = *(long *)(param_1 + -8);
      }
      lVar5 = *(long *)(param_1 + 0x18);
      if (*(char *)(lVar5 + 0x10) != '\r') {
        return 0;
      }
      if (*(uint *)(lVar5 + 0x20) < 0x41) {
        uVar2 = (undefined4)*(undefined8 *)(lVar5 + 0x18);
      }
      else {
        uVar2 = (undefined4)**(undefined8 **)(lVar5 + 0x18);
      }
      *param_3 = uVar2;
      return lVar3;
    }
LAB_0070b4d8:
    if (bVar7 < 0x18) {
      return 0;
    }
    if (bVar7 == 0x33) {
      bVar7 = *(byte *)(param_1 + 0x17);
      if ((bVar7 & 0x40) == 0) {
        plVar6 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar6 = *(long **)(param_1 + -8);
      }
      lVar3 = *plVar6;
      if (((*(char *)(lVar3 + 0x10) == 'O') && (lVar5 = *(long *)(lVar3 + -0x18), lVar5 != 0)) &&
         ((*(char *)(lVar5 + 0x10) == '\0' &&
          (((*(byte *)(lVar5 + 0x21) >> 5 & 1) != 0 && (param_2 == *(int *)(lVar5 + 0x24))))))) {
        if ((bVar7 & 0x40) == 0) {
          lVar5 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar5 = *(long *)(param_1 + -8);
        }
        lVar5 = *(long *)(lVar5 + 0x18);
        if (*(char *)(lVar5 + 0x10) == '\r') {
          if (*(uint *)(lVar5 + 0x20) < 0x41) {
            lVar5 = *(long *)(lVar5 + 0x18);
          }
          else {
            lVar5 = **(long **)(lVar5 + 0x18);
          }
          if (lVar5 == 0xffff) {
            return lVar3;
          }
        }
      }
    }
    else {
      if (bVar7 == 0x3e) goto LAB_0070b5b8;
      if (bVar7 != 0x33) {
        return 0;
      }
      bVar7 = *(byte *)(param_1 + 0x17);
    }
    if ((bVar7 & 0x40) == 0) {
      lVar3 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar3 = *(long *)(param_1 + -8);
    }
    lVar3 = *(long *)(lVar3 + 0x18);
    if (*(char *)(lVar3 + 0x10) == '\r') {
      if (*(uint *)(lVar3 + 0x20) < 0x41) {
        lVar3 = *(long *)(lVar3 + 0x18);
      }
      else {
        lVar3 = **(long **)(lVar3 + 0x18);
      }
      if (lVar3 == 0xffff) {
        if ((bVar7 & 0x40) == 0) {
          plVar6 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
        }
        else {
          plVar6 = *(long **)(param_1 + -8);
        }
        lVar3 = *plVar6;
        if (*(char *)(lVar3 + 0x10) == '$') {
          bVar7 = *(byte *)(lVar3 + 0x17) & 0x40;
          if (bVar7 == 0) {
            plVar6 = (long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18);
          }
          else {
            plVar6 = *(long **)(lVar3 + -8);
          }
          lVar5 = *plVar6;
          if ((((*(char *)(lVar5 + 0x10) == 'O') && (lVar4 = *(long *)(lVar5 + -0x18), lVar4 != 0))
              && (*(char *)(lVar4 + 0x10) == '\0')) &&
             (((*(byte *)(lVar4 + 0x21) >> 5 & 1) != 0 && (param_2 == *(int *)(lVar4 + 0x24))))) {
            if (bVar7 == 0) {
              lVar3 = lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18;
            }
            else {
              lVar3 = *(long *)(lVar3 + -8);
            }
            lVar3 = *(long *)(lVar3 + 0x18);
            if (*(char *)(lVar3 + 0x10) == '\r') {
              if (*(uint *)(lVar3 + 0x20) < 0x41) {
                uVar2 = (undefined4)*(undefined8 *)(lVar3 + 0x18);
              }
              else {
                uVar2 = (undefined4)**(undefined8 **)(lVar3 + 0x18);
              }
              *param_3 = uVar2;
              return lVar5;
            }
          }
        }
      }
    }
  }
  return 0;
}

