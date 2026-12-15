// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f381a0
// address: 0xf381a0
// body: available
// range: 0xf381a0-0xf3875f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f381a0(long param_1,char param_2)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  char *pcVar12;
  int *piVar13;
  char **ppcVar14;
  char **ppcVar15;
  int *piVar16;
  char **ppcVar17;
  char **ppcVar18;
  char local_50 [16];
  char *local_40 [2];
  undefined1 local_30;
  undefined1 local_2f;
  char *local_28;
  undefined8 local_20;
  undefined1 local_18;
  undefined1 local_17;
  undefined6 uStack_16;
  void *local_10;
  uint local_8;
  
  local_50[0] = '\0';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = '\0';
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
  puVar10 = *(undefined8 **)(param_1 + 0x108);
  local_50[8] = '\0';
  local_50[9] = '\0';
  local_50[10] = '\0';
  local_50[0xb] = '\0';
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  if (puVar10 == *(undefined8 **)(param_1 + 0x110)) {
    FUN_00f34d3c(param_1 + 0x100,param_1 + 0xf4);
  }
  else {
    lVar11 = 0;
    if (puVar10 != (undefined8 *)0x0) {
      *puVar10 = *(undefined8 *)(param_1 + 0xf4);
      lVar11 = *(long *)(param_1 + 0x108);
    }
    *(long *)(param_1 + 0x108) = lVar11 + 8;
  }
  *(undefined4 *)(param_1 + 0xf4) = 1;
  if (*(char *)(param_1 + 0xf9) == '\0') {
    uVar4 = FUN_00f371ec(param_1,local_50);
    local_17 = 1;
    local_18 = 3;
    local_28 = "expected identifier after \'.ifdef\'";
    cVar3 = FUN_00f508ec(param_1,uVar4,&local_28);
    if (cVar3 == '\0') {
      local_2f = 1;
      local_40[0] = "unexpected token in \'.ifdef\'";
      local_30 = 3;
      cVar3 = FUN_00f50a64(param_1,9,local_40);
      if (cVar3 == '\0') {
        local_17 = 1;
        local_18 = 5;
        local_28 = local_50;
        puVar7 = (ulong *)FUN_00f6c7c8(*(undefined8 *)(param_1 + 0xb8),&local_28);
        if (param_2 == '\0') {
          if (puVar7 == (ulong *)0x0) {
            bVar2 = false;
            *(undefined1 *)(param_1 + 0xf8) = 1;
          }
          else {
            uVar8 = *puVar7 & 0xfffffffffffffff8;
            if ((uVar8 == 0) && ((*(byte *)((long)puVar7 + 9) & 0xc) == 8)) {
              *(byte *)(puVar7 + 1) = (byte)puVar7[1] | 4;
              uVar8 = FUN_00f7ffc8(puVar7[3]);
              *puVar7 = uVar8 | *puVar7 & 7;
            }
            *(bool *)(param_1 + 0xf8) = uVar8 == 0;
            bVar2 = uVar8 != 0;
          }
          *(bool *)(param_1 + 0xf9) = bVar2;
        }
        else {
          if (puVar7 == (ulong *)0x0) {
            bVar2 = true;
            *(undefined1 *)(param_1 + 0xf8) = 0;
          }
          else {
            uVar8 = *puVar7 & 0xfffffffffffffff8;
            if ((uVar8 == 0) && ((*(byte *)((long)puVar7 + 9) & 0xc) == 8)) {
              *(byte *)(puVar7 + 1) = (byte)puVar7[1] | 4;
              uVar8 = FUN_00f7ffc8(puVar7[3]);
              *puVar7 = uVar8 | *puVar7 & 7;
            }
            *(bool *)(param_1 + 0xf8) = uVar8 != 0;
            bVar2 = uVar8 == 0;
          }
          *(bool *)(param_1 + 0xf9) = bVar2;
        }
        return '\0';
      }
    }
  }
  else {
LAB_00f38288:
    piVar16 = *(int **)(param_1 + 0x30);
    iVar5 = *piVar16;
    cVar3 = false;
    if (iVar5 != 9 && iVar5 != 0) {
      while( true ) {
        *(undefined1 *)(param_1 + 0x82) = 0;
        uVar9 = *(uint *)(param_1 + 0x38);
        if (0 < ((long)((ulong)uVar9 * 0x28 + -0x28) >> 3) * -0x3333333333333333) {
          piVar13 = piVar16 + 0x10;
          do {
            piVar13[-0x10] = piVar13[-6];
            *(undefined8 *)(piVar13 + -0xe) = *(undefined8 *)(piVar13 + -4);
            *(undefined8 *)(piVar13 + -0xc) = *(undefined8 *)(piVar13 + -2);
            if ((0x40 < (uint)piVar13[-8]) && (*(void **)(piVar13 + -10) != (void *)0x0)) {
              operator_delete__(*(void **)(piVar13 + -10));
            }
            piVar1 = piVar13 + 10;
            *(undefined8 *)(piVar13 + -10) = *(undefined8 *)piVar13;
            piVar13[-8] = piVar13[2];
            piVar13[2] = 0;
            piVar13 = piVar1;
          } while (piVar1 != piVar16 + (ulong)uVar9 * 10 + 6);
          uVar9 = *(uint *)(param_1 + 0x38);
          piVar16 = *(int **)(param_1 + 0x30);
        }
        uVar9 = uVar9 - 1;
        *(uint *)(param_1 + 0x38) = uVar9;
        if ((0x40 < (uint)piVar16[(ulong)uVar9 * 10 + 8]) &&
           (*(void **)(piVar16 + (ulong)uVar9 * 10 + 6) != (void *)0x0)) {
          operator_delete__(*(void **)(piVar16 + (ulong)uVar9 * 10 + 6));
        }
        if (*(int *)(param_1 + 0x38) != 0) break;
        FUN_00f54588(&local_28,param_1 + 0x28);
        ppcVar17 = *(char ***)(param_1 + 0x30);
        uVar9 = *(uint *)(param_1 + 0x38);
        uVar8 = (ulong)uVar9;
        lVar11 = uVar8 * 0x28;
        bVar2 = *(uint *)(param_1 + 0x3c) <= uVar9;
        if (lVar11 == 0) {
          lVar11 = 0;
          if (bVar2) {
            FUN_00f312ac(param_1 + 0x30,0);
            ppcVar17 = *(char ***)(param_1 + 0x30);
            uVar9 = *(uint *)(param_1 + 0x38);
            lVar11 = (ulong)uVar9 * 0x28;
          }
          lVar6 = (long)ppcVar17 + lVar11;
          if (lVar6 != 0) {
            *(undefined4 *)((long)ppcVar17 + lVar11) = local_28._0_4_;
            *(undefined8 *)(lVar6 + 8) = local_20;
            *(ulong *)(lVar6 + 0x10) = CONCAT62(uStack_16,CONCAT11(local_17,local_18));
            *(uint *)(lVar6 + 0x20) = local_8;
            if (local_8 < 0x41) {
              *(void **)(lVar6 + 0x18) = local_10;
              uVar9 = *(uint *)(param_1 + 0x38);
            }
            else {
              FUN_00fd8bd8(lVar6 + 0x18,&local_10);
              uVar9 = *(uint *)(param_1 + 0x38);
            }
          }
          *(uint *)(param_1 + 0x38) = uVar9 + 1;
        }
        else {
          if (bVar2) {
            FUN_00f312ac(param_1 + 0x30,0);
            ppcVar17 = *(char ***)(param_1 + 0x30);
            lVar11 = (ulong)*(uint *)(param_1 + 0x38) * 0x28;
            uVar8 = (ulong)*(uint *)(param_1 + 0x38);
          }
          lVar6 = (long)ppcVar17 + lVar11;
          if (lVar6 == 0) {
            ppcVar15 = (char **)0x0;
            ppcVar18 = ppcVar17;
          }
          else {
            *(undefined4 *)((long)ppcVar17 + lVar11) = *(undefined4 *)(lVar6 + -0x28);
            *(undefined8 *)(lVar6 + 8) = *(undefined8 *)(lVar6 + -0x20);
            *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)(lVar6 + -0x18);
            *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(lVar6 + -0x10);
            *(undefined4 *)(lVar6 + 0x20) = *(undefined4 *)(lVar6 + -8);
            *(undefined4 *)(lVar6 + -8) = 0;
            uVar9 = *(uint *)(param_1 + 0x38);
            lVar11 = (ulong)uVar9 * 0x28;
            uVar8 = (ulong)uVar9;
            ppcVar15 = *(char ***)(param_1 + 0x30) + (ulong)uVar9 * 5;
            ppcVar18 = *(char ***)(param_1 + 0x30);
          }
          lVar6 = (long)ppcVar18 + ((lVar11 + -0x28) - (long)ppcVar17);
          if (0 < (lVar6 >> 3) * -0x3333333333333333) {
            ppcVar14 = ppcVar15 + -2;
            puVar10 = (undefined8 *)((long)ppcVar18 + lVar11 + -0x38);
            do {
              *(undefined4 *)(ppcVar14 + -3) = *(undefined4 *)(puVar10 + -3);
              pcVar12 = (char *)puVar10[-1];
              ppcVar14[-2] = (char *)puVar10[-2];
              ppcVar14[-1] = pcVar12;
              if ((0x40 < *(uint *)(ppcVar14 + 1)) && (*ppcVar14 != (char *)0x0)) {
                operator_delete__(*ppcVar14);
              }
              ppcVar18 = ppcVar14 + -5;
              *ppcVar14 = (char *)*puVar10;
              *(undefined4 *)(ppcVar14 + 1) = *(undefined4 *)(puVar10 + 1);
              *(undefined4 *)(puVar10 + 1) = 0;
              ppcVar14 = ppcVar18;
              puVar10 = puVar10 + -5;
            } while (ppcVar18 != (char **)((long)ppcVar15 + (-0x10 - lVar6)));
            uVar8 = (ulong)*(uint *)(param_1 + 0x38);
          }
          *(int *)(param_1 + 0x38) = (int)(uVar8 + 1);
          ppcVar15 = &local_28;
          if ((ppcVar17 <= &local_28) &&
             (&local_28 < (char **)(*(long *)(param_1 + 0x30) + (uVar8 + 1 & 0xffffffff) * 0x28))) {
            ppcVar15 = (char **)register0x00000008;
          }
          *(undefined4 *)ppcVar17 = *(undefined4 *)ppcVar15;
          pcVar12 = ppcVar15[2];
          ppcVar17[1] = ppcVar15[1];
          ppcVar17[2] = pcVar12;
          if ((*(uint *)(ppcVar17 + 4) < 0x41) && (*(uint *)(ppcVar15 + 4) < 0x41)) {
            pcVar12 = ppcVar15[3];
            ppcVar17[3] = pcVar12;
            uVar9 = *(uint *)(ppcVar15 + 4);
            *(uint *)(ppcVar17 + 4) = uVar9;
            uVar8 = 0xffffffffffffffff >> (-uVar9 & 0x3f);
            if (uVar9 < 0x41) {
              ppcVar17[3] = (char *)(uVar8 & (ulong)pcVar12);
            }
            else {
              uVar9 = (int)((ulong)uVar9 + 0x3f >> 6) - 1;
              *(ulong *)(pcVar12 + (ulong)uVar9 * 8) =
                   *(ulong *)(pcVar12 + (ulong)uVar9 * 8) & uVar8;
            }
          }
          else {
            FUN_00fd8db0();
          }
        }
        if ((local_8 < 0x41) || (local_10 == (void *)0x0)) break;
        operator_delete__(local_10);
        piVar16 = *(int **)(param_1 + 0x30);
        iVar5 = *piVar16;
        cVar3 = iVar5 != 9 && iVar5 != 0;
        if (iVar5 == 9 || iVar5 == 0) goto LAB_00f38518;
      }
      goto LAB_00f38288;
    }
LAB_00f38518:
    if (iVar5 == 9) {
      FUN_00f31728(param_1 + 0x28);
    }
  }
  return cVar3;
}

