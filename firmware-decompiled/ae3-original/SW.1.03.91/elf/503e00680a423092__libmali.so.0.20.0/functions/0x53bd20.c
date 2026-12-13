// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0053bd20
// address: 0x53bd20
// body: available
// range: 0x53bd20-0x53c07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0053bd20(undefined8 *param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  void *pvVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  undefined8 uVar17;
  size_t __n;
  
  if (*(char *)((long)param_1 + 10) == '\0') {
    if (*(int *)((long)param_1 + 0x24) + 1U <= (uint)(*(int *)(param_1 + 4) * 2)) {
      uVar4 = *(int *)(param_1 + 5) + 1;
      uVar7 = 1 << (ulong)(uVar4 & 0x1f);
      lVar16 = param_1[6];
      iVar15 = *(int *)(param_1 + 7);
      __n = (ulong)uVar7 * 0x28;
      pvVar2 = (void *)(*(code *)param_1[2])(*param_1,__n);
      param_1[6] = pvVar2;
      if (pvVar2 == (void *)0x0) {
        param_1[6] = lVar16;
        return 2;
      }
      memset(pvVar2,0,__n);
      *(undefined2 *)(param_1 + 1) = 0;
      *(uint *)(param_1 + 5) = uVar4;
      uVar7 = uVar7 - 1;
      *(undefined4 *)(param_1 + 4) = 0;
      *(uint *)((long)param_1 + 0x24) = uVar7;
      *(undefined4 *)(param_1 + 7) = 0xffffffff;
      *(undefined4 *)((long)param_1 + 0x3c) = 0xffffffff;
      if (iVar15 != -1) {
        do {
          lVar3 = lVar16 + (long)iVar15 * 0x28;
          lVar8 = param_1[6];
          uVar6 = *(ulong *)(lVar3 + 8);
          uVar12 = *(ulong *)(lVar3 + 0x10);
          uVar5 = uVar6 * 0x9e406cb5 >> ((ulong)(0x20 - uVar4) & 0x3f);
          uVar4 = uVar7 & (uint)uVar5;
          puVar9 = (ulong *)(lVar8 + (long)(int)uVar4 * 0x28);
          if (uVar6 == puVar9[1]) {
LAB_0053bf40:
            iVar15 = (int)puVar9[4];
            if (iVar15 == 0) goto LAB_0053bf48;
          }
          else {
            iVar15 = (int)puVar9[4];
            if (iVar15 != 0) {
              uVar14 = uVar7 & (uint)(uVar6 >> 6);
              if ((uVar14 & 1) == 0) {
                uVar14 = uVar14 + 1 & uVar7;
              }
              uVar13 = 0xffffffff;
              do {
                uVar1 = uVar4 + uVar14;
                if (uVar13 == 0xffffffff) {
                  if (iVar15 == 2) {
                    uVar13 = uVar4;
                  }
                  lVar10 = (long)(int)(uVar1 & uVar7) * 0x28;
                  puVar9 = (ulong *)(lVar8 + lVar10);
                  uVar11 = puVar9[1];
                }
                else {
                  lVar10 = (long)(int)(uVar1 & uVar7) * 0x28;
                  puVar9 = (ulong *)(lVar8 + lVar10);
                  uVar11 = puVar9[1];
                }
                if ((uVar6 == uVar11) &&
                   (uVar4 = uVar1 & uVar7, uVar5 == *(ulong *)(lVar8 + lVar10))) goto LAB_0053bf40;
                uVar4 = uVar1 & uVar7;
                iVar15 = (int)puVar9[4];
              } while (iVar15 != 0);
              if (uVar13 != 0xffffffff) {
                puVar9 = (ulong *)(lVar8 + (long)(int)uVar13 * 0x28);
                uVar4 = uVar13;
                goto LAB_0053bf40;
              }
            }
LAB_0053bf48:
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
            iVar15 = (int)puVar9[4];
          }
          if (iVar15 != 1) {
            *(short *)(param_1 + 1) = *(short *)(param_1 + 1) + 1;
            *(undefined4 *)(puVar9 + 3) = 0xffffffff;
            *(undefined4 *)((long)puVar9 + 0x1c) = 0xffffffff;
            if (*(int *)(param_1 + 7) == -1) {
              *(uint *)(param_1 + 7) = uVar4;
            }
            if (*(int *)((long)param_1 + 0x3c) != -1) {
              *(uint *)(param_1[6] + (long)*(int *)((long)param_1 + 0x3c) * 0x28 + 0x18) = uVar4;
              *(undefined4 *)((long)puVar9 + 0x1c) = *(undefined4 *)((long)param_1 + 0x3c);
            }
            *(uint *)((long)param_1 + 0x3c) = uVar4;
            *(undefined4 *)(puVar9 + 4) = 1;
          }
          puVar9[1] = uVar6;
          *puVar9 = uVar5;
          puVar9[2] = uVar12;
          iVar15 = *(int *)(lVar3 + 0x18);
          if (iVar15 == -1) break;
          uVar4 = *(uint *)(param_1 + 5);
          uVar7 = *(uint *)((long)param_1 + 0x24);
        } while( true );
      }
      if ((code *)param_1[3] != (code *)0x0) {
        (*(code *)param_1[3])(lVar16);
      }
    }
  }
  else {
    if (*(short *)(param_1 + 1) == 0) {
      param_1[4] = param_2;
      param_1[5] = param_3;
      *(undefined2 *)(param_1 + 1) = 1;
      return 0;
    }
    lVar16 = param_1[4];
    if (lVar16 == param_2) {
      param_1[5] = param_3;
      return 0;
    }
    uVar17 = param_1[5];
    pvVar2 = (void *)(*(code *)param_1[2])(*param_1,0x500);
    if (pvVar2 == (void *)0x0) {
      return 2;
    }
    memset(pvVar2,0,0x500);
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(undefined4 *)((long)param_1 + 0x24) = 0x1f;
    *(undefined4 *)(param_1 + 5) = 5;
    *(undefined4 *)(param_1 + 7) = 0xffffffff;
    *(undefined4 *)((long)param_1 + 0x3c) = 0xffffffff;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[6] = pvVar2;
    FUN_0053b900(param_1,lVar16,uVar17);
  }
  FUN_0053b900(param_1,param_2,param_3);
  return 0;
}

