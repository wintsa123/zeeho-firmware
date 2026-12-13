// 功能：功能未能确认；可见对 SUB84、memcpy 的调用。
// rea decompile_all
// name: FUN_0062aa28
// address: 0x62aa28
// body: available
// range: 0x62aa28-0x62ae4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0062aa28(long param_1,ulong param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  ulong *puVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  undefined8 uVar7;
  char cVar8;
  void *pvVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  ulong *local_128;
  undefined1 auStack_120 [24];
  uint local_108;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 auStack_88 [128];
  undefined4 local_8;
  
  uVar7 = local_98;
  puVar10 = *(ulong **)(param_2 + 0x20);
  lVar13 = param_1 + 0x150;
  bVar4 = *(byte *)(param_1 + 0x148);
  uVar15 = *puVar10;
  uVar17 = (uint)puVar10[1];
  local_98._4_4_ = SUB84(uVar7,4);
  local_98._0_4_ = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,(char)param_4)));
  if ((bVar4 & 1) == 0) {
    lVar20 = *(long *)(param_1 + 0x150);
    if (*(int *)(param_1 + 0x158) != 0) {
      uVar16 = *(int *)(param_1 + 0x158) - 1;
      goto LAB_0062aa8c;
    }
  }
  else {
    uVar16 = 0xff;
    lVar20 = lVar13;
LAB_0062aa8c:
    iVar14 = 1;
    uVar1 = ((uint)(uVar15 >> 9) ^ (uint)(uVar15 >> 4)) + uVar17;
    while( true ) {
      lVar11 = (ulong)(uVar16 & uVar1) * 0x98;
      lVar19 = lVar20 + lVar11;
      uVar12 = *(ulong *)(lVar20 + lVar11);
      if ((uVar12 == uVar15) && (*(uint *)(lVar19 + 8) == uVar17)) goto joined_r0x0062ab80;
      if ((uVar12 == 0) && (*(int *)(lVar19 + 8) == -1)) break;
      uVar1 = iVar14 + (uVar16 & uVar1);
      iVar14 = iVar14 + 1;
    }
  }
  cVar8 = FUN_00629514(param_1,uVar15,puVar10[1] & 0xffffffff00000000 | (ulong)uVar17);
  if (cVar8 == '\0') {
    return 0;
  }
  bVar4 = *(byte *)(param_1 + 0x148);
joined_r0x0062ab80:
  bVar6 = bVar4 & 1;
  if ((bVar4 & 1) == 0) {
    uVar12 = 0;
    lVar20 = *(long *)(param_1 + 0x150);
    if (*(int *)(param_1 + 0x158) != 0) {
      uVar16 = *(int *)(param_1 + 0x158) - 1;
      goto LAB_0062ab28;
    }
LAB_0062ab94:
    lVar19 = lVar20 + uVar12 * 0x98;
  }
  else {
    uVar16 = 0xff;
    lVar20 = lVar13;
LAB_0062ab28:
    iVar14 = 1;
    uVar1 = ((uint)(uVar15 >> 9) ^ (uint)(uVar15 >> 4)) + uVar17;
    while( true ) {
      lVar11 = (ulong)(uVar16 & uVar1) * 0x98;
      lVar19 = lVar20 + lVar11;
      uVar12 = *(ulong *)(lVar20 + lVar11);
      if ((uVar12 == uVar15) && (*(uint *)(lVar19 + 8) == uVar17)) goto LAB_0062aba0;
      if ((uVar12 == 0) && (*(int *)(lVar19 + 8) == -1)) break;
      uVar1 = iVar14 + (uVar16 & uVar1);
      iVar14 = iVar14 + 1;
    }
    lVar19 = param_1 + 0x9950;
    if (bVar6 == 0) {
      lVar20 = *(long *)(param_1 + 0x150);
      uVar12 = (ulong)*(uint *)(param_1 + 0x158);
      goto LAB_0062ab94;
    }
  }
