// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_0037eb40
// address: 0x37eb40
// body: available
// range: 0x37eb40-0x37ee9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0037eb40(uint *param_1,undefined4 param_2,long *param_3,int *param_4,char param_5)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined4 uVar13;
  uint local_10;
  uint local_c;
  long local_8;
  
  if (*param_1 == 0) {
    uVar12 = 0xffffffff;
  }
  else {
    uVar12 = 0xffffffff;
    uVar11 = 0;
    do {
      lVar10 = *(long *)(*(long *)(param_1 + 2) + uVar11 * 8);
      uVar7 = FUN_0053e920(*(undefined8 *)(lVar10 + 0x50),0xffffffff);
      uVar7 = uVar7 & 0xffffffff;
      if ((param_5 == '\0') ||
         (iVar5 = FUN_0053e6a0(*(undefined8 *)(lVar10 + 0x50),*param_3,uVar7), iVar5 != 0)) {
        cVar4 = FUN_003844a0(lVar10);
        if (cVar4 == '\0') {
          uVar13 = 0;
          bVar3 = false;
          goto LAB_0037ebd4;
        }
        local_8 = *param_3 + uVar7;
        FUN_0037e8e0(lVar10,&local_8,param_3[1],&local_10,&local_c,param_2,
                     *(undefined1 *)(lVar10 + 0x90));
LAB_0037ee44:
        *param_4 = *param_4 + local_10;
LAB_0037ebdc:
        uVar6 = (uint)(uVar12 >> 0x1f);
      }
      else {
        cVar4 = FUN_003844a0(lVar10);
        if (cVar4 != '\0') {
          local_8 = *param_3 + uVar7;
          FUN_0037e8e0(lVar10,&local_8,param_3[1],&local_10,&local_c,param_2,
                       *(undefined1 *)(lVar10 + 0x90));
          if ((param_3[1] != local_8) || (local_10 <= local_c)) goto LAB_0037ee44;
          uVar12 = (ulong)(local_c + *param_4);
          goto LAB_0037ebdc;
        }
        uVar13 = 1;
        bVar3 = true;
LAB_0037ebd4:
        if (*(char *)(lVar10 + 0x84) == '\0') goto LAB_0037ebdc;
        lVar8 = thunk_FUN_00385528(lVar10);
        iVar5 = *(int *)(lVar8 + 0x3c);
        uVar2 = param_2;
        if (*(int *)(lVar10 + 0x3c) == 6) {
          lVar10 = *param_3;
          if (iVar5 == 6) {
            lVar9 = lVar8 + 0x18;
            uVar2 = 10;
          }
          else {
            if (iVar5 == 10) goto LAB_0037ed2c;
            lVar9 = 0;
          }
joined_r0x0037eddc:
          if ((bVar3) && (iVar5 = FUN_0053e6a0(lVar10 + uVar7,".",1), iVar5 == 0)) {
            *param_3 = *param_3 + uVar7 + 1;
          }
          uVar7 = FUN_0037eb40(lVar9,uVar2,param_3,param_4,uVar13);
          *param_3 = lVar10;
          uVar12 = uVar7 & 0xffffffff;
          uVar6 = (uint)(uVar7 >> 0x1f) & 1;
        }
        else {
          if (iVar5 == 10) {
            lVar10 = *param_3;
LAB_0037ed2c:
            lVar9 = lVar8 + 0x18;
            if (*(char *)(lVar8 + 0x30) == '\0') {
              uVar13 = 1;
            }
            goto joined_r0x0037eddc;
          }
          if (lVar10 == lVar8) goto LAB_0037ebdc;
          lVar8 = *param_3;
          local_8 = lVar8 + uVar7;
          lVar10 = FUN_0037e8e0(lVar10,&local_8,param_3[1],&local_10,&local_c,param_2,0);
          if (((local_8 == 0) || (iVar5 = FUN_0053e6a0(local_8,".",1), iVar5 != 0)) ||
             (local_8 = local_8 + 1, local_8 == 0)) {
            local_8 = *param_3 + uVar7;
            local_c = local_10;
          }
          if (*(int *)(lVar10 + 0x3c) == 6) {
            *param_3 = local_8;
            if (local_10 == 0) goto LAB_0037eca0;
            do {
              local_10 = local_10 - 1;
              bVar3 = local_c != 0;
              local_c = local_c - 1;
              uVar2 = uVar13;
              if (bVar3) {
                uVar2 = 0;
              }
              uVar7 = FUN_0037eb40(lVar10 + 0x18,10,param_3,param_4,uVar2);
              uVar12 = uVar7 & 0xffffffff;
              uVar6 = (uint)(uVar7 >> 0x1f) & 1;
              if ((uVar7 >> 0x1f & 1) == 0) {
                *param_3 = lVar8;
                goto LAB_0037ebe0;
              }
            } while (local_10 != 0);
          }
          else {
LAB_0037eca0:
            uVar6 = 1;
            uVar12 = 0xffffffff;
          }
          *param_3 = lVar8;
        }
      }
LAB_0037ebe0:
      uVar1 = (int)uVar11 + 1;
      uVar11 = (ulong)uVar1;
    } while ((uVar6 != 0) && (uVar1 < *param_1));
  }
  return uVar12;
}

