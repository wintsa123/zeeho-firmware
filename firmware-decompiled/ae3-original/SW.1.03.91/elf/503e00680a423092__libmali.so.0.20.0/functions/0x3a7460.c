// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_003a7460
// address: 0x3a7460
// body: available
// range: 0x3a7460-0x3a776b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_003a7460(long *param_1,long *param_2)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  uint *puVar9;
  uint *puVar10;
  ulong uVar11;
  uint *__s;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long local_10;
  long local_8;
  
  lVar8 = *param_1;
  if ((lVar8 == 0) || (__s = (uint *)(lVar8 + -0x20), __s == (uint *)0x0)) {
LAB_003a7498:
    bVar2 = *(byte *)((long)param_1 + 0x39);
    lVar8 = FUN_003aa0c0(param_1[3]);
    if (lVar8 == 0) {
      return (uint *)0x0;
    }
    local_10 = *(long *)(lVar8 + 8);
    FUN_003a8000(&local_10,(char)param_1[7],param_1[5]);
    uVar11 = (ulong)((1L << ((ulong)bVar2 & 0x3f)) - (local_10 - *(long *)(lVar8 + 8))) >>
             ((ulong)*(byte *)(param_1 + 7) & 0x3f);
    if (0xffffffff < uVar11) {
LAB_003a7500:
      FUN_003aa5c0(param_1[3],lVar8);
      return (uint *)0x0;
    }
    local_8 = (uVar11 + 0x10) * 4;
    lVar4 = FUN_003aa0c0(param_1[2]);
    if (lVar4 == 0) goto LAB_003a7500;
    if (0x40 < uVar11) {
      uVar11 = 0x40;
    }
    __s = *(uint **)(lVar4 + 8);
    uVar12 = uVar11 >> 5 & 0x7ffffff;
    *(long *)(__s + 0xc) = lVar8;
    *(long *)(__s + 0xe) = lVar4;
    *(long *)(__s + 4) = local_10;
    *(long **)(__s + 6) = param_1;
    __s[3] = (uint)uVar11;
    __s[2] = 0;
    if ((int)uVar12 != 0) {
      memset(__s,0xff,uVar12 << 2);
    }
    if ((uVar11 & 0x1f) != 0) {
      __s[uVar12] = (1 << (ulong)((uint)uVar11 & 0x1f)) - 1;
    }
    puVar9 = __s + 0x10;
    puVar1 = __s + (ulong)__s[3] + 0x10;
    if (puVar9 < puVar1) {
      uVar12 = (long)puVar1 + (-0x41 - (long)__s);
      uVar5 = uVar12 >> 2;
      uVar11 = (uVar5 - 3 >> 2) + 1;
      if (uVar12 < 0x10) {
        uVar3 = 0;
      }
      else {
        uVar14 = 0x300000002;
        uVar13 = 0x100000000;
        uVar12 = 0;
        puVar10 = puVar9;
        do {
          *(undefined8 *)(puVar10 + 2) = uVar14;
          *(undefined8 *)puVar10 = uVar13;
          uVar12 = uVar12 + 1;
          uVar13 = CONCAT44((int)((ulong)uVar13 >> 0x20) + 4,(int)uVar13 + 4);
          uVar14 = CONCAT44((int)((ulong)uVar14 >> 0x20) + 4,(int)uVar14 + 4);
          puVar10 = puVar10 + 4;
        } while (uVar12 < uVar11);
        puVar9 = puVar9 + uVar11 * 4;
        uVar3 = (uint)(uVar11 * 4);
        if (uVar11 * 4 == uVar5 + 1) goto LAB_003a764c;
      }
      *puVar9 = uVar3;
      if (puVar9 + 1 < puVar1) {
        puVar9[1] = uVar3 + 1;
        if (puVar9 + 2 < puVar1) {
          puVar9[2] = uVar3 + 2;
          if (puVar9 + 3 < puVar1) {
            puVar9[3] = uVar3 + 3;
          }
        }
      }
    }
LAB_003a764c:
    FUN_0053b280(param_1,__s + 8);
    uVar3 = *__s;
    if (uVar3 == 0) goto LAB_003a7664;
    iVar6 = 0;
  }
  else {
    uVar3 = *(uint *)(lVar8 + -0x20);
    if (uVar3 == 0) {
      if (*(int *)(lVar8 + -0x1c) == 0) goto LAB_003a7498;
LAB_003a7664:
      uVar3 = __s[1];
      iVar6 = 0x20;
      if (uVar3 == 0) {
        uVar7 = 0x7fffffff;
        lVar8 = 0x1ffffffc;
        uVar3 = 0xffffffff;
        goto LAB_003a767c;
      }
    }
    else {
      iVar6 = 0;
    }
  }
  uVar3 = (uVar3 & 0xaaaaaaaa) >> 1 | (uVar3 & 0x55555555) << 1;
  uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
  uVar3 = (uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4;
  uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  uVar3 = (int)LZCOUNT(uVar3 >> 0x10 | uVar3 << 0x10) + iVar6;
  lVar8 = (ulong)(uVar3 >> 5) << 2;
  uVar7 = ~(1 << (ulong)(uVar3 & 0x1f));
LAB_003a767c:
  *(uint *)((long)__s + lVar8) = *(uint *)((long)__s + lVar8) & uVar7;
  puVar9 = __s + (long)(int)uVar3 + 0x10;
  __s[2] = __s[2] + 1;
  if (param_2 != (long *)0x0) {
    *param_2 = (((long)puVar9 - (long)(__s + 0x10) >> 2) << ((ulong)*(byte *)(param_1 + 7) & 0x3f))
               + *(long *)(__s + 4);
  }
  if (((*__s == 0) && (__s[1] == 0)) && (*(long *)(__s + 8) != 0)) {
    FUN_0053b0e0(param_1,__s + 8);
    FUN_0053b240(param_1,__s + 8);
    return puVar9;
  }
  return puVar9;
}

