// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00629d10
// address: 0x629d10
// body: available
// range: 0x629d10-0x629fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00629d10(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [24];
  undefined4 local_120 [2];
  undefined8 local_118;
  undefined4 local_110;
  uint local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined4 local_a0;
  long local_98;
  ulong local_90;
  undefined1 auStack_88 [128];
  undefined4 local_8;
  
  puVar9 = *(undefined8 **)(param_2 + 0x20);
  local_158 = *puVar9;
  local_150 = puVar9[1];
  lVar10 = *(long *)(puVar9[5] + 0x50);
  if (*(uint *)(lVar10 + 0x20) < 0x41) {
    uVar11 = (undefined4)*(undefined8 *)(lVar10 + 0x18);
  }
  else {
    uVar11 = (undefined4)**(undefined8 **)(lVar10 + 0x18);
  }
  local_120[0] = 0xffffffff;
  local_a0 = 1;
  local_110 = (undefined4)local_150;
  local_108 = 0xffffffff;
  local_100 = 0xffffffff;
  local_f0 = (undefined4)local_150;
  local_e8 = 0xffffffff;
  local_e0 = 0xffffffff;
  local_d0 = (undefined4)local_150;
  local_c8 = 0xffffffff;
  local_c0 = 0xffffffff;
  local_b0 = (undefined4)local_150;
  local_a8 = 0xffffffff;
  switch(uVar11) {
  case 1:
    lVar10 = 0;
    break;
  default:
    return 0;
  case 3:
    lVar10 = 1;
    break;
  case 4:
    lVar10 = 2;
    break;
  case 6:
    lVar10 = 3;
  }
  lVar1 = param_1 + 0x148;
  local_148 = local_158;
  uStack_140 = local_150;
  local_118 = local_158;
  local_f8 = local_158;
  local_d8 = local_158;
  local_b8 = local_158;
  cVar4 = FUN_006283d8(lVar1,&local_148,&local_98);
  if ((cVar4 == '\0') && (cVar4 = FUN_00629514(param_1,local_158,local_150), cVar4 == '\0')) {
    return 0;
  }
  lVar6 = FUN_006282f0(lVar1,&local_158);
  lVar2 = lVar6 + 0x10 + lVar10 * 0x20;
  local_120[0] = *(undefined4 *)(lVar6 + 0x10 + lVar10 * 0x20);
  local_110 = *(undefined4 *)(lVar2 + 0x10);
  local_118 = *(undefined8 *)(lVar2 + 8);
  local_108 = *(uint *)(lVar2 + 0x18);
  local_98 = CONCAT71(local_98._1_7_,
                      *(undefined1 *)(*(long *)(param_2 + 0x28) + (param_3 & 0xffffffff) * 0x10));
  uVar7 = FUN_005c814c(&local_98);
  uVar5 = (uint)(uVar7 >> 3) & 3;
  if ((uVar7 >> 3 & 3) == 0) {
    uVar7 = 0x3020100;
  }
  else if (uVar5 == 1) {
    uVar7 = 0xffffff00;
  }
  else {
    uVar12 = 0xffff0100;
    if (uVar5 != 2) {
      uVar12 = 0xff020100;
    }
    uVar7 = (ulong)uVar12;
  }
  uVar8 = (uint)(uVar7 >> 0x10) & 0xff;
  uVar5 = uVar8 << 3;
  uVar14 = (uint)(uVar7 >> 8) & 0xff;
  iVar3 = (int)(uVar7 >> 0x18);
  uVar12 = uVar14 << 3;
  uVar13 = iVar3 << 3;
  uVar5 = (0xff << (ulong)(uVar5 & 0x1f) & local_108) >> (ulong)(uVar5 & 0x1f) & 0xff;
  if (uVar8 == 0xff) {
    uVar5 = 0xff;
  }
  uVar12 = (0xff << (ulong)(uVar12 & 0x1f) & local_108) >> (ulong)(uVar12 & 0x1f) & 0xff;
  uVar13 = (0xff << (ulong)(uVar13 & 0x1f) & local_108) >> (ulong)(uVar13 & 0x1f) & 0xff;
  if (uVar14 == 0xff) {
    uVar12 = 0xff;
  }
  if (iVar3 == 0xff) {
    uVar13 = 0xff;
  }
  local_108 = local_108 & 0xff | uVar12 << 8 | uVar5 << 0x10 | uVar13 << 0x18;
  local_98 = param_2;
  local_90 = param_3;
  memcpy(auStack_88,local_120,0x80);
  local_8 = local_a0;
  FUN_006292d0(auStack_138,lVar1,&local_98,auStack_88);
  return 1;
}

