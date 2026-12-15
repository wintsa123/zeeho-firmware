// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FUN_00337e80
// address: 0x337e80
// body: available
// range: 0x337e80-0x33835f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00337e80(long *param_1,undefined4 param_2,long param_3,uint param_4)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long local_18;
  long local_10;
  long local_8;
  
  lVar11 = *param_1;
  __mutex = (pthread_mutex_t *)(lVar11 + 0x87448);
  lVar1 = lVar11 + 0x87408;
  pthread_mutex_lock(__mutex);
  iVar4 = FUN_0053bac0(lVar1,param_2,&local_18);
  lVar5 = local_18;
  pthread_mutex_unlock(__mutex);
  if (iVar4 == 0) {
    return lVar5;
  }
  if (4 < param_4) {
    local_10 = 0;
    lVar5 = FUN_003797c0(lVar11);
    if (lVar5 != 0) {
      FUN_00379960(lVar5,1);
      local_8 = param_3;
      lVar9 = FUN_00380fa0(lVar11,1,0,0);
      if (lVar9 != 0) {
        FUN_003813a0(lVar9,1);
        iVar4 = FUN_00381080(lVar9,lVar11,1,&local_8,0);
        if (((iVar4 == 0) && (iVar4 = FUN_00381b60(lVar11,lVar9,0), iVar4 == 0)) &&
           (cVar3 = FUN_00381320(lVar9), cVar3 != '\0')) {
          FUN_00379840(lVar5,lVar9);
          FUN_00381040(lVar9);
          iVar4 = FUN_00379cc0(lVar11,lVar5,&local_10,0);
          if (((iVar4 != 0) || (cVar3 = FUN_003799e0(lVar5), cVar3 == '\0')) || (local_10 == 0)) {
            FUN_003792a0(local_10);
            local_10 = 0;
          }
        }
        else {
          FUN_00381040(lVar9);
        }
      }
      FUN_00379700(lVar5);
    }
    lVar5 = local_10;
    goto LAB_003381bc;
  }
  local_8 = 0;
  lVar5 = param_1[2] + (-(ulong)(param_4 >> 0x1f) & 0xffffffe000000000 | (ulong)param_4 << 5);
  lVar11 = *param_1;
  uVar2 = *(uint *)(lVar5 + 0x18);
  uVar13 = *(ulong *)(lVar5 + 0x10);
  uVar12 = (ulong)uVar2;
  lVar5 = FUN_00380fa0(lVar11,*(undefined4 *)(lVar5 + 0x1c),0,0);
  if (lVar5 != 0) {
    uVar6 = FUN_003a45c0(lVar11 + 0x804e8,uVar12);
    if (uVar6 != 0) {
      if (uVar12 != 0) {
        if ((uVar13 < uVar6 + 0x10 && uVar6 < uVar13 + 0x10) || (uVar2 < 0x10)) {
          uVar8 = 0;
          do {
            *(byte *)(uVar6 + uVar8) = *(byte *)(uVar13 + uVar8) ^ 0xaa;
            uVar8 = uVar8 + 1;
          } while (uVar12 != uVar8);
        }
        else {
          uVar8 = (uVar12 - 0x10 >> 4) + 1;
          uVar7 = uVar8 * 0x10;
          if (uVar12 - 1 < 0xf) {
            uVar7 = 0;
          }
          else {
            lVar9 = 0;
            uVar10 = 0;
            do {
              uVar14 = *(ulong *)(uVar13 + lVar9);
              uVar10 = uVar10 + 1;
              ((ulong *)(uVar6 + lVar9))[1] = ((ulong *)(uVar13 + lVar9))[1] ^ 0xaaaaaaaaaaaaaaaa;
              *(ulong *)(uVar6 + lVar9) = uVar14 ^ 0xaaaaaaaaaaaaaaaa;
              lVar9 = lVar9 + 0x10;
            } while (uVar10 < uVar8);
            if (uVar12 == uVar7) goto LAB_0033813c;
          }
          uVar8 = uVar7 + 1;
          *(byte *)(uVar6 + uVar7) = *(byte *)(uVar13 + uVar7) ^ 0xaa;
          if (uVar8 < uVar12) {
            uVar10 = uVar7 + 2;
            *(byte *)(uVar6 + uVar8) = *(byte *)(uVar13 + uVar8) ^ 0xaa;
            if (uVar10 < uVar12) {
              uVar8 = uVar7 + 3;
              *(byte *)(uVar6 + uVar10) = *(byte *)(uVar13 + uVar10) ^ 0xaa;
              if (uVar8 < uVar12) {
                uVar10 = uVar7 + 4;
                *(byte *)(uVar6 + uVar8) = *(byte *)(uVar13 + uVar8) ^ 0xaa;
                if (uVar10 < uVar12) {
                  uVar8 = uVar7 + 5;
                  *(byte *)(uVar6 + uVar10) = *(byte *)(uVar13 + uVar10) ^ 0xaa;
                  if (uVar8 < uVar12) {
                    uVar10 = uVar7 + 6;
                    *(byte *)(uVar6 + uVar8) = *(byte *)(uVar13 + uVar8) ^ 0xaa;
                    if (uVar10 < uVar12) {
                      uVar8 = uVar7 + 7;
                      *(byte *)(uVar6 + uVar10) = *(byte *)(uVar13 + uVar10) ^ 0xaa;
                      if (uVar8 < uVar12) {
                        uVar10 = uVar7 + 8;
                        *(byte *)(uVar6 + uVar8) = *(byte *)(uVar13 + uVar8) ^ 0xaa;
                        if (uVar10 < uVar12) {
                          uVar8 = uVar7 + 9;
                          *(byte *)(uVar6 + uVar10) = *(byte *)(uVar13 + uVar10) ^ 0xaa;
                          if (uVar8 < uVar12) {
                            uVar10 = uVar7 + 10;
                            *(byte *)(uVar6 + uVar8) = *(byte *)(uVar13 + uVar8) ^ 0xaa;
                            if (uVar10 < uVar12) {
                              uVar8 = uVar7 + 0xb;
                              *(byte *)(uVar6 + uVar10) = *(byte *)(uVar13 + uVar10) ^ 0xaa;
                              if (uVar8 < uVar12) {
                                uVar10 = uVar7 + 0xc;
                                *(byte *)(uVar6 + uVar8) = *(byte *)(uVar13 + uVar8) ^ 0xaa;
                                if (uVar10 < uVar12) {
                                  uVar8 = uVar7 + 0xd;
                                  *(byte *)(uVar6 + uVar10) = *(byte *)(uVar13 + uVar10) ^ 0xaa;
                                  if (uVar8 < uVar12) {
                                    uVar7 = uVar7 + 0xe;
                                    *(byte *)(uVar6 + uVar8) = *(byte *)(uVar13 + uVar8) ^ 0xaa;
                                    if (uVar7 < uVar12) {
                                      *(byte *)(uVar6 + uVar7) = *(byte *)(uVar13 + uVar7) ^ 0xaa;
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
      }
LAB_0033813c:
      FUN_003812a0(lVar5,uVar6,uVar2,1,0);
      lVar9 = FUN_003797c0(lVar11);
      if (lVar9 != 0) {
        FUN_00379840(lVar9,lVar5);
        FUN_00379960(lVar9,1);
        iVar4 = FUN_00379cc0(lVar11,lVar9,&local_8,0);
        if (((iVar4 != 0) || (cVar3 = FUN_003799e0(lVar9), cVar3 == '\0')) || (local_8 == 0)) {
          FUN_003792a0(local_8);
          local_8 = 0;
        }
        FUN_00379700(lVar9);
      }
    }
    FUN_00381040(lVar5);
  }
  lVar5 = local_8;
LAB_003381bc:
  pthread_mutex_lock(__mutex);
  iVar4 = FUN_0053bac0(lVar1,param_2,&local_18);
  lVar11 = lVar5;
  lVar9 = local_18;
  if (((iVar4 != 0) && (lVar5 != 0)) && (iVar4 = FUN_0053bd20(lVar1,param_2,lVar5), iVar4 == 0)) {
    lVar11 = 0;
    lVar9 = lVar5;
  }
  pthread_mutex_unlock(__mutex);
  FUN_003792a0(lVar11);
  return lVar9;
}

