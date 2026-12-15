// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00676d74
// address: 0x676d74
// body: available
// range: 0x676d74-0x6772eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00676d74(undefined8 param_1,long *param_2)

{
  ushort uVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  int *piVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  size_t __size;
  uint uVar13;
  undefined8 *puVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  puVar10 = (undefined8 *)param_2[6];
  if (puVar10 != (undefined8 *)0x0) goto LAB_00676d90;
  param_2[0x19] = param_2[0x19] + 200;
  lVar12 = param_2[0xf];
  lVar6 = (lVar12 + 7U & 0xfffffffffffffff8) - lVar12;
  if ((ulong)(param_2[0x10] - lVar12) < lVar6 + 200U) {
    uVar13 = *(uint *)(param_2 + 0x12);
    __size = 0x40000000000;
    if (uVar13 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar13 >> 7) & 0x3f);
    }
    pcVar7 = malloc(__size);
    if (pcVar7 == (char *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar13 = *(uint *)(param_2 + 0x12);
    }
    local_18[0] = pcVar7;
    if (*(uint *)((long)param_2 + 0x94) <= uVar13) {
      FUN_00ffe354(param_2 + 0x11,param_2 + 0x13,0,8);
      uVar13 = *(uint *)(param_2 + 0x12);
    }
    puVar10 = (undefined8 *)((ulong)(pcVar7 + 7) & 0xfffffffffffffff8);
    *(char **)(param_2[0x11] + (ulong)uVar13 * 8) = local_18[0];
    *(int *)(param_2 + 0x12) = (int)param_2[0x12] + 1;
    param_2[0x10] = (long)(pcVar7 + __size);
    param_2[0xf] = (long)(puVar10 + 0x19);
  }
  else {
    puVar10 = (undefined8 *)(lVar12 + lVar6);
    param_2[0xf] = (long)(puVar10 + 0x19);
  }
  if (puVar10 != (undefined8 *)0x0) {
    puVar10[1] = param_2;
    *puVar10 = &PTR_LAB_01362fc0;
    lVar12 = *param_2;
    puVar14 = *(undefined8 **)(lVar12 + 0x28);
    FUN_00ed90f4(*puVar14);
    local_7 = 1;
    local_18[0] = "module_metadata";
    local_8 = 3;
    lVar6 = FUN_00efdacc(puVar14,local_18);
    if (lVar6 == 0) {
LAB_006771d4:
      auVar17 = FUN_00f0c9c8(lVar12);
      if ((auVar17._8_8_ < 7) || (iVar5 = memcmp(auVar17._0_8_,"__entry",7), iVar5 != 0)) {
        uVar4 = 0xb;
      }
      else {
        uVar4 = 7;
      }
    }
    else {
      lVar6 = FUN_00ef12dc(lVar6,0);
      lVar6 = *(long *)(*(long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8) + 0x10);
      if (lVar6 == 0) goto LAB_006771d4;
      FUN_00ec4f80(lVar12);
      FUN_00ed90f4();
      lVar8 = FUN_00efcee8(lVar12,"function_metadata",0x11);
      if ((((lVar8 == 0) ||
           (lVar8 = *(long *)(*(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8) + 0x10),
           lVar8 == 0)) || (lVar8 = *(long *)(lVar8 + 0x78), lVar8 == 0)) ||
         ((uVar4 = 0xb, *(char *)(lVar8 + 0x18) == '\0' &&
          (uVar4 = 10, *(char *)(lVar8 + 0x19) == '\0')))) {
        if ((*(long *)(lVar6 + 0x10) == 0) &&
           ((((piVar9 = *(int **)(lVar6 + 0x18), piVar9 != (int *)0x0 ||
              (piVar9 = *(int **)(lVar6 + 0x20), piVar9 != (int *)0x0)) ||
             ((piVar9 = *(int **)(lVar6 + 0x28), piVar9 != (int *)0x0 ||
              (((piVar9 = *(int **)(lVar6 + 0x30), piVar9 != (int *)0x0 ||
                (piVar9 = *(int **)(lVar6 + 0x38), piVar9 != (int *)0x0)) ||
               (piVar9 = *(int **)(lVar6 + 0x40), piVar9 != (int *)0x0)))))) &&
            ((*piVar9 == 3 || (*piVar9 == 5)))))) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_00674e44(lVar6);
          switch(uVar4) {
          case 0:
            uVar4 = 1;
            break;
          case 1:
            uVar4 = 2;
            break;
          case 2:
            uVar4 = 9;
            if (*(char *)(*(long *)(lVar6 + 0x58) + 2) == '\0') {
              uVar4 = 8;
            }
            break;
          case 3:
            uVar4 = 6;
            break;
          case 4:
            uVar4 = 4;
            break;
          case 5:
            uVar4 = 5;
            break;
          case 6:
            uVar4 = 3;
            break;
          default:
            uVar4 = FUN_002109f8(lVar12);
          }
        }
      }
    }
    *(undefined4 *)(puVar10 + 2) = uVar4;
    puVar14 = *(undefined8 **)(*param_2 + 0x28);
    puVar10[3] = puVar14;
    uVar16 = FUN_00ed90f4(*puVar14);
    puVar10[4] = uVar16;
    local_7 = 1;
    local_18[0] = "module_metadata";
    local_8 = 3;
    lVar6 = FUN_00efdacc(puVar14,local_18);
    if (lVar6 == 0) {
      uVar16 = 0;
    }
    else {
      lVar6 = FUN_00ef12dc(lVar6,0);
      uVar16 = *(undefined8 *)(*(long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8) + 0x10);
    }
    puVar10[5] = uVar16;
    lVar6 = *param_2;
    puVar10[6] = lVar6;
    FUN_00ec4f80(lVar6);
    uVar16 = FUN_00ed90f4();
    puVar10[7] = uVar16;
    lVar6 = FUN_00efcee8(lVar6,"function_metadata",0x11);
    if (lVar6 == 0) {
      uVar16 = 0;
    }
    else {
      uVar16 = *(undefined8 *)(*(long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8) + 0x10);
    }
    puVar10[8] = uVar16;
    *(undefined1 *)(puVar10 + 9) = 0;
    *(undefined4 *)((long)puVar10 + 0x4c) = 0;
    *(undefined4 *)(puVar10 + 10) = 0;
    *(undefined4 *)((long)puVar10 + 0x54) = 0;
    uVar4 = FUN_00710e4c(puVar10,param_2);
    *(undefined4 *)(puVar10 + 0xb) = uVar4;
    *(undefined4 *)(puVar10 + 0xc) = 2;
    *(undefined4 *)(puVar10 + 0xe) = 0;
    puVar10[0x10] = puVar10 + 0xe;
    puVar10[0x11] = puVar10 + 0xe;
    *puVar10 = &PTR_FUN_01363020;
    puVar10[0x16] = puVar10 + 0x14;
    puVar10[0x17] = puVar10 + 0x14;
    puVar10[0xf] = 0;
    puVar10[0x12] = 0;
    *(undefined4 *)(puVar10 + 0x14) = 0;
    puVar10[0x15] = 0;
    puVar10[0x18] = 0;
    uVar4 = 4;
    if (*(char *)(param_2[2] + 0x188) == '\0') {
      uVar4 = 8;
    }
    *(undefined4 *)((long)puVar10 + 0x5c) = uVar4;
  }
  param_2[6] = (long)puVar10;
