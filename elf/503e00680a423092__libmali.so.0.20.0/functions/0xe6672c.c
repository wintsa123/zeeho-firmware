// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e6672c
// address: 0xe6672c
// body: available
// range: 0xe6672c-0xe66a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e6672c(ulong param_1,long *param_2)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  size_t __n;
  ulong uVar5;
  char *__s;
  
  bVar1 = *(byte *)(param_2 + 2);
  uVar5 = (ulong)bVar1;
  uVar4 = (uint)bVar1;
  if ((bVar1 < 0x18) || (param_2 == (long *)0x0)) {
    if (uVar4 == 5) {
      if (param_2 == (long *)0x0) goto LAB_00e6687c;
      uVar3 = *(ushort *)((long)param_2 + 0x12);
      if (uVar3 == 0x35) goto LAB_00e66810;
      if ((uVar3 < 0x35) || (2 < uVar3 - 0x3c)) goto LAB_00e667f0;
      goto LAB_00e66880;
    }
    if (uVar4 < 0x18) {
      return uVar5;
    }
LAB_00e66770:
    uVar4 = (uint)uVar5;
    if (((uVar4 - 0x28 & 0xf7) == 0) || ((uVar4 & 0xfffffffd) == 0x24)) {
LAB_00e6688c:
      bVar1 = *(byte *)((long)param_2 + 0x11) >> 1;
      if ((bVar1 & 1) != 0) {
        FUN_005debd0(param_1,&DAT_0128d468);
        bVar1 = *(byte *)((long)param_2 + 0x11) >> 1;
      }
      if ((bVar1 >> 1 & 1) == 0) {
        return (ulong)bVar1;
      }
      __s = " nsw";
      goto code_r0x005debd0;
    }
    if ((uVar4 - 0x2a < 2) || ((uVar4 - 0x31 & 0xff) < 2)) {
LAB_00e669c8:
      if ((*(byte *)((long)param_2 + 0x11) >> 1 & 1) == 0) {
        return (ulong)*(byte *)((long)param_2 + 0x11);
      }
      __s = " exact";
      goto code_r0x005debd0;
    }
    if (uVar4 != 0x39) {
      return uVar5;
    }
  }
  else {
    if (uVar4 - 0x18 == 0x35) {
LAB_00e66810:
      bVar1 = *(byte *)((long)param_2 + 0x11);
      uVar4 = (uint)(bVar1 >> 1);
      if (((uVar4 & 0x3f) == 0x3f) && ((char)bVar1 < '\0')) {
        FUN_005debd0(param_1," fast");
        uVar5 = (ulong)*(byte *)(param_2 + 2);
      }
      else {
        if ((bVar1 >> 1 & 1) == 0) {
          if ((bVar1 >> 2 & 1) == 0) goto LAB_00e6682c;
LAB_00e66958:
          FUN_005debd0(param_1,&DAT_0128d480);
          uVar4 = (uint)(*(byte *)((long)param_2 + 0x11) >> 1);
          if ((*(byte *)((long)param_2 + 0x11) >> 3 & 1) != 0) goto LAB_00e66974;
LAB_00e66830:
          if ((uVar4 >> 3 & 1) == 0) goto LAB_00e66834;
LAB_00e668f0:
          FUN_005debd0(param_1,&DAT_0128d490);
          uVar4 = (uint)(*(byte *)((long)param_2 + 0x11) >> 1);
          if ((*(byte *)((long)param_2 + 0x11) >> 5 & 1) != 0) goto LAB_00e6690c;
LAB_00e66838:
          if ((uVar4 >> 5 & 1) == 0) goto LAB_00e6683c;
LAB_00e66928:
          FUN_005debd0(param_1," contract");
          if (*(char *)((long)param_2 + 0x11) < '\0') goto LAB_00e66944;
        }
        else {
          FUN_005debd0(param_1," reassoc");
          uVar4 = (uint)(*(byte *)((long)param_2 + 0x11) >> 1);
          if ((*(byte *)((long)param_2 + 0x11) >> 2 & 1) != 0) goto LAB_00e66958;
LAB_00e6682c:
          if ((uVar4 >> 2 & 1) == 0) goto LAB_00e66830;
LAB_00e66974:
          FUN_005debd0(param_1,&DAT_0128d488);
          uVar4 = (uint)(*(byte *)((long)param_2 + 0x11) >> 1);
          if ((*(byte *)((long)param_2 + 0x11) >> 4 & 1) != 0) goto LAB_00e668f0;
LAB_00e66834:
          if ((uVar4 >> 4 & 1) == 0) goto LAB_00e66838;
LAB_00e6690c:
          FUN_005debd0(param_1,&DAT_0128d498);
          uVar4 = (uint)(*(byte *)((long)param_2 + 0x11) >> 1);
          if ((*(byte *)((long)param_2 + 0x11) >> 6 & 1) != 0) goto LAB_00e66928;
LAB_00e6683c:
          if (uVar4 >> 6 != 0) {
LAB_00e66944:
            FUN_005debd0(param_1,&DAT_0128d4b0);
          }
        }
        uVar5 = (ulong)*(byte *)(param_2 + 2);
      }
    }
    else {
      if ((0x34 < uVar4 - 0x18) && (uVar4 - 0x54 < 3)) goto LAB_00e66770;
LAB_00e667f0:
      cVar2 = *(char *)(*param_2 + 8);
      if (cVar2 == '\x10') {
        cVar2 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
      }
      if ((byte)(cVar2 - 1U) < 6) goto LAB_00e66810;
    }
    if (0x17 < (uint)uVar5) goto LAB_00e66770;
    if ((uint)uVar5 != 5) {
      return uVar5;
    }
LAB_00e6687c:
    uVar3 = *(ushort *)((long)param_2 + 0x12);
LAB_00e66880:
    uVar4 = (uint)uVar3;
    if (((uVar4 & 0xfffffff7) == 0x10) || ((uVar4 & 0xfffffffd) == 0xc)) goto LAB_00e6688c;
    if ((uVar4 - 0x12 < 2) || ((uVar4 - 0x19 & 0xffff) < 2)) goto LAB_00e669c8;
    if (uVar4 != 0x21) {
      return (ulong)(ushort)(uVar4 - 0x19);
    }
  }
  if ((*(byte *)((long)param_2 + 0x11) >> 1 & 1) == 0) {
    return (ulong)*(byte *)((long)param_2 + 0x11);
  }
  __s = " inbounds";
code_r0x005debd0:
  if (__s != (char *)0x0) {
    __n = strlen(__s);
    if ((ulong)(*(long *)(param_1 + 0x10) - (long)*(void **)(param_1 + 0x18)) < __n) {
      uVar5 = FUN_0101f278(param_1,__s,__n);
      return uVar5;
    }
    if (__n != 0) {
      memcpy(*(void **)(param_1 + 0x18),__s,__n);
      *(size_t *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + __n;
      return param_1;
    }
  }
  return param_1;
}

