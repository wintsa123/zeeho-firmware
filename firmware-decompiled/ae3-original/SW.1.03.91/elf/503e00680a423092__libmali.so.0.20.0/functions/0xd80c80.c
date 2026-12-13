// 功能：功能未能确认；检查 uVar1 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d80c80
// address: 0xd80c80
// body: available
// range: 0xd80c80-0xd80feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d80c80(long *param_1,ulong param_2,long param_3,uint param_4,char *param_5)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  
  do {
    cVar2 = (char)param_1[2];
    while( true ) {
      if ((byte)(cVar2 - 9U) < 2) {
        return 1;
      }
      if (cVar2 == '\r') {
        uVar1 = *(uint *)(param_1 + 4);
        if (0x40 < uVar1) {
          return 0;
        }
        if ((uVar1 & 7) != 0) {
          return 0;
        }
        uVar4 = param_1[3];
        uVar1 = uVar1 >> 3;
        if (param_4 == 0) {
          return 1;
        }
        if (param_2 == uVar1) {
          return 1;
        }
        lVar3 = param_2 + (param_4 - 1);
        iVar11 = ~(uint)param_2 + uVar1;
        param_3 = param_3 - param_2;
        while( true ) {
          iVar10 = iVar11;
          if (*param_5 == '\0') {
            iVar10 = (int)param_2;
          }
          iVar11 = iVar11 + -1;
          *(char *)(param_3 + param_2) = (char)(uVar4 >> ((ulong)(uint)(iVar10 << 3) & 0x3f));
          param_2 = param_2 + 1;
          if (param_2 == lVar3 + 1U) break;
          if (param_2 == uVar1) {
            return 1;
          }
        }
        return 1;
      }
      if (cVar2 != '\x0e') break;
      cVar2 = *(char *)(*param_1 + 8);
      if (cVar2 == '\x03') {
        FUN_00f0e9b0(param_1);
        uVar6 = FUN_00f04f48();
      }
      else if (cVar2 == '\x02') {
        FUN_00f0e9b0(param_1);
        uVar6 = FUN_00f04f3c();
      }
      else {
        if (cVar2 != '\x01') {
          return 0;
        }
        FUN_00f0e9b0(param_1);
        uVar6 = FUN_00f04f30();
      }
      param_1 = (long *)FUN_00d80908(param_1,uVar6,param_5);
      cVar2 = (char)param_1[2];
    }
    if (cVar2 == '\a') {
      lVar12 = FUN_00ea0920(param_5,*param_1);
      uVar4 = FUN_00e9dfe0(lVar12,param_2);
      lVar3 = *(long *)(lVar12 + (uVar4 & 0xffffffff) * 8 + 0x10);
      param_2 = param_2 - lVar3;
      uVar4 = uVar4 & 0xffffffff;
      do {
        uVar1 = (int)uVar4 + 1;
        uVar5 = FUN_0074a0f0(param_5,*(undefined8 *)
                                      param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) *
                                              -3 + uVar4 * 3]);
        if ((param_2 < uVar5) &&
           (cVar2 = FUN_00d80c80(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 +
                                         uVar4 * 3],param_2,param_3,param_4,param_5), cVar2 == '\0')
           ) {
          return 0;
        }
        iVar11 = (int)param_2;
        if (uVar1 == *(uint *)(*param_1 + 0xc)) {
          return 1;
        }
        lVar9 = *(long *)(lVar12 + (ulong)uVar1 * 8 + 0x10);
        uVar13 = (lVar9 - lVar3) - param_2;
        param_2 = 0;
        uVar5 = (ulong)param_4;
        param_3 = param_3 + uVar13;
        param_4 = ((int)lVar3 + iVar11 + param_4) - (int)lVar9;
        uVar4 = (ulong)uVar1;
        lVar3 = lVar9;
      } while (uVar13 < uVar5);
      return 1;
    }
    if (((cVar2 - 6U & 0xfd) == 0) || ((byte)(cVar2 - 0xbU) < 2)) {
      uVar5 = FUN_0074a0f0(param_5,**(undefined8 **)(*param_1 + 0x10));
      lVar3 = *param_1;
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = param_2 / uVar5;
      }
      lVar12 = param_2 - uVar4 * uVar5;
      if (*(char *)(lVar3 + 8) == '\x0e') {
        uVar13 = *(ulong *)(lVar3 + 0x20);
      }
      else {
        uVar13 = (ulong)*(uint *)(lVar3 + 0x20);
      }
      if (uVar4 == uVar13) {
        return 1;
      }
      do {
        uVar7 = uVar4 & 0xffffffff;
        uVar4 = uVar4 + 1;
        uVar6 = FUN_00e98888(param_1,uVar7);
        cVar2 = FUN_00d80c80(uVar6,lVar12,param_3,param_4,param_5);
        uVar8 = uVar5 - lVar12;
        uVar7 = (ulong)param_4;
        param_3 = param_3 + uVar8;
        param_4 = param_4 - (int)uVar8;
        if (cVar2 == '\0') {
          return 0;
        }
      } while ((uVar8 < uVar7) && (lVar12 = 0, uVar4 != uVar13));
      return 1;
    }
    if (((cVar2 != '\x05') || (*(short *)((long)param_1 + 0x12) != 0x2f)) ||
       (lVar12 = *(long *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3],
       lVar3 = FUN_00ea1bbc(param_5,*param_1), lVar12 != lVar3)) {
      return 0;
    }
    param_1 = (long *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
  } while( true );
}

