// 功能：功能未能确认；函数体调用了 FUN_00ed3574、FUN_00ed3554。
// rea decompile_all
// name: FUN_00ece018
// address: 0xece018
// body: available
// range: 0xece018-0xece2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xece148 to 0xed3554 FUN_00ed3554 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ece018(long *param_1,long *param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_3 == '\0') {
LAB_00ece0a8:
    bVar2 = *(byte *)(param_2 + 2);
    uVar4 = (uint)bVar2;
    if (0x17 < bVar2) goto LAB_00ece0b4;
    if (bVar2 != 5) {
      return;
    }
    uVar5 = (uint)*(ushort *)((long)param_2 + 0x12);
LAB_00ece16c:
    if (uVar5 - 0x12 < 2) goto LAB_00ece0c0;
    if ((uVar5 - 0x19 & 0xffff) < 2) {
      uVar5 = (uint)*(byte *)(param_1 + 2);
      if (1 < uVar5 - 0x2a) goto LAB_00ece0d0;
      goto LAB_00ece198;
    }
  }
  else {
    if ((*(byte *)(param_1 + 2) - 0x28 & 0xf7) == 0) {
      bVar2 = *(byte *)(param_2 + 2);
    }
    else {
      if ((*(byte *)(param_1 + 2) & 0xfd) != 0x24) goto LAB_00ece0a8;
      bVar2 = *(byte *)(param_2 + 2);
    }
    uVar4 = (uint)bVar2;
    if (bVar2 < 0x18) {
      if (uVar4 != 5) {
        return;
      }
      uVar5 = (uint)*(ushort *)((long)param_2 + 0x12);
      if (((uVar5 & 0xfffffff7) == 0x10) || ((uVar5 & 0xfffffffd) == 0xc)) goto LAB_00ece064;
      uVar4 = 5;
      goto LAB_00ece16c;
    }
    if (((uVar4 - 0x28 & 0xf7) == 0) || ((uVar4 & 0xfffffffd) == 0x24)) {
LAB_00ece064:
      bVar2 = *(byte *)((long)param_1 + 0x11);
      uVar4 = (uint)(char)((*(byte *)((long)param_2 + 0x11) >> 2 & 1) * '\x02' | bVar2 >> 1 & 0x7d);
      *(byte *)((long)param_1 + 0x11) = bVar2 & 1 | (byte)(uVar4 << 1);
      *(byte *)((long)param_1 + 0x11) =
           bVar2 & 1 | (byte)((uVar4 & 0xfffffffe | *(byte *)((long)param_2 + 0x11) >> 1 & 1) << 1);
      goto LAB_00ece0a8;
    }
LAB_00ece0b4:
    if ((uVar4 - 0x2a < 2) || ((uVar4 - 0x31 & 0xff) < 2)) {
LAB_00ece0c0:
      uVar5 = (uint)*(byte *)(param_1 + 2);
      if (*(byte *)(param_1 + 2) - 0x2a < 2) {
LAB_00ece198:
        *(byte *)((long)param_1 + 0x11) =
             *(byte *)((long)param_1 + 0x11) & 1 |
             (*(byte *)((long)param_2 + 0x11) >> 1 & 1 | *(byte *)((long)param_1 + 0x11) >> 1 & 0x7e
             ) << 1;
        uVar4 = (uint)*(byte *)(param_2 + 2);
      }
      else {
LAB_00ece0d0:
        if ((uVar5 - 0x31 & 0xff) < 2) goto LAB_00ece198;
      }
      if (uVar4 < 0x18) {
        if (uVar4 != 5) {
          return;
        }
        uVar5 = (uint)*(ushort *)((long)param_2 + 0x12);
        goto LAB_00ece0ec;
      }
    }
    uVar5 = uVar4 - 0x18;
  }
LAB_00ece0ec:
  if (uVar5 == 0x35) {
    if (param_2 != (long *)0x0) {
LAB_00ece238:
      bVar2 = *(byte *)(param_1 + 2);
      if ((bVar2 < 0x18) || (param_1 == (long *)0x0)) {
        if ((bVar2 != 5) || (param_1 == (long *)0x0)) goto LAB_00ece104;
        uVar5 = (uint)*(ushort *)((long)param_1 + 0x12);
      }
      else {
        uVar5 = bVar2 - 0x18;
      }
      if (uVar5 == 0x35) {
LAB_00ece2a0:
        *(byte *)((long)param_1 + 0x11) =
             *(byte *)((long)param_1 + 0x11) & 1 | *(byte *)((long)param_2 + 0x11) & 0xfe;
        uVar4 = (uint)*(byte *)(param_2 + 2);
      }
      else if ((uVar5 < 0x35) || (2 < uVar5 - 0x3c)) {
        cVar1 = *(char *)(*param_1 + 8);
        if (cVar1 == '\x10') {
          cVar1 = *(char *)(**(long **)(*param_1 + 0x10) + 8);
        }
        if (5 < (byte)(cVar1 - 1U)) goto LAB_00ece104;
        goto LAB_00ece2a0;
      }
      if (uVar4 != 0x39) {
        return;
      }
      goto LAB_00ece114;
    }
  }
  else if ((uVar5 < 0x35) || (2 < uVar5 - 0x3c)) {
    cVar1 = *(char *)(*param_2 + 8);
    if (cVar1 == '\x10') {
      cVar1 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
    }
    if ((byte)(cVar1 - 1U) < 6) goto LAB_00ece238;
  }
LAB_00ece104:
  if (uVar4 != 0x39) {
    return;
  }
  if (param_2 == (long *)0x0) {
    return;
  }
  bVar2 = *(byte *)(param_1 + 2);
LAB_00ece114:
  if (bVar2 == 0x39) {
    bVar2 = FUN_00ed3574(param_2);
    bVar3 = FUN_00ed3574(param_1);
    FUN_00ed3554(param_1,bVar3 | bVar2);
    return;
  }
  return;
}

