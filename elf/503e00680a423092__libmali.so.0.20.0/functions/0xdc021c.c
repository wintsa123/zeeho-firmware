// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00dc021c
// address: 0xdc021c
// body: available
// range: 0xdc021c-0xdc06cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc021c(long param_1,ulong param_2)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  ulong *puVar4;
  long *plVar5;
  long *plVar6;
  void *pvVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  long extraout_x1;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined1 auVar18 [16];
  ulong local_18;
  long local_10;
  undefined8 *local_8;
  
  local_18 = param_2;
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar2 = *(uint *)(param_1 + 0x28);
    uVar11 = param_2 & 0xfffffffffffffff8;
    lVar13 = *(long *)(param_1 + 0x18);
    if (uVar2 != 0) {
      uVar14 = (ulong)(uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9));
      lVar8 = uVar14 * 0x20;
      if (uVar11 == *(ulong *)(lVar13 + lVar8)) {
LAB_00dc02ac:
        puVar16 = (undefined8 *)(lVar13 + lVar8);
        if (puVar16 != (undefined8 *)(lVar13 + (ulong)uVar2 * 0x20)) {
          uVar11 = FUN_00bbd21c(puVar16 + 2);
          uVar2 = *(uint *)(param_1 + 0x40);
          lVar13 = *(long *)(param_1 + 0x30);
          uVar14 = local_18 & 0xfffffffffffffff8;
          if (uVar2 == 0) {
LAB_00dc05c8:
            puVar17 = (undefined8 *)(lVar13 + (ulong)uVar2 * 0x48);
          }
          else {
            uVar10 = ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar2 - 1;
            puVar17 = (undefined8 *)(lVar13 + (ulong)uVar10 * 0x48);
            uVar15 = *(ulong *)(lVar13 + (ulong)uVar10 * 0x48);
            if (uVar11 != uVar15) {
              if (uVar15 != 0xfffffffffffffff8) {
                iVar9 = 1;
                do {
                  uVar10 = uVar10 + iVar9;
                  iVar9 = iVar9 + 1;
                  uVar10 = uVar10 & uVar2 - 1;
                  puVar17 = (undefined8 *)(lVar13 + (ulong)uVar10 * 0x48);
                  uVar15 = *(ulong *)(lVar13 + (ulong)uVar10 * 0x48);
                  if (uVar11 == uVar15) goto LAB_00dc0300;
                } while (uVar15 != 0xfffffffffffffff8);
              }
              goto LAB_00dc05c8;
            }
          }
LAB_00dc0300:
          puVar4 = (ulong *)puVar17[1];
          if (puVar4 == (ulong *)puVar17[2]) {
            puVar12 = puVar4 + *(uint *)((long)puVar17 + 0x1c);
            if (puVar4 == puVar12) {
              puVar12 = puVar4;
            }
            else {
              do {
                if (uVar14 == *puVar4) goto LAB_00dc0348;
                puVar4 = puVar4 + 1;
              } while (puVar12 != puVar4);
              puVar4 = puVar12;
            }
          }
          else {
            puVar4 = (ulong *)FUN_00ffdd34(puVar17 + 1,uVar14);
            if (uVar14 == *puVar4) {
              if (puVar17[1] == puVar17[2]) {
                puVar12 = (ulong *)(puVar17[1] + (ulong)*(uint *)((long)puVar17 + 0x1c) * 8);
              }
              else {
                puVar12 = (ulong *)(puVar17[2] + (ulong)*(uint *)(puVar17 + 3) * 8);
              }
            }
            else if (puVar17[1] == puVar17[2]) {
              puVar4 = (ulong *)(puVar17[1] + (ulong)*(uint *)((long)puVar17 + 0x1c) * 8);
              puVar12 = puVar4;
            }
            else {
              puVar4 = (ulong *)(puVar17[2] + (ulong)*(uint *)(puVar17 + 3) * 8);
              puVar12 = puVar4;
            }
          }
LAB_00dc0348:
          if (puVar12 == puVar4) {
            iVar9 = *(int *)(puVar17 + 4);
          }
          else {
            *puVar4 = 0xfffffffffffffffe;
            iVar9 = *(int *)(puVar17 + 4) + 1;
            *(int *)(puVar17 + 4) = iVar9;
          }
          if (*(int *)((long)puVar17 + 0x1c) == iVar9) {
            if ((void *)puVar17[1] != (void *)puVar17[2]) {
              free((void *)puVar17[2]);
            }
            *puVar17 = 0xfffffffffffffff0;
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
          }
          *puVar16 = 0xfffffffffffffff0;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
          uVar11 = local_18 & 0xfffffffffffffff8;
        }
      }
      else if (*(ulong *)(lVar13 + lVar8) != 0xfffffffffffffff8) {
        iVar9 = 1;
        do {
          uVar10 = (int)uVar14 + iVar9;
          iVar9 = iVar9 + 1;
          uVar14 = (ulong)(uVar10 & uVar2 - 1);
          lVar8 = uVar14 * 0x20;
          if (uVar11 == *(ulong *)(lVar13 + lVar8)) goto LAB_00dc02ac;
        } while (*(ulong *)(lVar13 + lVar8) != 0xfffffffffffffff8);
      }
    }
    if ((0x17 < *(byte *)(uVar11 + 0x10)) &&
       (puVar16 = (undefined8 *)FUN_00dbf8a0(param_1 + 0x30),
       puVar16 !=
       (undefined8 *)(*(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x48))) {
      auVar18 = FUN_00bf7360(puVar16 + 1,puVar16[2]);
      plVar5 = auVar18._0_8_;
      if (puVar16[1] == puVar16[2]) {
        lVar13 = puVar16[1] + (ulong)*(uint *)((long)puVar16 + 0x1c) * 8;
      }
      else {
        lVar13 = puVar16[2] + (ulong)*(uint *)(puVar16 + 3) * 8;
      }
      plVar6 = (long *)FUN_00bf7360(puVar16 + 1,lVar13);
joined_r0x00dc041c:
      if (plVar6 != plVar5) {
        local_10 = *plVar5;
        cVar3 = FUN_00dc00c0(param_1 + 0x18,&local_10,&local_8);
        if (cVar3 != '\0') {
          *local_8 = 0xfffffffffffffff0;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        }
        do {
          plVar5 = plVar5 + 1;
          if (auVar18._8_8_ == plVar5) break;
        } while (*plVar5 + 2U < 2);
        goto joined_r0x00dc041c;
      }
      if ((void *)puVar16[1] != (void *)puVar16[2]) {
        free((void *)puVar16[2]);
      }
      *puVar16 = 0xfffffffffffffff0;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      cVar3 = FUN_00dc016c(param_1 + 0x48,&local_18,&local_8);
      puVar16 = local_8;
      goto joined_r0x00dc04d8;
    }
  }
  cVar3 = FUN_00dc016c(param_1 + 0x48,&local_18,&local_8);
  puVar16 = local_8;
joined_r0x00dc04d8:
  if ((cVar3 == '\0') ||
     (puVar16 == (undefined8 *)(*(long *)(param_1 + 0x48) + (ulong)*(uint *)(param_1 + 0x58) * 0x48)
     )) {
    return;
  }
  pvVar7 = (void *)puVar16[2];
  lVar13 = puVar16[3] - (long)pvVar7 >> 4;
  iVar9 = (int)lVar13;
  if (iVar9 != 0) {
    lVar8 = 0;
    do {
      lVar1 = lVar8 + 0x10;
      lVar8 = FUN_00bbd21c((long)pvVar7 + lVar8 + 8,lVar13);
      lVar13 = 0;
      if (lVar8 != 0) {
        FUN_00dbdb68(param_1 + 0x60,lVar8,local_18);
        lVar13 = extraout_x1;
      }
      pvVar7 = (void *)puVar16[2];
      lVar8 = lVar1;
    } while (lVar1 != ((ulong)(iVar9 - 1) + 1) * 0x10);
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  *puVar16 = 0xfffffffffffffff0;
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  return;
}

