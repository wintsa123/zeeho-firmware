// 功能：功能未能确认；根据 *(undefined4 *)(param_2 + 0x24) 分派处理分支。
// rea decompile_all
// name: FUN_004be560
// address: 0x4be560
// body: available
// range: 0x4be560-0x4be9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_004be560(long param_1,long param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  
  uVar4 = 1;
  *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 1;
  switch(*(undefined4 *)(param_2 + 0x24)) {
  case 0:
    iVar3 = FUN_00513ea0(param_1 + 0x10,param_2);
    uVar4 = (ulong)(iVar3 != 0);
    break;
  case 1:
    iVar3 = FUN_00513ea0(param_1 + 0x50,param_2);
    uVar4 = (ulong)(iVar3 != 0);
    break;
  case 2:
    iVar3 = FUN_00513ea0(param_1 + 400,param_2);
    uVar4 = (ulong)(iVar3 != 0);
    break;
  case 3:
    iVar3 = FUN_00513ea0(param_1 + 0x110,param_2);
    uVar4 = (ulong)(iVar3 != 0);
    break;
  case 4:
    iVar3 = FUN_00513ea0(param_1 + 0x150,param_2);
    uVar4 = (ulong)(iVar3 != 0);
    break;
  case 5:
    iVar3 = FUN_00513ea0(param_1 + 0x210,param_2);
    uVar4 = (ulong)(iVar3 != 0);
    break;
  case 6:
    iVar3 = FUN_00513ea0(param_1 + 0x2d0,param_2);
    uVar4 = (ulong)(iVar3 != 0);
    break;
  case 7:
    iVar3 = FUN_00513ea0(param_1 + 0xd0,param_2);
    uVar4 = (ulong)(iVar3 != 0);
    break;
  case 8:
    plVar9 = *(long **)(param_2 + 0x40);
    lVar5 = *plVar9;
    if (lVar5 != 0) {
      do {
        plVar9 = plVar9 + 1;
        if (*(int *)(lVar5 + 0x48) != 0x43) {
          if (((*(int *)(lVar5 + 0x48) == 0) &&
              (lVar6 = FUN_004c8ea0(lVar5,0), *(int *)(lVar6 + 0x48) == 0x40)) &&
             (lVar6 = FUN_004c8ea0(lVar5,1), *(int *)(lVar6 + 0x48) == 0x43)) {
            lVar5 = FUN_004c8ea0(lVar5,0);
            lVar5 = *(long *)(lVar5 + 0x98);
          }
          else {
            lVar5 = *(long *)(lVar5 + 0x98);
          }
          *(byte *)(lVar5 + 8) = *(byte *)(lVar5 + 8) | 1;
          switch(*(undefined4 *)(lVar5 + 0x24)) {
          case 0:
            iVar3 = FUN_00513ea0(param_1 + 0x10,lVar5);
            break;
          case 1:
            iVar3 = FUN_00513ea0(param_1 + 0x50,lVar5);
            break;
          case 2:
            iVar3 = FUN_00513ea0(param_1 + 400,lVar5);
            break;
          case 3:
            iVar3 = FUN_00513ea0(param_1 + 0x110,lVar5);
            break;
          case 4:
            iVar3 = FUN_00513ea0(param_1 + 0x150,lVar5);
            break;
          case 5:
            iVar3 = FUN_00513ea0(param_1 + 0x210,lVar5);
            break;
          case 6:
            iVar3 = FUN_00513ea0(param_1 + 0x2d0,lVar5);
            break;
          case 7:
            iVar3 = FUN_00513ea0(param_1 + 0xd0,lVar5);
            break;
          case 8:
            plVar10 = *(long **)(lVar5 + 0x40);
            lVar6 = *plVar10;
            while (lVar6 != 0) {
              plVar10 = plVar10 + 1;
              if (*(int *)(lVar6 + 0x48) != 0x43) {
                if (((*(int *)(lVar6 + 0x48) == 0) &&
                    (lVar7 = FUN_004c8ea0(lVar6,0), *(int *)(lVar7 + 0x48) == 0x40)) &&
                   (lVar7 = FUN_004c8ea0(lVar6,1), *(int *)(lVar7 + 0x48) == 0x43)) {
                  lVar6 = FUN_004c8ea0(lVar6,0);
                  uVar8 = *(undefined8 *)(lVar6 + 0x98);
                }
                else {
                  uVar8 = *(undefined8 *)(lVar6 + 0x98);
                }
                uVar4 = FUN_004be560(param_1,uVar8);
                if ((int)uVar4 == 0) {
                  return uVar4;
                }
              }
              lVar6 = *plVar10;
            }
            iVar3 = FUN_00513ea0(param_1 + 0x90,lVar5);
            break;
          case 9:
            lVar6 = *(long *)(lVar5 + 0x70);
            if ((lVar6 == 0) ||
               ((*(long *)(lVar6 + 0x18) == 0 &&
                ((*(long *)(lVar6 + 8) == 0 || (*(long *)(*(long *)(lVar6 + 8) + 0x20) == 0)))))) {
              iVar3 = FUN_00513ea0(param_1 + 0x250,lVar5);
            }
            else {
              cVar1 = FUN_004c0100(*(undefined8 *)(lVar5 + 0x38),"spirv.is_inline_block");
              uVar2 = 0x20;
              if (cVar1 == '\0') {
                uVar2 = 0x10000;
              }
              *(undefined4 *)(lVar5 + 0x20) = uVar2;
              cVar1 = thunk_FUN_0053bc00(param_1 + 0x290,lVar5);
              if (cVar1 != '\0') goto switchD_004be794_default;
              iVar3 = FUN_00513ea0(param_1 + 0x290,lVar5);
            }
            break;
          case 10:
            iVar3 = FUN_00513ea0(param_1 + 0x1d0,lVar5);
            break;
          default:
            goto switchD_004be794_default;
          }
          if (iVar3 == 0) {
            return 0;
          }
        }
switchD_004be794_default:
        lVar5 = *plVar9;
      } while (lVar5 != 0);
    }
    iVar3 = FUN_00513ea0(param_1 + 0x90,param_2);
    uVar4 = (ulong)(iVar3 != 0);
    break;
  case 9:
    lVar5 = *(long *)(param_2 + 0x70);
    if ((lVar5 == 0) ||
       ((*(long *)(lVar5 + 0x18) == 0 &&
        ((*(long *)(lVar5 + 8) == 0 || (*(long *)(*(long *)(lVar5 + 8) + 0x20) == 0)))))) {
      iVar3 = FUN_00513ea0(param_1 + 0x250,param_2);
      uVar4 = (ulong)(iVar3 != 0);
    }
    else {
      cVar1 = FUN_004c0100(*(undefined8 *)(param_2 + 0x38),"spirv.is_inline_block");
      uVar2 = 0x20;
      if (cVar1 == '\0') {
        uVar2 = 0x10000;
      }
      *(undefined4 *)(param_2 + 0x20) = uVar2;
      cVar1 = thunk_FUN_0053bc00(param_1 + 0x290,param_2);
      uVar4 = 1;
      if (cVar1 == '\0') {
        iVar3 = FUN_00513ea0(param_1 + 0x290,param_2);
        uVar4 = (ulong)(iVar3 != 0);
      }
    }
    break;
  case 10:
    iVar3 = FUN_00513ea0(param_1 + 0x1d0,param_2);
    uVar4 = (ulong)(iVar3 != 0);
  }
  return uVar4;
}

