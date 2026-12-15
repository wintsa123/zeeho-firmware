// 功能：功能未能确认；可见对 std::string::assign、memmove 的调用。
// rea decompile_all
// name: FUN_00efe14c
// address: 0xefe14c
// body: available
// range: 0xefe14c-0xefe4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00efe14c(long param_1,undefined1 *param_2)

{
  void *__src;
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  size_t sVar7;
  
  FUN_00e9efd8(param_1 + 0xb8);
  std::string::assign((string *)(param_1 + 0x178),(string *)(param_2 + 0xc0));
  *(undefined1 *)(param_1 + 0xb8) = *param_2;
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 0x10);
  if ((undefined1 *)(param_1 + 0xd0) != param_2 + 0x18) {
    uVar1 = *(uint *)(param_2 + 0x20);
    uVar4 = (ulong)uVar1;
    uVar6 = (ulong)*(uint *)(param_1 + 0xd8);
    if (uVar6 < uVar4) {
      if (*(uint *)(param_1 + 0xdc) < uVar4) {
        *(undefined4 *)(param_1 + 0xd8) = 0;
        uVar6 = 0;
        FUN_00ffe354((undefined1 *)(param_1 + 0xd0),param_1 + 0xe0,uVar4,1);
        pvVar5 = *(void **)(param_2 + 0x18);
        pvVar3 = *(void **)(param_1 + 0xd0);
        uVar4 = (ulong)*(uint *)(param_2 + 0x20);
      }
      else {
        pvVar5 = *(void **)(param_2 + 0x18);
        pvVar3 = *(void **)(param_1 + 0xd0);
        if ((uVar6 != 0) && (*(uint *)(param_1 + 0xd8) != 0)) {
          memmove(pvVar3,pvVar5,uVar6);
          pvVar5 = *(void **)(param_2 + 0x18);
          pvVar3 = *(void **)(param_1 + 0xd0);
          uVar4 = (ulong)*(uint *)(param_2 + 0x20);
        }
      }
      __src = (void *)((long)pvVar5 + uVar6);
      if (__src != (void *)((long)pvVar5 + uVar4)) {
        memcpy((void *)((long)pvVar3 + uVar6),__src,(long)((long)pvVar5 + uVar4) - (long)__src);
        *(uint *)(param_1 + 0xd8) = uVar1;
        goto LAB_00efe1dc;
      }
    }
    else if (uVar4 != 0) {
      if (uVar1 != 0) {
        memmove(*(void **)(param_1 + 0xd0),*(void **)(param_2 + 0x18),uVar4);
        *(uint *)(param_1 + 0xd8) = uVar1;
        goto LAB_00efe1dc;
      }
    }
    *(uint *)(param_1 + 0xd8) = uVar1;
  }
LAB_00efe1dc:
  if ((undefined1 *)(param_1 + 0xe8) != param_2 + 0x30) {
    uVar1 = *(uint *)(param_2 + 0x38);
    uVar4 = (ulong)*(uint *)(param_1 + 0xf0);
    uVar6 = (ulong)uVar1;
    if (uVar4 < uVar6) {
      if (*(uint *)(param_1 + 0xf4) < uVar6) {
        *(undefined4 *)(param_1 + 0xf0) = 0;
        sVar7 = 0;
        FUN_00ffe354((undefined1 *)(param_1 + 0xe8),param_1 + 0xf8,uVar6,8);
        uVar6 = (ulong)*(uint *)(param_2 + 0x38);
      }
      else {
        sVar7 = 0;
        if (uVar4 != 0) {
          sVar7 = uVar4 << 3;
          memmove(*(void **)(param_1 + 0xe8),*(void **)(param_2 + 0x30),sVar7);
          uVar6 = (ulong)*(uint *)(param_2 + 0x38);
        }
      }
      pvVar3 = (void *)(*(long *)(param_2 + 0x30) + sVar7);
      pvVar5 = (void *)(*(long *)(param_2 + 0x30) + uVar6 * 8);
      if (pvVar3 != pvVar5) {
        memcpy((void *)(*(long *)(param_1 + 0xe8) + sVar7),pvVar3,(long)pvVar5 - (long)pvVar3);
        *(uint *)(param_1 + 0xf0) = uVar1;
        goto LAB_00efe218;
      }
    }
    else if (uVar6 != 0) {
      memmove(*(void **)(param_1 + 0xe8),*(void **)(param_2 + 0x30),uVar6 << 3);
    }
    *(uint *)(param_1 + 0xf0) = uVar1;
  }
