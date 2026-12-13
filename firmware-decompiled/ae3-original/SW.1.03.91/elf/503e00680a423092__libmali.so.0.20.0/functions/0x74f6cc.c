// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0074f6cc
// address: 0x74f6cc
// body: available
// range: 0x74f6cc-0x74fa87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0074f820) */
/* WARNING: Removing unreachable block (ram,0x0074f7f4) */

void FUN_0074f6cc(long *param_1,long *param_2,long param_3,ulong param_4)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  ushort *puVar9;
  long lVar10;
  long lVar11;
  uint unaff_w21;
  long lVar12;
  uint unaff_w23;
  uint unaff_w25;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  param_4 = param_4 & 0xffffffff;
  lVar5 = (long)param_2 - (long)param_1;
  if (0x87 < lVar5) {
    if (param_3 != 0) {
      lVar12 = param_4 * 4;
      plVar7 = param_2;
      do {
        lVar10 = param_1[1];
        param_3 = param_3 + -1;
        lVar8 = lVar10 + 8;
        puVar9 = (ushort *)(lVar8 + lVar12);
        bVar2 = (byte)puVar9[1];
        if (bVar2 != 0) {
          unaff_w21 = (uint)*(ushort *)(lVar8 + lVar12);
        }
        lVar1 = param_1[lVar5 >> 4] + 8;
        bVar3 = *(byte *)(lVar1 + lVar12 + 2);
        if (bVar3 != 0) {
          local_24 = (uint)*(ushort *)(lVar1 + lVar12);
        }
        if (bVar2 < bVar3) {
LAB_0074f91c:
          if (bVar3 != 0) {
            local_18 = (uint)*(ushort *)(lVar1 + lVar12);
          }
          lVar1 = plVar7[-1] + 8;
          bVar4 = *(byte *)(lVar1 + lVar12 + 2);
          if (bVar4 != 0) {
            local_14 = (uint)*(ushort *)(lVar1 + lVar12);
          }
          if ((bVar4 <= bVar3) && (((bVar4 < bVar3 || (bVar3 == 0)) || (local_14 <= local_18)))) {
            if (bVar2 != 0) {
              local_4 = (uint)*(ushort *)(lVar8 + lVar12);
            }
            if (bVar4 != 0) {
              local_8 = (uint)*(ushort *)(lVar1 + lVar12);
            }
            if ((bVar2 < bVar4) || (((bVar2 <= bVar4 && (bVar2 != 0)) && (local_4 < local_8)))) {
              lVar5 = *param_1;
              *param_1 = plVar7[-1];
              plVar7[-1] = lVar5;
              puVar9 = (ushort *)(*param_1 + 8 + lVar12);
              goto LAB_0074f7a4;
            }
            goto LAB_0074f798;
          }
LAB_0074f9d0:
          lVar8 = *param_1;
          *param_1 = param_1[lVar5 >> 4];
          param_1[lVar5 >> 4] = lVar8;
          puVar9 = (ushort *)(*param_1 + 8 + lVar12);
        }
        else {
          if (bVar3 < bVar2) {
            lVar11 = plVar7[-1];
            if (bVar2 != 0) goto LAB_0074f758;
          }
          else if (bVar2 == 0) {
            lVar11 = plVar7[-1];
          }
          else {
            if (unaff_w21 < local_24) goto LAB_0074f91c;
            lVar11 = plVar7[-1];
LAB_0074f758:
            local_20 = (uint)*(ushort *)(lVar8 + lVar12);
          }
          lVar8 = lVar11 + 8;
          bVar4 = *(byte *)(lVar8 + lVar12 + 2);
          if (bVar4 != 0) {
            local_1c = (uint)*(ushort *)(lVar8 + lVar12);
          }
          if ((bVar2 < bVar4) || (((bVar2 <= bVar4 && (bVar2 != 0)) && (local_20 < local_1c)))) {
LAB_0074f798:
            param_1[1] = *param_1;
            *param_1 = lVar10;
          }
          else {
            if (bVar3 != 0) {
              local_c = (uint)*(ushort *)(lVar1 + lVar12);
            }
            if (bVar4 != 0) {
              local_10 = (uint)*(ushort *)(lVar8 + lVar12);
            }
            if ((bVar4 <= bVar3) && (((bVar4 < bVar3 || (bVar3 == 0)) || (local_10 <= local_c))))
            goto LAB_0074f9d0;
            lVar5 = *param_1;
            *param_1 = lVar11;
            plVar7[-1] = lVar5;
            puVar9 = (ushort *)(*param_1 + 8 + lVar12);
          }
        }
LAB_0074f7a4:
        plVar6 = plVar7;
        param_2 = param_1;
        while( true ) {
          param_2 = param_2 + 1;
          bVar2 = (byte)puVar9[1];
          if (bVar2 == 0) {
            if (*(char *)(*param_2 + 8 + lVar12 + 2) != '\0') {
              unaff_w23 = (uint)*(ushort *)(*param_2 + 8 + lVar12);
            }
          }
          else {
            while( true ) {
              bVar3 = *(byte *)(*param_2 + 8 + lVar12 + 2);
              if (bVar3 != 0) {
                unaff_w23 = (uint)*(ushort *)(*param_2 + 8 + lVar12);
              }
              if ((bVar2 <= bVar3) && (((bVar2 < bVar3 || (bVar3 == 0)) || (*puVar9 <= unaff_w23))))
              break;
              param_2 = param_2 + 1;
            }
          }
          plVar6 = plVar6 + -1;
          if (bVar2 == 0) {
            while( true ) {
              lVar5 = *plVar6;
              if (*(char *)(lVar5 + 8 + lVar12 + 2) == '\0') break;
              unaff_w25 = (uint)*(ushort *)(lVar5 + 8 + lVar12);
              plVar6 = plVar6 + -1;
            }
          }
          else {
            while( true ) {
              lVar5 = *plVar6;
              bVar3 = *(byte *)(lVar5 + 8 + lVar12 + 2);
              if (bVar3 != 0) {
                unaff_w25 = (uint)*(ushort *)(lVar5 + 8 + lVar12);
              }
              if ((bVar3 <= bVar2) && ((bVar3 < bVar2 || (unaff_w25 <= *puVar9)))) break;
              plVar6 = plVar6 + -1;
            }
          }
          if (plVar6 <= param_2) break;
          lVar8 = *param_2;
          *param_2 = lVar5;
          *plVar6 = lVar8;
          puVar9 = (ushort *)(*param_1 + 8 + lVar12);
        }
        FUN_0074f6cc(param_2,plVar7,param_3,param_4);
        lVar5 = (long)param_2 - (long)param_1;
        if (lVar5 < 0x88) {
          return;
        }
        if (param_3 == 0) break;
        plVar7 = param_2;
      } while( true );
    }
    for (lVar12 = (lVar5 >> 3) + -2 >> 1;
        FUN_0074e788(param_1,lVar12,lVar5 >> 3,param_1[lVar12],param_4), lVar12 != 0;
        lVar12 = lVar12 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      lVar5 = *param_2;
      *param_2 = *param_1;
      FUN_0074e788(param_1,0,(long)param_2 - (long)param_1 >> 3,lVar5,param_4);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
}

