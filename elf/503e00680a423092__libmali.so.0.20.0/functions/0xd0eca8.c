// 功能：功能未能确认；可见对 SoftwareBreakpoint、operator_new 的调用。
// rea decompile_all
// name: FUN_00d0eca8
// address: 0xd0eca8
// body: available
// range: 0xd0eca8-0xd0f30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00d0eca8(void **param_1,void **param_2,undefined8 param_3)

{
  ulong *puVar1;
  code *pcVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  undefined8 *puVar18;
  void *pvVar19;
  undefined8 uVar20;
  void **ppvVar21;
  ulong *puVar22;
  undefined8 uVar23;
  void *pvVar24;
  undefined1 auVar25 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  uint local_38;
  void **local_30;
  char *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  pvVar24 = param_1[-9];
  pvVar19 = param_1[5];
  if ((((*(char *)((long)pvVar24 + 0x10) == 'N') && (pvVar19 == *(void **)((long)pvVar24 + 0x28)))
      && (*(long *)((long)pvVar24 + 8) != 0)) && (*(long *)(*(long *)((long)pvVar24 + 8) + 8) == 0))
  {
    if ((*(uint *)((long)pvVar24 + 0x14) & 0xfffffff) == 1) {
      FUN_00cacb24(pvVar19,0);
      return '\x01';
    }
    cVar3 = FUN_00d03f90(pvVar19);
    if (cVar3 != '\0') {
      for (lVar17 = *(long *)((long)pvVar19 + 0x30); lVar17 != (long)pvVar19 + 0x28;
          lVar17 = *(long *)(lVar17 + 8)) {
        if (lVar17 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xd0efa8);
          (*pcVar2)();
        }
        if (*(char *)(lVar17 + -8) == 'O') {
          cVar3 = FUN_00e784cc(lVar17 + 0x20,0xffffffff,0x18);
          if (((cVar3 != '\0') || (cVar3 = FUN_00ed17cc(lVar17 + -0x18,0x18), cVar3 != '\0')) ||
             ((cVar3 = FUN_00e784cc(lVar17 + 0x20,0xffffffff,8), cVar3 != '\0' ||
              (cVar3 = FUN_00ed17cc(lVar17 + -0x18,8), cVar3 != '\0')))) break;
        }
      }
      if ((lVar17 == (long)pvVar19 + 0x28) &&
         (uVar5 = *(uint *)((long)pvVar24 + 0x14) & 0xfffffff, uVar5 != 0)) {
        lVar17 = 0;
        do {
          if ((*(byte *)((long)pvVar24 + 0x17) >> 6 & 1) == 0) {
            puVar18 = *(undefined8 **)
                       ((long)pvVar24 +
                       lVar17 * 3 + ((ulong)*(uint *)((long)pvVar24 + 0x14) & 0xfffffff) * -0x18);
            cVar3 = *(char *)(puVar18 + 2);
          }
          else {
            puVar18 = *(undefined8 **)(*(long *)((long)pvVar24 + -8) + lVar17 * 3);
            cVar3 = *(char *)(puVar18 + 2);
          }
          if ((cVar3 == '\r') && (cVar3 = FUN_00f04408(*puVar18,1), cVar3 != '\0')) {
            if ((*(byte *)((long)pvVar24 + 0x17) >> 6 & 1) == 0) {
              pvVar7 = (void *)((long)pvVar24 +
                               ((ulong)*(uint *)((long)pvVar24 + 0x14) & 0xfffffff) * -0x18);
            }
            else {
              pvVar7 = *(void **)((long)pvVar24 + -8);
            }
            uVar23 = *(undefined8 *)
                      ((long)pvVar7 + (ulong)*(uint *)((long)pvVar24 + 0x38) * 0x18 + 8 + lVar17);
            puVar8 = (undefined8 *)puVar18[3];
            if (0x40 < *(uint *)(puVar18 + 4)) {
              puVar8 = (undefined8 *)*puVar8;
            }
            pvVar7 = param_1[(ulong)(puVar8 == (undefined8 *)0x0) * -3 + -3];
            if (pvVar7 == (void *)0x0) {
              pvVar7 = (void *)0x0;
            }
            else if (pvVar19 == pvVar7) goto LAB_00d0edb8;
            lVar9 = FUN_00e7d0bc(uVar23);
            if (*(char *)(lVar9 + 0x10) != '\x1c') {
              uVar10 = FUN_00e7ced4(pvVar19);
              local_48 = FUN_00f0c9c8(pvVar7);
              local_20 = CONCAT62(local_20._2_6_,0x300);
              local_20 = CONCAT71(local_20._1_7_,5);
              local_28 = ".critedge";
              uVar20 = *(undefined8 *)((long)pvVar7 + 0x38);
              local_30 = (void **)local_48;
              pvVar24 = operator_new(0x40);
              FUN_00e7e364(pvVar24,uVar10,&local_30,uVar20,pvVar7);
              uVar10 = FUN_00f0bbf8(0x38,1);
              FUN_00ed26a8(uVar10,pvVar7,pvVar24);
              FUN_00d03484(pvVar7,pvVar24,pvVar19);
              plVar11 = *(long **)((long)pvVar24 + 0x30);
              local_38 = 0;
              local_48._0_8_ = (void *)0x0;
              local_48._8_8_ = 0;
              lVar17 = *(long *)((long)pvVar19 + 0x30);
              goto LAB_00d0ef54;
            }
          }
LAB_00d0edb8:
          lVar17 = lVar17 + 8;
        } while (lVar17 != ((ulong)(uVar5 - 1) + 1) * 8);
      }
    }
  }
  return '\0';
