// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fe772c
// address: 0xfe772c
// body: available
// range: 0xfe772c-0xfe7a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe772c(size_t param_1,void *param_2,size_t param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  size_t *psVar6;
  size_t *psVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  uint unaff_w24;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long unaff_x27;
  long unaff_x28;
  void *pvVar16;
  undefined1 auVar17 [16];
  size_t local_50;
  char *local_38;
  
  if (*(char *)(param_1 + 0x90) != '\0') {
    uVar3 = FUN_00fe3d20();
    if (*(int *)(param_1 + 100) == *(int *)(param_1 + 0x68)) {
      lVar12 = FUN_00fe7198(&DAT_013fab10);
      plVar4 = (long *)(lVar12 + 0x80);
      uVar8 = FUN_010054c4(plVar4,param_2,param_3);
      lVar15 = *(long *)(lVar12 + 0x80);
      uVar14 = uVar8 & 0xffffffff;
      auVar17._8_8_ = uVar14;
      auVar17._0_8_ = lVar15;
      lVar5 = *(long *)(lVar15 + (uVar8 & 0xffffffff) * 8);
      if ((lVar5 != 0) && (lVar5 != -8)) goto LAB_00fe780c;
      if (lVar5 == -8) {
        *(int *)(lVar12 + 0x90) = *(int *)(lVar12 + 0x90) + -1;
      }
      psVar6 = malloc(param_3 + 0x11);
      if (psVar6 == (size_t *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      else {
        *psVar6 = param_3;
        psVar6[1] = param_1;
      }
      psVar7 = psVar6 + 2;
      if (param_3 != 0) {
        psVar7 = memcpy(psVar7,param_2,param_3);
      }
      *(undefined1 *)((long)psVar7 + param_3) = 0;
      *(size_t **)(lVar15 + uVar14 * 8) = psVar6;
      *(int *)(lVar12 + 0x8c) = *(int *)(lVar12 + 0x8c) + 1;
      uVar8 = FUN_01005994(plVar4,uVar14);
      lVar5 = *(long *)(*(long *)(lVar12 + 0x80) + (uVar8 & 0xffffffff) * 8);
      if ((lVar5 == 0) || (lVar5 == -8)) {
        plVar11 = (long *)(*(long *)(lVar12 + 0x80) + (uVar8 & 0xffffffff) * 8 + 8);
        do {
          do {
            plVar13 = plVar11 + 1;
            lVar5 = *plVar11;
            plVar11 = plVar13;
          } while (lVar5 == 0);
        } while (lVar5 == -8);
      }
      iVar2 = FUN_010056b0(plVar4,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
      if ((iVar2 != -1) &&
         (lVar5 = *(long *)(lVar12 + 0x80),
         lVar5 + (long)iVar2 * 8 != lVar5 + (ulong)*(uint *)(lVar12 + 0x88) * 8)) {
        pvVar16 = *(void **)(lVar5 + (long)iVar2 * 8);
        FUN_01005824(plVar4,pvVar16);
        free(pvVar16);
      }
    }
    else {
      local_50 = param_3 + 0x11;
      auVar17 = FUN_00fe7378(param_1 + 0x50,*(undefined8 *)(param_1 + 0x58));
      plVar4 = (long *)FUN_00fe7348(param_1 + 0x50);
      local_38 = "Allocation failed";
LAB_00fe77cc:
      if (auVar17._0_8_ != plVar4) {
        unaff_x28 = *auVar17._0_8_;
        unaff_x27 = unaff_x28 + 0x80;
        unaff_w24 = FUN_010054c4(unaff_x27,param_2,param_3);
        lVar12 = *(long *)(unaff_x28 + 0x80);
        lVar5 = *(long *)(lVar12 + (ulong)unaff_w24 * 8);
        if ((lVar5 != 0) && (lVar5 != -8)) {
LAB_00fe780c:
          lVar5 = FUN_00230bb4(uVar3,param_1);
        }
        plVar13 = auVar17._8_8_;
        plVar11 = auVar17._0_8_;
        if (lVar5 == -8) {
          *(int *)(unaff_x27 + 0x10) = *(int *)(unaff_x27 + 0x10) + -1;
        }
        psVar6 = malloc(local_50);
        if (psVar6 == (size_t *)0x0) {
          FUN_00fec3b8(local_38,1);
        }
        else {
          *psVar6 = param_3;
          psVar6[1] = param_1;
        }
        psVar7 = psVar6 + 2;
        if (param_3 != 0) {
          psVar7 = memcpy(psVar7,param_2,param_3);
        }
        *(undefined1 *)((long)psVar7 + param_3) = 0;
        *(size_t **)(lVar12 + (ulong)unaff_w24 * 8) = psVar6;
        *(int *)(unaff_x27 + 0xc) = *(int *)(unaff_x27 + 0xc) + 1;
        uVar8 = FUN_01005994(unaff_x27,unaff_w24);
        plVar9 = (long *)(*(long *)(unaff_x28 + 0x80) + (uVar8 & 0xffffffff) * 8);
        lVar12 = *(long *)(*(long *)(unaff_x28 + 0x80) + (uVar8 & 0xffffffff) * 8);
        do {
          plVar10 = plVar9;
          if (lVar12 == 0) goto LAB_00fe7910;
          do {
            plVar10 = plVar9;
            if (lVar12 != -8) {
              iVar2 = FUN_010056b0(unaff_x27,*(undefined8 *)(param_1 + 0x18),
                                   *(undefined8 *)(param_1 + 0x20));
              if ((iVar2 != -1) &&
                 (lVar12 = *(long *)(unaff_x28 + 0x80),
                 lVar12 + (long)iVar2 * 8 != lVar12 + (ulong)*(uint *)(unaff_x28 + 0x88) * 8)) {
                pvVar16 = *(void **)(lVar12 + (long)iVar2 * 8);
                FUN_01005824(unaff_x27,pvVar16);
                free(pvVar16);
              }
              goto LAB_00fe78ec;
            }
LAB_00fe7910:
            plVar9 = plVar10 + 1;
            lVar12 = *plVar9;
          } while (lVar12 != 0);
          plVar9 = plVar10 + 2;
          lVar12 = *plVar9;
        } while( true );
      }
    }
  }
  *(void **)(param_1 + 0x18) = param_2;
  *(size_t *)(param_1 + 0x20) = param_3;
  return;
  while (auVar17 = auVar1, *plVar11 + 2U < 2) {
LAB_00fe78ec:
    plVar11 = plVar11 + 1;
    auVar1._8_8_ = plVar13;
    auVar1._0_8_ = plVar11;
    auVar17._8_8_ = plVar13;
    auVar17._0_8_ = plVar11;
    if (plVar13 == plVar11) break;
  }
  goto LAB_00fe77cc;
}

