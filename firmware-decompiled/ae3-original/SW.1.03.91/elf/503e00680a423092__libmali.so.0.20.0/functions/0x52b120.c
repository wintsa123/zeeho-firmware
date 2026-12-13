// 功能：功能未能确认；可见返回表达式 iVar3 != 0。
// rea decompile_all
// name: FUN_0052b120
// address: 0x52b120
// body: available
// range: 0x52b120-0x52b3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0052b120(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  uVar6 = *(undefined8 *)(param_4 + 0x30);
  lVar4 = FUN_00514060(uVar6,PTR_s_gl_Position_01362a20,DAT_01362a28);
  uVar2 = DAT_01362a88;
  puVar1 = PTR_s_gl_mali_XFB_Position_01362a80;
  if (lVar4 != 0) {
    local_50 = *(undefined8 *)(lVar4 + 0x28);
    uStack_48 = *(undefined8 *)(lVar4 + 0x30);
    local_40 = *(undefined8 *)(lVar4 + 0x38);
    uStack_38 = *(undefined8 *)(lVar4 + 0x40);
    local_30 = *(undefined8 *)(lVar4 + 0x48);
    uStack_28 = *(undefined8 *)(lVar4 + 0x50);
    local_20 = *(undefined8 *)(lVar4 + 0x58);
    uStack_18 = *(undefined8 *)(lVar4 + 0x60);
    local_10 = *(undefined8 *)(lVar4 + 0x68);
    lVar5 = FUN_00514660(param_1,PTR_s_gl_mali_XFB_Position_01362a80,DAT_01362a88,
                         *(undefined8 *)(lVar4 + 0x20),&local_50,4,0x11,0x46,0);
    if (lVar5 == 0) {
      return false;
    }
    *(byte *)(lVar5 + 0x138) =
         *(byte *)(lVar5 + 0x138) & 0xc0 |
         *(byte *)(lVar5 + 0x138) & 0x1f | (*(byte *)(lVar4 + 0x138) >> 5 & 1) << 5;
    iVar3 = FUN_00513fc0(uVar6,puVar1,uVar2,lVar5);
    if (iVar3 == 0) {
      return false;
    }
    lVar4 = FUN_003d5480(param_1);
    if (lVar4 == 0) {
      return false;
    }
    *(long *)(lVar4 + 8) = lVar5;
    FUN_003d54a0(param_3 + 0x10,lVar4);
    lVar4 = FUN_003f58e0(param_1,lVar5,0);
    if (lVar4 == 0) {
      return false;
    }
    *(undefined8 *)(lVar4 + 8) = *(undefined8 *)(lVar5 + 0x20);
    iVar3 = FUN_003f4c20(param_2,param_4,lVar4,param_1);
    if (iVar3 == 0) {
      return false;
    }
  }
  lVar4 = FUN_00514060(uVar6,PTR_s_gl_PointSize_01362a10,DAT_01362a18);
  uVar2 = DAT_01362a08;
  puVar1 = PTR_s_gl_mali_XFB_PointSize_01362a00;
  if (lVar4 == 0) {
    return true;
  }
  local_50 = *(undefined8 *)(lVar4 + 0x28);
  uStack_48 = *(undefined8 *)(lVar4 + 0x30);
  local_40 = *(undefined8 *)(lVar4 + 0x38);
  uStack_38 = *(undefined8 *)(lVar4 + 0x40);
  local_30 = *(undefined8 *)(lVar4 + 0x48);
  uStack_28 = *(undefined8 *)(lVar4 + 0x50);
  local_20 = *(undefined8 *)(lVar4 + 0x58);
  uStack_18 = *(undefined8 *)(lVar4 + 0x60);
  local_10 = *(undefined8 *)(lVar4 + 0x68);
  lVar5 = FUN_00514660(param_1,PTR_s_gl_mali_XFB_PointSize_01362a00,DAT_01362a08,
                       *(undefined8 *)(lVar4 + 0x20),&local_50,4,0x11,0x47,0);
  if (lVar5 != 0) {
    *(byte *)(lVar5 + 0x138) =
         *(byte *)(lVar5 + 0x138) & 0xc0 |
         *(byte *)(lVar5 + 0x138) & 0x1f | (*(byte *)(lVar4 + 0x138) >> 5 & 1) << 5;
    iVar3 = FUN_00513fc0(uVar6,puVar1,uVar2,lVar5);
    if (iVar3 != 0) {
      lVar4 = FUN_003d5480(param_1);
      if (lVar4 != 0) {
        *(long *)(lVar4 + 8) = lVar5;
        FUN_003d54a0(param_3 + 0x10,lVar4);
        lVar4 = FUN_003f58e0(param_1,lVar5,0);
        if (lVar4 != 0) {
          *(undefined8 *)(lVar4 + 8) = *(undefined8 *)(lVar5 + 0x20);
          iVar3 = FUN_003f4c20(param_2,param_4,lVar4,param_1);
          return iVar3 != 0;
        }
      }
    }
  }
  return false;
}

