// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003716c0
// address: 0x3716c0
// body: available
// range: 0x3716c0-0x371a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003716c0(long param_1,int *param_2,byte *param_3,long *param_4,undefined8 param_5,
                uint param_6)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  void *pvVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  size_t __n;
  long lVar12;
  ulong uVar13;
  
  if (*param_2 == 0) {
    if (param_3 != (byte *)0x0) {
      uVar8 = 0;
      if (*param_3 == 0) {
        return 0;
      }
      lVar6 = 0;
      lVar9 = *(long *)(param_3 + 8);
      lVar10 = *(long *)(lVar9 + 0x28);
      iVar4 = 0;
      lVar12 = lVar9;
      while( true ) {
        bVar3 = false;
        if (lVar10 == 0) {
          if (*(long *)(lVar12 + 0x18) == 0) {
            bVar3 = true;
          }
          else {
            bVar3 = *(long *)(*(long *)(lVar12 + 0x18) + 0x20) == 0;
          }
        }
        if (iVar4 != 0) {
          iVar4 = FUN_0036fe80(param_2,0,lVar12 + 0x10,1,bVar3,0,0,param_5);
          if (iVar4 == 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0x371758);
            (*pcVar2)();
          }
          return iVar4;
        }
        param_2[8] = param_2[8] + (*(int *)(lVar9 + lVar6) + 4U & 0xfffffffc);
        uVar8 = uVar8 + 1;
        iVar4 = FUN_0036fe80(param_2,0,lVar12 + 0x10,1,bVar3,0,0,param_5);
        if (iVar4 != 0) {
          return iVar4;
        }
        if (*param_3 <= uVar8) break;
        lVar6 = (ulong)uVar8 * 0x70;
        lVar9 = *(long *)(param_3 + 8);
        iVar4 = *param_2;
        lVar12 = lVar9 + lVar6;
        lVar10 = *(long *)(lVar12 + 0x28);
      }
      return 0;
    }
  }
  else if (*param_2 == 1) {
    if (param_3 == (byte *)0x0) {
      if (param_6 == 0) goto LAB_00371760;
      pvVar7 = (void *)FUN_003a4440(param_1 + 0x84ed0,(ulong)param_6 << 5);
      *param_4 = (long)pvVar7;
      if (pvVar7 != (void *)0x0) {
        param_4[1] = 0;
        memset(pvVar7,0,(ulong)param_6 << 5);
        return 0;
      }
    }
    else {
      uVar8 = (uint)*param_3;
      if (uVar8 == 0) {
        if (param_6 == 0) goto LAB_00371760;
        uVar8 = 0;
      }
      __n = (ulong)(uVar8 + param_6) << 5;
      pvVar7 = (void *)FUN_003a4440(param_1 + 0x84ed0,__n);
      *param_4 = (long)pvVar7;
      if (pvVar7 != (void *)0x0) {
        param_4[1] = (ulong)(byte)uVar8;
        uVar13 = 0;
        memset(pvVar7,0,__n);
        if (*param_3 == 0) {
          return 0;
        }
        do {
          lVar10 = *(long *)(param_3 + 8);
          lVar11 = *param_4;
          lVar9 = uVar13 * 0x20;
          lVar12 = lVar11 + lVar9;
          bVar3 = false;
          lVar6 = lVar10 + uVar13 * 0x70;
          *(undefined2 *)(lVar12 + 0x18) = *(undefined2 *)(lVar6 + 0x68);
          *(undefined2 *)(lVar12 + 0x1a) = *(undefined2 *)(lVar6 + 0x6a);
          if (*(long *)(lVar6 + 0x28) == 0) {
            if (*(long *)(lVar6 + 0x18) == 0) {
              bVar3 = true;
            }
            else {
              bVar3 = *(long *)(*(long *)(lVar6 + 0x18) + 0x20) == 0;
            }
          }
          iVar4 = *(int *)(lVar10 + uVar13 * 0x70);
          if (*param_2 == 0) {
            param_2[8] = param_2[8] + (iVar4 + 4U & 0xfffffffc);
            iVar4 = FUN_0036fe80(param_2,lVar12,lVar6 + 0x10,1,bVar3,0,0,param_5);
            bVar3 = iVar4 == 0;
          }
          else {
            iVar5 = FUN_0036fe80(param_2,lVar12,lVar6 + 0x10,1,bVar3,0,0,param_5);
            if (iVar5 != 0) {
              return iVar5;
            }
            lVar12 = *(long *)(lVar11 + lVar9);
            *(uint *)(lVar12 + 0x5c) = (uint)*(ushort *)(lVar6 + 0x68);
            if (bVar3 != false) {
              *(byte *)(lVar12 + 0x84) =
                   (byte)(1 << (ulong)(param_2[9] & 0x1f)) | *(byte *)(lVar12 + 0x84);
            }
            *(byte *)(lVar12 + 0x85) =
                 (byte)(1 << (ulong)(param_2[9] & 0x1f)) | *(byte *)(lVar12 + 0x85);
            *(byte *)(lVar12 + 0x87) =
                 (byte)(1 << (ulong)(param_2[9] & 0x1f)) | *(byte *)(lVar12 + 0x87);
            pvVar7 = *(void **)(param_2 + 4);
            uVar1 = (long)pvVar7 + ((ulong)(iVar4 + 4) & 0xfffffffc);
            if (*(ulong *)(param_2 + 6) < uVar1) {
              *(undefined8 *)(lVar12 + 0x50) = 0;
              return 2;
            }
            *(ulong *)(param_2 + 4) = uVar1;
            *(void **)(lVar12 + 0x50) = pvVar7;
            if (pvVar7 == (void *)0x0) {
              return 2;
            }
            memcpy(pvVar7,*(void **)(lVar6 + 8),(ulong)(iVar4 + 1));
            bVar3 = true;
            *(long *)(lVar11 + lVar9) = lVar12;
            iVar4 = 0;
          }
          uVar8 = (int)uVar13 + 1;
          uVar13 = (ulong)uVar8;
          if (!bVar3) {
            return iVar4;
          }
        } while (uVar8 < *param_3);
        return iVar4;
      }
    }
    param_4[1] = 0;
    return 2;
  }
LAB_00371760:
  *param_4 = 0;
  param_4[1] = 0;
  return 0;
}