LAB_00efe218:
  if ((undefined1 *)(param_1 + 0x180) != param_2 + 200) {
    uVar1 = *(uint *)(param_2 + 0xd0);
    uVar2 = *(uint *)(param_1 + 0x188);
    uVar4 = (ulong)uVar1;
    if (uVar2 < uVar4) {
      if (*(uint *)(param_1 + 0x18c) < uVar4) {
        *(undefined4 *)(param_1 + 0x188) = 0;
        sVar7 = 0;
        FUN_00ffe354((undefined1 *)(param_1 + 0x180),param_1 + 400,uVar4,0x14);
        uVar4 = (ulong)*(uint *)(param_2 + 0xd0);
      }
      else {
        sVar7 = 0;
        if ((ulong)uVar2 != 0) {
          sVar7 = (ulong)uVar2 * 0x14;
          memmove(*(void **)(param_1 + 0x180),*(void **)(param_2 + 200),sVar7);
          uVar4 = (ulong)*(uint *)(param_2 + 0xd0);
        }
      }
      pvVar3 = (void *)(*(long *)(param_2 + 200) + sVar7);
      pvVar5 = (void *)(*(long *)(param_2 + 200) + uVar4 * 0x14);
      if (pvVar3 != pvVar5) {
        memcpy((void *)(*(long *)(param_1 + 0x180) + sVar7),pvVar3,(long)pvVar5 - (long)pvVar3);
        *(uint *)(param_1 + 0x188) = uVar1;
        goto LAB_00efe25c;
      }
    }
    else if (uVar4 != 0) {
      memmove(*(void **)(param_1 + 0x180),*(void **)(param_2 + 200),(ulong)uVar1 * 0x14);
    }
    *(uint *)(param_1 + 0x188) = uVar1;
  }
LAB_00efe25c:
  if ((undefined1 *)(param_1 + 0x238) != param_2 + 0x180) {
    uVar1 = *(uint *)(param_2 + 0x188);
    uVar4 = (ulong)*(uint *)(param_1 + 0x240);
    uVar6 = (ulong)uVar1;
    if (uVar4 < uVar6) {
      if (*(uint *)(param_1 + 0x244) < uVar6) {
        *(undefined4 *)(param_1 + 0x240) = 0;
        sVar7 = 0;
        FUN_00ffe354((undefined1 *)(param_1 + 0x238),param_1 + 0x248,uVar6,4);
        uVar6 = (ulong)*(uint *)(param_2 + 0x188);
      }
      else {
        sVar7 = 0;
        if (uVar4 != 0) {
          sVar7 = uVar4 << 2;
          memmove(*(void **)(param_1 + 0x238),*(void **)(param_2 + 0x180),sVar7);
          uVar6 = (ulong)*(uint *)(param_2 + 0x188);
        }
      }
      pvVar3 = (void *)(*(long *)(param_2 + 0x180) + sVar7);
      pvVar5 = (void *)(*(long *)(param_2 + 0x180) + uVar6 * 4);
      if (pvVar3 != pvVar5) {
        memcpy((void *)(*(long *)(param_1 + 0x238) + sVar7),pvVar3,(long)pvVar5 - (long)pvVar3);
        *(uint *)(param_1 + 0x240) = uVar1;
        return;
      }
    }
    else if (uVar6 != 0) {
      memmove(*(void **)(param_1 + 0x238),*(void **)(param_2 + 0x180),uVar6 << 2);
    }
    *(uint *)(param_1 + 0x240) = uVar1;
  }
  return;
}

