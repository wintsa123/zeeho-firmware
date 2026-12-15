// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00629fa8
// address: 0x629fa8
// body: available
// range: 0x629fa8-0x62a2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00629fa8(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  long lVar15;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [24];
  undefined8 local_120 [2];
  uint local_110 [6];
  undefined8 local_f8;
  uint local_f0;
  undefined4 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  uint local_d0;
  undefined4 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  uint local_b0;
  undefined4 local_a8;
  uint local_a0;
  long local_98;
  ulong local_90;
  undefined1 auStack_88 [128];
  uint local_8;
  
  puVar6 = *(undefined8 **)(param_2 + 0x20);
  local_178 = *puVar6;
  local_170 = puVar6[1];
  local_168 = puVar6[5];
  uStack_160 = puVar6[6];
  lVar7 = *(long *)(puVar6[10] + 0x50);
  if (*(uint *)(lVar7 + 0x20) < 0x41) {
    uVar14 = (undefined4)*(undefined8 *)(lVar7 + 0x18);
  }
  else {
    uVar14 = (undefined4)**(undefined8 **)(lVar7 + 0x18);
  }
  lVar7 = (param_3 & 0xffffffff) * 0x10;
  local_98 = CONCAT71(local_98._1_7_,*(undefined1 *)(*(long *)(param_2 + 0x28) + lVar7));
  iVar4 = FUN_005c814c(&local_98);
  switch(uVar14) {
  case 1:
    lVar15 = 0;
    break;
  default:
    return 0;
  case 3:
    lVar15 = 1;
    break;
  case 4:
    lVar15 = 2;
    break;
  case 6:
    lVar15 = 3;
  }
  lVar1 = param_1 + 0x148;
  local_a0 = iVar4 + 0x1fU >> 5;
  local_120[1] = local_178;
  local_120[0]._0_4_ = 0xffffffff;
  local_110[0] = (uint)local_170;
  local_110[2] = 0xffffffff;
  local_110[4] = 0xffffffff;
  local_f8 = local_178;
  local_f0 = (uint)local_170;
  local_e8 = 0xffffffff;
  local_e0 = 0xffffffff;
  local_d8 = local_178;
  local_d0 = (uint)local_170;
  local_c8 = 0xffffffff;
  local_c0 = 0xffffffff;
  local_b8 = local_178;
  local_b0 = (uint)local_170;
  local_a8 = 0xffffffff;
  local_158 = local_178;
  uStack_150 = local_170;
  cVar3 = FUN_006283d8(lVar1,&local_158,&local_98);
  if (cVar3 != '\0') {
    lVar8 = FUN_006282f0(lVar1,&local_178);
    memcpy(local_120,(void *)(lVar8 + 0x10),0x84);
  }
  local_148 = local_168;
  uStack_140 = uStack_160;
  cVar3 = FUN_006283d8(lVar1,&local_148,&local_98);
  if ((cVar3 == '\0') && (cVar3 = FUN_00629514(param_1,local_168,uStack_160), cVar3 == '\0')) {
    return 0;
  }
  lVar8 = FUN_006282f0(lVar1,&local_168);
  lVar12 = *(long *)(param_2 + 0x28);
  uVar13 = *(undefined8 *)(lVar8 + 0x18);
  local_110[lVar15 * 8] = *(uint *)(lVar8 + 0x20);
  local_120[lVar15 * 4 + 1] = uVar13;
  uVar5 = *(uint *)(lVar8 + 0x28);
  uVar2 = *(undefined1 *)(lVar12 + lVar7);
  *(undefined4 *)(local_120 + lVar15 * 4) = *(undefined4 *)(lVar8 + 0x10);
  local_110[lVar15 * 8 + 2] = uVar5;
  local_98 = CONCAT71(local_98._1_7_,uVar2);
  uVar9 = FUN_005c814c(&local_98);
  uVar5 = (uint)(uVar9 >> 3) & 3;
  if ((uVar9 >> 3 & 3) == 0) {
    uVar9 = 0x3020100;
  }
  else if (uVar5 == 1) {
    uVar9 = 0xffffff00;
  }
  else {
    uVar10 = 0xffff0100;
    if (uVar5 != 2) {
      uVar10 = 0xff020100;
    }
    uVar9 = (ulong)uVar10;
  }
  uVar5 = (uint)(uVar9 >> 8) & 0xff;
  if (uVar5 != 0xff) {
    uVar5 = (0xff << (ulong)(uVar5 << 3 & 0x1f) & local_110[lVar15 * 8 + 2]) >>
            (ulong)(uVar5 << 3 & 0x1f) & 0xff;
  }
  uVar10 = (uint)(uVar9 >> 0x10) & 0xff;
  if (uVar10 != 0xff) {
    uVar10 = (0xff << (ulong)(uVar10 << 3 & 0x1f) & local_110[lVar15 * 8 + 2]) >>
             (ulong)(uVar10 << 3 & 0x1f) & 0xff;
  }
  iVar4 = (int)(uVar9 >> 0x18);
  if (iVar4 == 0xff) {
    uVar11 = 0xff;
  }
  else {
    uVar11 = iVar4 << 3;
    uVar11 = (0xff << (ulong)(uVar11 & 0x1f) & local_110[lVar15 * 8 + 2]) >> (ulong)(uVar11 & 0x1f)
             & 0xff;
  }
  local_98 = param_2;
  local_90 = param_3;
  local_110[lVar15 * 8 + 2] =
       local_110[lVar15 * 8 + 2] & 0xff | uVar5 << 8 | uVar10 << 0x10 | uVar11 << 0x18;
  memcpy(auStack_88,local_120,0x80);
  local_8 = local_a0;
  FUN_006292d0(auStack_138,lVar1,&local_98,auStack_88);
  return 1;
}