LAB_00d0ef54:
  if (lVar17 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xd0f050);
    (*pcVar2)();
  }
  ppvVar21 = (void **)(lVar17 + -0x18);
  if (param_1 == ppvVar21) {
    iVar16 = 0;
    uVar10 = FUN_00e7d0bc(uVar23);
    iVar6 = FUN_00ecef9c();
    if (iVar6 != 0) {
      do {
        pvVar7 = (void *)FUN_00ecf01c(uVar10,iVar16);
        if (pvVar19 == pvVar7) {
          FUN_00e7d96c(pvVar7,uVar23,0);
          FUN_00ecf0e8(uVar10,iVar16,pvVar24);
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 != iVar6);
    }
    FUN_00d0eca8(param_1,param_2,param_3);
    operator_delete((void *)local_48._0_8_);
    return cVar3;
  }
  if ((*(char *)(lVar17 + -8) == 'N') && (ppvVar21 != (void **)0x0)) {
    local_30 = ppvVar21;
    lVar9 = FUN_00c6842c(local_48,&local_30);
    uVar10 = FUN_009b72dc(ppvVar21,uVar23);
    *(undefined8 *)(lVar9 + 8) = uVar10;
  }
  else {
    lVar9 = FUN_00ecfc3c(ppvVar21);
    if ((*(byte *)(lVar17 + -1) >> 5 & 1) != 0) {
      auVar25 = FUN_00f0c9c8(ppvVar21);
      local_20 = CONCAT62(local_20._2_6_,0x305);
      local_28 = ".c";
      local_30 = (void **)local_58;
      local_58 = auVar25;
      FUN_00f115ec(lVar9,&local_30,1);
    }
    if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
      uVar15 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
      puVar22 = (ulong *)(lVar9 + uVar15 * -0x18);
    }
    else {
      puVar22 = *(ulong **)(lVar9 + -8);
      uVar15 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
    }
    puVar1 = puVar22 + uVar15 * 3;
    for (; puVar22 != puVar1; puVar22 = puVar22 + 3) {
      uVar15 = *puVar22;
      if (local_38 != 0) {
        uVar14 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & local_38 - 1);
        lVar12 = uVar14 * 0x10;
        if (uVar15 == *(ulong *)(local_48._0_8_ + lVar12)) {
LAB_00d0f100:
          if ((void *)(local_48._0_8_ + lVar12) != (void *)(local_48._0_8_ + (ulong)local_38 * 0x10)
             ) {
            FUN_00780f44(puVar22,*(undefined8 *)(local_48._0_8_ + lVar12 + 8));
          }
        }
        else if (*(ulong *)(local_48._0_8_ + lVar12) != 0xfffffffffffffff8) {
          iVar16 = 1;
          do {
            uVar5 = (int)uVar14 + iVar16;
            iVar16 = iVar16 + 1;
            uVar14 = (ulong)(uVar5 & local_38 - 1);
            lVar12 = uVar14 * 0x10;
            if (uVar15 == *(ulong *)(local_48._0_8_ + lVar12)) goto LAB_00d0f100;
          } while (*(ulong *)(local_48._0_8_ + lVar12) != 0xfffffffffffffff8);
        }
      }
    }
    local_28 = (char *)0x0;
    local_20 = 0;
    local_10 = 0;
    local_8 = 1;
    local_30 = param_2;
    local_18 = param_3;
    lVar12 = FUN_00da61d8(lVar9,&local_30,0);
    if (lVar12 == 0) {
      if (*(long *)(lVar17 + -0x10) != 0) {
        local_30 = ppvVar21;
        lVar12 = FUN_00c6842c(local_48,&local_30);
        *(long *)(lVar12 + 8) = lVar9;
      }
    }
    else {
      if (*(long *)(lVar17 + -0x10) != 0) {
        local_30 = ppvVar21;
        lVar13 = FUN_00c6842c(local_48,&local_30);
        *(long *)(lVar13 + 8) = lVar12;
      }
      cVar4 = FUN_00eceafc(lVar9);
      if (cVar4 == '\0') {
        cVar4 = FUN_00ecedf0(lVar9);
        if (cVar4 == '\0') {
          FUN_00f100ec(lVar9);
          lVar17 = *(long *)(lVar17 + 8);
          goto LAB_00d0ef54;
        }
      }
    }
    FUN_00e7cee0((long)pvVar24 + 0x28,lVar9);
    lVar12 = *plVar11;
    *(long *)(lVar9 + 0x18) = lVar12;
    *(long **)(lVar9 + 0x20) = plVar11;
    *(long *)(lVar12 + 8) = lVar9 + 0x18;
    *plVar11 = lVar9 + 0x18;
    if ((((*(char *)(lVar9 + 0x10) == 'O') && (lVar12 = *(long *)(lVar9 + -0x18), lVar12 != 0)) &&
        (*(char *)(lVar12 + 0x10) == '\0')) &&
       (((*(byte *)(lVar12 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar12 + 0x24) == 4)))) {
      FUN_00d42e28(param_3,lVar9);
      lVar17 = *(long *)(lVar17 + 8);
      goto LAB_00d0ef54;
    }
  }
  lVar17 = *(long *)(lVar17 + 8);
  goto LAB_00d0ef54;
}

