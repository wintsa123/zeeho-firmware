// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0028b1c0
// address: 0x28b1c0
// body: available
// range: 0x28b1c0-0x28b6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028b1c0(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined2 *puVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  uint local_1c;
  uint local_18 [6];
  
  lVar16 = *(long *)(*(long *)(*(long *)(param_2 + 0x30) + 0x10) + 1000);
  uVar1 = *(uint *)(lVar16 + 0xa8);
  puVar9 = (undefined8 *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),(ulong)uVar1 * 0x50);
  if (puVar9 == (undefined8 *)0x0) {
    return 2;
  }
  puVar10 = (undefined2 *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),(ulong)uVar1 << 2);
  if (puVar10 == (undefined2 *)0x0) {
    FUN_003a4640(puVar9);
    return 2;
  }
  *(undefined2 **)(param_2 + 0x50) = puVar10;
  lVar14 = 0;
  *(undefined8 **)(param_2 + 0x58) = puVar9;
  *(uint *)(param_2 + 0x60) = uVar1;
  do {
    local_1c = 0;
    lVar11 = FUN_0037c160(lVar16,(&PTR_s_gl_mali_ColorSpaceCoeffCompute_01348560)[lVar14],&local_1c)
    ;
    if (lVar11 == 0) {
      local_18[lVar14] = 0xffffffff;
    }
    else {
      local_18[lVar14] = local_1c;
    }
    lVar14 = lVar14 + 1;
  } while (lVar14 != 6);
  *(undefined4 *)(param_2 + 0x108) = 0;
  *(undefined8 *)(param_2 + 0xe8) = 0;
  *(undefined8 *)(param_2 + 0xf0) = 0;
  *(undefined8 *)(param_2 + 0xf8) = 0;
  *(undefined8 *)(param_2 + 0x100) = 0;
  *(undefined1 *)(param_2 + 0x43) = 1;
  *(undefined1 *)(param_2 + 0x4a) = 0;
  if (uVar1 != 0) {
    lVar14 = lVar16 + 0x80;
    lVar11 = 0;
    uVar15 = 0;
    do {
      uVar8 = FUN_0037c260(lVar14,uVar15);
      if (*(uint *)(lVar16 + 0xa8) <= uVar15) {
        *puVar10 = 0;
        *(undefined1 *)((long)puVar10 + 3) = 0;
        *(undefined1 *)(puVar10 + 1) = 0xff;
        *puVar9 = puVar10;
        local_1c = 0;
        FUN_0037c780(lVar14,uVar15,&local_1c);
        *puVar10 = (short)local_1c;
        *(undefined4 *)((long)puVar9 + 0xc) = uVar8;
        *(undefined4 *)(puVar9 + 6) = 8;
        *(undefined4 *)((long)puVar9 + 0x2c) = 8;
        *(uint *)(puVar9 + 2) = uVar15;
        *(undefined4 *)((long)puVar9 + 0x14) = 0xffffffff;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0x28b5e4);
        (*pcVar6)();
      }
      lVar13 = *(long *)(lVar16 + 0xb0);
      *puVar10 = 0;
      *(undefined1 *)(puVar10 + 1) = 0xff;
      *(undefined1 *)((long)puVar10 + 3) = 0;
      *puVar9 = puVar10;
      lVar13 = lVar13 + lVar11;
      local_1c = 0;
      FUN_0037c780(lVar14,uVar15,&local_1c);
      *puVar10 = (short)local_1c;
      *(undefined4 *)((long)puVar9 + 0xc) = uVar8;
      *(uint *)(puVar9 + 2) = uVar15;
      *(undefined4 *)(puVar9 + 6) = 8;
      *(undefined4 *)((long)puVar9 + 0x2c) = 8;
      *(undefined4 *)((long)puVar9 + 0x14) = 0xffffffff;
      if ((*(byte *)(lVar13 + 0x34) & 1) == 0) {
        *(undefined4 *)((long)puVar9 + 0x34) = 0xffffffff;
      }
      else {
        uVar8 = FUN_00373540(lVar13,0);
        *(undefined4 *)((long)puVar9 + 0x34) = uVar8;
        *(byte *)((long)puVar10 + 3) = *(byte *)((long)puVar10 + 3) | 2;
      }
      *(undefined4 *)(puVar9 + 3) = 0xffffffff;
      if ((*(byte *)(lVar13 + 0x34) >> 1 & 1) == 0) {
        *(undefined4 *)(puVar9 + 7) = 0xffffffff;
      }
      else {
        uVar8 = FUN_00373540(lVar13,1);
        *(undefined4 *)(puVar9 + 7) = uVar8;
        *(byte *)((long)puVar10 + 3) = *(byte *)((long)puVar10 + 3) | 2;
      }
      *(undefined4 *)((long)puVar9 + 0x1c) = 0xffffffff;
      if ((*(byte *)(lVar13 + 0x34) >> 2 & 1) == 0) {
        *(undefined4 *)((long)puVar9 + 0x3c) = 0xffffffff;
      }
      else {
        uVar8 = FUN_00373540(lVar13,2);
        *(undefined4 *)((long)puVar9 + 0x3c) = uVar8;
        *(byte *)((long)puVar10 + 3) = *(byte *)((long)puVar10 + 3) | 2;
      }
      *(undefined4 *)(puVar9 + 4) = 0xffffffff;
      if ((*(byte *)(lVar13 + 0x34) >> 3 & 1) == 0) {
        *(undefined4 *)(puVar9 + 8) = 0xffffffff;
      }
      else {
        uVar8 = FUN_00373540(lVar13,3);
        *(undefined4 *)(puVar9 + 8) = uVar8;
        *(byte *)((long)puVar10 + 3) = *(byte *)((long)puVar10 + 3) | 2;
      }
      *(undefined4 *)((long)puVar9 + 0x24) = 0xffffffff;
      if ((*(byte *)(lVar13 + 0x34) >> 4 & 1) == 0) {
        *(undefined4 *)((long)puVar9 + 0x44) = 0xffffffff;
      }
      else {
        uVar8 = FUN_00373540(lVar13,4);
        *(undefined4 *)((long)puVar9 + 0x44) = uVar8;
        *(byte *)((long)puVar10 + 3) = *(byte *)((long)puVar10 + 3) | 2;
      }
      *(undefined4 *)(puVar9 + 5) = 0xffffffff;
      if ((*(byte *)(lVar13 + 0x34) >> 5 & 1) == 0) {
        *(undefined4 *)(puVar9 + 9) = 0xffffffff;
      }
      else {
        uVar8 = FUN_00373540(lVar13,5);
        *(undefined4 *)(puVar9 + 9) = uVar8;
        *(byte *)((long)puVar10 + 3) = *(byte *)((long)puVar10 + 3) | 1;
      }
      uVar8 = FUN_00373580(lVar13);
      switch(uVar8) {
      case 5:
      case 8:
      case 0x23:
      case 0x24:
        *(undefined4 *)(puVar9 + 1) = 0;
        uVar7 = 0;
        break;
      case 6:
      case 0x27:
      case 0x2a:
        uVar7 = 3;
        *(undefined4 *)(puVar9 + 1) = 3;
        break;
      case 7:
      case 0x26:
      case 0x28:
      case 0x2b:
        uVar7 = 1;
        *(undefined4 *)(puVar9 + 1) = 1;
        break;
      case 9:
        *(undefined4 *)(puVar9 + 1) = 2;
        *(undefined1 *)(param_2 + 0x4a) = 1;
        iVar2 = *(int *)((long)puVar9 + 0x34);
        if (-1 < iVar2) {
          *(uint *)((long)puVar9 + 0x14) = local_18[0] + iVar2 * 3;
        }
        iVar3 = *(int *)(puVar9 + 7);
        if (-1 < iVar3) {
          *(uint *)(puVar9 + 3) = local_18[1] + iVar3 * 3;
        }
        iVar4 = *(int *)((long)puVar9 + 0x3c);
        if (-1 < iVar4) {
          *(uint *)((long)puVar9 + 0x1c) = local_18[2] + iVar4 * 3;
        }
        iVar5 = *(int *)(puVar9 + 8);
        if (-1 < iVar5) {
          *(uint *)(puVar9 + 4) = local_18[3] + iVar5 * 3;
        }
        if (*(int *)((long)puVar9 + 0x44) < 0) {
          iVar12 = *(int *)(puVar9 + 9);
          if (iVar12 < 0) {
            if (-1 >= iVar5 && (-1 >= iVar4 && (-1 >= iVar3 && -1 >= iVar2))) {
              return 3;
            }
            goto LAB_0028b3dc;
          }
        }
        else {
          iVar12 = *(int *)(puVar9 + 9);
          *(uint *)((long)puVar9 + 0x24) = local_18[4] + *(int *)((long)puVar9 + 0x44) * 3;
          if (iVar12 < 0) goto LAB_0028b3dc;
        }
        uVar7 = *(undefined1 *)(puVar9 + 1);
        *(uint *)(puVar9 + 5) = local_18[5] + iVar12 * 3;
        break;
      default:
        return 3;
      case 0x1d:
      case 0x21:
      case 0x29:
      case 0x2c:
        uVar7 = 4;
        *(undefined4 *)(puVar9 + 1) = 4;
        break;
      case 0x1e:
      case 0x22:
      case 0x4e:
      case 0x4f:
        uVar7 = 7;
        *(undefined4 *)(puVar9 + 1) = 7;
        break;
      case 0x1f:
      case 0x3d:
      case 0x3e:
        uVar7 = 6;
        *(undefined4 *)(puVar9 + 1) = 6;
        break;
      case 0x25:
      case 0x2e:
      case 0x2f:
        uVar7 = 5;
        *(undefined4 *)(puVar9 + 1) = 5;
        break;
      case 0x56:
      case 0x57:
      case 0x58:
        uVar7 = 8;
        *(undefined4 *)(puVar9 + 1) = 8;
        break;
      case 0x59:
        *(undefined4 *)(puVar9 + 1) = 2;
        *(undefined1 *)(param_2 + 0x4a) = 1;
LAB_0028b3dc:
        uVar7 = *(undefined1 *)(puVar9 + 1);
      }
      *(undefined1 *)(puVar10 + 1) = uVar7;
      uVar15 = uVar15 + 1;
      puVar10 = puVar10 + 2;
      lVar11 = lVar11 + 0x48;
      FUN_0037bd80(*(undefined8 *)(param_2 + 0x30),lVar13,local_1c + *(int *)(puVar9 + 1) * 0x60);
      lVar13 = param_2 + (long)*(int *)(puVar9 + 1) * 4;
      *(uint *)(lVar13 + 0xe8) = *(uint *)(lVar13 + 0xe8) | 1 << (ulong)(local_1c & 0x1f);
      puVar9 = puVar9 + 10;
    } while (uVar15 != uVar1);
  }
  return 0;
}

