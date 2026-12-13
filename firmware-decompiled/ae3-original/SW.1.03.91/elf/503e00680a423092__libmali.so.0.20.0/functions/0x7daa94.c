// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_007daa94
// address: 0x7daa94
// body: available
// range: 0x7daa94-0x7dac8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007daa94(long param_1,undefined8 *param_2)

{
  size_t __n;
  bool bVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  void *__s2;
  void *__s1;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  long local_8;
  
  local_8 = param_1 + 8;
  if (*(long *)(param_1 + 0x10) != 0) {
    __s2 = (void *)*param_2;
    uVar11 = *(ulong *)((long)__s2 + -0x18);
    lVar5 = *(long *)(param_1 + 0x10);
    do {
      while( true ) {
        lVar9 = lVar5;
        __s1 = *(void **)(lVar9 + 0x20);
        uVar7 = *(ulong *)((long)__s1 + -0x18);
        __n = uVar7;
        if (uVar11 < uVar7) {
          __n = uVar11;
        }
        uVar2 = memcmp(__s1,__s2,__n);
        uVar8 = (ulong)uVar2;
        uVar4 = uVar8;
        if (uVar2 != 0) break;
        uVar4 = uVar7 - uVar11;
        if (0x7fffffff < (long)uVar4) goto LAB_007dab14;
        if (-0x80000001 < (long)uVar4) break;
LAB_007dac3c:
        lVar5 = *(long *)(lVar9 + 0x18);
        if (*(long *)(lVar9 + 0x18) == 0) goto LAB_007dac44;
      }
      if ((int)uVar4 < 0) goto LAB_007dac3c;
LAB_007dab14:
      iVar3 = memcmp(__s2,__s1,__n);
      if (iVar3 != 0) {
        if (iVar3 < 0) goto LAB_007dac6c;
LAB_007dab48:
        if (*(byte *)(param_2 + 1) <= *(byte *)(lVar9 + 0x28)) {
          if (iVar3 == 0) {
            lVar5 = uVar11 - uVar7;
            goto LAB_007dac0c;
          }
          if (iVar3 < 0) goto LAB_007dac6c;
          goto LAB_007dab60;
        }
        goto LAB_007dac3c;
      }
      lVar5 = uVar11 - uVar7;
      if (lVar5 < 0x80000000) {
        if ((-0x80000001 < lVar5) && (-1 < (int)lVar5)) goto LAB_007dab48;
      }
      else if (*(byte *)(lVar9 + 0x28) < *(byte *)(param_2 + 1)) goto LAB_007dac3c;
LAB_007dac0c:
      if ((0x7fffffff < lVar5) || ((-0x80000001 < lVar5 && (-1 < (int)lVar5)))) {
LAB_007dab60:
        if (uVar2 == 0) {
          uVar8 = uVar7 - uVar11;
          if ((long)uVar8 < 0x80000000) {
            if ((long)uVar8 < -0x80000000) goto LAB_007dab90;
            goto LAB_007dab7c;
          }
        }
        else {
LAB_007dab7c:
          if ((int)uVar8 < 0) goto LAB_007dab90;
        }
        if (*(byte *)(lVar9 + 0x28) <= *(byte *)(param_2 + 1)) {
LAB_007dab90:
          lVar6 = *(long *)(lVar9 + 0x18);
          lVar5 = *(long *)(lVar9 + 0x10);
          while (lVar10 = lVar9, lVar5 != 0) {
            while (lVar10 = lVar5, bVar1 = std::operator<((pair *)(lVar10 + 0x20),(pair *)param_2),
                  !bVar1) {
              lVar5 = *(long *)(lVar10 + 0x10);
              lVar9 = lVar10;
              if (*(long *)(lVar10 + 0x10) == 0) goto joined_r0x007dabc0;
            }
            lVar5 = *(long *)(lVar10 + 0x18);
          }
joined_r0x007dabc0:
          while (lVar5 = lVar6, lVar5 != 0) {
            bVar1 = std::operator<((pair *)param_2,(pair *)(lVar5 + 0x20));
            if (bVar1) {
              lVar6 = *(long *)(lVar5 + 0x10);
              local_8 = lVar5;
            }
            else {
              lVar6 = *(long *)(lVar5 + 0x18);
            }
          }
          auVar12._8_8_ = local_8;
          auVar12._0_8_ = lVar10;
          return auVar12;
        }
      }
LAB_007dac6c:
      lVar5 = *(long *)(lVar9 + 0x10);
      local_8 = lVar9;
    } while (*(long *)(lVar9 + 0x10) != 0);
  }
LAB_007dac44:
  auVar13._8_8_ = local_8;
  auVar13._0_8_ = local_8;
  return auVar13;
}

