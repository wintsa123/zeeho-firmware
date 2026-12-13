// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00376500
// address: 0x376500
// body: available
// range: 0x376500-0x3769eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00376500(undefined8 param_1,long param_2,long param_3)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  uint local_34;
  undefined1 auStack_30 [48];
  
  if (*(long *)(param_3 + 0x170) != 0) {
    FUN_00368980(auStack_30,param_2,0,*(undefined1 *)(param_2 + 0x6d8));
    iVar4 = FUN_003872a0(param_1,auStack_30,param_3,param_3 + 0x1c8);
    if (iVar4 != 0) {
      return iVar4;
    }
    lVar16 = *(long *)(param_3 + 0x170);
    FUN_00368640(auStack_30);
    while (cVar3 = FUN_00368960(auStack_30), cVar3 != '\0') {
      while( true ) {
        local_34 = 0;
        plVar5 = (long *)FUN_003687e0(auStack_30,&local_34);
        plVar6 = (long *)FUN_00368620(auStack_30);
        lVar15 = *(long *)(param_3 + (ulong)local_34 * 8);
        if (plVar5[2] == 0) break;
        uVar9 = 0;
        uVar14 = 0;
        uVar7 = 0;
        do {
          uVar9 = uVar9 + 1;
          lVar12 = *plVar5 + uVar7 * 0x20;
          lVar11 = *(long *)(*plVar5 + uVar7 * 0x20);
          cVar3 = FUN_00369140(auStack_30,lVar12);
          if ((cVar3 != '\0') &&
             ((((int)(uint)*(byte *)(lVar11 + 0x84) >> (local_34 & 0x1f) & 1U) != 0 ||
              (((int)(uint)*(byte *)(lVar11 + 0x85) >> (local_34 & 0x1f) & 1U) != 0)))) {
            uVar7 = FUN_00368500(plVar6,lVar12,0);
            lVar12 = *(long *)(*plVar6 + (uVar7 & 0xffffffff) * 0x20);
            FUN_003726e0(lVar11,lVar16 + (ulong)*(uint *)(lVar12 + 0x78) * 0x48,
                         lVar15 + uVar14 * 0x28,0,local_34);
            uVar14 = (ulong)(uint)((int)uVar14 + *(int *)(lVar12 + 0x74));
          }
          uVar7 = (ulong)uVar9;
        } while (uVar7 < (ulong)plVar5[2]);
        cVar3 = FUN_00368960(auStack_30);
        if (cVar3 == '\0') goto LAB_00376670;
      }
    }
  }
LAB_00376670:
  if (*(long *)(param_3 + 0x188) != 0) {
    FUN_00368980(auStack_30,param_2,4,*(undefined1 *)(param_2 + 0x6d8));
    iVar4 = FUN_00371d20(param_1,auStack_30,param_3 + 0x90,param_3 + 0x210);
    if (iVar4 != 0) {
      return iVar4;
    }
    FUN_00374b60(auStack_30,*(undefined8 *)(param_3 + 0x188),param_3 + 0x90);
  }
  if (*(long *)(param_3 + 400) != 0) {
    FUN_00368980(auStack_30,param_2,3,*(undefined1 *)(param_2 + 0x6d8));
    iVar4 = FUN_00371d20(param_1,auStack_30,param_3 + 0xc0,param_3 + 0x228);
    if (iVar4 != 0) {
      return iVar4;
    }
    FUN_00374b60(auStack_30,*(undefined8 *)(param_3 + 400),param_3 + 0xc0);
  }
  if (*(long *)(param_3 + 0x178) != 0) {
    FUN_00368980(auStack_30,param_2,1,*(undefined1 *)(param_2 + 0x6d8));
    iVar4 = FUN_00371ea0(param_1,auStack_30,param_3 + 0x30,param_3 + 0x1e0);
    if (iVar4 != 0) {
      return iVar4;
    }
    FUN_00375fa0(auStack_30,*(undefined8 *)(param_3 + 0x178),param_3 + 0x30);
  }
  if (*(long *)(param_3 + 0x180) != 0) {
    FUN_00368980(auStack_30,param_2,5,*(undefined1 *)(param_2 + 0x6d8));
    iVar4 = FUN_00371ea0(param_1,auStack_30,param_3 + 0x60,param_3 + 0x1f8);
    if (iVar4 != 0) {
      return iVar4;
    }
    FUN_00375fa0(auStack_30,*(undefined8 *)(param_3 + 0x180),param_3 + 0x60);
  }
  if (*(long *)(param_3 + 0x198) != 0) {
    FUN_00368980(auStack_30,param_2,7,*(undefined1 *)(param_2 + 0x6d8));
    iVar4 = FUN_00371bc0(param_1,auStack_30,param_3 + 0x120,param_3 + 600);
    if (iVar4 != 0) {
      return iVar4;
    }
    FUN_00368640(auStack_30);
    FUN_003763a0(auStack_30,*(undefined8 *)(param_3 + 0x198),*(undefined8 *)(param_3 + 0x120));
  }
  if (*(long *)(param_3 + 0x1a0) != 0) {
    FUN_00368980(auStack_30,param_2,8,*(undefined1 *)(param_2 + 0x6d8));
    iVar4 = FUN_00371bc0(param_1,auStack_30,param_3 + 0x128,param_3 + 0x25c);
    if (iVar4 != 0) {
      return iVar4;
    }
    FUN_00368640(auStack_30);
    FUN_003763a0(auStack_30,*(undefined8 *)(param_3 + 0x1a0),*(undefined8 *)(param_3 + 0x128));
  }
  bVar1 = *(byte *)(param_2 + 0x6d8) | 0x40;
  uVar9 = -(uint)bVar1 & (uint)bVar1;
  uVar8 = (uint)bVar1;
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uVar2 = uVar8 - 1;
  }
  else {
    iVar4 = (int)LZCOUNT(uVar9);
    uVar9 = 0x1f - iVar4;
    uVar2 = uVar8 - (1 << (ulong)(0x20U - iVar4 & 0x1f));
  }
  uVar8 = uVar8 & (uVar2 ^ 0xffffffff);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = 0x1f - (int)LZCOUNT(uVar8);
    if (uVar8 == 6) {
      return 0;
    }
  }
  puVar13 = (undefined8 *)(param_3 + 0x130);
  param_3 = param_3 + 0x260;
  while( true ) {
    FUN_00368980(auStack_30,param_2,6,1 << (ulong)(uVar8 & 0x1f) | 1 << (ulong)(uVar9 & 0x1f));
    iVar4 = FUN_00371bc0(param_1,auStack_30,puVar13,param_3);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_00371bc0(param_1,auStack_30,puVar13 + 4,param_3 + 0x10);
    if (iVar4 != 0) break;
    FUN_00368640(auStack_30);
    FUN_003763a0(auStack_30,puVar13[0xf],*puVar13);
    FUN_003763a0(auStack_30,puVar13[0xf],puVar13[4]);
    uVar9 = (uint)(*(byte *)(param_2 + 0x6d8) | 0x40);
    uVar9 = uVar9 & (uVar9 - (1 << (ulong)(uVar8 + 1 & 0x1f)) ^ 0xffffffff);
    uVar2 = 0x1f - (int)LZCOUNT(uVar9);
    uVar10 = 0xffffffff;
    if ((uVar9 != 0) && (uVar10 = uVar2, uVar2 == 6)) {
      return 0;
    }
    puVar13 = puVar13 + 1;
    param_3 = param_3 + 4;
    uVar9 = uVar8;
    uVar8 = uVar10;
  }
  return iVar4;
}

