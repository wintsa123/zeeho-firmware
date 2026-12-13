// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00a4dec8
// address: 0xa4dec8
// body: available
// range: 0xa4dec8-0xa4e4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4dec8(long param_1,long param_2,long param_3)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  code *pcVar9;
  undefined1 *puVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  
  if (*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) {
    return;
  }
  pcVar9 = *(code **)(**(long **)(param_2 + 0x10) + 0x30);
  if ((pcVar9 == (code *)&LAB_005bb304) || (lVar11 = (*pcVar9)(), lVar11 == 0)) {
    pcVar6 = *(char **)(param_3 + 0x18);
    iVar14 = 0;
    uVar3 = *(long *)(param_3 + 0x10) - (long)pcVar6;
  }
  else {
    iVar14 = *(int *)(lVar11 + 0x14);
    pcVar6 = *(char **)(param_3 + 0x18);
    uVar3 = *(long *)(param_3 + 0x10) - (long)pcVar6;
  }
  if (uVar3 < 0xf) {
    FUN_0101f278(param_3,"Frame Objects:\n",0xf);
  }
  else {
    builtin_strncpy(pcVar6,"Frame Objects:\n",0xf);
    *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 0xf;
  }
  lVar11 = *(long *)(param_1 + 8);
  iVar2 = (int)(*(long *)(param_1 + 0x10) - lVar11 >> 3) * -0x33333333;
  if (iVar2 == 0) {
    return;
  }
  lVar13 = 0;
  uVar12 = 0;
  do {
    puVar7 = *(undefined4 **)(param_3 + 0x18);
    plVar1 = (long *)(lVar11 + lVar13);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)puVar7) < 5) {
      lVar11 = FUN_0101f278(param_3,&DAT_01295238,5);
    }
    else {
      *puVar7 = 0x69662020;
      *(undefined4 *)((long)puVar7 + 1) = 0x23696620;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 5;
      lVar11 = param_3;
    }
    lVar11 = FUN_0101f054(lVar11,(long)(int)(uVar12 - *(int *)(param_1 + 0x20)));
    pcVar6 = *(char **)(lVar11 + 0x18);
    if ((ulong)(*(long *)(lVar11 + 0x10) - (long)pcVar6) < 2) {
      FUN_0101f278(lVar11,": ",2);
    }
    else {
      pcVar6[0] = ':';
      pcVar6[1] = ' ';
      *(long *)(lVar11 + 0x18) = *(long *)(lVar11 + 0x18) + 2;
    }
    if (*(char *)((long)plVar1 + 0x17) == '\0') {
LAB_00a4e180:
      lVar11 = plVar1[1];
      pcVar6 = *(char **)(param_3 + 0x18);
      if (lVar11 == -1) goto LAB_00a4e37c;
LAB_00a4e190:
      if (lVar11 == 0) {
        if ((ulong)(*(long *)(param_3 + 0x10) - (long)pcVar6) < 0xe) {
          FUN_0101f278(param_3,"variable sized",0xe);
          pcVar6 = *(char **)(param_3 + 0x18);
        }
        else {
          builtin_strncpy(pcVar6,"variable sized",0xe);
          pcVar6 = (char *)(*(long *)(param_3 + 0x18) + 0xe);
          *(char **)(param_3 + 0x18) = pcVar6;
        }
        if ((ulong)(*(long *)(param_3 + 0x10) - (long)pcVar6) < 8) goto LAB_00a4e1e8;
LAB_00a4dfe4:
        builtin_strncpy(pcVar6,", align=",8);
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 8;
        FUN_0101f034(param_3,(int)plVar1[2]);
        if (uVar12 < *(uint *)(param_1 + 0x20)) goto LAB_00a4e210;
LAB_00a4e018:
        pcVar6 = *(char **)(param_3 + 0x18);
LAB_00a4e01c:
        if (*plVar1 != -1) {
          lVar11 = *plVar1 - (long)iVar14;
          if ((ulong)(*(long *)(param_3 + 0x10) - (long)pcVar6) < 0x11) goto LAB_00a4e270;
LAB_00a4e040:
          builtin_strncpy(pcVar6,", at location [SP",0x11);
          *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 0x11;
          goto joined_r0x00a4e288;
        }
LAB_00a4e0c4:
        if (pcVar6 != *(char **)(param_3 + 0x10)) goto LAB_00a4e0d0;
LAB_00a4e2cc:
        FUN_0101f278(param_3,"\n",1);
      }
      else {
        if ((ulong)(*(long *)(param_3 + 0x10) - (long)pcVar6) < 5) {
          lVar11 = FUN_0101f278(param_3,"size=",5);
        }
        else {
          builtin_strncpy(pcVar6,"size=",5);
          *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 5;
          lVar11 = param_3;
        }
        FUN_0101f034(lVar11,plVar1[1]);
        pcVar6 = *(char **)(param_3 + 0x18);
        if (7 < (ulong)(*(long *)(param_3 + 0x10) - (long)pcVar6)) goto LAB_00a4dfe4;
LAB_00a4e1e8:
        uVar4 = FUN_0101f278(param_3,", align=",8);
        FUN_0101f034(uVar4,(int)plVar1[2]);
        if (*(uint *)(param_1 + 0x20) <= uVar12) goto LAB_00a4e018;
LAB_00a4e210:
        if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(char **)(param_3 + 0x18)) < 7) {
          FUN_0101f278(param_3,", fixed",7);
          pcVar6 = *(char **)(param_3 + 0x18);
        }
        else {
          builtin_strncpy(*(char **)(param_3 + 0x18),", fixed",7);
          pcVar6 = (char *)(*(long *)(param_3 + 0x18) + 7);
          *(char **)(param_3 + 0x18) = pcVar6;
        }
        if (*(uint *)(param_1 + 0x20) <= uVar12) goto LAB_00a4e01c;
        lVar11 = *plVar1 - (long)iVar14;
        if (0x10 < (ulong)(*(long *)(param_3 + 0x10) - (long)pcVar6)) goto LAB_00a4e040;
