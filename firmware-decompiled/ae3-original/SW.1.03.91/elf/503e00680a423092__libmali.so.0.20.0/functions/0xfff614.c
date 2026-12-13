// 功能：功能未能确认；可见将 0 写入 this 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00fff614
// address: 0xfff614
// body: available
// range: 0xfff614-0xfff897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fff614(undefined8 *param_1,ulong param_2,int param_3)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> *this;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long local_10;
  long local_8;
  
  if (param_3 == 0) {
    plVar10 = (long *)*param_1;
    uVar1 = (int)(param_1[1] - (long)plVar10 >> 3) * -0x55555555;
    if (uVar1 != 0) {
      uVar5 = 0;
      plVar3 = plVar10;
      do {
        lVar12 = *plVar3;
        plVar3 = plVar3 + 3;
        if ((*(ulong *)(lVar12 + 8) <= param_2) && (param_2 <= *(ulong *)(lVar12 + 0x10))) {
          plVar3 = plVar10 + (ulong)uVar5 * 3;
          lVar12 = *(long *)(plVar10[(ulong)uVar5 * 3] + 8);
          uVar2 = *(long *)(plVar10[(ulong)uVar5 * 3] + 0x10) - lVar12;
          goto joined_r0x00fff754;
        }
        uVar5 = uVar5 + 1;
      } while (uVar1 != uVar5);
    }
    lVar6 = 0x17ffffffe8;
  }
  else {
    plVar10 = (long *)*param_1;
    lVar6 = (ulong)(param_3 - 1) * 0x18;
  }
  plVar3 = (long *)((long)plVar10 + lVar6);
  lVar12 = *(long *)(*(long *)((long)plVar10 + lVar6) + 8);
  uVar2 = *(long *)(*(long *)((long)plVar10 + lVar6) + 0x10) - lVar12;
joined_r0x00fff754:
  if (uVar2 < 0x100) {
    this = (vector<unsigned_char,std::allocator<unsigned_char>> *)(plVar3[1] & 0xfffffffffffffff8);
    if (this == (vector<unsigned_char,std::allocator<unsigned_char>> *)0x0) {
      this = operator_new(0x18);
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x10) = 0;
      *(undefined8 *)this = 0;
      plVar3[1] = (long)this;
      lVar12 = *(long *)(*plVar3 + 8);
      lVar6 = *(long *)(*plVar3 + 0x10);
      if (lVar6 != lVar12) {
        lVar4 = 0;
        do {
          if (*(char *)(lVar12 + lVar4) == '\n') {
            local_10 = CONCAT71(local_10._1_7_,(char)lVar4);
            std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
                      (this,(uchar *)&local_10);
          }
          lVar4 = lVar4 + 1;
        } while (lVar6 - lVar12 != lVar4);
        lVar12 = *(long *)(*plVar3 + 8);
      }
    }
    lVar9 = *(long *)this;
    lVar11 = param_2 - lVar12;
    lVar4 = *(long *)(this + 8) - lVar9;
    lVar6 = lVar9;
    while (0 < lVar4) {
      lVar7 = lVar4 >> 1;
      lVar8 = lVar7;
      if (*(byte *)(lVar6 + lVar7) < (byte)lVar11) {
        lVar8 = lVar4;
      }
      else {
        while( true ) {
          lVar7 = lVar8 >> 1;
          if (lVar8 == 0) goto LAB_00fff7bc;
          if (*(byte *)(lVar6 + lVar7) < (byte)lVar11) break;
          lVar8 = lVar7;
        }
      }
      lVar6 = lVar6 + lVar7 + 1;
      lVar4 = (lVar8 - lVar7) + -1;
    }
LAB_00fff7bc:
    uVar2 = (ulong)(((int)lVar6 - (int)lVar9) + 1);
  }
  else if (uVar2 < 0x10000) {
    uVar2 = FUN_00fff1c0(plVar3,param_2);
    uVar2 = uVar2 & 0xffffffff;
    lVar12 = *(long *)(*plVar3 + 8);
    lVar11 = param_2 - lVar12;
  }
  else if (uVar2 < 0x100000000) {
    uVar2 = FUN_00fff33c(plVar3,param_2);
    uVar2 = uVar2 & 0xffffffff;
    lVar12 = *(long *)(*plVar3 + 8);
    lVar11 = param_2 - lVar12;
  }
  else {
    uVar2 = FUN_00fff4a8();
    uVar2 = uVar2 & 0xffffffff;
    lVar12 = *(long *)(*plVar3 + 8);
    lVar11 = param_2 - lVar12;
  }
  local_10 = lVar12;
  local_8 = lVar11;
  lVar12 = FUN_0100611c(&local_10,&DAT_0130d688,2,0xffffffffffffffff);
  return uVar2 | lVar11 - lVar12 << 0x20;
}

