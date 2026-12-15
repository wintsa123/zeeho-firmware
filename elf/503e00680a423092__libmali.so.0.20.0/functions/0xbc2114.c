// 功能：功能未能确认；可见返回表达式 uVar10 & 0xffffffff。
// rea decompile_all
// name: FUN_00bc2114
// address: 0xbc2114
// body: available
// range: 0xbc2114-0xbc24ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00bc2114(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong local_48;
  ulong local_40;
  ulong local_38 [3];
  undefined1 *local_20;
  undefined1 auStack_10 [16];
  
  iVar3 = FUN_00d3cb14(*(undefined8 *)(param_1 + 0x98));
  local_40 = param_2;
  if (iVar3 == 4) {
    FUN_00bc2734(local_38,param_1,param_2);
    uVar10 = FUN_00bc1df0(param_1,local_38);
    lVar7 = FUN_00bc0df0(param_1);
    *(int *)(lVar7 + 8) = (int)uVar10;
    if (local_20 == auStack_10) goto LAB_00bc217c;
    free(local_20);
    goto LAB_00bc21f0;
  }
  if ((*(long *)(param_1 + 0xa0) == 0) ||
     (uVar4 = FUN_00d3cb14(*(undefined8 *)(param_1 + 0x98),param_2), (uVar4 >> 1 & 1) != 0)) {
    local_38[0] = param_2;
    lVar7 = FUN_00bc0df0(param_1);
    *(undefined4 *)(lVar7 + 8) = *(undefined4 *)(param_1 + 0xb0);
    uVar10 = (ulong)*(uint *)(param_1 + 0xb0);
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) + 1;
    goto LAB_00bc217c;
  }
  FUN_00bc2734(local_38,param_1,param_2);
  uVar8 = FUN_00bc1df0(param_1,local_38);
  if ((uVar8 >> 0x20 & 0xff) == 0) {
    local_48 = FUN_00dc1a84(*(undefined8 *)(param_1 + 0xa0),param_2);
    uVar4 = (uint)local_48 & 7;
    if (uVar4 == 2) {
      lVar7 = FUN_00bbd21c(&local_48);
      iVar3 = FUN_007f1fe0();
      iVar5 = FUN_007f1fe0(param_2);
      if (iVar3 == iVar5) {
        iVar3 = FUN_007f1fe0(param_2);
        if (iVar3 != 0) {
          lVar11 = 0;
          do {
            iVar5 = FUN_00bc2500(param_1,*(undefined8 *)
                                          (param_2 +
                                          lVar11 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) *
                                                   -0x18));
            lVar12 = lVar11 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18;
            lVar11 = lVar11 + 0x18;
            iVar6 = FUN_00bc2500(param_1,*(undefined8 *)(lVar7 + lVar12));
            if (iVar5 != iVar6) goto LAB_00bc223c;
          } while (lVar11 != ((ulong)(iVar3 - 1) + 1) * 0x18);
        }
        uVar8 = FUN_00bc2500(param_1,lVar7);
        uVar8 = uVar8 & 0xffffffff;
        goto LAB_00bc21c4;
      }
    }
    else if ((uVar4 == 3) && (local_48 >> 0x3d == 1)) {
      plVar9 = (long *)FUN_00dc315c(*(undefined8 *)(param_1 + 0xa0),param_2);
      lVar7 = *plVar9;
      iVar3 = (int)(plVar9[1] - lVar7 >> 4);
      if (iVar3 != 0) {
        lVar11 = 0;
        lVar12 = 0;
        while( true ) {
          puVar1 = (undefined8 *)(lVar7 + lVar11);
          if (((((uint)puVar1[1] & 7) != 3) || (local_40 = puVar1[1], local_40 >> 0x3d != 1)) &&
             ((local_40 = puVar1[1], lVar12 != 0 ||
              (((((uint)local_40 & 7) != 2 ||
                (lVar12 = FUN_00bbd21c(puVar1 + 1), *(char *)(lVar12 + 0x10) != 'O')) ||
               (cVar2 = FUN_00eb6c30(*(undefined8 *)(param_1 + 0xa8),*puVar1,
                                     *(undefined8 *)(param_2 + 0x28)), cVar2 == '\0'))))))
          goto LAB_00bc223c;
          lVar11 = lVar11 + 0x10;
          if (lVar11 == ((ulong)(iVar3 - 1) + 1) * 0x10) break;
          lVar7 = *plVar9;
        }
        if (lVar12 != 0) {
          iVar3 = FUN_007f1fe0(lVar12);
          iVar5 = FUN_007f1fe0(param_2);
          if (iVar3 == iVar5) {
            iVar3 = FUN_007f1fe0(param_2);
            if (iVar3 != 0) {
              lVar7 = 0;
              do {
                iVar5 = FUN_00bc2500(param_1,*(undefined8 *)
                                              (param_2 +
                                              lVar7 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff)
                                                      * -0x18));
                lVar11 = lVar7 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18;
                lVar7 = lVar7 + 0x18;
                iVar6 = FUN_00bc2500(param_1,*(undefined8 *)(lVar12 + lVar11));
                if (iVar5 != iVar6) goto LAB_00bc223c;
              } while (lVar7 != ((ulong)(iVar3 - 1) + 1) * 0x18);
            }
            uVar8 = FUN_00bc2500(param_1,lVar12);
            uVar10 = uVar8 & 0xffffffff;
            local_40 = param_2;
            lVar7 = FUN_00bc0df0(param_1,&local_40);
            *(int *)(lVar7 + 8) = (int)uVar8;
            goto LAB_00bc21dc;
          }
        }
      }
    }
LAB_00bc223c:
    local_40 = param_2;
    lVar7 = FUN_00bc0df0(param_1,&local_40);
    *(undefined4 *)(lVar7 + 8) = *(undefined4 *)(param_1 + 0xb0);
    uVar10 = (ulong)*(uint *)(param_1 + 0xb0);
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) + 1;
  }
  else {
LAB_00bc21c4:
    uVar10 = uVar8 & 0xffffffff;
    lVar7 = FUN_00bc0df0(param_1);
    *(int *)(lVar7 + 8) = (int)uVar8;
  }
LAB_00bc21dc:
  if (local_20 == auStack_10) {
LAB_00bc217c:
    return uVar10 & 0xffffffff;
  }
  free(local_20);
LAB_00bc21f0:
  return uVar10 & 0xffffffff;
}

