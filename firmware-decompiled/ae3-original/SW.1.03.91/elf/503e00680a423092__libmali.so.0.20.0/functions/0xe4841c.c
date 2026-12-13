// 功能：功能未能确认；检查条件 param_3 != 6。
// rea decompile_all
// name: FUN_00e4841c
// address: 0xe4841c
// body: available
// range: 0xe4841c-0xe48773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e4841c(long *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  undefined1 auStack_7 [7];
  
  bVar3 = *(byte *)(param_1 + 2);
  if (bVar3 == 0xe) {
    lVar7 = FUN_00fcdc28();
    if (param_1[4] == lVar7) {
      plVar10 = (long *)(param_1[5] + 8);
      bVar3 = *(byte *)(param_1[5] + 0x1a);
    }
    else {
      plVar10 = param_1 + 4;
      bVar3 = *(byte *)((long)param_1 + 0x32);
    }
    if ((bVar3 & 7) == 3) {
      return ((ulong)*(byte *)((long)plVar10 + 0x12) ^ 8) >> 3 & 1;
    }
    return 1;
  }
  if (param_3 != 6) {
    bVar2 = bVar3 == 5;
    uVar6 = (uint)(0x17 < bVar3 || bVar2);
    if (uVar6 != 0) {
      if (0x17 < bVar3) {
        uVar9 = bVar3 - 0x18;
LAB_00e48510:
        if (uVar9 == 0x35) {
LAB_00e485c4:
          if ((*(byte *)((long)param_1 + 0x11) >> 4 & 1) != 0) goto LAB_00e48468;
        }
        else if ((uVar9 < 0x35) || (2 < uVar9 - 0x3c)) {
          cVar4 = *(char *)(*param_1 + 8);
          if (cVar4 == '\x10') {
            cVar4 = *(char *)(**(long **)(*param_1 + 0x10) + 8);
          }
          if ((byte)(cVar4 - 1U) < 6) goto LAB_00e485c4;
        }
        if (bVar3 == 0x25) goto LAB_00e485dc;
        if ((bVar2) && (*(short *)((long)param_1 + 0x12) == 0xd)) {
          plVar10 = (long *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 3];
          if ((char)plVar10[2] == '\x0e') {
            cVar4 = FUN_00c8976c(plVar10 + 3);
            goto joined_r0x00e485f4;
          }
          if (*(char *)(*plVar10 + 8) != '\x10') goto LAB_00e48534;
          lVar7 = FUN_00e99134(plVar10);
          if ((lVar7 != 0) && (*(char *)(lVar7 + 0x10) == '\x0e')) {
            cVar4 = FUN_00c8976c(lVar7 + 0x18);
            goto joined_r0x00e485f4;
          }
          bVar2 = false;
          iVar5 = 0;
          iVar1 = (int)*(undefined8 *)(*plVar10 + 0x20);
          if (iVar1 != 0) {
            do {
              lVar7 = FUN_00e98888(plVar10,iVar5);
              if (lVar7 == 0) goto LAB_00e485f8;
              if (*(char *)(lVar7 + 0x10) != '\t') {
                if (*(char *)(lVar7 + 0x10) != '\x0e') {
                  bVar3 = *(byte *)(param_1 + 2);
                  goto LAB_00e48534;
                }
                lVar8 = FUN_00fcdc28();
                if (*(long *)(lVar7 + 0x20) == lVar8) {
                  lVar8 = *(long *)(lVar7 + 0x28) + 8;
                  if ((*(byte *)(*(long *)(lVar7 + 0x28) + 0x1a) & 7) != 3) {
                    bVar3 = *(byte *)(param_1 + 2);
                    goto LAB_00e48534;
                  }
                }
                else {
                  lVar8 = lVar7 + 0x20;
                  if ((*(byte *)(lVar7 + 0x32) & 7) != 3) goto LAB_00e485f8;
                }
                if ((*(byte *)(lVar8 + 0x12) >> 3 & 1) != 0) goto LAB_00e485f8;
                bVar2 = true;
              }
              iVar5 = iVar5 + 1;
            } while (iVar1 != iVar5);
          }
          if (bVar2) goto LAB_00e48468;
          goto LAB_00e485f8;
        }
      }
      else {
        if (bVar2) {
          uVar9 = (uint)*(ushort *)((long)param_1 + 0x12);
          goto LAB_00e48510;
        }
        if (bVar3 != 0x25) goto LAB_00e48534;
LAB_00e485dc:
        cVar4 = FUN_00c2cff4(auStack_7,param_1[-3]);
joined_r0x00e485f4:
        if (cVar4 != '\0') goto LAB_00e48468;
LAB_00e485f8:
        bVar3 = *(byte *)(param_1 + 2);
      }
LAB_00e48534:
      if ((byte)(bVar3 + 0xbe) < 2) goto LAB_00e48468;
      if (bVar3 == 0x4f) {
        iVar5 = FUN_00e43690((ulong)param_1 | 4,param_2);
        if (iVar5 == 0x67) goto LAB_00e48468;
        if ((iVar5 == 0xca) || (iVar5 == 7)) {
          uVar6 = FUN_00e4841c(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3],
                               param_2,param_3 + 1);
          uVar6 = uVar6 & 0xff;
          goto LAB_00e48468;
        }
      }
    }
  }
  uVar6 = 0;
LAB_00e48468:
  return (ulong)uVar6;
}

