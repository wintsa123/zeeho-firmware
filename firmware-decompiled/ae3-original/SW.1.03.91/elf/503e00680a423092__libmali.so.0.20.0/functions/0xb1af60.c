// 功能：功能未能确认；函数体调用了 FUN_00a5ab64、FUN_00a5f49c。
// rea decompile_all
// name: FUN_00b1af60
// address: 0xb1af60
// body: available
// range: 0xb1af60-0xb1b3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b1af60(long param_1,long param_2,char param_3,long *param_4,long param_5)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  int iVar16;
  long *local_30;
  uint local_20;
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_30 = *(long **)(param_5 + 0x48);
  plVar1 = local_30 + *(uint *)(param_5 + 0x50);
  do {
    if (local_30 == plVar1) {
      return;
    }
    while( true ) {
      lVar13 = *local_30;
      puVar15 = *(undefined8 **)(lVar13 + 0x20);
      if ((undefined8 *)(lVar13 + 0x18) == puVar15) break;
      do {
        if ((*(short *)puVar15[3] != 0) && (*(short *)puVar15[3] != 0x2d)) goto LAB_00b1afbc;
        uVar2 = *(uint *)(puVar15 + 6);
        uVar12 = *(undefined8 *)(param_2 + 0x38);
        lVar8 = puVar15[5];
        if (uVar2 == 1) {
          uVar5 = 0;
          iVar4 = *(int *)(lVar8 + 4);
          if (param_3 != '\0') {
            uVar5 = 0xffffffff;
            uVar10 = 0;
            goto LAB_00b1b07c;
          }
        }
        else {
          if (param_2 == *(long *)(lVar8 + 0x50)) {
            lVar6 = 0x20;
            uVar10 = 1;
          }
          else {
            uVar5 = 1;
            do {
              iVar4 = (int)uVar5;
              uVar10 = iVar4 + 2;
              uVar5 = (ulong)uVar10;
              if (uVar2 == uVar10) {
                lVar6 = 0;
                uVar10 = 0;
                goto LAB_00b1b054;
              }
            } while (param_2 != *(long *)(lVar8 + (ulong)(iVar4 + 3) * 0x20 + 0x10));
            lVar6 = uVar5 << 5;
          }
LAB_00b1b054:
          uVar5 = 0;
          iVar4 = *(int *)(lVar8 + lVar6 + 4);
          if ((param_3 != '\0') && (uVar5 = (ulong)(uVar2 - 2), uVar10 != uVar2 - 2)) {
LAB_00b1b07c:
            while( true ) {
              if (param_2 == *(long *)(lVar8 + (ulong)((int)uVar5 + 1) * 0x20 + 0x10)) {
                FUN_00a5ab64(puVar15);
                FUN_00a5ab64(puVar15,uVar5);
              }
              uVar2 = (int)uVar5 - 2;
              uVar5 = (ulong)uVar2;
              if (uVar10 == uVar2) break;
              lVar8 = puVar15[5];
            }
          }
        }
        uVar2 = *(uint *)(param_1 + 0x98);
        lVar8 = *(long *)(param_1 + 0x88);
        if (uVar2 == 0) {
LAB_00b1b284:
          lVar8 = param_4[1];
          if ((int)lVar8 == 0) goto LAB_00b1b1e4;
          lVar6 = 0;
          do {
            uVar11 = *(undefined8 *)(*param_4 + lVar6);
            if ((int)uVar5 == 0) {
              local_18 = 0;
              local_10 = 0;
              local_8 = 0;
              local_20 = 0;
              local_1c = iVar4;
              FUN_00a5f49c(puVar15,uVar12);
              local_18 = 0;
              local_20 = CONCAT31(local_20._1_3_,4);
              local_20 = local_20 & 0xfff000ff;
              local_10 = uVar11;
              FUN_00a5f49c(puVar15,uVar12,&local_20);
            }
            else {
              FUN_00a78440(puVar15[5] + uVar5 * 0x20,iVar4,&local_20);
              *(undefined8 *)(puVar15[5] + (ulong)((int)uVar5 + 1) * 0x20 + 0x10) = uVar11;
            }
            lVar6 = lVar6 + 8;
            uVar5 = 0;
          } while (lVar6 != ((ulong)((int)lVar8 - 1) + 1) * 8);
        }
        else {
          uVar7 = (ulong)(iVar4 * 0x25 & uVar2 - 1);
          lVar6 = uVar7 * 0x20;
          if (iVar4 != *(int *)(lVar8 + lVar6)) {
            if (*(int *)(lVar8 + lVar6) != -1) {
              iVar9 = 1;
              do {
                uVar10 = (int)uVar7 + iVar9;
                iVar9 = iVar9 + 1;
                uVar7 = (ulong)(uVar10 & uVar2 - 1);
                lVar6 = uVar7 * 0x20;
                if (iVar4 == *(int *)(lVar8 + lVar6)) goto LAB_00b1b0d4;
              } while (*(int *)(lVar8 + lVar6) != -1);
            }
            goto LAB_00b1b284;
          }
LAB_00b1b0d4:
          lVar6 = lVar8 + lVar6;
          if (lVar6 == lVar8 + (ulong)uVar2 * 0x20) goto LAB_00b1b284;
          lVar8 = *(long *)(lVar6 + 8);
          iVar4 = (int)(*(long *)(lVar6 + 0x10) - lVar8 >> 4);
          if (iVar4 != 0) {
            lVar14 = 0;
            while( true ) {
              uVar11 = *(undefined8 *)(lVar8 + lVar14);
              cVar3 = FUN_00a28a74(uVar11,lVar13);
              if (cVar3 != '\0') {
                iVar9 = *(int *)(*(long *)(lVar6 + 8) + lVar14 + 8);
                iVar16 = (int)uVar5;
                if (iVar16 == 0) {
                  local_18 = 0;
                  local_10 = 0;
                  local_8 = 0;
                  local_20 = 0;
                  local_1c = iVar9;
                  FUN_00a5f49c(puVar15,uVar12);
                  local_18 = 0;
                  local_20 = CONCAT31(local_20._1_3_,4);
                  local_20 = local_20 & 0xfff000ff;
                  local_10 = uVar11;
                  FUN_00a5f49c(puVar15,uVar12,&local_20);
                }
                else {
                  FUN_00a78440(puVar15[5] + uVar5 * 0x20,iVar9,&local_20);
                  uVar5 = 0;
                  *(undefined8 *)(puVar15[5] + (ulong)(iVar16 + 1) * 0x20 + 0x10) = uVar11;
                }
              }
              if (lVar14 + 0x10 == ((ulong)(iVar4 - 1) + 1) * 0x10) break;
              lVar14 = lVar14 + 0x10;
              lVar8 = *(long *)(lVar6 + 8);
            }
          }
LAB_00b1b1e4:
          if ((int)uVar5 != 0) {
            FUN_00a5ab64(puVar15,(int)uVar5 + 1);
            FUN_00a5ab64(puVar15,uVar5);
          }
        }
        if (((uint)*puVar15 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar15 + 0x36) >> 3 & 1) != 0) {
            puVar15 = (undefined8 *)puVar15[1];
          }
        }
        puVar15 = (undefined8 *)puVar15[1];
      } while ((undefined8 *)(lVar13 + 0x18) != puVar15);
      local_30 = local_30 + 1;
      if (plVar1 == local_30) {
        return;
      }
    }
LAB_00b1afbc:
    local_30 = local_30 + 1;
  } while( true );
}

