// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d46f08
// address: 0xd46f08
// body: available
// range: 0xd46f08-0xd4721b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d46f08(undefined8 param_1,long *param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  void *pvVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  long local_20;
  int local_18;
  int local_14;
  void *local_10;
  uint local_8;
  
  lVar4 = param_3[1];
  if ((int)lVar4 != 0) {
    lVar11 = 0;
    do {
      lVar8 = *param_3 + lVar11;
      lVar13 = *(long *)(*param_3 + lVar11);
      iVar2 = *(int *)(lVar8 + 8);
      local_38 = *(uint *)(lVar8 + 0x18);
      iVar3 = *(int *)(lVar8 + 0xc);
      if (local_38 < 0x41) {
        local_40 = *(void **)(lVar8 + 0x10);
      }
      else {
        FUN_00fd8bd8(&local_40);
      }
      lVar8 = param_2[1];
      if ((int)lVar8 != 0) {
        lVar12 = 0;
LAB_00d46fb4:
        if ((lVar13 != *(long *)(*param_2 + lVar12)) ||
           (cVar6 = FUN_00d4679c(param_1,lVar13), cVar6 == '\0')) goto LAB_00d46fa8;
        lVar16 = *param_2;
        lVar1 = lVar16 + lVar12;
        if ((*(int *)(lVar1 + 8) != iVar2) || (*(int *)(lVar1 + 0xc) != iVar3)) goto LAB_00d46fa8;
        puVar14 = (undefined8 *)(lVar1 + 0x10);
        if (*(uint *)(lVar1 + 0x18) < 0x41) {
          cVar6 = *(void **)(lVar1 + 0x10) == local_40;
        }
        else {
          cVar6 = FUN_00fd9568(puVar14,&local_40);
        }
        if (cVar6 == '\0') {
          FUN_00fd90d4(puVar14,&local_40);
        }
        else {
          uVar10 = (ulong)*(uint *)(param_2 + 1);
          lVar8 = (lVar16 + uVar10 * 0x20) - (lVar1 + 0x20);
          if (0x1f < lVar8) {
            do {
              puVar14[-2] = puVar14[2];
              *(undefined4 *)(puVar14 + -1) = *(undefined4 *)(puVar14 + 3);
              *(undefined4 *)((long)puVar14 + -4) = *(undefined4 *)((long)puVar14 + 0x1c);
              if ((0x40 < *(uint *)(puVar14 + 1)) && ((void *)*puVar14 != (void *)0x0)) {
                operator_delete__((void *)*puVar14);
              }
              puVar15 = puVar14 + 4;
              *puVar14 = *puVar15;
              *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar14 + 5);
              *(undefined4 *)(puVar14 + 5) = 0;
              puVar14 = puVar15;
            } while ((undefined8 *)(lVar1 + lVar8 + 0x10) != puVar15);
            uVar10 = (ulong)*(uint *)(param_2 + 1);
            lVar16 = *param_2;
          }
          *(int *)(param_2 + 1) = (int)(uVar10 - 1);
          lVar16 = lVar16 + ((uVar10 - 1) * 0x20 & 0x1fffffffe0);
          if ((0x40 < *(uint *)(lVar16 + 0x18)) &&
             (pvVar9 = *(void **)(lVar16 + 0x10), pvVar9 != (void *)0x0)) {
            operator_delete__(pvVar9);
          }
        }
        FUN_00c98460(&local_40,0);
      }
LAB_00d4703c:
      uVar5 = local_38;
      if (local_38 < 0x41) {
        if (local_40 != (void *)0x0) {
          local_28 = local_38;
          local_30 = local_40;
          local_20 = lVar13;
          local_18 = iVar2;
          local_14 = iVar3;
LAB_00d47068:
          local_30 = (void *)(0xffffffffffffffffU >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f)
                             & ((ulong)local_30 ^ 0xffffffffffffffff));
LAB_00d470cc:
          FUN_00fd8e14(&local_30);
          local_8 = local_28;
          local_10 = local_30;
          FUN_00d45358(param_2,&local_20);
          if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
            operator_delete__(local_10);
          }
          if (0x40 < local_38) goto LAB_00d47114;
        }
      }
      else {
        uVar7 = FUN_00fd9f6c(&local_40);
        if (uVar5 != uVar7) {
          local_28 = uVar5;
          local_20 = lVar13;
          local_18 = iVar2;
          local_14 = iVar3;
          FUN_00fd8bd8(&local_30,&local_40);
          if (local_28 < 0x41) {
            goto LAB_00d47068;
          }
          FUN_00fd9788(&local_30);
          goto LAB_00d470cc;
        }
LAB_00d47114:
        if (local_40 != (void *)0x0) {
          operator_delete__(local_40);
        }
      }
      lVar11 = lVar11 + 0x20;
    } while (lVar11 != ((ulong)((int)lVar4 - 1) + 1) * 0x20);
  }
  return;
LAB_00d46fa8:
  lVar12 = lVar12 + 0x20;
  if (lVar12 == ((ulong)((int)lVar8 - 1) + 1) * 0x20) goto LAB_00d4703c;
  goto LAB_00d46fb4;
}