LAB_0062aba0:
  uVar18 = 0xff;
  pvVar9 = memcpy(auStack_120,(void *)(lVar19 + 0x10),0x80);
  uVar17 = *(uint *)(lVar19 + 0x28);
  uVar5 = (param_4 | 0xffffff00) >> 0x18;
  uVar16 = (param_4 & 0xff) << 3;
  uVar1 = uVar5 << 3;
  local_108 = (uVar17 & 0xff << (ulong)(uVar16 & 0x1f)) >> (ulong)(uVar16 & 0x1f) & 0xff;
  if ((param_4 & 0xff) == 0xff) {
    local_108 = 0xff;
  }
  uVar16 = (uVar17 & 0xff << (ulong)(uVar1 & 0x1f)) >> (ulong)(uVar1 & 0x1f) & 0xff;
  uVar17 = (uVar17 & 0xff << (ulong)(uVar1 & 0x1f)) >> (ulong)(uVar1 & 0x1f) & 0xff;
  if (uVar5 == 0xff) {
    uVar16 = 0xff;
    uVar17 = 0xff;
  }
  uVar3 = *(undefined4 *)(lVar19 + 0x90);
  local_108 = uVar17 << 8 | uVar16 << 0x10 | 0xff000000 | local_108;
  local_98 = param_2;
  local_90 = param_3;
  memcpy(auStack_88,pvVar9,0x80);
  if (bVar6 != 0) {
LAB_0062ad1c:
    iVar14 = 1;
    puVar10 = (ulong *)0x0;
    uVar17 = ((uint)(local_98 >> 9) ^ (uint)(local_98 >> 4)) + (int)local_90;
    do {
      lVar20 = (ulong)(uVar18 & uVar17) * 0x98;
      puVar2 = (ulong *)(lVar13 + lVar20);
      uVar15 = *(ulong *)(lVar13 + lVar20);
      if ((local_98 == uVar15) && ((int)local_90 == (int)puVar2[1])) {
        return 0;
      }
      if (uVar15 == 0) {
        if ((int)puVar2[1] == -1) {
          uVar15 = (ulong)*(uint *)(param_1 + 0x148);
          if (puVar10 == (ulong *)0x0) {
            puVar10 = puVar2;
          }
          uVar16 = 0x300;
          uVar17 = 0x100;
          iVar14 = (*(uint *)(param_1 + 0x148) >> 1) + 1;
          if (bVar6 != 0) goto LAB_0062ac84;
          uVar17 = *(uint *)(param_1 + 0x158);
          goto LAB_0062ac78;
        }
        if (((int)puVar2[1] == -2) && (puVar10 == (ulong *)0x0)) {
          puVar10 = puVar2;
        }
      }
      uVar17 = iVar14 + (uVar18 & uVar17);
      iVar14 = iVar14 + 1;
    } while( true );
  }
  lVar13 = *(long *)(param_1 + 0x150);
  if (*(int *)(param_1 + 0x158) != 0) {
    uVar18 = *(int *)(param_1 + 0x158) - 1;
    goto LAB_0062ad1c;
  }
  uVar15 = (ulong)*(uint *)(param_1 + 0x148);
  uVar17 = 0;
  puVar10 = (ulong *)0x0;
  iVar14 = (*(uint *)(param_1 + 0x148) >> 1) + 1;
LAB_0062ac78:
  uVar16 = uVar17 * 3;
LAB_0062ac84:
  local_8 = uVar3;
  if ((uint)(iVar14 * 4) < uVar16) {
    if (uVar17 >> 3 < (uVar17 - *(int *)(param_1 + 0x14c)) - iVar14) goto LAB_0062aca4;
  }
  else {
    uVar17 = uVar17 * 2;
  }
  FUN_006290f4(param_1 + 0x148,uVar17);
  FUN_006283d8(param_1 + 0x148,&local_98,&local_128);
  uVar15 = (ulong)*(uint *)(param_1 + 0x148);
  puVar10 = local_128;
LAB_0062aca4:
  *(uint *)(param_1 + 0x148) = (uint)uVar15 & 1 | ((int)(uVar15 >> 1) + 1) * 2;
  if ((*puVar10 != 0) || ((int)puVar10[1] != -1)) {
    *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + -1;
  }
  *puVar10 = local_98;
  *(int *)(puVar10 + 1) = (int)local_90;
  pvVar9 = memcpy(puVar10 + 2,auStack_88,0x80);
  *(undefined4 *)((long)pvVar9 + 0x80) = local_8;
  return 0;
}

