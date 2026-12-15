// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_00f844d8
// address: 0xf844d8
// body: available
// range: 0xf844d8-0xf84aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf849f0 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f844d8(undefined4 *param_1,long param_2,void *param_3,ulong param_4,void *param_5,
                 ulong param_6)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 9) {
    lVar9 = FUN_0101f278(param_2,"<MCInst #",9);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),"<MCInst #",9);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 9;
    lVar9 = param_2;
  }
  FUN_0101f034(lVar9,*param_1);
  if (param_4 != 0) {
    puVar3 = *(undefined1 **)(param_2 + 0x18);
    if (puVar3 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar3 + 1;
      *puVar3 = 0x20;
      lVar9 = param_2;
    }
    else {
      lVar9 = FUN_0101f140(param_2,0x20);
    }
    if ((ulong)(*(long *)(lVar9 + 0x10) - (long)*(void **)(lVar9 + 0x18)) < param_4) {
      FUN_0101f278(lVar9,param_3,param_4);
    }
    else {
      memcpy(*(void **)(lVar9 + 0x18),param_3,param_4);
      *(ulong *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + param_4;
    }
  }
  if (param_1[6] == 0) {
    pcVar2 = *(char **)(param_2 + 0x18);
  }
  else {
    lVar7 = ((ulong)(param_1[6] - 1) + 1) * 0x10;
    pcVar2 = *(char **)(param_2 + 0x18);
    lVar9 = 0;
    do {
      while (uVar6 = *(long *)(param_2 + 0x10) - (long)pcVar2, uVar6 < param_6) {
        FUN_0101f278(param_2,param_5,param_6);
        pcVar2 = *(char **)(param_2 + 0x18);
        uVar6 = *(long *)(param_2 + 0x10) - (long)pcVar2;
LAB_00f84594:
        pcVar8 = (char *)(*(long *)(param_1 + 4) + lVar9);
        if (uVar6 < 0xb) goto LAB_00f84694;
LAB_00f845a4:
        builtin_strncpy(pcVar2,"<MCOperand ",0xb);
        pcVar2 = (char *)(*(long *)(param_2 + 0x18) + 0xb);
        *(char **)(param_2 + 0x18) = pcVar2;
        cVar1 = *pcVar8;
        if (cVar1 != '\0') goto LAB_00f845d0;
LAB_00f846b4:
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar2) < 7) {
          FUN_0101f278(param_2,"INVALID",7);
          pcVar2 = *(char **)(param_2 + 0x18);
          goto LAB_00f84624;
        }
        builtin_strncpy(pcVar2,"INVALID",7);
        pcVar2 = (char *)(*(long *)(param_2 + 0x18) + 7);
        *(char **)(param_2 + 0x18) = pcVar2;
        if (*(char **)(param_2 + 0x10) != pcVar2) goto LAB_00f84630;
LAB_00f846f4:
        lVar9 = lVar9 + 0x10;
        FUN_0101f278(param_2,">",1);
        pcVar2 = *(char **)(param_2 + 0x18);
        if (lVar9 == lVar7) goto LAB_00f84714;
      }
      if (param_6 == 0) goto LAB_00f84594;
      memcpy(pcVar2,param_5,param_6);
      pcVar2 = (char *)(*(long *)(param_2 + 0x18) + param_6);
      *(char **)(param_2 + 0x18) = pcVar2;
      pcVar8 = (char *)(*(long *)(param_1 + 4) + lVar9);
      if (10 < (ulong)(*(long *)(param_2 + 0x10) - (long)pcVar2)) goto LAB_00f845a4;
LAB_00f84694:
      FUN_0101f278(param_2,"<MCOperand ",0xb);
      cVar1 = *pcVar8;
      pcVar2 = *(char **)(param_2 + 0x18);
      if (cVar1 == '\0') goto LAB_00f846b4;
LAB_00f845d0:
      if (cVar1 == '\x01') {
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar2) < 4) {
          uVar5 = FUN_0101f278(param_2,&DAT_01308f60,4);
          FUN_0101f034(uVar5,*(undefined4 *)(pcVar8 + 8));
          pcVar2 = *(char **)(param_2 + 0x18);
        }
        else {
          builtin_strncpy(pcVar2,"Reg:",4);
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
          FUN_0101f034(param_2,*(undefined4 *)(pcVar8 + 8));
          pcVar2 = *(char **)(param_2 + 0x18);
        }
      }
      else if (cVar1 == '\x02') {
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar2) < 4) {
          uVar5 = FUN_0101f278(param_2,&DAT_012207e0,4);
          FUN_0101f054(uVar5,*(undefined8 *)(pcVar8 + 8));
          pcVar2 = *(char **)(param_2 + 0x18);
        }
        else {
          builtin_strncpy(pcVar2,"Imm:",4);
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
          FUN_0101f054(param_2,*(undefined8 *)(pcVar8 + 8));
          pcVar2 = *(char **)(param_2 + 0x18);
        }
      }
      else if (cVar1 == '\x03') {
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar2) < 6) {
          lVar4 = FUN_0101f278(param_2,&DAT_01308f68,6);
        }
        else {
          builtin_strncpy(pcVar2,"FPImm:",6);
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 6;
          lVar4 = param_2;
        }
        FUN_0101f0fc(*(undefined8 *)(pcVar8 + 8),lVar4);
        pcVar2 = *(char **)(param_2 + 0x18);
      }
      else {
        lVar4 = param_2;
        if (cVar1 == '\x04') {
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar2) < 6) {
            lVar4 = FUN_0101f278(param_2,&DAT_01308f70,6);
          }
          else {
            builtin_strncpy(pcVar2,"Expr:(",6);
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 6;
          }
          FUN_00f7f73c(*(undefined8 *)(pcVar8 + 8),lVar4,0,0);
          puVar3 = *(undefined1 **)(lVar4 + 0x18);
          if (puVar3 != *(undefined1 **)(lVar4 + 0x10)) goto LAB_00f847b8;
