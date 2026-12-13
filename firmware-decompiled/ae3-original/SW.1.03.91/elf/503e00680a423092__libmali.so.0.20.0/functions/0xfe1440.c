// 功能：功能未能确认；可见对 LZCOUNT、memcmp 的调用。
// rea decompile_all
// name: FUN_00fe1440
// address: 0xfe1440
// body: available
// range: 0xfe1440-0xfe173f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00fe1440(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  void *__s1;
  void *__s2;
  uint uVar9;
  
  uVar9 = (uint)param_2[1];
  if (uVar9 < 0x41) {
    if (*param_2 == *param_3) goto LAB_00fe1588;
    if (*param_2 == 0) {
LAB_00fe15d0:
      *(int *)(param_1 + 1) = (int)param_3[1];
      *param_1 = *param_3;
      *(undefined4 *)(param_3 + 1) = 0;
      return param_1;
    }
  }
  else {
    cVar3 = FUN_00fd9568();
    if (cVar3 != '\0') goto LAB_00fe1588;
    uVar5 = FUN_00fd9f6c(param_2);
    if (uVar9 == uVar5) goto LAB_00fe15d0;
  }
  uVar5 = (uint)param_3[1];
  if (uVar5 < 0x41) {
    bVar2 = *param_3 == 0;
  }
  else {
    uVar6 = FUN_00fd9f6c(param_3);
    bVar2 = uVar5 == uVar6;
  }
  if (bVar2) goto LAB_00fe1588;
  if (uVar9 < 0x41) {
    uVar8 = *param_2;
    uVar6 = 0x40;
    if (uVar8 != 0) {
      uVar8 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar6 = (uint)LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
    }
    if (uVar9 < uVar6) {
      uVar6 = uVar9;
    }
    if (uVar5 < 0x41) goto LAB_00fe14c4;
LAB_00fe16e8:
    uVar7 = FUN_00fda110(param_3);
    bVar2 = uVar7 <= uVar6;
    uVar5 = uVar7;
    if (uVar7 < uVar6) goto LAB_00fe16fc;
LAB_00fe14e0:
    uVar5 = uVar6;
    if (!bVar2) {
      FUN_007c4588(param_3,uVar7 - uVar6);
      uVar9 = (uint)param_2[1];
    }
  }
  else {
    uVar6 = FUN_00fda110(param_2);
    if (0x40 < uVar5) goto LAB_00fe16e8;
LAB_00fe14c4:
    uVar8 = *param_3;
    uVar7 = 0x40;
    if (uVar8 != 0) {
      uVar8 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar7 = (uint)LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
    }
    if (uVar5 < uVar7) {
      uVar7 = uVar5;
    }
    bVar2 = uVar7 <= uVar6;
    uVar5 = uVar7;
    if (uVar6 <= uVar7) goto LAB_00fe14e0;
LAB_00fe16fc:
    FUN_007c4588(param_2,uVar6 - uVar5);
    uVar9 = (uint)param_2[1];
  }
  __s1 = (void *)*param_2;
  __s2 = (void *)*param_3;
LAB_00fe14ec:
  if (uVar9 < 0x41) goto LAB_00fe157c;
LAB_00fe14f4:
  iVar4 = memcmp(__s1,__s2,((ulong)uVar9 + 0x3f >> 6) << 3);
  if (iVar4 != 0) {
    do {
      iVar4 = FUN_00fd9598(param_2,param_3);
      if (iVar4 < 1) {
        FUN_00fd90d4(param_3,param_2);
        uVar9 = (uint)param_3[1];
        if (uVar9 < 0x41) {
          uVar8 = *param_3;
          uVar6 = 0x40;
          if (uVar8 != 0) {
            uVar1 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
            uVar1 = (uVar1 & 0xcccccccccccccccc) >> 2 | (uVar1 & 0x3333333333333333) << 2;
            uVar1 = (uVar1 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar1 = (uVar1 & 0xff00ff00ff00ff00) >> 8 | (uVar1 & 0xff00ff00ff00ff) << 8;
            uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
            uVar6 = (uint)LZCOUNT(uVar1 >> 0x20 | uVar1 << 0x20);
          }
          if (uVar9 < uVar6) {
            uVar6 = uVar9;
          }
          if (uVar9 == uVar6 - uVar5) {
            *param_3 = 0;
            __s2 = (void *)0x0;
            uVar9 = (uint)param_2[1];
            __s1 = (void *)*param_2;
          }
          else {
            __s2 = (void *)(uVar8 >> ((ulong)(uVar6 - uVar5) & 0x3f));
            uVar9 = (uint)param_2[1];
            __s1 = (void *)*param_2;
            *param_3 = (ulong)__s2;
          }
        }
        else {
          iVar4 = FUN_00fda110(param_3);
          iVar4 = iVar4 - uVar5;
          uVar8 = *param_3;
LAB_00fe1614:
          FUN_00fdeef8(uVar8,(ulong)uVar9 + 0x3f >> 6,iVar4);
          uVar9 = (uint)param_2[1];
          __s1 = (void *)*param_2;
          __s2 = (void *)*param_3;
        }
        goto LAB_00fe14ec;
      }
      FUN_00fd90d4(param_2,param_3);
      uVar9 = (uint)param_2[1];
      if (0x40 < uVar9) {
        iVar4 = FUN_00fda110(param_2);
        iVar4 = iVar4 - uVar5;
        uVar8 = *param_2;
        goto LAB_00fe1614;
      }
      uVar8 = *param_2;
      uVar6 = 0x40;
      if (uVar8 != 0) {
        uVar1 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
        uVar1 = (uVar1 & 0xcccccccccccccccc) >> 2 | (uVar1 & 0x3333333333333333) << 2;
        uVar1 = (uVar1 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar1 = (uVar1 & 0xff00ff00ff00ff00) >> 8 | (uVar1 & 0xff00ff00ff00ff) << 8;
        uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
        uVar6 = (uint)LZCOUNT(uVar1 >> 0x20 | uVar1 << 0x20);
      }
      if (uVar9 < uVar6) {
        uVar6 = uVar9;
      }
      if (uVar6 - uVar5 == uVar9) {
        *param_2 = 0;
        __s1 = (void *)0x0;
        __s2 = (void *)*param_3;
        goto LAB_00fe14ec;
      }
      __s1 = (void *)(uVar8 >> ((ulong)(uVar6 - uVar5) & 0x3f));
      *param_2 = (ulong)__s1;
      __s2 = (void *)*param_3;
      if (0x40 < uVar9) goto LAB_00fe14f4;
LAB_00fe157c:
      if (__s2 == __s1) break;
    } while( true );
  }
LAB_00fe1588:
  *(uint *)(param_1 + 1) = uVar9;
  *param_1 = *param_2;
  *(undefined4 *)(param_2 + 1) = 0;
  return param_1;
}

