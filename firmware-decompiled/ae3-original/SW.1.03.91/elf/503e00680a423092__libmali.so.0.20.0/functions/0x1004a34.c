// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_01004a34
// address: 0x1004a34
// body: available
// range: 0x1004a34-0x1004f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004ed8 to 0xff533c FUN_00ff533c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01004a34(long param_1)

{
  long lVar1;
  char cVar2;
  void *pvVar3;
  size_t sVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  undefined1 *__dest;
  
  if (DAT_013fb260 == 0) {
    FUN_00ff43a4(&DAT_013fb260,FUN_007110ac,FUN_00711088);
  }
  lVar1 = DAT_013fb260;
  cVar2 = FUN_01007bf8();
  if (cVar2 == '\0') {
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
  }
  else {
    FUN_00ff5320(lVar1);
  }
  if (DAT_013fb248 == (long *)0x0) {
    FUN_00ff43a4(&DAT_013fb248,FUN_0100250c,FUN_01005030);
  }
  plVar14 = DAT_013fb248;
  lVar13 = *DAT_013fb248;
  lVar15 = DAT_013fb248[1];
  lVar10 = lVar15 - lVar13 >> 3;
  if (0 < lVar10) {
    do {
      pvVar3 = operator_new(lVar10 << 3,(nothrow_t *)&std::nothrow);
      if (pvVar3 != (void *)0x0) {
        FUN_01003f10(lVar13,lVar15,pvVar3,lVar10,0);
        operator_delete(pvVar3,(nothrow_t *)&std::nothrow);
        pcVar8 = *(char **)(param_1 + 0x18);
        uVar7 = *(long *)(param_1 + 0x10) - (long)pcVar8;
        goto joined_r0x01004b10;
      }
      lVar10 = lVar10 >> 1;
    } while (lVar10 != 0);
  }
  FUN_010032c4(lVar13,lVar15,0);
  operator_delete((void *)0x0,(nothrow_t *)&std::nothrow);
  pcVar8 = *(char **)(param_1 + 0x18);
  uVar7 = *(long *)(param_1 + 0x10) - (long)pcVar8;
joined_r0x01004b10:
  if (uVar7 < 2) {
    FUN_0101f278(param_1,"{\n",2);
  }
  else {
    pcVar8[0] = '{';
    pcVar8[1] = '\n';
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 2;
  }
  plVar12 = (long *)*plVar14;
  plVar14 = (long *)plVar14[1];
  if (plVar12 == plVar14) {
    pcVar8 = "";
  }
  else {
    uVar7 = 0;
    pcVar8 = "";
    do {
      puVar5 = *(undefined2 **)(param_1 + 0x18);
      plVar11 = (long *)*plVar12;
      uVar9 = *(long *)(param_1 + 0x10) - (long)puVar5;
      if (uVar9 < uVar7) {
        FUN_0101f278(param_1,pcVar8,uVar7);
        puVar5 = *(undefined2 **)(param_1 + 0x18);
        uVar9 = *(long *)(param_1 + 0x10) - (long)puVar5;
LAB_01004b68:
        if (uVar9 < 2) goto LAB_01004c80;
LAB_01004b70:
        *puVar5 = 0x2209;
        __dest = (undefined1 *)(*(long *)(param_1 + 0x18) + 2);
        *(undefined1 **)(param_1 + 0x18) = __dest;
        pcVar8 = (char *)*plVar11;
        lVar10 = param_1;
        if (pcVar8 != (char *)0x0) goto LAB_01004b94;
LAB_01004ca0:
        puVar6 = *(undefined1 **)(lVar10 + 0x10);
LAB_01004ca4:
        if (__dest < puVar6) goto LAB_01004bbc;
LAB_01004cac:
        lVar10 = FUN_0101f140(lVar10,0x2e);
        pcVar8 = (char *)plVar11[1];
        if (pcVar8 == (char *)0x0) goto LAB_01004cc4;
LAB_01004bd0:
        sVar4 = strlen(pcVar8);
        puVar5 = *(undefined2 **)(lVar10 + 0x18);
        uVar7 = *(long *)(lVar10 + 0x10) - (long)puVar5;
        if (uVar7 < sVar4) {
          lVar10 = FUN_0101f278(lVar10,pcVar8,sVar4);
          puVar5 = *(undefined2 **)(lVar10 + 0x18);
          uVar7 = *(long *)(lVar10 + 0x10) - (long)puVar5;
        }
        else if (sVar4 != 0) {
          memcpy(puVar5,pcVar8,sVar4);
          puVar5 = (undefined2 *)(*(long *)(lVar10 + 0x18) + sVar4);
          *(undefined2 **)(lVar10 + 0x18) = puVar5;
          uVar7 = *(long *)(lVar10 + 0x10) - (long)puVar5;
        }
        if (2 < uVar7) goto LAB_01004bfc;
LAB_01004cd8:
        lVar10 = FUN_0101f278(lVar10,&DAT_0130d710,3);
      }
      else {
        if (uVar7 == 0) goto LAB_01004b68;
        memcpy(puVar5,pcVar8,uVar7);
        puVar5 = (undefined2 *)(*(long *)(param_1 + 0x18) + uVar7);
        *(undefined2 **)(param_1 + 0x18) = puVar5;
        if (1 < (ulong)(*(long *)(param_1 + 0x10) - (long)puVar5)) goto LAB_01004b70;
LAB_01004c80:
        lVar10 = FUN_0101f278(param_1,&DAT_01292e78,2);
        pcVar8 = (char *)*plVar11;
        __dest = *(undefined1 **)(lVar10 + 0x18);
        if (pcVar8 == (char *)0x0) goto LAB_01004ca0;
LAB_01004b94:
        sVar4 = strlen(pcVar8);
        puVar6 = *(undefined1 **)(lVar10 + 0x10);
        if ((ulong)((long)puVar6 - (long)__dest) < sVar4) {
          lVar10 = FUN_0101f278(lVar10,pcVar8,sVar4);
          __dest = *(undefined1 **)(lVar10 + 0x18);
          puVar6 = *(undefined1 **)(lVar10 + 0x10);
          goto LAB_01004ca4;
        }
        if (sVar4 != 0) {
          memcpy(__dest,pcVar8,sVar4);
          puVar6 = *(undefined1 **)(lVar10 + 0x10);
          __dest = (undefined1 *)(*(long *)(lVar10 + 0x18) + sVar4);
          *(undefined1 **)(lVar10 + 0x18) = __dest;
        }
        if (puVar6 <= __dest) goto LAB_01004cac;
LAB_01004bbc:
        *(undefined1 **)(lVar10 + 0x18) = __dest + 1;
        *__dest = 0x2e;
        pcVar8 = (char *)plVar11[1];
        if (pcVar8 != (char *)0x0) goto LAB_01004bd0;
LAB_01004cc4:
        puVar5 = *(undefined2 **)(lVar10 + 0x18);
        if ((ulong)(*(long *)(lVar10 + 0x10) - (long)puVar5) < 3) goto LAB_01004cd8;
LAB_01004bfc:
        *puVar5 = 0x3a22;
        *(undefined1 *)(puVar5 + 1) = 0x20;
        *(long *)(lVar10 + 0x18) = *(long *)(lVar10 + 0x18) + 3;
      }
      plVar12 = plVar12 + 1;
      uVar7 = 2;
      FUN_0101f034(lVar10,(int)plVar11[3]);
      pcVar8 = ",\n";
    } while (plVar14 != plVar12);
  }
  FUN_01009c4c(param_1,pcVar8);
  pcVar8 = *(char **)(param_1 + 0x18);
  if ((ulong)(*(long *)(param_1 + 0x10) - (long)pcVar8) < 3) {
    FUN_0101f278(param_1,"\n}\n",3);
    lVar10 = *(long *)(param_1 + 0x18);
  }
  else {
    pcVar8[0] = '\n';
    pcVar8[1] = '}';
    pcVar8[2] = '\n';
    lVar10 = *(long *)(param_1 + 0x18) + 3;
    *(long *)(param_1 + 0x18) = lVar10;
  }
  if (*(long *)(param_1 + 8) != lVar10) {
    FUN_0101f120(param_1);
  }
  cVar2 = FUN_01007bf8();
  if (cVar2 == '\0') {
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + -1;
    return;
  }
  FUN_00ff533c(lVar1);
  return;
}

