// 功能：功能未能确认；可见对 memcpy、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fe2d10
// address: 0xfe2d10
// body: available
// range: 0xfe2d10-0xfe337b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe2d10(ulong *param_1,long *param_2,uint param_3,char param_4,char param_5)

{
  char cVar1;
  undefined1 uVar2;
  ulong uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  char *pcVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  ulong uVar16;
  char *__n;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 *local_48;
  uint local_40;
  char local_8 [8];
  
  uVar17 = (ulong)param_3;
  if (param_5 == '\0') {
switchD_00fe3014_caseD_3:
    pcVar12 = "";
  }
  else {
    switch(param_3) {
    case 2:
      pcVar12 = "0b";
      break;
    default:
      goto switchD_00fe3014_caseD_3;
    case 8:
      pcVar12 = "0";
      break;
    case 0x10:
      pcVar12 = "0x";
    }
  }
  uVar7 = (uint)param_1[1];
  if (uVar7 < 0x41) {
    uVar16 = *param_1;
    if (uVar16 != 0) {
      if ((param_4 != '\0') &&
         (uVar16 = (long)(uVar16 << ((ulong)(0x40 - uVar7) & 0x3f)) >>
                   ((ulong)(0x40 - uVar7) & 0x3f), (long)uVar16 < 0)) {
        uVar16 = -uVar16;
        local_48 = (undefined8 *)CONCAT71(local_48._1_7_,0x2d);
        FUN_00fd6718(param_2,&local_48);
      }
      if (*pcVar12 == '\0') {
        uVar7 = *(uint *)(param_2 + 1);
      }
      else {
        uVar7 = *(uint *)(param_2 + 1);
        do {
          while (*(uint *)((long)param_2 + 0xc) <= uVar7) {
            FUN_00ffe354(param_2,param_2 + 2,0,1);
            cVar1 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            cVar5 = *pcVar12;
            *(char *)(*param_2 + (ulong)*(uint *)(param_2 + 1)) = cVar1;
            uVar7 = (int)param_2[1] + 1;
            *(uint *)(param_2 + 1) = uVar7;
            if (cVar5 == '\0') goto LAB_00fe2f74;
          }
          cVar1 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          cVar5 = *pcVar12;
          *(char *)(*param_2 + (ulong)uVar7) = cVar1;
          uVar7 = (int)param_2[1] + 1;
          *(uint *)(param_2 + 1) = uVar7;
        } while (cVar5 != '\0');
      }
LAB_00fe2f74:
      if (uVar16 == 0) {
        uVar17 = (ulong)uVar7;
        __n = (char *)0x0;
        pcVar12 = local_8 + 1;
      }
      else {
        pcVar12 = local_8 + 1;
        do {
          uVar3 = 0;
          if (uVar17 != 0) {
            uVar3 = uVar16 / uVar17;
          }
          pcVar12 = pcVar12 + -1;
          *pcVar12 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"[uVar16 - uVar3 * uVar17];
          uVar16 = uVar3;
        } while (uVar3 != 0);
        uVar17 = (ulong)uVar7;
        __n = local_8 + (1 - (long)pcVar12);
        if ((char *)(*(uint *)((long)param_2 + 0xc) - uVar17) < __n) {
          FUN_00ffe354(param_2,param_2 + 2,__n + uVar17,1);
          uVar17 = (ulong)*(uint *)(param_2 + 1);
        }
      }
      if (pcVar12 != local_8 + 1) {
        memcpy((void *)(*param_2 + uVar17),pcVar12,(size_t)__n);
        uVar17 = (ulong)*(uint *)(param_2 + 1);
      }
      *(int *)(param_2 + 1) = (int)uVar17 + (int)__n;
      return;
    }
  }
  else {
    iVar6 = FUN_00fd9f6c(param_1);
    if ((0x40 < uVar7 - iVar6) || (*(long *)*param_1 != 0)) {
      local_40 = uVar7;
      FUN_00fd8bd8(&local_48,param_1);
      if ((param_4 != '\0') && (cVar5 = FUN_007c4658(param_1,(int)param_1[1] + -1), cVar5 != '\0'))
      {
        FUN_00fd8924(&local_48);
        FUN_00fd8e14(&local_48);
        local_50 = 0x2d;
        FUN_00fd6718(param_2);
      }
      if (*pcVar12 == '\0') {
        uVar7 = *(uint *)(param_2 + 1);
      }
      else {
        uVar7 = *(uint *)(param_2 + 1);
        do {
          while (*(uint *)((long)param_2 + 0xc) <= uVar7) {
            FUN_00ffe354(param_2,param_2 + 2,0,1);
            cVar1 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            cVar5 = *pcVar12;
            *(char *)(*param_2 + (ulong)*(uint *)(param_2 + 1)) = cVar1;
            uVar7 = (int)param_2[1] + 1;
            *(uint *)(param_2 + 1) = uVar7;
            if (cVar5 == '\0') goto LAB_00fe2e44;
          }
          cVar1 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          cVar5 = *pcVar12;
          *(char *)(*param_2 + (ulong)uVar7) = cVar1;
          uVar7 = (int)param_2[1] + 1;
          *(uint *)(param_2 + 1) = uVar7;
        } while (cVar5 != '\0');
      }
LAB_00fe2e44:
      if (((param_3 - 8 & 0xfffffff7) != 0) && (param_3 != 2)) {
        uVar15 = uVar7;
        if (local_40 < 0x41) goto LAB_00fe2edc;
        do {
          uVar19 = local_40;
          uVar8 = FUN_00fd9f6c(&local_48);
          bVar4 = uVar19 == uVar8;
          while( true ) {
            if (bVar4) {
              puVar13 = (undefined1 *)(*param_2 + (ulong)uVar7);
              puVar10 = (undefined1 *)(*param_2 + (ulong)uVar15);
              if (puVar13 != puVar10) goto LAB_00fe3164;
              goto LAB_00fe318c;
            }
            FUN_00fdc1ec(&local_48,uVar17,&local_48,&local_50);
            lVar18 = CONCAT71(uStack_4f,local_50);
            uVar15 = *(uint *)(param_2 + 1);
            if (*(uint *)((long)param_2 + 0xc) <= uVar15) {
              FUN_00ffe354(param_2,param_2 + 2,0,1);
              uVar15 = *(uint *)(param_2 + 1);
            }
            *(char *)(*param_2 + (ulong)uVar15) = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"[lVar18];
            uVar15 = (int)param_2[1] + 1;
            *(uint *)(param_2 + 1) = uVar15;
            if (0x40 < local_40) break;
LAB_00fe2edc:
            bVar4 = local_48 == (undefined8 *)0x0;
            uVar19 = local_40;
          }
        } while( true );
      }
      if (param_3 == 0x10) {
        lVar18 = 4;
        uVar15 = 4;
      }
      else if (param_3 == 8) {
        lVar18 = 3;
        uVar15 = 3;
      }
      else {
        lVar18 = 1;
        uVar15 = 1;
      }
      uVar19 = local_40;
      uVar8 = uVar7;
LAB_00fe31ec:
      if (uVar19 < 0x41) goto LAB_00fe325c;
      while (uVar9 = FUN_00fd9f6c(&local_48), uVar9 != uVar19) {
        uVar17 = (ulong)(param_3 - 1 & (uint)*local_48);
        if (*(uint *)((long)param_2 + 0xc) <= uVar8) goto LAB_00fe327c;
        while( true ) {
          *(char *)(*param_2 + (ulong)uVar8) = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"[uVar17];
          uVar8 = (int)param_2[1] + 1;
          *(uint *)(param_2 + 1) = uVar8;
          if (0x40 < local_40) {
            FUN_00fdeef8(local_48,(ulong)local_40 + 0x3f >> 6,uVar15);
            uVar8 = *(uint *)(param_2 + 1);
            uVar19 = local_40;
            goto LAB_00fe31ec;
          }
          if (uVar15 == local_40) {
            local_48 = (undefined8 *)0x0;
            uVar19 = uVar15;
            goto LAB_00fe31ec;
          }
          local_48 = (undefined8 *)((ulong)local_48 >> lVar18);
          uVar19 = local_40;
          if (0x40 < local_40) break;
LAB_00fe325c:
          if (local_48 == (undefined8 *)0x0) {
            puVar13 = (undefined1 *)(*param_2 + (ulong)uVar7);
            puVar11 = (undefined1 *)(*param_2 + (ulong)uVar8);
            if (puVar13 == puVar11) {
              return;
            }
            puVar11 = puVar11 + -1;
            if (puVar11 <= puVar13) {
              return;
            }
            goto LAB_00fe3170;
          }
          uVar17 = (ulong)(param_3 - 1 & (uint)local_48);
          if (*(uint *)((long)param_2 + 0xc) <= uVar8) {
LAB_00fe327c:
            FUN_00ffe354(param_2,param_2 + 2,0,1);
            uVar8 = *(uint *)(param_2 + 1);
          }
        }
      }
      puVar13 = (undefined1 *)(*param_2 + (ulong)uVar7);
      puVar10 = (undefined1 *)(*param_2 + (ulong)uVar8);
      if (puVar13 != puVar10) {
LAB_00fe3164:
        puVar11 = puVar10 + -1;
        if (puVar13 < puVar10 + -1) {
LAB_00fe3170:
          do {
            uVar2 = *puVar13;
            puVar14 = puVar13 + 1;
            *puVar13 = *puVar11;
            puVar10 = puVar11 + -1;
            *puVar11 = uVar2;
            puVar11 = puVar10;
            puVar13 = puVar14;
          } while (puVar14 < puVar10);
          uVar19 = local_40;
        }
LAB_00fe318c:
        if (uVar19 < 0x41) {
          return;
        }
      }
      if (local_48 == (undefined8 *)0x0) {
        return;
      }
      operator_delete__(local_48);
      return;
    }
  }
  if (*pcVar12 == '\0') {
    uVar7 = *(uint *)(param_2 + 1);
  }
  else {
    uVar7 = *(uint *)(param_2 + 1);
    do {
      while (*(uint *)((long)param_2 + 0xc) <= uVar7) {
        FUN_00ffe354(param_2,param_2 + 2,0,1);
        cVar1 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        cVar5 = *pcVar12;
        *(char *)(*param_2 + (ulong)*(uint *)(param_2 + 1)) = cVar1;
        uVar7 = (int)param_2[1] + 1;
        *(uint *)(param_2 + 1) = uVar7;
        if (cVar5 == '\0') goto LAB_00fe309c;
      }
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      cVar5 = *pcVar12;
      *(char *)(*param_2 + (ulong)uVar7) = cVar1;
      uVar7 = (int)param_2[1] + 1;
      *(uint *)(param_2 + 1) = uVar7;
    } while (cVar5 != '\0');
  }
LAB_00fe309c:
  if (*(uint *)((long)param_2 + 0xc) <= uVar7) {
    FUN_00ffe354(param_2,param_2 + 2,0,1);
    uVar7 = *(uint *)(param_2 + 1);
  }
  *(undefined1 *)(*param_2 + (ulong)uVar7) = 0x30;
  *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  return;
}