LAB_00f84914:
          FUN_0101f278(lVar4,&DAT_0130d950,1);
          pcVar2 = *(char **)(param_2 + 0x18);
        }
        else {
          uVar6 = *(long *)(param_2 + 0x10) - (long)pcVar2;
          if (cVar1 == '\x05') {
            if (uVar6 < 6) {
              lVar4 = FUN_0101f278(param_2,&DAT_01308f78,6);
            }
            else {
              builtin_strncpy(pcVar2,"Inst:(",6);
              *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 6;
            }
            FUN_00f83fd8(*(undefined8 *)(pcVar8 + 8),lVar4);
            puVar3 = *(undefined1 **)(lVar4 + 0x18);
            if (puVar3 == *(undefined1 **)(lVar4 + 0x10)) goto LAB_00f84914;
LAB_00f847b8:
            *puVar3 = 0x29;
            *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
            pcVar2 = *(char **)(param_2 + 0x18);
          }
          else if (uVar6 < 9) {
            FUN_0101f278(param_2,"UNDEFINED",9);
            pcVar2 = *(char **)(param_2 + 0x18);
          }
          else {
            builtin_strncpy(pcVar2,"UNDEFINED",9);
            pcVar2 = (char *)(*(long *)(param_2 + 0x18) + 9);
            *(char **)(param_2 + 0x18) = pcVar2;
          }
        }
      }
LAB_00f84624:
      if (*(char **)(param_2 + 0x10) == pcVar2) goto LAB_00f846f4;
LAB_00f84630:
      lVar9 = lVar9 + 0x10;
      *pcVar2 = '>';
      pcVar2 = (char *)(*(long *)(param_2 + 0x18) + 1);
      *(char **)(param_2 + 0x18) = pcVar2;
    } while (lVar9 != lVar7);
  }
LAB_00f84714:
  if (*(char **)(param_2 + 0x10) == pcVar2) {
    FUN_0101f278(param_2,">",1);
    return;
  }
  *pcVar2 = '>';
  *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
  return;
}

