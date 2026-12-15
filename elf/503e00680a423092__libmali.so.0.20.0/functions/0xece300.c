// 功能：功能未能确认；函数体调用了 FUN_00ed3574、FUN_00ed3554。
// rea decompile_all
// name: FUN_00ece300
// address: 0xece300
// body: available
// range: 0xece300-0xece617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xece42c to 0xed3554 FUN_00ed3554 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ece300(long *param_1,long *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  
  bVar3 = *(byte *)(param_2 + 2);
  uVar5 = (uint)bVar3;
  if (bVar3 < 0x18) {
    if (bVar3 != 5) {
      return;
    }
    uVar6 = (uint)*(ushort *)((long)param_2 + 0x12);
    if ((uVar6 & 0xfffffff7) == 0x10) goto LAB_00ece324;
    if ((uVar6 & 0xfffffffd) == 0xc) {
      bVar3 = *(byte *)(param_1 + 2);
      goto joined_r0x00ece548;
    }
LAB_00ece4b8:
    if (uVar6 - 0x12 < 2) goto LAB_00ece3ac;
    if ((uVar6 - 0x19 & 0xffff) < 2) {
      uVar6 = (uint)*(byte *)(param_1 + 2);
      if (1 < uVar6 - 0x2a) goto LAB_00ece3bc;
      goto LAB_00ece4e4;
    }
  }
  else {
    if ((bVar3 - 0x28 & 0xf7) == 0) {
LAB_00ece324:
      bVar3 = *(byte *)(param_1 + 2);
      if ((bVar3 - 0x28 & 0xf7) == 0) {
LAB_00ece344:
        bVar3 = *(byte *)((long)param_1 + 0x11);
        uVar5 = (uint)(char)(bVar3 >> 1 & 0xfd |
                            (*(byte *)((long)param_2 + 0x11) >> 2 & 1 & bVar3 >> 2 & 1) << 1);
        *(byte *)((long)param_1 + 0x11) = bVar3 & 1 | (byte)(uVar5 << 1);
        *(byte *)((long)param_1 + 0x11) =
             bVar3 & 1 |
             (byte)((uVar5 & 1 & (uint)(*(byte *)((long)param_2 + 0x11) >> 1) | uVar5 & 0xfffffffe)
                   << 1);
        uVar5 = (uint)*(byte *)(param_2 + 2);
      }
      else {
LAB_00ece338:
        if ((bVar3 & 0xfd) == 0x24) goto LAB_00ece344;
      }
      if (uVar5 < 0x18) {
        if (uVar5 != 5) {
          return;
        }
        uVar6 = (uint)*(ushort *)((long)param_2 + 0x12);
        goto LAB_00ece4b8;
      }
    }
    else if ((bVar3 & 0xfd) == 0x24) {
      bVar3 = *(byte *)(param_1 + 2);
joined_r0x00ece548:
      if ((bVar3 - 0x28 & 0xf7) != 0) goto LAB_00ece338;
      goto LAB_00ece344;
    }
    if ((uVar5 - 0x2a < 2) || ((uVar5 - 0x31 & 0xff) < 2)) {
LAB_00ece3ac:
      uVar6 = (uint)*(byte *)(param_1 + 2);
      if (*(byte *)(param_1 + 2) - 0x2a < 2) {
LAB_00ece4e4:
        bVar3 = *(byte *)((long)param_1 + 0x11);
        *(byte *)((long)param_1 + 0x11) =
             bVar3 & 1 |
             ((bVar3 & *(byte *)((long)param_2 + 0x11)) >> 1 & 1 | bVar3 >> 1 & 0x7e) << 1;
        uVar5 = (uint)*(byte *)(param_2 + 2);
      }
      else {
LAB_00ece3bc:
        if ((uVar6 - 0x31 & 0xff) < 2) goto LAB_00ece4e4;
      }
      if (uVar5 < 0x18) {
        if (uVar5 != 5) {
          return;
        }
        uVar6 = (uint)*(ushort *)((long)param_2 + 0x12);
        goto LAB_00ece3d8;
      }
    }
    uVar6 = uVar5 - 0x18;
  }
LAB_00ece3d8:
  if (uVar6 != 0x35) {
    if ((uVar6 < 0x35) || (2 < uVar6 - 0x3c)) {
      cVar1 = *(char *)(*param_2 + 8);
      if (cVar1 == '\x10') {
        cVar1 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
      }
      if ((byte)(cVar1 - 1U) < 6) goto LAB_00ece464;
    }
LAB_00ece3f0:
    if (uVar5 != 0x39) {
      return;
    }
    bVar3 = *(byte *)(param_1 + 2);
    goto LAB_00ece3fc;
  }
LAB_00ece464:
  bVar3 = *(byte *)(param_1 + 2);
  if ((bVar3 < 0x18) || (param_1 == (long *)0x0)) {
    if ((bVar3 != 5) || (param_1 == (long *)0x0)) goto LAB_00ece3f0;
    uVar6 = (uint)*(ushort *)((long)param_1 + 0x12);
  }
  else {
    uVar6 = bVar3 - 0x18;
  }
  if (uVar6 == 0x35) {
LAB_00ece584:
    bVar4 = *(byte *)((long)param_1 + 0x11) >> 1;
    bVar2 = *(byte *)((long)param_2 + 0x11) >> 1;
    if (bVar4 == 0x7f) {
      bVar4 = 0xff;
    }
    if (bVar2 == 0x7f) {
      bVar2 = 0xff;
    }
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) & 1 | (bVar2 & bVar4) << 1;
    uVar5 = (uint)*(byte *)(param_2 + 2);
  }
  else if ((uVar6 < 0x35) || (2 < uVar6 - 0x3c)) {
    cVar1 = *(char *)(*param_1 + 8);
    if (cVar1 == '\x10') {
      cVar1 = *(char *)(**(long **)(*param_1 + 0x10) + 8);
    }
    if (5 < (byte)(cVar1 - 1U)) goto LAB_00ece3f0;
    goto LAB_00ece584;
  }
  if (uVar5 != 0x39) {
    return;
  }
LAB_00ece3fc:
  if (bVar3 == 0x39) {
    bVar3 = FUN_00ed3574(param_2);
    bVar4 = FUN_00ed3574(param_1);
    FUN_00ed3554(param_1,bVar4 & bVar3);
    return;
  }
  return;
}

