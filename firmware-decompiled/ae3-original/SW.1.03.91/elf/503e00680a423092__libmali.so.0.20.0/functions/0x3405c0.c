// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_003405c0
// address: 0x3405c0
// body: available
// range: 0x3405c0-0x3408f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003405c0(long param_1,ushort *param_2,uint param_3,long param_4,char param_5,ulong param_6,
                 short param_7,byte param_8,char param_9,char param_10)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  byte bVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  code *pcVar11;
  char cVar12;
  byte bVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar16 = param_6 & 0xffffffff;
  if (*(uint *)(param_1 + 0x74) <= param_3) {
    lVar15 = uVar16 * 0x40;
    uVar3 = *(undefined8 *)(lVar15 + 0x1d8);
    *(undefined8 *)param_2 = *(undefined8 *)(lVar15 + 0x1d0);
    *(undefined8 *)(param_2 + 4) = uVar3;
    uVar3 = *(undefined8 *)(lVar15 + 0x1e8);
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)(lVar15 + 0x1e0);
    *(undefined8 *)(param_2 + 0xc) = uVar3;
    uVar3 = *(undefined8 *)(lVar15 + 0x1f8);
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(lVar15 + 0x1f0);
    *(undefined8 *)(param_2 + 0x14) = uVar3;
    uVar3 = *(undefined8 *)(lVar15 + 0x208);
    *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(lVar15 + 0x200);
    *(undefined8 *)(param_2 + 0x1c) = uVar3;
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1000,0x340774);
    (*pcVar11)();
  }
  param_6 = param_6 & 0xffffffff;
  lVar15 = param_4 + 0x240;
  lVar1 = *(long *)(param_1 + 0x78) + (ulong)param_3 * 0x4e88;
  lVar2 = lVar1 + param_6 * 0x40;
  uVar3 = *(undefined8 *)(lVar2 + 0x1d8);
  *(undefined8 *)param_2 = *(undefined8 *)(lVar2 + 0x1d0);
  *(undefined8 *)(param_2 + 4) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0x1e8);
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(lVar2 + 0x1e0);
  *(undefined8 *)(param_2 + 0xc) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0x1f8);
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(lVar2 + 0x1f0);
  *(undefined8 *)(param_2 + 0x14) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0x208);
  *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(lVar2 + 0x200);
  *(undefined8 *)(param_2 + 0x1c) = uVar3;
  if (param_5 == '\0') {
    lVar15 = param_4 + param_6 * 0x60;
  }
  bVar13 = *(byte *)((long)param_2 + 3);
  *(byte *)(param_2 + 2) = (byte)param_2[2] & 0xfe | param_8;
  *param_2 = param_7 << 4 | *param_2 & 0xf;
  bVar7 = (byte)((*(uint *)(lVar15 + 0x38) & 0x3f) << 2);
  *(byte *)((long)param_2 + 3) = bVar13 & 3 | bVar7;
  *(byte *)((long)param_2 + 3) = bVar13 & 2 | bVar7 | *(byte *)(lVar15 + 0x3c);
  if (param_10 != '\0') {
    uStack_8 = 0;
    local_10 = 0;
    FUN_0034e980(param_1 + 0x10,&local_10,*(undefined8 *)(param_4 + param_6 * 0x60 + 0x10),uVar16);
    *(undefined4 *)(param_2 + 0x1e) = uStack_8._4_4_;
    *(undefined4 *)(param_2 + 0x1c) = (undefined4)uStack_8;
    *(undefined4 *)(param_2 + 0x1a) = local_10._4_4_;
    *(undefined4 *)(param_2 + 0x18) = (undefined4)local_10;
  }
  if (param_8 == 0) goto LAB_00340840;
  uVar5 = param_2[3];
  uVar8 = (ushort)((*(uint *)(lVar15 + 0x2c) & 7) << 9);
  param_2[3] = uVar8 | uVar5 & 0xf1ff;
  uVar9 = (ushort)((*(uint *)(lVar15 + 0x28) & 7) << 6);
  param_2[3] = uVar8 | uVar5 & 0xf03f | uVar9;
  uVar10 = (ushort)((*(uint *)(lVar15 + 0x24) & 7) << 3);
  param_2[3] = uVar8 | uVar5 & 0xf007 | uVar9 | uVar10;
  param_2[3] = uVar8 | uVar5 & 0xf000 | uVar9 | uVar10 | (ushort)*(undefined4 *)(lVar15 + 0x20) & 7;
  if (*(char *)(lVar15 + 0x3c) == '\0') {
    uVar14 = FUN_003495e0(*(undefined4 *)(lVar15 + 0x40),lVar15 + 0x20,
                          *(undefined4 *)(param_4 + 0x2cc),*(undefined4 *)(param_4 + 0x2d0));
    uVar4 = *(uint *)(lVar15 + 0x40);
    *(byte *)(param_2 + 2) = (byte)((uVar14 & 0x1f) << 3) | (byte)param_2[2] & 7;
    cVar12 = FUN_00342780(lVar15 + 0x10);
    if (cVar12 == '\0') {
      local_10 = 0;
      local_14 = 0;
      local_18 = 0;
      FUN_003349c0(*(undefined8 *)(lVar15 + 8),*(undefined4 *)(lVar15 + 0x54),&local_10,&local_18);
      iVar6 = *(int *)(lVar15 + 0x50);
      *(undefined4 *)(param_2 + 0x14) = local_18;
      *(undefined4 *)(param_2 + 0x16) = local_14;
      *(long *)(param_2 + 0x10) = iVar6 + local_10;
    }
    else {
      FUN_00349320(param_2,*(undefined8 *)(lVar15 + 8),lVar15 + 0x10,
                   *(undefined1 *)(param_4 + 0x315),*(undefined4 *)(param_4 + 0x300));
    }
    bVar13 = *(byte *)((long)param_2 + 5) & 0xf0 | (byte)*(undefined4 *)(lVar15 + 0x44) & 0xf;
    *(byte *)((long)param_2 + 5) = bVar13;
    if (uVar14 == uVar4) goto LAB_0034072c;
LAB_0034081c:
    bVar13 = bVar13 & 0xcf;
    *(byte *)((long)param_2 + 5) = bVar13;
  }
  else {
    FUN_00348de0(param_2,lVar15,*(undefined1 *)(param_4 + 0x315),*(undefined4 *)(param_4 + 0x300));
    *(byte *)((long)param_2 + 5) =
         *(byte *)((long)param_2 + 5) & 0xf0 | (byte)*(undefined4 *)(lVar15 + 0x44) & 0xf;
LAB_0034072c:
    cVar12 = FUN_00337de0(*(undefined4 *)(param_4 + 0x2d0),lVar15 + 0x10);
    if (cVar12 != '\0') {
      bVar13 = *(byte *)((long)param_2 + 5);
      goto LAB_0034081c;
    }
    bVar13 = *(byte *)((long)param_2 + 5) & 0xcf | (byte)((*(uint *)(param_4 + 0x2d0) & 3) << 4);
    *(byte *)((long)param_2 + 5) = bVar13;
  }
  if (param_9 == '\0') {
    *(byte *)((long)param_2 + 5) = bVar13 & 0xbf | (byte)((*(uint *)(lVar15 + 0x30) & 1) << 6);
  }
  else {
    *(byte *)((long)param_2 + 5) = bVar13 & 0xbf;
  }
LAB_00340840:
  FUN_003495c0(lVar1,param_2,uVar16);
  return;
}

