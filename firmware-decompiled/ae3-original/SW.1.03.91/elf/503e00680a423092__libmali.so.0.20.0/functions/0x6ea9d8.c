// 功能：功能未能确认；可见对 operator_delete__、memcpy 的调用。
// rea decompile_all
// name: FUN_006ea9d8
// address: 0x6ea9d8
// body: available
// range: 0x6ea9d8-0x6eaf23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_006ea9d8(long param_1)

{
  long lVar1;
  uint uVar2;
  undefined5 *puVar3;
  code *pcVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  void *pvVar15;
  long lVar16;
  long lVar17;
  uint *puVar18;
  undefined4 extraout_w1;
  int iVar19;
  undefined8 uVar20;
  ulong uVar21;
  int local_70;
  undefined5 *local_60;
  ulong local_58;
  char *local_50;
  uint local_48;
  undefined1 local_40;
  undefined1 local_3f;
  undefined5 *local_38;
  uint local_30;
  undefined4 local_2c;
  undefined5 local_28;
  undefined3 uStack_23;
  undefined5 uStack_20;
  
  lVar11 = FUN_0102a4f4(*(undefined8 *)(param_1 + 8),0xc0);
  cVar5 = FUN_006ea7cc(param_1,lVar11,param_1 + 0x20);
  if (cVar5 == '\0') {
    return 0;
  }
  lVar12 = *(long *)(*(long *)(param_1 + 0x80) + 0x18);
  uVar20 = *(undefined8 *)(lVar12 + 0x98);
  *(undefined8 *)(lVar11 + 0x90) = *(undefined8 *)(lVar12 + 0x90);
  *(undefined8 *)(lVar11 + 0x98) = uVar20;
  uVar20 = **(undefined8 **)(param_1 + 0x20);
  lVar12 = FUN_00efcee8(uVar20,"arm_thread_limit_hint",0x15);
  if (lVar12 != 0) {
    pcVar13 = *(char **)(lVar12 + (ulong)*(uint *)(lVar12 + 8) * -8);
    if ((*pcVar13 != '\x01') ||
       (lVar12 = *(long *)(pcVar13 + 0x80), *(char *)(lVar12 + 0x10) != '\r')) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x6eaa74);
      (*pcVar4)();
    }
    uVar2 = *(uint *)(lVar12 + 0x20);
    if (uVar2 < 0x41) {
      uVar6 = *(undefined2 *)(lVar12 + 0x18);
    }
    else {
      iVar10 = FUN_00fd9f6c(lVar12 + 0x18);
      uVar6 = 0xffff;
      if (uVar2 - iVar10 < 0x41) {
        uVar6 = **(undefined2 **)(lVar12 + 0x18);
      }
    }
    *(undefined2 *)(lVar11 + 0xb4) = uVar6;
  }
  lVar12 = FUN_00efcee8(uVar20,"kernel_arg_name",0xf);
  uVar2 = *(uint *)(lVar12 + 8);
  *(uint *)(lVar11 + 0xa0) = uVar2;
  lVar14 = FUN_0102a4f4(*(undefined8 *)(param_1 + 8),(ulong)uVar2 * 0x28);
  if (*(int *)(lVar11 + 0xa0) != 0) {
    pcVar13 = (char *)0x0;
    do {
      lVar1 = lVar14 + (long)pcVar13 * 0x28;
      uVar20 = *(undefined8 *)(lVar12 + (long)pcVar13 * 8 + (ulong)*(uint *)(lVar12 + 8) * -8);
      FUN_00ef0c6c(uVar20);
      *(undefined4 *)(lVar14 + (long)pcVar13 * 0x28) = extraout_w1;
      uVar20 = FUN_00ef0c6c(uVar20);
      *(undefined8 *)(lVar1 + 8) = uVar20;
      local_28 = 0x656e72656b;
      uStack_23 = 0x705f6c;
      uStack_20 = 0x5f6d617261;
      local_30 = 0xd;
      local_2c = 0x28;
      local_48 = 0x20;
      local_50 = pcVar13;
      local_38 = &local_28;
      FUN_00fe2d10(&local_50,&local_38,10,0,0);
      if ((0x40 < local_48) && (local_50 != (char *)0x0)) {
        operator_delete__(local_50);
      }
      uVar2 = local_30;
      uVar21 = (ulong)local_30;
      pvVar15 = (void *)FUN_0102a4f4(*(undefined8 *)(param_1 + 8),uVar21);
      pvVar15 = memcpy(pvVar15,local_38,uVar21);
      puVar3 = local_38;
      *(uint *)(lVar1 + 0x10) = uVar2;
      *(void **)(lVar1 + 0x18) = pvVar15;
      uVar21 = (ulong)local_30;
      local_3f = 1;
      local_50 = "symbols";
      local_40 = 3;
      lVar16 = FUN_00efdacc(*(undefined8 *)(param_1 + 0x10),&local_50);
      local_3f = 1;
      local_50 = "symbols";
      local_40 = 3;
      lVar17 = FUN_00efdacc(*(undefined8 *)(param_1 + 0x10),&local_50);
      if (lVar17 == 0) {
        local_60 = puVar3;
        local_70 = 0;
        local_58 = uVar21;
      }
      else {
        iVar7 = FUN_00ef12d0();
        iVar10 = iVar7 >> 2;
        local_60 = puVar3;
        if (iVar10 < 1) {
          iVar19 = 0;
          local_58 = uVar21;
        }
        else {
          iVar9 = 0;
          local_58 = uVar21;
LAB_006ead04:
          do {
            iVar19 = iVar9;
            uVar20 = FUN_00ef12dc(lVar16,iVar19);
            FUN_007101e8();
            puVar18 = (uint *)FUN_007101d4(uVar20);
            uVar21 = (ulong)*puVar18;
            if ((uVar21 == local_58) &&
               ((uVar21 == 0 ||
                (iVar9 = memcmp(*(void **)(puVar18 + 2),local_60,uVar21), iVar9 == 0))))
            goto LAB_006ead3c;
            local_70 = iVar19 + 1;
            uVar20 = FUN_00ef12dc(lVar16,local_70);
            FUN_007101e8();
            puVar18 = (uint *)FUN_007101d4(uVar20);
            uVar21 = (ulong)*puVar18;
            if ((uVar21 == local_58) &&
               ((uVar21 == 0 ||
                (iVar9 = memcmp(*(void **)(puVar18 + 2),local_60,uVar21), iVar9 == 0)))) {
LAB_006eade8:
              lVar17 = lVar16;
              goto LAB_006ead44;
            }
            local_70 = iVar19 + 2;
            uVar20 = FUN_00ef12dc(lVar16,local_70);
            FUN_007101e8();
            puVar18 = (uint *)FUN_007101d4(uVar20);
            uVar21 = (ulong)*puVar18;
            if ((uVar21 == local_58) &&
               ((uVar21 == 0 ||
                (iVar9 = memcmp(*(void **)(puVar18 + 2),local_60,uVar21), iVar9 == 0))))
            goto LAB_006eade8;
            local_70 = iVar19 + 3;
            uVar20 = FUN_00ef12dc(lVar16,local_70);
            FUN_007101e8();
            puVar18 = (uint *)FUN_007101d4(uVar20);
            uVar21 = (ulong)*puVar18;
            if (uVar21 == local_58) {
              if ((uVar21 == 0) ||
                 (iVar9 = memcmp(*(void **)(puVar18 + 2),local_60,uVar21), iVar9 == 0))
              goto LAB_006eade8;
              iVar10 = iVar10 + -1;
              iVar9 = iVar19 + 4;
              if (iVar10 == 0) break;
              goto LAB_006ead04;
            }
            iVar10 = iVar10 + -1;
            iVar9 = iVar19 + 4;
          } while (iVar10 != 0);
          iVar19 = iVar19 + 4;
        }
        iVar10 = iVar7 - iVar19;
        if (iVar10 == 2) {
LAB_006eae94:
          cVar5 = FUN_006da264(&local_60,lVar16,iVar19);
          if (cVar5 == '\0') {
            iVar19 = iVar19 + 1;
LAB_006eaeb0:
            cVar5 = FUN_006da264(&local_60,lVar16,iVar19);
            if (cVar5 == '\0') goto LAB_006eae40;
          }
        }
        else {
          if (iVar10 != 3) {
            if (iVar10 == 1) goto LAB_006eaeb0;
LAB_006eae40:
            local_70 = iVar7;
            goto LAB_006ead44;
          }
          cVar5 = FUN_006da264(&local_60,lVar16,iVar19);
          if (cVar5 == '\0') {
            iVar19 = iVar19 + 1;
            goto LAB_006eae94;
          }
        }
LAB_006ead3c:
        lVar17 = lVar16;
        local_70 = iVar19;
      }
LAB_006ead44:
      uVar20 = FUN_00ef12dc(lVar17,local_70);
      FUN_007101e8();
      lVar17 = FUN_007101d4(uVar20);
      *(uint *)(lVar1 + 0x20) = (uint)(*(int *)(lVar17 + 0x18) != -1);
      if (local_38 != &local_28) {
        free(local_38);
      }
      uVar2 = (int)pcVar13 + 1;
      pcVar13 = (char *)(ulong)uVar2;
    } while (uVar2 < *(uint *)(lVar11 + 0xa0));
  }
  *(long *)(lVar11 + 0xa8) = lVar14;
  lVar12 = *(long *)(*(long *)(param_1 + 0x80) + 0x30);
  if (lVar12 == 0) {
    uVar8 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + 0xb0);
  }
  else {
    uVar8 = *(undefined4 *)(lVar12 + 0x90);
  }
  *(undefined4 *)(lVar11 + 0xb0) = uVar8;
  *(undefined8 *)(lVar11 + 0xb8) =
       *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + 0xb8);
  return lVar11;
}

