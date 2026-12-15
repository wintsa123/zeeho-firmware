// 功能：功能未能确认；函数体调用了 FUN_0050b4a0、FUN_004c0c80。
// rea decompile_all
// name: FUN_003e7920
// address: 0x3e7920
// body: available
// range: 0x3e7920-0x3e7d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003e7920(long param_1,long param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  thunk_FUN_004cd4c0(&local_30);
  thunk_FUN_004cd4c0(&local_20);
  thunk_FUN_004cd4c0(&local_10);
  if (uVar3 != 0) {
    uVar4 = (uVar3 - 0x10 & 0xfffffff0) + 0x10;
    if (uVar3 - 1 < 0xf) {
      uVar4 = 0;
    }
    else {
      uStack_28 = 0xc0c0c0c08080808;
      local_30 = 0x404040400000000;
      uStack_18 = 0xd0d0d0d09090909;
      local_20 = 0x505050501010101;
      uStack_8 = 0xe0e0e0e0a0a0a0a;
      local_10 = 0x606060602020202;
      if (uVar3 == uVar4) goto LAB_003e7c2c;
    }
    uVar12 = (ulong)uVar4;
    cVar2 = (char)(uVar4 >> 2) * '\x04';
    uVar1 = uVar4 + 1;
    *(char *)((long)&local_30 + uVar12) = cVar2;
    *(char *)((long)&local_20 + uVar12) = cVar2 + '\x01';
    *(char *)((long)&local_10 + uVar12) = cVar2 + '\x02';
    if (uVar1 < uVar3) {
      uVar12 = (ulong)uVar1;
      cVar2 = (char)(uVar1 >> 2) * '\x04';
      uVar1 = uVar4 + 2;
      uVar10 = (ulong)uVar1;
      *(char *)((long)&local_30 + uVar12) = cVar2;
      *(char *)((long)&local_20 + uVar12) = cVar2 + '\x01';
      *(char *)((long)&local_10 + uVar12) = cVar2 + '\x02';
      if (uVar1 < uVar3) {
        cVar2 = (char)(uVar1 >> 2) * '\x04';
        uVar1 = uVar4 + 3;
        *(char *)((long)&local_30 + uVar10) = cVar2;
        *(char *)((long)&local_20 + uVar10) = cVar2 + '\x01';
        *(char *)((long)&local_10 + uVar10) = cVar2 + '\x02';
        if (uVar1 < uVar3) {
          uVar12 = (ulong)uVar1;
          cVar2 = (char)(uVar1 >> 2) * '\x04';
          uVar1 = uVar4 + 4;
          uVar10 = (ulong)uVar1;
          *(char *)((long)&local_30 + uVar12) = cVar2;
          *(char *)((long)&local_20 + uVar12) = cVar2 + '\x01';
          *(char *)((long)&local_10 + uVar12) = cVar2 + '\x02';
          if (uVar1 < uVar3) {
            cVar2 = (char)(uVar1 >> 2) * '\x04';
            uVar1 = uVar4 + 5;
            *(char *)((long)&local_30 + uVar10) = cVar2;
            *(char *)((long)&local_20 + uVar10) = cVar2 + '\x01';
            *(char *)((long)&local_10 + uVar10) = cVar2 + '\x02';
            if (uVar1 < uVar3) {
              uVar12 = (ulong)uVar1;
              cVar2 = (char)(uVar1 >> 2) * '\x04';
              uVar1 = uVar4 + 6;
              uVar10 = (ulong)uVar1;
              *(char *)((long)&local_30 + uVar12) = cVar2;
              *(char *)((long)&local_20 + uVar12) = cVar2 + '\x01';
              *(char *)((long)&local_10 + uVar12) = cVar2 + '\x02';
              if (uVar1 < uVar3) {
                cVar2 = (char)(uVar1 >> 2) * '\x04';
                uVar1 = uVar4 + 7;
                *(char *)((long)&local_30 + uVar10) = cVar2;
                *(char *)((long)&local_20 + uVar10) = cVar2 + '\x01';
                *(char *)((long)&local_10 + uVar10) = cVar2 + '\x02';
                if (uVar1 < uVar3) {
                  uVar12 = (ulong)uVar1;
                  cVar2 = (char)(uVar1 >> 2) * '\x04';
                  uVar1 = uVar4 + 8;
                  uVar10 = (ulong)uVar1;
                  *(char *)((long)&local_30 + uVar12) = cVar2;
                  *(char *)((long)&local_20 + uVar12) = cVar2 + '\x01';
                  *(char *)((long)&local_10 + uVar12) = cVar2 + '\x02';
                  if (uVar1 < uVar3) {
                    cVar2 = (char)(uVar1 >> 2) * '\x04';
                    uVar1 = uVar4 + 9;
                    *(char *)((long)&local_30 + uVar10) = cVar2;
                    *(char *)((long)&local_20 + uVar10) = cVar2 + '\x01';
                    *(char *)((long)&local_10 + uVar10) = cVar2 + '\x02';
                    if (uVar1 < uVar3) {
                      uVar12 = (ulong)uVar1;
                      cVar2 = (char)(uVar1 >> 2) * '\x04';
                      uVar1 = uVar4 + 10;
                      uVar10 = (ulong)uVar1;
                      *(char *)((long)&local_30 + uVar12) = cVar2;
                      *(char *)((long)&local_20 + uVar12) = cVar2 + '\x01';
                      *(char *)((long)&local_10 + uVar12) = cVar2 + '\x02';
                      if (uVar1 < uVar3) {
                        cVar2 = (char)(uVar1 >> 2) * '\x04';
                        uVar1 = uVar4 + 0xb;
                        *(char *)((long)&local_30 + uVar10) = cVar2;
                        *(char *)((long)&local_20 + uVar10) = cVar2 + '\x01';
                        *(char *)((long)&local_10 + uVar10) = cVar2 + '\x02';
                        if (uVar1 < uVar3) {
                          uVar12 = (ulong)uVar1;
                          cVar2 = (char)(uVar1 >> 2) * '\x04';
                          uVar1 = uVar4 + 0xc;
                          uVar10 = (ulong)uVar1;
                          *(char *)((long)&local_30 + uVar12) = cVar2;
                          *(char *)((long)&local_20 + uVar12) = cVar2 + '\x01';
                          *(char *)((long)&local_10 + uVar12) = cVar2 + '\x02';
                          if (uVar1 < uVar3) {
                            cVar2 = (char)(uVar1 >> 2) * '\x04';
                            uVar1 = uVar4 + 0xd;
                            *(char *)((long)&local_30 + uVar10) = cVar2;
                            *(char *)((long)&local_20 + uVar10) = cVar2 + '\x01';
                            *(char *)((long)&local_10 + uVar10) = cVar2 + '\x02';
                            if (uVar1 < uVar3) {
                              uVar12 = (ulong)uVar1;
                              cVar2 = (char)(uVar1 >> 2) * '\x04';
                              uVar4 = uVar4 + 0xe;
                              *(char *)((long)&local_30 + uVar12) = cVar2;
                              *(char *)((long)&local_20 + uVar12) = cVar2 + '\x01';
                              *(char *)((long)&local_10 + uVar12) = cVar2 + '\x02';
                              if (uVar4 < uVar3) {
                                uVar12 = (ulong)uVar4;
                                cVar2 = (char)(uVar4 >> 2) * '\x04';
                                *(char *)((long)&local_30 + uVar12) = cVar2;
                                *(char *)((long)&local_20 + uVar12) = cVar2 + '\x01';
                                *(char *)((long)&local_10 + uVar12) = cVar2 + '\x02';
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_003e7c2c:
  lVar5 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                             *(undefined4 *)(param_2 + 0x44),local_30,uStack_28,param_2);
  if (((lVar5 == 0) ||
      (lVar6 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                                  *(undefined4 *)(param_2 + 0x44),local_20,uStack_18,param_2),
      lVar6 == 0)) ||
     (lVar7 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                                 *(undefined4 *)(param_2 + 0x44),local_10,uStack_8,param_2),
     lVar7 == 0)) {
    return 0;
  }
  if (param_3 == '\0') {
    lVar5 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x9f,
                         *(undefined4 *)(param_2 + 0x44),lVar5,lVar6);
    if (lVar5 == 0) {
      return 0;
    }
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    uVar11 = 0x9f;
    uVar9 = *(undefined8 *)(param_1 + 0x20);
  }
  else {
    lVar5 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0xa1,
                         *(undefined4 *)(param_2 + 0x44),lVar5,lVar6);
    if (lVar5 == 0) {
      return 0;
    }
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    uVar11 = 0xa1;
    uVar9 = *(undefined8 *)(param_1 + 0x20);
  }
  uVar8 = FUN_004c0c80(uVar8,uVar9,uVar11,*(undefined4 *)(param_2 + 0x44),lVar5,lVar7);
  return uVar8;
}

