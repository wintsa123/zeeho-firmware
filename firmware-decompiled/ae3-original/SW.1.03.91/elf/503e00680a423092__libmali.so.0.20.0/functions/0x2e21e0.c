// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_002e21e0
// address: 0x2e21e0
// body: available
// range: 0x2e21e0-0x2e258b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e21e0(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint *__dest;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  ulong uVar9;
  uint *__src;
  uint uVar10;
  ulong uVar11;
  
  puVar7 = (uint *)*param_1;
  __src = (uint *)*param_2;
  uVar5 = *(uint *)(param_1 + 1);
  uVar11 = (ulong)uVar5;
  uVar4 = *(uint *)(param_2 + 1);
  uVar9 = (ulong)uVar4;
  __dest = (uint *)*param_3;
  if (*puVar7 < *__src) {
    uVar10 = uVar5 - 1;
    if (0x10 < (int)(*__src - puVar7[(ulong)uVar10 * 2 + 1])) {
      pvVar3 = memcpy(__dest,puVar7,uVar11 * 8);
      memcpy((void *)((long)pvVar3 + uVar11 * 8),__src,uVar9 << 3);
      *(uint *)(param_3 + 1) = uVar4 + uVar5;
      return;
    }
    puVar8 = puVar7 + 2;
    uVar11 = (ulong)uVar10;
    *(undefined8 *)__dest = *(undefined8 *)puVar7;
    uVar2 = __dest[1];
  }
  else {
    uVar1 = uVar4 - 1;
    if (0x10 < (int)(*puVar7 - __src[(ulong)uVar1 * 2 + 1])) {
      pvVar3 = memcpy(__dest,__src,uVar9 * 8);
      memcpy((void *)((long)pvVar3 + uVar9 * 8),puVar7,uVar11 << 3);
      *(uint *)(param_3 + 1) = uVar4 + uVar5;
      return;
    }
    uVar9 = (ulong)uVar1;
    *(undefined8 *)__dest = *(undefined8 *)__src;
    uVar2 = __dest[1];
    puVar8 = puVar7;
    uVar10 = uVar5;
    uVar4 = uVar1;
    __src = __src + 2;
  }
  iVar6 = 0;
  if (uVar4 != 0) {
    iVar6 = (int)uVar9;
    uVar10 = 0;
    if ((int)uVar11 != 0) {
      uVar5 = *__src;
      uVar4 = *puVar8;
LAB_002e231c:
      do {
        iVar6 = (int)uVar9;
        while (uVar10 = (uint)uVar11, uVar4 < uVar5) {
          uVar1 = puVar8[1];
          if ((int)(uVar4 - uVar2) < 0x10) {
            if (uVar2 < uVar1) {
              __dest[1] = uVar1;
              uVar2 = uVar1;
            }
          }
          else {
            __dest[2] = uVar4;
            __dest[3] = uVar1;
            __dest = __dest + 2;
            uVar2 = uVar1;
          }
          if (uVar10 - 1 == 0) goto LAB_002e2258;
          uVar4 = puVar8[2];
          if ((puVar8[1] == uVar2) && (uVar4 < uVar5)) {
            uVar2 = puVar8[3];
            uVar10 = uVar10 - 2;
            __dest[2] = uVar4;
            puVar8 = puVar8 + 4;
            __dest[3] = uVar2;
            __dest = __dest + 2;
            goto joined_r0x002e2468;
          }
          uVar11 = (ulong)(uVar10 - 1);
          puVar8 = puVar8 + 2;
        }
        uVar1 = __src[1];
        if ((int)(uVar5 - uVar2) < 0x10) {
          if (uVar2 < uVar1) {
            __dest[1] = uVar1;
            uVar2 = uVar1;
          }
        }
        else {
          __dest[3] = uVar1;
          __dest[2] = uVar5;
          __dest = __dest + 2;
          uVar2 = uVar1;
        }
        if (iVar6 == 1) {
          iVar6 = 0;
          __src = __src + 2;
          goto LAB_002e2498;
        }
        uVar9 = (ulong)(iVar6 - 1);
        puVar7 = __src + 2;
        uVar5 = *puVar7;
        if (__src[1] == uVar2) {
          if (uVar4 < uVar5) {
            __src = puVar7;
          }
          else {
            uVar2 = __src[3];
            uVar1 = iVar6 - 2;
            __dest[2] = uVar5;
            __dest[3] = uVar2;
            __src = __src + 4;
            __dest = __dest + 2;
            while( true ) {
              if (uVar1 == 0) {
                iVar6 = 0;
                goto LAB_002e2498;
              }
              uVar9 = (ulong)uVar1;
              uVar5 = *__src;
              if (uVar4 < uVar5) break;
              uVar2 = __src[1];
              uVar1 = uVar1 - 1;
              __dest[2] = uVar5;
              __src = __src + 2;
              __dest[3] = uVar2;
              __dest = __dest + 2;
            }
          }
        }
        else {
          __src = puVar7;
        }
      } while( true );
    }
  }
  if (uVar10 != 0) {
LAB_002e2498:
    puVar7 = puVar8 + 1;
    do {
      uVar5 = *puVar7;
      if ((int)(puVar7[-1] - uVar2) < 0x10) {
        if (uVar2 < uVar5) {
          __dest[1] = uVar5;
          uVar2 = uVar5;
        }
      }
      else {
        __dest[2] = puVar7[-1];
        __dest[3] = uVar5;
        __dest = __dest + 2;
        uVar2 = uVar5;
      }
      puVar7 = puVar7 + 2;
    } while (puVar7 != puVar8 + (ulong)(uVar10 - 1) * 2 + 3);
  }
  if (iVar6 != 0) {
LAB_002e2258:
    puVar7 = __src + 1;
    do {
      while( true ) {
        puVar8 = puVar7 + -1;
        uVar5 = *puVar7;
        if ((int)(*puVar8 - uVar2) < 0x10) break;
        puVar7 = puVar7 + 2;
        __dest[2] = *puVar8;
        __dest[3] = uVar5;
        __dest = __dest + 2;
        uVar2 = uVar5;
        if (puVar7 == __src + (ulong)(iVar6 - 1) * 2 + 3) goto LAB_002e22bc;
      }
      if (uVar2 < uVar5) {
        __dest[1] = uVar5;
        uVar2 = uVar5;
      }
      puVar7 = puVar7 + 2;
    } while (puVar7 != __src + (ulong)(iVar6 - 1) * 2 + 3);
  }
LAB_002e22bc:
  *(int *)(param_3 + 1) = (int)((long)__dest - *param_3 >> 3) + 1;
  return;
joined_r0x002e2468:
  if (uVar10 == 0) goto LAB_002e2258;
  uVar11 = (ulong)uVar10;
  uVar4 = *puVar8;
  if (uVar5 <= uVar4) goto LAB_002e231c;
  uVar2 = puVar8[1];
  uVar10 = uVar10 - 1;
  __dest[2] = uVar4;
  puVar8 = puVar8 + 2;
  __dest[3] = uVar2;
  __dest = __dest + 2;
  goto joined_r0x002e2468;
}