LAB_00676d90:
  lVar6 = puVar10[8];
  if (((lVar6 == 0) || (*(int *)(lVar6 + 0xc) == 0)) || ((*(uint *)(lVar6 + 0x38) >> 8 & 1) != 0)) {
    return 0;
  }
  plVar15 = (long *)param_2[0x29];
  uVar16 = 0;
  do {
    if (plVar15 == param_2 + 0x28) {
      return uVar16;
    }
    for (plVar11 = (long *)plVar15[4]; plVar11 != plVar15 + 3; plVar11 = (long *)plVar11[1]) {
      cVar3 = FUN_006cc498(plVar11);
      if (cVar3 == '\0') {
        uVar1 = *(ushort *)((long)plVar11 + 0x36);
        if ((int)(uint)uVar1 >> 0xd == 4) {
          uVar16 = 1;
        }
        else if ((*(short *)plVar11[3] != 1) ||
                (((uint)*(undefined8 *)(plVar11[5] + 0x30) >> 4 & 1) == 0)) {
          if (((uVar1 & 0xc) == 0) || ((uVar1 >> 2 & 1) != 0)) {
            if ((*(ulong *)((short *)plVar11[3] + 4) >> 0x12 & 1) == 0) goto LAB_00676eac;
          }
          else {
            cVar3 = FUN_00a59d64(plVar11,0x40000,1);
            if (cVar3 == '\0') {
LAB_00676eac:
              cVar3 = FUN_00a5bbc8(plVar11);
              if (((cVar3 == '\0') && ((*(ushort *)((long)plVar11 + 0x36) & 0xc) != 0)) &&
                 ((*(ushort *)((long)plVar11 + 0x36) & 4) == 0)) {
                FUN_00a59d64(plVar11,0x20,1);
              }
            }
          }
        }
      }
      else if (plVar11 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x676e88);
        (*pcVar2)();
      }
      if (((uint)*plVar11 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)plVar11 + 0x36) >> 3 & 1) != 0) {
          plVar11 = (long *)plVar11[1];
        }
      }
    }
    plVar15 = (long *)plVar15[1];
  } while( true );
}

