// 功能：功能未能确认；根据 local_130 分派处理分支。
// rea decompile_all
// name: FUN_00947518
// address: 0x947518
// body: available
// range: 0x947518-0x9477df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00947518(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  long local_140;
  undefined4 local_138;
  byte local_130;
  undefined7 uStack_12f;
  undefined8 local_128;
  long local_120;
  undefined4 local_118;
  long *local_110;
  uint local_108;
  undefined4 local_104;
  long local_100 [32];
  
  local_140 = *(long *)(param_2 + 0x40);
  if (local_140 != 0) {
    FUN_00ef4498(&local_140,local_140,2);
  }
  local_138 = *(undefined4 *)(param_2 + 0x3c);
  local_130 = **(byte **)(param_2 + 0x28);
  local_128 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  if (local_130 == 0) {
    uVar2 = FUN_00b44b50(&local_130);
    uVar2 = uVar2 & 0xffffffff;
    local_110 = local_100;
    local_104 = 0x10;
    lVar5 = uVar2 << 4;
    if (uVar2 < 0x11) goto LAB_0094759c;
    goto LAB_00947704;
  }
  switch(local_130) {
  case 0xe:
  case 0x19:
  case 0x23:
  case 0x2c:
  case 0x34:
  case 0x3b:
  case 0x3c:
  case 0x42:
  case 0x48:
  case 0x4e:
  case 0x54:
  case 0x5f:
  case 0x65:
  case 0x6e:
  case 0x73:
    lVar5 = 0x10;
    uVar2 = 1;
    break;
  case 0xf:
  case 0x1a:
  case 0x24:
  case 0x2d:
  case 0x35:
  case 0x3d:
  case 0x43:
  case 0x49:
  case 0x4f:
  case 0x55:
  case 0x5a:
  case 0x60:
  case 0x66:
  case 0x6b:
  case 0x6f:
  case 0x74:
    lVar5 = 0x20;
    uVar2 = 2;
    break;
  case 0x10:
  case 0x1b:
  case 0x25:
  case 0x2e:
  case 0x36:
  case 0x5b:
  case 0x61:
  case 0x67:
    lVar5 = 0x30;
    uVar2 = 3;
    break;
  case 0x11:
  case 0x1c:
  case 0x26:
  case 0x2f:
  case 0x37:
  case 0x3e:
  case 0x44:
  case 0x4a:
  case 0x50:
  case 0x56:
  case 0x5c:
  case 0x62:
  case 0x68:
  case 0x6c:
  case 0x70:
  case 0x75:
    lVar5 = 0x40;
    uVar2 = 4;
    break;
  case 0x12:
  case 0x1d:
  case 0x27:
  case 0x30:
  case 0x38:
  case 0x3f:
  case 0x45:
  case 0x4b:
  case 0x51:
  case 0x57:
  case 0x5d:
  case 99:
  case 0x69:
  case 0x6d:
  case 0x71:
  case 0x76:
    lVar5 = 0x80;
    uVar2 = 8;
    break;
  case 0x13:
  case 0x1e:
  case 0x28:
  case 0x31:
  case 0x39:
  case 0x40:
  case 0x46:
  case 0x4c:
  case 0x52:
  case 0x58:
  case 0x5e:
  case 100:
  case 0x6a:
  case 0x72:
    lVar5 = 0x100;
    uVar2 = 0x10;
    break;
  case 0x14:
  case 0x1f:
  case 0x29:
  case 0x32:
  case 0x3a:
  case 0x41:
  case 0x47:
  case 0x4d:
  case 0x53:
  case 0x59:
    lVar5 = 0x200;
    uVar2 = 0x20;
    goto LAB_00947704;
  case 0x15:
  case 0x20:
  case 0x2a:
  case 0x33:
    lVar5 = 0x400;
    uVar2 = 0x40;
    goto LAB_00947704;
  case 0x16:
  case 0x21:
  case 0x2b:
    lVar5 = 0x800;
    uVar2 = 0x80;
    goto LAB_00947704;
  case 0x17:
    lVar5 = 0x2000;
    uVar2 = 0x200;
    goto LAB_00947704;
  case 0x18:
    lVar5 = 0x4000;
    uVar2 = 0x400;
    goto LAB_00947704;
  default:
    lVar5 = 0x1000;
    uVar2 = 0x100;
LAB_00947704:
    local_104 = 0x10;
    local_108 = 0;
    local_110 = local_100;
    FUN_00ffe354(&local_110,local_110);
    goto LAB_0094759c;
  }
  local_110 = local_100;
  local_104 = 0x10;
LAB_0094759c:
  uVar4 = (uint)uVar2;
  for (plVar3 = local_110; plVar3 != (long *)((long)local_110 + lVar5); plVar3 = plVar3 + 2) {
    if (plVar3 != (long *)0x0) {
      *plVar3 = 0;
      *(undefined4 *)(plVar3 + 1) = 0;
    }
  }
  plVar3 = *(long **)(param_2 + 0x20);
  *local_110 = *plVar3;
  *(int *)(local_110 + 1) = (int)plVar3[1];
  local_120 = 0;
  local_118 = 0;
  local_108 = uVar4;
  auVar7 = FUN_007d7788(*(undefined8 *)(param_1 + 8),0x31,&local_120,
                        *(undefined1 *)
                         (*(long *)(*local_110 + 0x28) + (ulong)*(uint *)(local_110 + 1) * 0x10),
                        *(undefined8 *)
                         (*(long *)(*local_110 + 0x28) + (ulong)*(uint *)(local_110 + 1) * 0x10 + 8)
                       );
  if (local_120 != 0) {
    FUN_00ef1b74(&local_120);
  }
  if (1 < uVar4) {
    lVar5 = 0x10;
    do {
      *(long *)((long)local_110 + lVar5) = auVar7._0_8_;
      lVar1 = lVar5 + 0x10;
      *(int *)((long)local_110 + lVar5 + 8) = auVar7._8_4_;
      lVar5 = lVar1;
    } while (lVar1 != ((ulong)(uVar4 - 2) + 2) * 0x10);
  }
  auVar6 = FUN_007e1d48(*(undefined8 *)(param_1 + 8),0x74,&local_140,CONCAT71(uStack_12f,local_130),
                        local_128,local_110,local_108,0);
  if (local_110 != local_100) {
    free(local_110);
  }
  if (local_140 != 0) {
    FUN_00ef1b74(&local_140);
  }
  return auVar6;
}

