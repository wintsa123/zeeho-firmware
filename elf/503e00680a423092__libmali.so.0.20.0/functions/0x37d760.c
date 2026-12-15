// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_0037d760
// address: 0x37d760
// body: available
// range: 0x37d760-0x37db87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0037d760(uint *param_1,ulong param_2,uint param_3,uint *param_4,int *param_5,uint *param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar7;
  uint uVar6;
  long lVar8;
  uint uVar9;
  ulong extraout_x1;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  undefined1 auVar16 [16];
  long local_38;
  uint local_2c;
  uint local_18;
  uint local_14 [4];
  uint local_4;
  
  if (*param_1 == 0) {
    return 0;
  }
  uVar9 = (uint)param_2;
  uVar13 = 0;
  local_14[0] = param_3;
  do {
    lVar14 = *(long *)(*(long *)(param_1 + 2) + (ulong)uVar13 * 8);
    cVar4 = FUN_003844a0(lVar14,param_2);
    uVar6 = local_14[0];
    if (cVar4 == '\0') {
      if (*(char *)(lVar14 + 0x84) == '\0') {
        cVar4 = '\x01';
        lVar15 = 0;
        param_2 = extraout_x1;
      }
      else {
        iVar5 = *(int *)(lVar14 + 0x3c);
        uVar1 = *param_6;
        param_2 = (ulong)uVar1;
        iVar11 = *param_5;
        if (iVar5 == 6) {
          *param_5 = iVar11 + *(int *)(lVar14 + 0x38);
          iVar5 = FUN_0053e920(*(undefined8 *)(lVar14 + 0x50),0xffffffff);
          *param_6 = *param_6 + 1 + iVar5;
          auVar16 = FUN_0037d760(lVar14 + 0x18,10,local_14[0],param_4,param_5,param_6);
          lVar8 = auVar16._0_8_;
joined_r0x0037d978:
          param_2 = auVar16._8_8_;
          if (lVar8 != 0) {
            return auVar16._0_8_;
          }
        }
        else {
          if (iVar5 == 10) {
            *param_5 = 0;
            if (*(char *)(lVar14 + 0x30) != '\0') {
              iVar5 = FUN_0053e920(*(undefined8 *)(lVar14 + 0x50),0xffffffff);
              *param_6 = *param_6 + 1 + iVar5;
            }
            auVar16 = FUN_0037d760(lVar14 + 0x18,uVar9,local_14[0],param_4,param_5,param_6);
            lVar8 = auVar16._0_8_;
            goto joined_r0x0037d978;
          }
          if (iVar5 == 8) {
            *param_5 = iVar11 + *(int *)(lVar14 + 0x38);
            iVar5 = *(int *)(lVar14 + 0x3c);
            local_4 = 0;
            lVar15 = lVar14;
            if (iVar5 == 8) {
              iVar7 = *(int *)(lVar14 + 0x20);
              if ((iVar7 == 0) || (uVar9 == 5)) {
                iVar7 = 1;
              }
              iVar12 = 1;
              while( true ) {
                lVar15 = *(long *)(lVar15 + 0x18);
                iVar5 = *(int *)(lVar15 + 0x3c);
                if (iVar5 != 8) break;
                iVar12 = iVar12 * iVar7;
                iVar7 = *(int *)(lVar15 + 0x20);
              }
            }
            else {
              iVar12 = 1;
              iVar7 = 1;
            }
            bVar3 = false;
            if (iVar5 == 6) {
              local_18 = iVar7 * iVar12;
              local_38 = lVar15 + 0x18;
              local_2c = 10;
            }
            else {
              local_2c = uVar9;
              if (iVar5 == 10) {
                local_38 = lVar15 + 0x18;
                *param_5 = 0;
                bVar3 = true;
                local_18 = 1;
              }
              else {
                local_18 = 0;
                local_38 = 0;
              }
            }
            for (; param_2 = (ulong)local_2c, local_4 < local_18; local_4 = local_4 + 1) {
              lVar8 = FUN_0037d760(local_38,param_2,uVar6,param_4,param_5,param_6);
              if (lVar8 != 0) {
                iVar5 = FUN_0053e920(*(undefined8 *)(lVar14 + 0x50),0xffffffff);
                uVar2 = *param_6;
                uVar6 = uVar2 + iVar5;
                *param_6 = uVar6;
                if (!bVar3) {
                  iVar5 = FUN_0037d620(lVar14,&local_4,0);
                  uVar2 = *param_6;
                  uVar6 = iVar5 + uVar2;
                }
                auVar16._8_4_ = uVar2;
                auVar16._0_8_ = lVar8;
                auVar16._12_4_ = 0;
                *param_6 = uVar6 + 1;
                goto joined_r0x0037d978;
              }
              *param_5 = *param_5 + *(int *)(lVar15 + 0x80);
            }
          }
        }
        *param_5 = iVar11;
        cVar4 = '\x01';
        lVar15 = 0;
        *param_6 = uVar1;
      }
    }
    else {
      iVar5 = *(int *)(lVar14 + 0x3c);
      lVar8 = lVar14;
      if (iVar5 == 8) {
        iVar7 = *(int *)(lVar14 + 0x20);
        if ((iVar7 == 0) || (uVar9 == 5)) {
          iVar7 = 1;
        }
        iVar11 = 1;
        while( true ) {
          lVar15 = *(long *)(lVar8 + 0x18);
          iVar5 = *(int *)(lVar15 + 0x3c);
          if (iVar5 != 8) break;
          iVar11 = iVar11 * iVar7;
          iVar7 = *(int *)(lVar15 + 0x20);
          lVar8 = lVar15;
        }
      }
      else {
        iVar11 = 1;
        iVar7 = 1;
        lVar15 = lVar14;
      }
      if (iVar5 == 6) {
        iVar11 = iVar11 * iVar7;
      }
      else {
        if (iVar5 == 10) {
          iVar11 = 1;
          lVar8 = lVar15;
        }
        lVar15 = lVar8;
      }
      uVar6 = *param_4;
      param_2 = (ulong)uVar6;
      if ((iVar11 + uVar6 <= local_14[0]) || (local_14[0] < uVar6)) {
        *param_4 = iVar11 + uVar6;
        lVar15 = 0;
        goto LAB_0037d7ec;
      }
      local_14[0] = local_14[0] - uVar6;
      iVar5 = *param_5 + *(int *)(lVar14 + 0x38);
      *param_5 = iVar5;
      *param_5 = iVar5 + local_14[0] * *(int *)(lVar15 + 0x80);
      iVar5 = FUN_0053e920(*(undefined8 *)(lVar14 + 0x50),0xffffffff);
      uVar6 = *param_6;
      *param_6 = uVar6 + iVar5;
      if (*(int *)(lVar14 + 0x3c) == 8) {
        uVar10 = *(undefined1 *)(lVar14 + 0x90);
LAB_0037da30:
        iVar5 = FUN_0037d620(lVar14,local_14,uVar10);
        uVar6 = *param_6;
        *param_6 = uVar6 + iVar5;
      }
      else if (*(char *)(lVar14 + 0x90) != '\0') {
        uVar10 = 1;
        goto LAB_0037da30;
      }
      param_2 = (ulong)uVar6;
      cVar4 = '\0';
    }
LAB_0037d7ec:
    uVar13 = uVar13 + 1;
    if (cVar4 == '\0') {
      return lVar15;
    }
    if (*param_1 <= uVar13) {
      return lVar15;
    }
  } while( true );
}

