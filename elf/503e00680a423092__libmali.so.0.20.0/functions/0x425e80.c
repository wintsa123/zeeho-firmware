// 功能：功能未能确认；函数体调用了 FUN_00425e80、FUN_00513ce0。
// rea decompile_all
// name: FUN_00425e80
// address: 0x425e80
// body: available
// range: 0x425e80-0x426367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00425e80(undefined8 *param_1,int *param_2,long param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  int *piVar11;
  long *plVar12;
  undefined8 uVar13;
  
  iVar5 = *param_2;
  if ((iVar5 == 0xc) || (iVar5 == 0x5f)) {
    iVar5 = FUN_00425e80(param_1,*(undefined8 *)(param_2 + 2),param_3);
    return (ulong)(iVar5 != 0);
  }
  if (((iVar5 != 0x2d) && (iVar5 != 10)) ||
     (plVar12 = *(long **)(param_2 + 8), plVar12 == (long *)0x0)) {
    return 1;
  }
  piVar11 = (int *)plVar12[1];
  iVar1 = *piVar11;
  do {
    if (iVar1 == 0x5f) {
      piVar11 = *(int **)(piVar11 + 2);
    }
    if (((iVar5 == 0x2d) && (*piVar11 == 2)) &&
       (((*(uint *)(plVar12 + 0xb) & 0x18000) != 0x10000 &&
        (((*(uint *)((long)plVar12 + 0x54) & 0xfff8000) == 0x80000 && (*(int *)param_1[4] == 2))))))
    {
      lVar8 = FUN_00513ce0(*param_1,plVar12[0xc],plVar12[0xd]);
      lVar10 = *(long *)(*(long *)(param_3 + 0x30) + 0x20);
      lVar10 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18));
      if (lVar8 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      if (lVar10 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      FUN_00512fc0(param_1[2],0x48,*(undefined4 *)(param_3 + 0x20),
                   "Integer fragment input variable \'%s\' inside interface block \'%s\' must be qualified with \'flat\' qualifier.\n"
                   ,lVar8,lVar10);
    }
    cVar3 = thunk_FUN_003f93a8(piVar11);
    if (cVar3 != '\0') {
      lVar8 = *(long *)(*(long *)(param_3 + 0x30) + 0x20);
      lVar8 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar8 + 0x10),*(undefined8 *)(lVar8 + 0x18));
      if (lVar8 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      uVar2 = *(undefined4 *)(param_3 + 0x20);
      uVar13 = param_1[2];
      uVar9 = FUN_003f9620(*piVar11);
      FUN_00512fc0(uVar13,0xc,uVar2,"Sampler type \'%s\' is used inside interface block \'%s\'\n",
                   uVar9,lVar8);
    }
    iVar5 = *piVar11;
    if ((iVar5 == 0x5f) || (iVar5 == 0xc)) {
      piVar6 = piVar11;
      do {
        do {
          piVar6 = *(int **)(piVar6 + 2);
          iVar5 = *piVar6;
        } while (iVar5 == 0x5f);
      } while (iVar5 == 0xc);
    }
    if (iVar5 == 0x30) {
      lVar8 = *(long *)(*(long *)(param_3 + 0x30) + 0x20);
      lVar8 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar8 + 0x10),*(undefined8 *)(lVar8 + 0x18));
      if (lVar8 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_3 + 0x20),
                   "Type \'atomic_uint\' is used inside interface block \'%s\'\n",lVar8);
    }
    cVar3 = thunk_FUN_003f9428(piVar11);
    if (cVar3 != '\0') {
      lVar8 = *(long *)(*(long *)(param_3 + 0x30) + 0x20);
      lVar8 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar8 + 0x10),*(undefined8 *)(lVar8 + 0x18));
      if (lVar8 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      uVar13 = param_1[2];
      uVar2 = *(undefined4 *)(param_3 + 0x20);
      uVar9 = FUN_003f9620(*piVar11);
      FUN_00512fc0(uVar13,0xc,uVar2,"Image type \'%s\' is used inside interface block \'%s\'\n",
                   uVar9,lVar8);
    }
    iVar5 = param_2[0xe];
    uVar4 = *(uint *)((long)plVar12 + 0x54) >> 0xf & 0x1fff;
    if (uVar4 == 8) {
      if (iVar5 != 2) goto LAB_004260a4;
LAB_00426190:
      lVar8 = *(long *)(*(long *)(param_3 + 0x30) + 0x20);
      lVar8 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar8 + 0x10),*(undefined8 *)(lVar8 + 0x18));
      if (lVar8 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_3 + 0x20),
                   "Incorrect qualifier is used on member inside interface block \'%s\' (only \'%s\' allowed)\n"
                   ,lVar8,"buffer");
      iVar5 = param_2[0xe];
      uVar4 = *(uint *)((long)plVar12 + 0x54) >> 0xf & 0x1fff;
LAB_00425fac:
      if (uVar4 == 0x10) goto LAB_00425fcc;
      if (iVar5 == 3) {
LAB_004260ac:
        lVar8 = *(long *)(*(long *)(param_3 + 0x30) + 0x20);
        lVar8 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar8 + 0x10),*(undefined8 *)(lVar8 + 0x18));
        if (lVar8 == 0) {
          FUN_00512fa0(param_1[2]);
        }
        FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_3 + 0x20),
                     "Incorrect qualifier is used on member inside interface block \'%s\' (only \'%s\' allowed)\n"
                     ,lVar8,"in");
        uVar4 = *(uint *)((long)plVar12 + 0x54) >> 0xf & 0x1fff;
      }
      if (uVar4 != 0x20) {
        iVar5 = param_2[0xe];
        goto LAB_00425fcc;
      }
    }
    else {
      if (iVar5 == 1) {
        lVar8 = *(long *)(*(long *)(param_3 + 0x30) + 0x20);
        lVar8 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar8 + 0x10),*(undefined8 *)(lVar8 + 0x18));
        if (lVar8 == 0) {
          FUN_00512fa0(param_1[2]);
        }
        FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_3 + 0x20),
                     "Incorrect qualifier is used on member inside interface block \'%s\' (only \'%s\' allowed)\n"
                     ,lVar8,"uniform");
        iVar5 = param_2[0xe];
        uVar4 = *(uint *)((long)plVar12 + 0x54) >> 0xf & 0x1fff;
      }
      if (uVar4 != 0x1000) {
        if (iVar5 == 2) goto LAB_00426190;
        goto LAB_00425fac;
      }
LAB_004260a4:
      if (iVar5 == 3) goto LAB_004260ac;
LAB_00425fcc:
      if (iVar5 == 4) {
        lVar8 = *(long *)(*(long *)(param_3 + 0x30) + 0x20);
        lVar8 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar8 + 0x10),*(undefined8 *)(lVar8 + 0x18));
        if (lVar8 == 0) {
          FUN_00512fa0(param_1[2]);
        }
        FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_3 + 0x20),
                     "Incorrect qualifier is used on member inside interface block \'%s\' (only \'%s\' allowed)\n"
                     ,lVar8,&DAT_011b18b8);
      }
    }
    uVar7 = FUN_00425e80(param_1,piVar11,param_3);
    if ((int)uVar7 == 0) {
      return uVar7;
    }
    plVar12 = (long *)*plVar12;
    if (plVar12 == (long *)0x0) {
      return 1;
    }
    piVar11 = (int *)plVar12[1];
    iVar5 = *param_2;
    iVar1 = *piVar11;
  } while( true );
}

