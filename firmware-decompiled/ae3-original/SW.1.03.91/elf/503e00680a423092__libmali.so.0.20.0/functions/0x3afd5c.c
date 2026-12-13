// 功能：功能未能确认；可见对 close、ioctl 的调用。
// rea decompile_all
// name: FUN_003afd5c
// address: 0x3afd5c
// body: available
// range: 0x3afd5c-0x3afd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003afd5c(long param_1,ulong param_2,ulong param_3,undefined8 param_4,uint param_5)

{
  ulong uVar1;
  uint __prot;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong __offset;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  void *pvVar11;
  ulong uStack_28;
  ulong uStack_20;
  ulong uStack_18;
  undefined8 uStack_10;
  ulong uStack_8;
  
  if ((param_5 >> 0x10 & 1) != 0) {
    iVar9 = FUN_00539320(param_2);
    uStack_20 = CONCAT44(uStack_20._4_4_,iVar9);
    if (iVar9 < 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = FUN_003afbe0(param_1,2,&uStack_20,param_5,0,0);
      close((int)uStack_20);
    }
    return uVar10;
  }
  uStack_8 = 0;
  param_1 = param_1 + 0x40;
  uStack_20 = param_2;
  uStack_18 = param_3;
  uStack_10 = param_4;
  uStack_8 = FUN_003af680(param_5);
  uStack_8 = uStack_8 & 0xffffffff;
  iVar9 = FUN_003b13a0(param_1);
  iVar9 = ioctl(iVar9,0xc0208005,&uStack_20);
  __offset = uStack_18;
  uVar10 = 0;
  if (iVar9 != -1) {
    uVar1 = uStack_20 & 1;
    uVar2 = 0x80e;
    if (uVar1 != 0) {
      uVar2 = 0x81e;
    }
    bVar8 = uVar1 != 0;
    uVar3 = 0x84e;
    if (bVar8) {
      uVar3 = 0x85e;
    }
    uVar4 = 0x40;
    if (bVar8) {
      uVar4 = 0x50;
    }
    uVar5 = 0x82e;
    if (bVar8) {
      uVar5 = 0x83e;
    }
    uVar6 = 0x86e;
    if (bVar8) {
      uVar6 = 0x87e;
    }
    uVar10 = 0x60;
    if (bVar8) {
      uVar10 = 0x70;
    }
    uVar7 = 0x20;
    if (bVar8) {
      uVar7 = 0x30;
    }
    if (((uint)uStack_20 >> 1 & 1) == 0) {
      uVar10 = uVar4;
      uVar6 = uVar3;
      if ((uStack_20 & 0x8400) == 0) {
        uVar10 = uVar1 << 4;
        uVar6 = uVar2;
      }
    }
    else if ((uStack_20 & 0x8400) == 0) {
      uVar10 = uVar7;
      uVar6 = uVar5;
    }
    if (((uint)uStack_20 >> 0xd & 1) == 0) {
      uVar10 = uStack_18 | 0x804 | uVar10;
    }
    else {
      __prot = (uint)uVar1 | 2;
      if ((uStack_20 & 2) == 0) {
        __prot = (uint)uVar1;
      }
      iVar9 = FUN_003b13a0(param_1);
      pvVar11 = mmap64((void *)0x0,param_2 << 0xc,__prot,1,iVar9,__offset);
      uVar10 = (ulong)pvVar11 | uVar6;
      if (0xfffffffffffffffc < (long)pvVar11 - 1U && pvVar11 != (void *)0xfffffffffffffffe) {
        uStack_28 = uStack_18;
        iVar9 = FUN_003b13a0(param_1);
        ioctl(iVar9,0x40088007,&uStack_28);
        uVar10 = 0;
      }
    }
  }
  return uVar10;
}

