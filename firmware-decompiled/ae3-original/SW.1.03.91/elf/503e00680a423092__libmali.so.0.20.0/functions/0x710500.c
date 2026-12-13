// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00710500
// address: 0x710500
// body: available
// range: 0x710500-0x71095f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00710500(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  size_t __n;
  char *__s2;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  FUN_00ed90f4(*param_1);
  local_7 = 1;
  local_18[0] = "module_metadata";
  local_8 = 3;
  lVar4 = FUN_00efdacc(param_1,local_18);
  if (lVar4 == 0) {
    return 0;
  }
  lVar4 = FUN_00ef12dc(lVar4,0);
  lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
  if (lVar4 == 0) {
    return 0;
  }
  if (*(long *)(lVar4 + 0x18) == 0) {
    if (*(long *)(lVar4 + 0x20) == 0) {
      if (*(long *)(lVar4 + 0x28) == 0) {
        if (*(long *)(lVar4 + 0x30) == 0) {
          if (*(long *)(lVar4 + 0x38) == 0) {
            if (*(long *)(lVar4 + 0x40) == 0) {
              return 0;
            }
            __n = 0x1c;
            __s2 = "gl_mali_TextureSizesGeometry";
          }
          else {
            __n = 0x1c;
            __s2 = "gl_mali_TextureSizesTessEval";
          }
        }
        else {
          __n = 0x1c;
          __s2 = "gl_mali_TextureSizesTessCtrl";
        }
      }
      else {
        __n = 0x1a;
        __s2 = "gl_mali_TextureSizesVertex";
      }
    }
    else {
      __n = 0x1c;
      __s2 = "gl_mali_TextureSizesFragment";
    }
  }
  else {
    __n = 0x1b;
    __s2 = "gl_mali_TextureSizesCompute";
  }
  local_7 = 1;
  local_18[0] = "symbols";
  local_8 = 3;
  uVar5 = FUN_00efdacc(param_1,local_18);
  local_7 = 1;
  local_18[0] = "symbols";
  local_8 = 3;
  lVar4 = FUN_00efdacc(param_1,local_18);
  if (lVar4 == 0) {
    return 0;
  }
  iVar1 = FUN_00ef12d0();
  iVar3 = iVar1 >> 2;
  if (iVar3 < 1) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    do {
      while( true ) {
        iVar7 = iVar8;
        lVar4 = FUN_00ef12dc(uVar5,iVar7);
        FUN_00ed90f4(*(undefined8 *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 8));
        puVar6 = *(uint **)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
        if ((*puVar6 == __n) &&
           (iVar2 = memcmp(*(void **)(puVar6 + 2),__s2,__n), iVar8 = iVar7, iVar2 == 0))
        goto LAB_0071089c;
        lVar4 = FUN_00ef12dc(uVar5,iVar7 + 1);
        FUN_00ed90f4(*(undefined8 *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 8));
        puVar6 = *(uint **)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
        if ((*puVar6 == __n) &&
           (iVar2 = memcmp(*(void **)(puVar6 + 2),__s2,__n), iVar8 = iVar7 + 1, iVar2 == 0))
        goto LAB_0071089c;
        lVar4 = FUN_00ef12dc(uVar5,iVar7 + 2);
        FUN_00ed90f4(*(undefined8 *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 8));
        puVar6 = *(uint **)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
        if ((*puVar6 == __n) &&
           (iVar2 = memcmp(*(void **)(puVar6 + 2),__s2,__n), iVar8 = iVar7 + 2, iVar2 == 0))
        goto LAB_0071089c;
        lVar4 = FUN_00ef12dc(uVar5,iVar7 + 3);
        FUN_00ed90f4(*(undefined8 *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 8));
        puVar6 = *(uint **)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
        if (*puVar6 != __n) break;
        iVar2 = memcmp(*(void **)(puVar6 + 2),__s2,__n);
        iVar8 = iVar7 + 3;
        if (iVar2 == 0) goto LAB_0071089c;
        iVar3 = iVar3 + -1;
        iVar8 = iVar7 + 4;
        if (iVar3 == 0) goto LAB_00710768;
      }
      iVar3 = iVar3 + -1;
      iVar8 = iVar7 + 4;
    } while (iVar3 != 0);
LAB_00710768:
    iVar8 = iVar7 + 4;
  }
  iVar3 = iVar1 - iVar8;
  if (iVar3 == 2) {
LAB_007107fc:
    lVar4 = FUN_00ef12dc(uVar5,iVar8);
    FUN_00ed90f4(*(undefined8 *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 8));
    puVar6 = *(uint **)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
    if ((*puVar6 == __n) && (iVar3 = memcmp(*(void **)(puVar6 + 2),__s2,__n), iVar3 == 0))
    goto LAB_0071089c;
    iVar8 = iVar8 + 1;
  }
  else {
    if (iVar3 == 3) {
      lVar4 = FUN_00ef12dc(uVar5,iVar8);
      FUN_00ed90f4(*(undefined8 *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 8));
      puVar6 = *(uint **)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
      if ((*puVar6 == __n) && (iVar3 = memcmp(*(void **)(puVar6 + 2),__s2,__n), iVar3 == 0))
      goto LAB_0071089c;
      iVar8 = iVar8 + 1;
      goto LAB_007107fc;
    }
    if (iVar3 != 1) {
      return 0;
    }
  }
  lVar4 = FUN_00ef12dc(uVar5,iVar8);
  FUN_00ed90f4(*(undefined8 *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 8));
  puVar6 = *(uint **)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
  if (*puVar6 != __n) {
    return 0;
  }
  iVar3 = memcmp(*(void **)(puVar6 + 2),__s2,__n);
  if (iVar3 != 0) {
    return 0;
  }
LAB_0071089c:
  if (iVar1 == iVar8) {
    return 0;
  }
  uVar5 = FUN_00ef12dc(uVar5);
  return uVar5;
}

