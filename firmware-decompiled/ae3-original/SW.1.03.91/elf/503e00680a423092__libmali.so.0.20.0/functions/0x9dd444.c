// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_009dd444
// address: 0x9dd444
// body: available
// range: 0x9dd444-0x9ddb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009dd444(long param_1,long param_2)

{
  size_t *__src;
  code *pcVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined2 *puVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  long lVar12;
  int *piVar13;
  size_t __n;
  int *piVar14;
  long *plVar15;
  undefined1 auVar16 [16];
  
  if ((*(ushort *)(param_2 + 0x12) >> 0xe & 1) != 0) {
    return 0;
  }
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar10 = (undefined8 *)puVar2[1];
    if (puVar10 == (undefined8 *)puVar2[2]) {
LAB_009dd4ec:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x9dd4f8);
      (*pcVar1)();
    }
    if ((undefined *)*puVar10 != &DAT_013e9774) {
      do {
        puVar10 = puVar10 + 2;
        if ((undefined8 *)puVar2[2] == puVar10) goto LAB_009dd4ec;
      } while ((undefined *)*puVar10 != &DAT_013e9774);
    }
    plVar3 = (long *)puVar10[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013e9774);
  }
  uVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013e9774);
  puVar2 = (undefined8 *)FUN_009dcd7c(uVar4,param_2);
  lVar12 = *(long *)(param_1 + 0x28);
  if ((ulong)(*(long *)(lVar12 + 0x10) - (long)*(char **)(lVar12 + 0x18)) < 0xd) {
    lVar12 = FUN_0101f278(lVar12,"GC roots for ",0xd);
  }
  else {
    builtin_strncpy(*(char **)(lVar12 + 0x18),"GC roots for ",0xd);
    *(long *)(lVar12 + 0x18) = *(long *)(lVar12 + 0x18) + 0xd;
  }
  auVar16 = FUN_00f0c9c8(*puVar2);
  uVar8 = auVar16._8_8_;
  pcVar5 = *(char **)(lVar12 + 0x18);
  uVar6 = *(long *)(lVar12 + 0x10) - (long)pcVar5;
  if (uVar6 < uVar8) {
    lVar12 = FUN_0101f278(lVar12,auVar16._0_8_,uVar8);
    pcVar5 = *(char **)(lVar12 + 0x18);
    uVar6 = *(long *)(lVar12 + 0x10) - (long)pcVar5;
  }
  else if (uVar8 != 0) {
    memcpy(pcVar5,auVar16._0_8_,uVar8);
    pcVar5 = (char *)(*(long *)(lVar12 + 0x18) + uVar8);
    *(char **)(lVar12 + 0x18) = pcVar5;
    uVar6 = *(long *)(lVar12 + 0x10) - (long)pcVar5;
  }
  if (uVar6 < 2) {
    FUN_0101f278(lVar12,":\n",2);
  }
  else {
    pcVar5[0] = ':';
    pcVar5[1] = '\n';
    *(long *)(lVar12 + 0x18) = *(long *)(lVar12 + 0x18) + 2;
  }
  piVar13 = (int *)puVar2[3];
  piVar14 = (int *)puVar2[4];
  do {
    if (piVar13 == piVar14) {
      lVar12 = *(long *)(param_1 + 0x28);
      if ((ulong)(*(long *)(lVar12 + 0x10) - (long)*(char **)(lVar12 + 0x18)) < 0x13) {
        lVar12 = FUN_0101f278(lVar12,"GC safe points for ",0x13);
      }
      else {
        builtin_strncpy(*(char **)(lVar12 + 0x18),"GC safe points for ",0x13);
        *(long *)(lVar12 + 0x18) = *(long *)(lVar12 + 0x18) + 0x13;
      }
      auVar16 = FUN_00f0c9c8(*puVar2);
      uVar8 = auVar16._8_8_;
      pcVar5 = *(char **)(lVar12 + 0x18);
      uVar6 = *(long *)(lVar12 + 0x10) - (long)pcVar5;
      if (uVar6 < uVar8) {
        lVar12 = FUN_0101f278(lVar12,auVar16._0_8_,uVar8);
        pcVar5 = *(char **)(lVar12 + 0x18);
        uVar6 = *(long *)(lVar12 + 0x10) - (long)pcVar5;
      }
      else if (uVar8 != 0) {
        memcpy(pcVar5,auVar16._0_8_,uVar8);
        pcVar5 = (char *)(*(long *)(lVar12 + 0x18) + uVar8);
        *(char **)(lVar12 + 0x18) = pcVar5;
        uVar6 = *(long *)(lVar12 + 0x10) - (long)pcVar5;
      }
      if (uVar6 < 2) {
        FUN_0101f278(lVar12,":\n",2);
      }
      else {
        pcVar5[0] = ':';
        pcVar5[1] = '\n';
        *(long *)(lVar12 + 0x18) = *(long *)(lVar12 + 0x18) + 2;
      }
      plVar3 = (long *)puVar2[6];
      plVar15 = (long *)puVar2[7];
      if (plVar3 == plVar15) {
        return 0;
      }
      lVar12 = *(long *)(param_1 + 0x28);
      puVar7 = *(undefined1 **)(lVar12 + 0x18);
      if (*(undefined1 **)(lVar12 + 0x10) == puVar7) goto LAB_009dd944;
LAB_009dd784:
      *puVar7 = 9;
      pcVar5 = (char *)(*(long *)(lVar12 + 0x18) + 1);
      *(char **)(lVar12 + 0x18) = pcVar5;
      puVar10 = (undefined8 *)*plVar3;
      if (((uint)*puVar10 >> 2 & 1) == 0) goto LAB_009dd968;
LAB_009dd7a8:
      __src = (size_t *)puVar10[-1] + 2;
      __n = *(size_t *)puVar10[-1];
      uVar8 = *(long *)(lVar12 + 0x10) - (long)pcVar5;
      if (uVar8 < __n) {
        lVar12 = FUN_0101f278(lVar12,__src,__n);
        pcVar5 = *(char **)(lVar12 + 0x18);
        uVar8 = *(long *)(lVar12 + 0x10) - (long)pcVar5;
      }
      else if (__n != 0) {
        memcpy(pcVar5,__src,__n);
        pcVar5 = (char *)(*(long *)(lVar12 + 0x18) + __n);
        *(char **)(lVar12 + 0x18) = pcVar5;
        uVar8 = *(long *)(lVar12 + 0x10) - (long)pcVar5;
      }
      if (uVar8 < 2) goto LAB_009dd978;
LAB_009dd7d0:
      pcVar5[0] = ':';
      pcVar5[1] = ' ';
      pcVar5 = (char *)(*(long *)(lVar12 + 0x18) + 2);
      *(char **)(lVar12 + 0x18) = pcVar5;
      if ((ulong)(*(long *)(lVar12 + 0x10) - (long)pcVar5) < 9) goto LAB_009dd9a0;
LAB_009dd7f4:
      builtin_strncpy(pcVar5,"post-call",9);
      pcVar5 = (char *)(*(long *)(lVar12 + 0x18) + 9);
      *(char **)(lVar12 + 0x18) = pcVar5;
      if ((ulong)(*(long *)(lVar12 + 0x10) - (long)pcVar5) < 10) goto LAB_009dd9cc;
LAB_009dd828:
      builtin_strncpy(pcVar5,", live = {",10);
      *(long *)(lVar12 + 0x18) = *(long *)(lVar12 + 0x18) + 10;
      do {
        piVar13 = (int *)puVar2[3];
        piVar14 = (int *)puVar2[4];
LAB_009dd858:
        lVar12 = *(long *)(param_1 + 0x28);
        pcVar5 = *(char **)(lVar12 + 0x18);
        if (*(char **)(lVar12 + 0x10) == pcVar5) goto LAB_009dd8cc;
LAB_009dd86c:
        *pcVar5 = ' ';
        *(long *)(lVar12 + 0x18) = *(long *)(lVar12 + 0x18) + 1;
        FUN_0101f054(lVar12,(long)*piVar13);
        lVar12 = *(long *)(param_1 + 0x28);
        while (piVar13 = piVar13 + 4, piVar14 != piVar13) {
          if (*(undefined1 **)(lVar12 + 0x10) == *(undefined1 **)(lVar12 + 0x18)) {
            FUN_0101f278(lVar12,&DAT_011b5b90,1);
            goto LAB_009dd858;
          }
          **(undefined1 **)(lVar12 + 0x18) = 0x2c;
          *(long *)(lVar12 + 0x18) = *(long *)(lVar12 + 0x18) + 1;
          lVar12 = *(long *)(param_1 + 0x28);
          pcVar5 = *(char **)(lVar12 + 0x18);
          if (*(char **)(lVar12 + 0x10) != pcVar5) goto LAB_009dd86c;
LAB_009dd8cc:
          uVar4 = FUN_0101f278(lVar12," ",1);
          FUN_0101f054(uVar4,(long)*piVar13);
          lVar12 = *(long *)(param_1 + 0x28);
        }
        puVar9 = *(undefined2 **)(lVar12 + 0x18);
        if ((ulong)(*(long *)(lVar12 + 0x10) - (long)puVar9) < 3) {
          FUN_0101f278(lVar12,&DAT_01293300,3);
        }
        else {
          *puVar9 = 0x7d20;
          *(undefined1 *)(puVar9 + 1) = 10;
          *(long *)(lVar12 + 0x18) = *(long *)(lVar12 + 0x18) + 3;
        }
        plVar3 = plVar3 + 2;
        if (plVar15 == plVar3) {
          return 0;
        }
        lVar12 = *(long *)(param_1 + 0x28);
        puVar7 = *(undefined1 **)(lVar12 + 0x18);
        if (*(undefined1 **)(lVar12 + 0x10) != puVar7) goto LAB_009dd784;
LAB_009dd944:
        lVar12 = FUN_0101f278(lVar12,&DAT_01307208,1);
        puVar10 = (undefined8 *)*plVar3;
        pcVar5 = *(char **)(lVar12 + 0x18);
        if (((uint)*puVar10 >> 2 & 1) != 0) goto LAB_009dd7a8;
LAB_009dd968:
        if (1 < (ulong)(*(long *)(lVar12 + 0x10) - (long)pcVar5)) goto LAB_009dd7d0;
LAB_009dd978:
        lVar12 = FUN_0101f278(lVar12,": ",2);
        pcVar5 = *(char **)(lVar12 + 0x18);
        if (8 < (ulong)(*(long *)(lVar12 + 0x10) - (long)pcVar5)) goto LAB_009dd7f4;
LAB_009dd9a0:
        lVar12 = FUN_0101f278(lVar12,"post-call",9);
        pcVar5 = *(char **)(lVar12 + 0x18);
        if (9 < (ulong)(*(long *)(lVar12 + 0x10) - (long)pcVar5)) goto LAB_009dd828;
LAB_009dd9cc:
        FUN_0101f278(lVar12,", live = {",10);
      } while( true );
    }
    lVar12 = *(long *)(param_1 + 0x28);
    if (*(undefined1 **)(lVar12 + 0x10) == *(undefined1 **)(lVar12 + 0x18)) {
      uVar4 = FUN_0101f278(lVar12,&DAT_01307208,1);
      lVar12 = FUN_0101f054(uVar4,(long)*piVar13);
      puVar7 = *(undefined1 **)(lVar12 + 0x18);
      if (puVar7 == *(undefined1 **)(lVar12 + 0x10)) goto LAB_009dd690;
LAB_009dd5f4:
      *puVar7 = 9;
      *(long *)(lVar12 + 0x18) = *(long *)(lVar12 + 0x18) + 1;
    }
    else {
      **(undefined1 **)(lVar12 + 0x18) = 9;
      *(long *)(lVar12 + 0x18) = *(long *)(lVar12 + 0x18) + 1;
      lVar12 = FUN_0101f054(lVar12,(long)*piVar13);
      puVar7 = *(undefined1 **)(lVar12 + 0x18);
      if (puVar7 != *(undefined1 **)(lVar12 + 0x10)) goto LAB_009dd5f4;
LAB_009dd690:
      lVar12 = FUN_0101f278(lVar12,&DAT_01307208,1);
    }
    lVar12 = FUN_0101f054(lVar12,(long)piVar13[1]);
    puVar11 = *(undefined4 **)(lVar12 + 0x18);
    if ((ulong)(*(long *)(lVar12 + 0x10) - (long)puVar11) < 5) {
      piVar13 = piVar13 + 4;
      FUN_0101f278(lVar12,&DAT_012932c0,5);
    }
    else {
      piVar13 = piVar13 + 4;
      *puVar11 = 0x5d70735b;
      *(undefined4 *)((long)puVar11 + 1) = 0xa5d7073;
      *(long *)(lVar12 + 0x18) = *(long *)(lVar12 + 0x18) + 5;
    }
  } while( true );
}

