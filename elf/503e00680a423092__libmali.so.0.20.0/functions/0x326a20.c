// 功能：功能未能确认；可见将 1 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00326a20
// address: 0x326a20
// body: available
// range: 0x326a20-0x326da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00326a20(long param_1,uint param_2,uint param_3)

{
  long *plVar1;
  int iVar2;
  long *__s;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  
  __s = (long *)FUN_003a45c0(param_1 + 0x804e8,0x2da48);
  if (__s == (long *)0x0) {
    return (long *)0x0;
  }
  memset(__s,0,0x2da48);
  uVar3 = FUN_003235a0(param_1);
  iVar2 = FUN_003248a0(uVar3,__s,1);
  if (iVar2 == 0) {
    __s[2] = param_1;
    puVar4 = (undefined8 *)FUN_003a4300(param_1 + 0x86338);
    if (puVar4 == (undefined8 *)0x0) {
      __s[1] = 0;
    }
    else {
      puVar4[2] = __s;
      *puVar4 = &LAB_003249e0;
      *(undefined4 *)(puVar4 + 1) = 1;
      __s[1] = (long)puVar4;
      *(undefined4 *)(__s + 0x1336) = 0;
      *(undefined4 *)((long)__s + 0x99b4) = 100;
      __s[0x1338] = 0x7800000;
      if ((param_2 >> 1 & 1) != 0) {
        *(undefined1 *)((long)__s + 0x2da2c) = 1;
      }
      if ((param_2 >> 4 & 1) != 0) {
        *(undefined1 *)((long)__s + 0x2da34) = 1;
      }
      __s[0x11] = 0;
      __s[0xb] = 0;
      __s[0xc] = 0;
      __s[0xd] = 0;
      __s[0xe] = 0;
      __s[0xf] = 0;
      __s[0x10] = 0;
      __s[7] = 0;
      __s[8] = 0;
      __s[9] = 0;
      __s[10] = 0;
      *(undefined4 *)(__s + 0x19) = 0;
      *(undefined4 *)(__s + 0x8f) = 0xffff;
      *(undefined4 *)((long)__s + 0x47c) = 0xffff;
      *(undefined4 *)((long)__s + 0xcc) = 0;
      *(undefined4 *)(__s + 0x1a) = 0;
      __s[0x8c] = 0;
      __s[0x8d] = 0;
      *(undefined4 *)(__s + 0x8e) = 0;
      *(undefined4 *)((long)__s + 0x474) = 0;
      *(undefined4 *)(__s + 0x5b3f) = 0;
      *(undefined1 *)((long)__s + 0x2da32) = 1;
      lVar5 = __s[0x51f8];
      if ((param_2 & 0x11) == 0) {
        if (lVar5 == 0) {
          lVar5 = __s[2];
          uVar3 = FUN_003235a0(lVar5);
          puVar4 = (undefined8 *)FUN_003a45c0(uVar3,0x20);
          __s[0x51f8] = (long)puVar4;
          if (puVar4 == (undefined8 *)0x0) goto LAB_00326cb8;
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          *(long *)__s[0x51f8] = lVar5;
          FUN_003235c0(lVar5);
          lVar5 = __s[0x51f8];
          *(undefined **)(lVar5 + 0x10) = &DAT_003249c0;
          *(undefined4 *)(lVar5 + 0x18) = 1;
          lVar5 = __s[0x51f8];
        }
        *(undefined4 *)(lVar5 + 8) = 0xd;
        *(uint *)(__s + 0xd2) = *(uint *)(__s + 0xd2) | 0x10;
      }
      else {
        if (lVar5 == 0) {
          lVar5 = __s[2];
          uVar3 = FUN_003235a0(lVar5);
          puVar4 = (undefined8 *)FUN_003a45c0(uVar3,0x20);
          __s[0x51f8] = (long)puVar4;
          if (puVar4 == (undefined8 *)0x0) goto LAB_00326cb8;
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          *(long *)__s[0x51f8] = lVar5;
          FUN_003235c0(lVar5);
          lVar5 = __s[0x51f8];
          *(undefined **)(lVar5 + 0x10) = &DAT_003249c0;
          *(undefined4 *)(lVar5 + 0x18) = 1;
          lVar5 = __s[0x51f8];
        }
        *(undefined4 *)(lVar5 + 8) = 0x3c;
        *(uint *)(__s + 0xd2) = *(uint *)(__s + 0xd2) | 0x10;
      }
      if (3 < param_3) {
        param_3 = 3;
      }
      iVar2 = FUN_0033eea0(__s[2],__s,param_3,param_2 & 1);
      if ((iVar2 == 0) && (iVar2 = FUN_00340300(__s + 0x12,param_1,*__s + 8), iVar2 == 0)) {
        FUN_00335040(__s + 0x19);
        FUN_003338e0(__s + 0x1339,*__s + 8);
        iVar2 = FUN_00341000(__s + 0x90,__s[2],*__s + 8,1);
        if (iVar2 == 0) {
          __s[0x5b1c] = 0;
          __s[0x5b1f] = 0;
          lVar5 = FUN_003a45c0(__s[2] + 0x804e8,0x30);
          __s[0x5b1c] = lVar5;
          if (lVar5 != 0) {
            __s[0x5b1e] = 0;
            __s[0x5b1d] = 3;
            lVar5 = FUN_003a45c0(__s[2] + 0x804e8,0x30);
            __s[0x5b1f] = lVar5;
            if (lVar5 != 0) {
              plVar1 = __s + 0x5b22;
              __s[0x5b20] = 3;
              __s[0x5b21] = 0;
              FUN_0033b2c0(param_1,plVar1);
              FUN_00331d00(__s + 0xd3,__s[2],plVar1);
              *(uint *)(__s + 0xd2) = *(uint *)(__s + 0xd2) | 1;
              FUN_0033b520(__s + 0x51fc,*__s + 8,plVar1,__s[2]);
              FUN_0033bea0(__s + 0xa25,__s[2],plVar1);
              *(undefined4 *)((long)__s + 0x3ec) = 0xffffffff;
              *(undefined4 *)(__s + 0x7e) = 0xffffffff;
              *(undefined4 *)((long)__s + 0x3f4) = 0xffffffff;
              *(undefined4 *)(__s + 0x7f) = 0xffffffff;
              FUN_0033d180(__s + 0x81);
              return __s;
            }
          }
        }
      }
    }
  }
LAB_00326cb8:
  FUN_003261c0(__s);
  return (long *)0x0;
}

