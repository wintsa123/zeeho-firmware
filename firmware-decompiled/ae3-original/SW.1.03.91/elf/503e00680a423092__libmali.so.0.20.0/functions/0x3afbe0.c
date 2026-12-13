// 功能：功能未能确认；可见对 ioctl、mmap64 的调用。
// rea decompile_all
// name: FUN_003afbe0
// address: 0x3afbe0
// body: available
// range: 0x3afbe0-0x3afd5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003afbe0(long param_1,undefined4 param_2,ulong param_3,ulong param_4,undefined4 param_5,
                  undefined8 *param_6)

{
  ulong uVar1;
  uint __prot;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong __offset;
  bool bVar7;
  int iVar8;
  void *pvVar9;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_18 = param_4 & 0xffffffff;
  param_1 = param_1 + 0x40;
  local_10 = param_3;
  local_8 = param_2;
  uStack_4 = param_5;
  iVar8 = FUN_003b13a0(param_1);
  iVar8 = ioctl(iVar8,0xc0188016,&local_18);
  __offset = local_10;
  if (iVar8 != -1) {
    uVar1 = local_18 & 1;
    uVar2 = 0x805;
    if (uVar1 != 0) {
      uVar2 = 0x815;
    }
    bVar7 = uVar1 != 0;
    uVar3 = 0x845;
    if (bVar7) {
      uVar3 = 0x855;
    }
    uVar4 = 0x825;
    if (bVar7) {
      uVar4 = 0x835;
    }
    uVar5 = 0x865;
    if (bVar7) {
      uVar5 = 0x875;
    }
    if ((local_18 & 2) != 0) {
      uVar3 = uVar5;
      uVar2 = uVar4;
    }
    if ((local_18 & 0x8400) == 0) {
      uVar3 = uVar2;
    }
    if ((local_18 & 0x6000) == 0) {
      if (local_10 != 0) {
LAB_003afd0c:
        if (param_6 != (undefined8 *)0x0) {
          *param_6 = CONCAT44(uStack_4,local_8);
        }
        return local_10 | uVar3;
      }
    }
    else {
      lVar6 = CONCAT44(uStack_4,local_8);
      __prot = (uint)uVar1 | 2;
      if ((local_18 & 2) == 0) {
        __prot = (uint)uVar1;
      }
      iVar8 = FUN_003b13a0(param_1);
      pvVar9 = mmap64((void *)0x0,lVar6 << 0xc,__prot,1,iVar8,__offset);
      if ((long)pvVar9 - 1U < 0xfffffffffffffffd || pvVar9 == (void *)0xfffffffffffffffe) {
        local_10 = (ulong)pvVar9 | 8;
        if (((uint)local_18 >> 0xd & 1) != 0) {
          local_10 = (ulong)pvVar9 | 10;
        }
        goto LAB_003afd0c;
      }
      local_20 = local_10;
      iVar8 = FUN_003b13a0(param_1);
      ioctl(iVar8,0x40088007,&local_20);
    }
  }
  return 0;
}

