// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00371180
// address: 0x371180
// body: available
// range: 0x371180-0x3716a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00371180(long param_1,int *param_2,uint *param_3,long *param_4,undefined8 param_5)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  void *pvVar12;
  uint uVar13;
  long lVar14;
  size_t __n;
  long lVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  
  if (*param_2 == 0) {
    if (param_3 != (uint *)0x0) {
      if (*param_3 == 0) {
        iVar10 = 0;
        uVar9 = 0;
      }
      else {
        uVar17 = 0;
        iVar8 = 0;
        do {
          lVar14 = *(long *)(param_3 + 2) + uVar17 * 0xb8;
          if (iVar8 == 0) {
            param_2[8] = param_2[8] +
                         (*(int *)(*(long *)(param_3 + 2) + uVar17 * 0xb8) + 4U & 0xfffffffc);
          }
          iVar10 = FUN_0053e6a0(*(undefined8 *)(lVar14 + 8),"gl_mali",7);
          if (iVar10 == 0) {
            uVar9 = 0;
            *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) | 8;
            uVar3 = *(uint *)(lVar14 + 0x10);
          }
          else {
            uVar3 = *(uint *)(lVar14 + 0x10);
            uVar9 = uVar3 >> 2 & 1;
          }
          uVar13 = uVar3 >> 5 & 1;
          uVar4 = *(uint *)(lVar14 + 0x14);
          if ((((uVar4 & 0xfffffffd) == 0x20 || (uVar4 == 0x32 || uVar4 == 0x35)) ||
              ((uVar4 & 0xfffffffb) == 0x2a)) && (uVar13 != 0)) {
            uVar9 = 1;
          }
          iVar10 = FUN_0036fe80(param_2,0,lVar14 + 0x20,*(int *)(lVar14 + 0x18) != -1,uVar9,uVar13,
                                uVar3 >> 3 & 1,param_5);
          iVar8 = *param_2;
          *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xf7;
          if ((iVar10 == 0) && (iVar8 != 0)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0x3714e0);
            (*pcVar6)();
          }
          uVar3 = (int)uVar17 + 1;
          uVar17 = (ulong)uVar3;
          uVar9 = *param_3;
        } while ((iVar10 == 0) && (uVar3 < uVar9));
      }
      param_4[1] = param_4[1] + (ulong)uVar9;
      return iVar10;
    }
  }
  else if (param_3 != (uint *)0x0 && *param_2 == 1) {
    if ((*param_4 == 0) && (param_4[1] != 0)) {
      __n = param_4[1] << 5;
      pvVar12 = (void *)FUN_003a4440(param_1 + 0x84ed0,__n);
      *param_4 = (long)pvVar12;
      if (pvVar12 == (void *)0x0) {
        param_4[1] = 0;
        return 2;
      }
      memset(pvVar12,0,__n);
      param_4[2] = 0;
    }
    if (*param_3 != 0) {
      lVar14 = param_4[2];
      uVar17 = 0;
      do {
        lVar14 = lVar14 * 0x20;
        lVar18 = *param_4;
        lVar1 = *(long *)(param_3 + 2) + uVar17 * 0xb8;
        iVar10 = *(int *)(*(long *)(param_3 + 2) + uVar17 * 0xb8);
        plVar2 = (long *)(lVar18 + lVar14);
        if (*param_2 == 0) {
          param_2[8] = param_2[8] + (iVar10 + 4U & 0xfffffffc);
        }
        iVar8 = FUN_0053e6a0(*(undefined8 *)(lVar1 + 8),"gl_mali",7);
        if (iVar8 == 0) {
          uVar9 = 0;
          *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) | 8;
          uVar3 = *(uint *)(lVar1 + 0x10);
        }
        else {
          uVar3 = *(uint *)(lVar1 + 0x10);
          uVar9 = uVar3 >> 2 & 1;
        }
        uVar13 = uVar3 >> 5 & 1;
        uVar4 = *(uint *)(lVar1 + 0x14);
        if ((((uVar4 & 0xfffffffd) == 0x20 || (uVar4 == 0x32 || uVar4 == 0x35)) ||
            ((uVar4 & 0xfffffffb) == 0x2a)) && (uVar13 != 0)) {
          uVar9 = 1;
        }
        iVar8 = FUN_0036fe80(param_2,plVar2,lVar1 + 0x20,*(int *)(lVar1 + 0x18) != -1,uVar9,uVar13,
                             uVar3 >> 3 & 1,param_5);
        *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xf7;
        iVar16 = (int)uVar17;
        if ((iVar8 == 0) && (*param_2 != 0)) {
          lVar15 = *(long *)(lVar18 + lVar14);
          *(undefined4 *)(lVar15 + 0x38) = *(undefined4 *)(lVar1 + 0x18);
          *(byte *)(lVar15 + 0x58) = (byte)*(undefined4 *)(lVar1 + 0x10) & 1;
          uVar5 = *(ushort *)(lVar1 + 0x1c);
          lVar11 = lVar15;
          if (uVar5 == 0xffff) {
            for (; *(undefined4 *)(lVar11 + 0x88) = 0xffffffff, *(int *)(lVar11 + 0x3c) == 8;
                lVar11 = *(long *)(lVar11 + 0x18)) {
            }
          }
          else {
            for (; *(uint *)(lVar11 + 0x88) = (uint)uVar5, *(int *)(lVar11 + 0x3c) == 8;
                lVar11 = *(long *)(lVar11 + 0x18)) {
            }
          }
          if ((*(uint *)(lVar1 + 0x10) >> 1 & 1) == 0) {
            *(undefined4 *)(lVar15 + 0x5c) = 0xffffffff;
          }
          else {
            *(uint *)(lVar15 + 0x5c) = (uint)*(ushort *)(lVar1 + 0x1e);
          }
          *(byte *)(lVar15 + 0x92) = (byte)(*(uint *)(lVar1 + 0x10) >> 4) & 1;
          pvVar12 = *(void **)(param_2 + 4);
          uVar17 = (long)pvVar12 + ((ulong)(iVar10 + 4) & 0xfffffffc);
          if (*(ulong *)(param_2 + 6) < uVar17) {
            *(undefined8 *)(lVar15 + 0x50) = 0;
LAB_003715a4:
            *(int *)(*plVar2 + 0x8c) = iVar16;
            FUN_0036f820(*plVar2);
            param_4[2] = param_4[2] + 1;
            return 2;
          }
          *(ulong *)(param_2 + 4) = uVar17;
          *(void **)(lVar15 + 0x50) = pvVar12;
          if (pvVar12 == (void *)0x0) goto LAB_003715a4;
          memcpy(pvVar12,*(void **)(lVar1 + 8),(ulong)(iVar10 + 1));
          iVar10 = *(int *)(lVar1 + 0x14);
          *(int *)(lVar15 + 0x44) = iVar10;
          if (iVar10 == 0) {
            if (*(char *)(lVar15 + 0x91) == '\0') {
              uVar9 = *(uint *)(lVar1 + 0x10);
              if ((uVar9 >> 6 & 1) == 0) goto LAB_00371564;
              *(undefined4 *)(lVar15 + 0x44) = 0xc9;
              FUN_003858a0(lVar15);
              uVar9 = *(uint *)(lVar1 + 0x10);
            }
            else {
              *(undefined4 *)(lVar15 + 0x44) = 0xcb;
              uVar9 = *(uint *)(lVar1 + 0x10);
            }
            if (((*(byte *)(param_2 + 10) >> 1 & 1) != 0) && ((uVar9 >> 6 & 1) == 0)) {
LAB_0037156c:
              iVar10 = FUN_00384480(lVar15);
              if ((iVar10 == 0) || (iVar10 = FUN_00384480(lVar15), iVar10 == 0xca)) {
                *(undefined1 *)(lVar15 + 0x90) = 1;
                uVar9 = *(uint *)(lVar1 + 0x10);
              }
              else {
                uVar9 = *(uint *)(lVar1 + 0x10);
              }
            }
          }
          else {
            uVar9 = *(uint *)(lVar1 + 0x10);
            if ((uVar9 >> 6 & 1) == 0) {
LAB_00371564:
              if ((*(byte *)(param_2 + 10) >> 1 & 1) != 0) goto LAB_0037156c;
            }
          }
          if ((uVar9 >> 7 & 1) != 0) {
            *(undefined1 *)(lVar15 + 0x93) = 1;
          }
          *(long *)(lVar18 + lVar14) = lVar15;
          iVar8 = 0;
          bVar7 = true;
        }
        else {
          bVar7 = iVar8 == 0;
          lVar15 = *(long *)(lVar18 + lVar14);
        }
        *(int *)(lVar15 + 0x8c) = iVar16;
        uVar17 = (ulong)(iVar16 + 1U);
        FUN_0036f820(*(undefined8 *)(lVar18 + lVar14));
        lVar14 = param_4[2] + 1;
        param_4[2] = lVar14;
        if (!bVar7) {
          return iVar8;
        }
        if (*param_3 <= iVar16 + 1U) {
          return iVar8;
        }
      } while( true );
    }
  }
  return 0;
}

