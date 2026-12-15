// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f33bcc
// address: 0xf33bcc
// body: available
// range: 0xf33bcc-0xf33f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f33bcc(long param_1)

{
  int *piVar1;
  undefined8 uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined8 uStack_18;
  void *local_10;
  uint local_8;
  
  do {
    piVar14 = *(int **)(param_1 + 0x30);
    iVar4 = *piVar14;
    while( true ) {
      if ((iVar4 == 9) || (bVar3 = iVar4 == 0, iVar4 = 0, bVar3)) {
        if (iVar4 == 9) {
          FUN_00f31728(param_1 + 0x28);
          return;
        }
        return;
      }
      *(undefined1 *)(param_1 + 0x82) = 0;
      uVar7 = *(uint *)(param_1 + 0x38);
      if (0 < ((long)((ulong)uVar7 * 0x28 + -0x28) >> 3) * -0x3333333333333333) {
        piVar10 = piVar14 + 0x10;
        do {
          piVar10[-0x10] = piVar10[-6];
          *(undefined8 *)(piVar10 + -0xe) = *(undefined8 *)(piVar10 + -4);
          *(undefined8 *)(piVar10 + -0xc) = *(undefined8 *)(piVar10 + -2);
          if ((0x40 < (uint)piVar10[-8]) && (*(void **)(piVar10 + -10) != (void *)0x0)) {
            operator_delete__(*(void **)(piVar10 + -10));
          }
          piVar1 = piVar10 + 10;
          *(undefined8 *)(piVar10 + -10) = *(undefined8 *)piVar10;
          piVar10[-8] = piVar10[2];
          piVar10[2] = 0;
          piVar10 = piVar1;
        } while (piVar1 != piVar14 + (ulong)uVar7 * 10 + 6);
        uVar7 = *(uint *)(param_1 + 0x38);
        piVar14 = *(int **)(param_1 + 0x30);
      }
      uVar7 = uVar7 - 1;
      *(uint *)(param_1 + 0x38) = uVar7;
      if ((0x40 < (uint)piVar14[(ulong)uVar7 * 10 + 8]) &&
         (*(void **)(piVar14 + (ulong)uVar7 * 10 + 6) != (void *)0x0)) {
        operator_delete__(*(void **)(piVar14 + (ulong)uVar7 * 10 + 6));
      }
      if (*(int *)(param_1 + 0x38) != 0) break;
      FUN_00f54588(local_28,param_1 + 0x28);
      puVar15 = *(undefined4 **)(param_1 + 0x30);
      uVar7 = *(uint *)(param_1 + 0x38);
      uVar8 = (ulong)uVar7;
      lVar5 = uVar8 * 0x28;
      bVar3 = *(uint *)(param_1 + 0x3c) <= uVar7;
      if (lVar5 == 0) {
        lVar5 = 0;
        if (bVar3) {
          FUN_00f312ac(param_1 + 0x30,0);
          puVar15 = *(undefined4 **)(param_1 + 0x30);
          uVar7 = *(uint *)(param_1 + 0x38);
          lVar5 = (ulong)uVar7 * 0x28;
        }
        lVar6 = (long)puVar15 + lVar5;
        if (lVar6 != 0) {
          *(undefined4 *)((long)puVar15 + lVar5) = local_28[0];
          *(undefined8 *)(lVar6 + 8) = local_20;
          *(undefined8 *)(lVar6 + 0x10) = uStack_18;
          *(uint *)(lVar6 + 0x20) = local_8;
          if (local_8 < 0x41) {
            *(void **)(lVar6 + 0x18) = local_10;
            uVar7 = *(uint *)(param_1 + 0x38);
          }
          else {
            FUN_00fd8bd8(lVar6 + 0x18,&local_10);
            uVar7 = *(uint *)(param_1 + 0x38);
          }
        }
        *(uint *)(param_1 + 0x38) = uVar7 + 1;
      }
      else {
        if (bVar3) {
          FUN_00f312ac(param_1 + 0x30,0);
          puVar15 = *(undefined4 **)(param_1 + 0x30);
          lVar5 = (ulong)*(uint *)(param_1 + 0x38) * 0x28;
          uVar8 = (ulong)*(uint *)(param_1 + 0x38);
        }
        lVar6 = (long)puVar15 + lVar5;
        if (lVar6 == 0) {
          puVar17 = (undefined4 *)0x0;
          puVar11 = puVar15;
        }
        else {
          *(undefined4 *)((long)puVar15 + lVar5) = *(undefined4 *)(lVar6 + -0x28);
          *(undefined8 *)(lVar6 + 8) = *(undefined8 *)(lVar6 + -0x20);
          *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)(lVar6 + -0x18);
          *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(lVar6 + -0x10);
          *(undefined4 *)(lVar6 + 0x20) = *(undefined4 *)(lVar6 + -8);
          *(undefined4 *)(lVar6 + -8) = 0;
          uVar7 = *(uint *)(param_1 + 0x38);
          lVar5 = (ulong)uVar7 * 0x28;
          uVar8 = (ulong)uVar7;
          puVar17 = *(undefined4 **)(param_1 + 0x30) + (ulong)uVar7 * 10;
          puVar11 = *(undefined4 **)(param_1 + 0x30);
        }
        lVar6 = (long)puVar11 + ((lVar5 + -0x28) - (long)puVar15);
        if (0 < (lVar6 >> 3) * -0x3333333333333333) {
          puVar12 = (undefined8 *)((long)puVar11 + lVar5 + -0x38);
          puVar16 = (undefined8 *)(puVar17 + -4);
          do {
            *(undefined4 *)(puVar16 + -3) = *(undefined4 *)(puVar12 + -3);
            uVar2 = puVar12[-1];
            puVar16[-2] = puVar12[-2];
            puVar16[-1] = uVar2;
            if ((0x40 < *(uint *)(puVar16 + 1)) && ((void *)*puVar16 != (void *)0x0)) {
              operator_delete__((void *)*puVar16);
            }
            puVar13 = puVar12 + -5;
            *puVar16 = *puVar12;
            *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(puVar12 + 1);
            *(undefined4 *)(puVar12 + 1) = 0;
            puVar12 = puVar13;
            puVar16 = puVar16 + -5;
          } while (puVar13 != (undefined8 *)((long)puVar11 + ((lVar5 + -0x28) - lVar6) + -0x10));
          uVar8 = (ulong)*(uint *)(param_1 + 0x38);
        }
        *(int *)(param_1 + 0x38) = (int)(uVar8 + 1);
        puVar17 = local_28;
        if ((puVar15 <= local_28) &&
           (local_28 < (undefined4 *)(*(long *)(param_1 + 0x30) + (uVar8 + 1 & 0xffffffff) * 0x28)))
        {
          puVar17 = (undefined4 *)register0x00000008;
        }
        *puVar15 = *puVar17;
        uVar2 = *(undefined8 *)(puVar17 + 4);
        *(undefined8 *)(puVar15 + 2) = *(undefined8 *)(puVar17 + 2);
        *(undefined8 *)(puVar15 + 4) = uVar2;
        if (((uint)puVar15[8] < 0x41) && ((uint)puVar17[8] < 0x41)) {
          uVar9 = *(ulong *)(puVar17 + 6);
          *(ulong *)(puVar15 + 6) = uVar9;
          uVar7 = puVar17[8];
          puVar15[8] = uVar7;
          uVar8 = 0xffffffffffffffff >> (-uVar7 & 0x3f);
          if (uVar7 < 0x41) {
            *(ulong *)(puVar15 + 6) = uVar8 & uVar9;
          }
          else {
            uVar7 = (int)((ulong)uVar7 + 0x3f >> 6) - 1;
            *(ulong *)(uVar9 + (ulong)uVar7 * 8) = *(ulong *)(uVar9 + (ulong)uVar7 * 8) & uVar8;
          }
        }
        else {
          FUN_00fd8db0();
        }
      }
      if ((local_8 < 0x41) || (local_10 == (void *)0x0)) break;
      operator_delete__(local_10);
      piVar14 = *(int **)(param_1 + 0x30);
      iVar4 = *piVar14;
    }
  } while( true );
}

