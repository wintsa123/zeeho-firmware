// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_007fa188
// address: 0x7fa188
// body: available
// range: 0x7fa188-0x7fa413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007fa188(long *param_1,char param_2,int param_3,undefined8 param_4,long param_5,
                 undefined8 *param_6)

{
  uint uVar1;
  undefined8 uVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 (*pauVar9) [16];
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  long lVar12;
  undefined1 (*pauVar13) [16];
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  undefined8 *puVar19;
  ulong unaff_x26;
  undefined1 auVar20 [16];
  undefined1 local_10 [12];
  
  uVar8 = *(undefined8 *)(param_5 + 0x10);
  uVar6 = (int)param_1[0xe] << 3 | 1;
  if (param_2 == '\0') {
    if (((int)param_1[0xe] != 0) && ((int)*(uint *)param_1[0xd] < 0)) {
      uVar6 = uVar6 | (*(ushort *)
                        (*(long *)(*(ulong *)(*(long *)(*(long *)(*(long *)(param_5 + 0x20) + 0x28)
                                                       + 0x18) +
                                             ((ulong)*(uint *)param_1[0xd] & 0x7fffffff) * 0x10) &
                                  0xfffffffffffffff8) + 0x18) + 1) * 0x10000;
    }
  }
  else {
    uVar6 = uVar6 | param_3 << 0x10 | 0x80000000U;
  }
  local_10 = FUN_007e2ee4(param_5,uVar6,param_4,5,0,1,0);
  FUN_007fa05c(param_6,local_10);
  lVar5 = param_1[1];
  if ((int)lVar5 != 0) {
    lVar17 = 0;
    lVar16 = 0;
    uVar6 = 0;
    do {
      iVar7 = FUN_007f6154(uVar8,*(undefined8 *)(param_5 + 0x30),*(undefined8 *)(*param_1 + lVar17),
                           ((undefined8 *)(*param_1 + lVar17))[1]);
      bVar3 = *(byte *)(param_1[10] + lVar16);
      if (iVar7 != 0) {
        uVar18 = uVar6;
        do {
          unaff_x26 = unaff_x26 & 0xffffffffffffff00 | (ulong)bVar3;
          uVar1 = uVar18 + 1;
          auVar20 = FUN_007d8e58(param_5,*(undefined4 *)(param_1[0xd] + (ulong)uVar18 * 4),unaff_x26
                                 ,0);
          pauVar9 = (undefined1 (*) [16])param_6[2];
          pauVar11 = (undefined1 (*) [16])param_6[1];
          if (pauVar9 == pauVar11) {
            pauVar11 = (undefined1 (*) [16])*param_6;
            uVar15 = (long)pauVar9 - (long)pauVar11 >> 4;
            if (uVar15 == 0) {
              uVar14 = 0x10;
LAB_007fa2f8:
              puVar10 = operator_new(uVar14);
              pauVar11 = (undefined1 (*) [16])*param_6;
              puVar19 = puVar10 + 2;
              pauVar9 = (undefined1 (*) [16])param_6[1];
            }
            else {
              uVar4 = uVar15 * 2;
              uVar14 = 0xfffffffffffffff0;
              if ((uVar4 < uVar15) || (0xfffffffffffffff < uVar4)) goto LAB_007fa2f8;
              uVar14 = uVar15 << 5;
              puVar19 = (undefined8 *)&DAT_00000010;
              puVar10 = (undefined8 *)0x0;
              if (uVar4 != 0) goto LAB_007fa2f8;
            }
            pauVar13 = (undefined1 (*) [16])((long)puVar10 + ((long)pauVar9 - (long)pauVar11));
            if (pauVar13 != (undefined1 (*) [16])0x0) {
              *pauVar13 = auVar20;
              pauVar9 = (undefined1 (*) [16])param_6[1];
              pauVar11 = (undefined1 (*) [16])*param_6;
            }
            if (pauVar11 != pauVar9) {
              puVar19 = puVar10;
              pauVar13 = pauVar11;
              do {
                if (puVar19 != (undefined8 *)0x0) {
                  uVar2 = *(undefined8 *)((long)*pauVar13 + 8);
                  *puVar19 = *(undefined8 *)*pauVar13;
                  puVar19[1] = uVar2;
                }
                pauVar13 = pauVar13 + 1;
                puVar19 = puVar19 + 2;
              } while (pauVar13 != pauVar9);
              uVar15 = (long)pauVar9 - (long)(pauVar11 + 1);
              pauVar9 = (undefined1 (*) [16])*param_6;
              puVar19 = (undefined8 *)((long)puVar10 + (uVar15 & 0xfffffffffffffff0) + 0x20);
            }
            if (pauVar9 != (undefined1 (*) [16])0x0) {
              operator_delete(pauVar9);
            }
            *param_6 = puVar10;
            param_6[1] = puVar19;
            param_6[2] = (long)puVar10 + uVar14;
          }
          else {
            lVar12 = 0;
            if (pauVar11 != (undefined1 (*) [16])0x0) {
              *pauVar11 = auVar20;
              lVar12 = param_6[1];
            }
            param_6[1] = lVar12 + 0x10;
          }
          uVar18 = uVar1;
        } while (uVar1 != iVar7 + uVar6);
        uVar6 = iVar7 + uVar6;
      }
      lVar16 = lVar16 + 1;
      lVar17 = lVar17 + 0x10;
    } while ((int)lVar5 != (int)lVar16);
  }
  return;
}