LAB_00a4e270:
        FUN_0101f278(param_3,", at location [SP",0x11);
joined_r0x00a4e288:
        if (lVar11 < 1) {
          if (lVar11 == 0) goto LAB_00a4e0a0;
          FUN_0101f054(param_3,lVar11);
          pcVar6 = *(char **)(param_3 + 0x18);
          if (*(char **)(param_3 + 0x10) != pcVar6) goto LAB_00a4e0b0;
        }
        else {
          if (*(undefined1 **)(param_3 + 0x10) == *(undefined1 **)(param_3 + 0x18)) {
            lVar5 = FUN_0101f278(param_3,&DAT_011b5b98,1);
          }
          else {
            **(undefined1 **)(param_3 + 0x18) = 0x2b;
            *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
            lVar5 = param_3;
          }
          FUN_0101f054(lVar5,lVar11);
LAB_00a4e0a0:
          pcVar6 = *(char **)(param_3 + 0x18);
          if (*(char **)(param_3 + 0x10) != pcVar6) {
LAB_00a4e0b0:
            *pcVar6 = ']';
            pcVar6 = (char *)(*(long *)(param_3 + 0x18) + 1);
            *(char **)(param_3 + 0x18) = pcVar6;
            goto LAB_00a4e0c4;
          }
        }
        FUN_0101f278(param_3,"]",1);
        pcVar6 = *(char **)(param_3 + 0x18);
        if (pcVar6 == *(char **)(param_3 + 0x10)) goto LAB_00a4e2cc;
LAB_00a4e0d0:
        *pcVar6 = '\n';
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
      }
    }
    else {
      puVar8 = *(undefined2 **)(param_3 + 0x18);
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)puVar8) < 3) {
        lVar11 = FUN_0101f278(param_3,&DAT_01295240,3);
      }
      else {
        *(undefined1 *)(puVar8 + 1) = 0x3d;
        *puVar8 = 0x6469;
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 3;
        lVar11 = param_3;
      }
      lVar11 = FUN_0101f034(lVar11,*(undefined1 *)((long)plVar1 + 0x17));
      puVar10 = *(undefined1 **)(lVar11 + 0x18);
      if (*(undefined1 **)(lVar11 + 0x10) <= puVar10) {
        FUN_0101f140(lVar11,0x20);
        goto LAB_00a4e180;
      }
      *(undefined1 **)(lVar11 + 0x18) = puVar10 + 1;
      *puVar10 = 0x20;
      lVar11 = plVar1[1];
      pcVar6 = *(char **)(param_3 + 0x18);
      if (lVar11 != -1) goto LAB_00a4e190;
LAB_00a4e37c:
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)pcVar6) < 5) {
        FUN_0101f278(param_3,"dead\n",5);
      }
      else {
        builtin_strncpy(pcVar6,"dead\n",5);
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 5;
      }
    }
    if (iVar2 == uVar12 + 1) {
      return;
    }
    uVar12 = uVar12 + 1;
    lVar13 = lVar13 + 0x28;
    lVar11 = *(long *)(param_1 + 8);
  } while( true );
}

