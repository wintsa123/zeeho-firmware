// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_006c33d0
// address: 0x6c33d0
// body: available
// range: 0x6c33d0-0x6c373b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c33d0(long param_1,uint param_2,char param_3,long *param_4)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int local_60;
  undefined4 uStack_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long lStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  long local_8;
  
  bVar2 = *(byte *)(*(long *)(param_1 + 0x18) + 4);
  uVar9 = (ulong)bVar2;
  iVar5 = FUN_00a5a250();
  uVar3 = iVar5 - 1;
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  if (bVar2 != uVar3) {
    do {
      lVar7 = uVar9 * 0x20;
      lVar8 = *(long *)(param_1 + 0x28);
      lVar1 = lVar8 + lVar7;
      if ((*(char *)(lVar8 + lVar7) != '\0') && (*(char *)(lVar8 + lVar7) != '\x05')) {
        uVar6 = param_2;
        if (param_2 == 0) {
          uVar6 = (uint)(*(ulong *)(*(long *)(param_1 + 0x18) + 0x10) >> 1) & 7;
        }
        if (uVar6 == 3) {
          uVar6 = FUN_006cdca0(*(long *)(param_1 + 0x18),uVar9);
        }
        if (uVar6 == 1) {
          cVar4 = *(char *)(lVar8 + lVar7);
          if (cVar4 == '\x01') {
            FUN_006c2d84(&local_30,lVar1);
            if (local_8 == 0) goto LAB_006c3518;
            cVar4 = *(char *)(lVar8 + lVar7);
          }
          if (cVar4 == '\x03') {
            lVar8 = *(long *)(lVar1 + 0x10);
            lVar7 = FUN_00fcdc28();
            if (*(long *)(lVar8 + 0x20) == lVar7) {
              lVar7 = *(long *)(lVar8 + 0x28) + 8;
              bVar2 = *(byte *)(*(long *)(lVar8 + 0x28) + 0x1a);
            }
            else {
              lVar7 = lVar8 + 0x20;
              bVar2 = *(byte *)(lVar8 + 0x32);
            }
            if (((bVar2 & 7) == 3) && ((*(byte *)(lVar7 + 0x12) >> 3 & 1) == 0)) goto LAB_006c3518;
          }
        }
        lVar7 = FUN_006ce328(*(long *)(param_1 + 0x18),
                             ((int)uVar9 - (uint)*(byte *)(*(long *)(param_1 + 0x18) + 4) >> 1) + 3)
        ;
        if (((lVar7 == 0) || (*(char *)(lVar7 + 6) == '\0')) &&
           ((FUN_006c2d84(&local_60,lVar1), param_3 == '\0' || (local_60 != 1)))) {
          uVar6 = *(uint *)(param_4 + 1);
          puVar11 = (undefined8 *)*param_4;
          puVar10 = puVar11 + (ulong)uVar6 * 6;
          if (puVar11 == puVar10) {
LAB_006c36b0:
            if (*(uint *)((long)param_4 + 0xc) <= uVar6) {
              FUN_00ffe354(param_4,param_4 + 2,0,0x30);
              puVar10 = (undefined8 *)(*param_4 + (ulong)*(uint *)(param_4 + 1) * 0x30);
            }
            *puVar10 = CONCAT44(uStack_5c,local_60);
            puVar10[1] = CONCAT44(uStack_54,local_58);
            puVar10[2] = local_50;
            puVar10[3] = uStack_48;
            puVar10[4] = local_40;
            puVar10[5] = lStack_38;
            uVar6 = (int)param_4[1] + 1;
            *(uint *)(param_4 + 1) = uVar6;
          }
          else {
            do {
              cVar4 = FUN_006c315c(&local_60,puVar11,1);
              if (cVar4 != '\0') break;
              puVar11 = puVar11 + 6;
            } while (puVar10 != puVar11);
            puVar10 = puVar11;
            uVar6 = *(uint *)(param_4 + 1);
            if (puVar10 == (undefined8 *)(*param_4 + (ulong)uVar6 * 0x30)) goto LAB_006c36b0;
          }
          if (((local_60 == 2) && ((char)local_58 != '\0')) && ((local_58 >> 9 & 1) != 0)) {
            local_30 = CONCAT44(uStack_5c,2);
            puVar11 = (undefined8 *)*param_4;
            local_20 = local_50;
            uStack_18 = uStack_48;
            puVar10 = puVar11 + (ulong)uVar6 * 6;
            local_28 = CONCAT44(uStack_54,local_58 & 0xfff00000 | local_58 & 0xff | 0x100);
            local_10 = local_40;
            local_8 = lStack_38;
            if (puVar11 != puVar10) {
              do {
                cVar4 = FUN_006c315c(&local_30,puVar11,1);
                if (cVar4 != '\0') break;
                puVar11 = puVar11 + 6;
              } while (puVar10 != puVar11);
              puVar10 = puVar11;
              uVar6 = *(uint *)(param_4 + 1);
              if (puVar10 != (undefined8 *)(*param_4 + (ulong)uVar6 * 0x30)) goto LAB_006c3518;
            }
            if (*(uint *)((long)param_4 + 0xc) <= uVar6) {
              FUN_00ffe354(param_4,param_4 + 2,0,0x30);
              puVar10 = (undefined8 *)(*param_4 + (ulong)*(uint *)(param_4 + 1) * 0x30);
            }
            *puVar10 = local_30;
            puVar10[1] = local_28;
            puVar10[2] = local_20;
            puVar10[3] = uStack_18;
            puVar10[4] = local_10;
            puVar10[5] = local_8;
            *(int *)(param_4 + 1) = (int)param_4[1] + 1;
          }
        }
      }
LAB_006c3518:
      uVar6 = (int)uVar9 + 2;
      uVar9 = (ulong)uVar6;
    } while (uVar3 != uVar6);
  }
  return;
}

