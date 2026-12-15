// 功能：功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00bcc318
// address: 0xbcc318
// body: available
// range: 0xbcc318-0xbcc7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bcc318(undefined8 *param_1,int param_2)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  undefined8 uVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  long *__src;
  long *__src_00;
  long *plVar14;
  long *plVar15;
  size_t local_e8;
  long *local_c8;
  void *local_c0;
  uint local_b8;
  undefined1 *local_90;
  uint local_88;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [48];
  undefined1 *local_30;
  undefined1 auStack_20 [32];
  
  uVar4 = param_2 - 1U | param_2 - 1U >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  uVar2 = *(uint *)(param_1 + 2);
  plVar15 = (long *)*param_1;
  uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
  if (uVar4 < 0x40) {
    uVar4 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar4;
  pvVar6 = operator_new((ulong)uVar4 * 0x60);
  *param_1 = pvVar6;
  if (plVar15 == (long *)0x0) {
    FUN_00bcbf48(param_1);
    return;
  }
  FUN_00bcbf48(param_1);
  uVar7 = FUN_00bcb3c4();
  FUN_00bcbc38(&local_c0,uVar7);
  uVar7 = FUN_00bcb324();
  FUN_00bcbc38(auStack_60,uVar7);
  if (plVar15 != plVar15 + (ulong)uVar2 * 0xc) {
    __src_00 = plVar15 + 2;
    __src = plVar15 + 8;
    plVar13 = plVar15;
    do {
      plVar11 = __src;
      if (((*(uint *)(plVar13 + 1) == local_b8) &&
          (iVar5 = memcmp((void *)*plVar13,local_c0,(ulong)*(uint *)(plVar13 + 1) << 3), iVar5 == 0)
          ) && (*(uint *)(plVar13 + 7) == local_88)) {
        plVar10 = (long *)plVar13[6];
        iVar5 = memcmp(plVar10,local_90,(ulong)*(uint *)(plVar13 + 7) << 3);
        if (iVar5 != 0) {
          cVar3 = FUN_00bcafe8(plVar13,auStack_60);
          goto joined_r0x00bcc3e4;
        }
LAB_00bcc3ec:
        plVar14 = __src_00;
      }
      else {
        cVar3 = FUN_00bcafe8(plVar13,auStack_60);
joined_r0x00bcc3e4:
        if (cVar3 != '\0') {
          plVar10 = (long *)plVar13[6];
          goto LAB_00bcc3ec;
        }
        FUN_00bcc030(param_1,plVar13,&local_c8);
        plVar10 = local_c8;
        if (plVar13 == local_c8) {
LAB_00bcc4f8:
          plVar14 = __src_00;
          if (plVar10 + 6 != plVar13 + 6) {
LAB_00bcc508:
            plVar11 = (long *)plVar13[6];
            if (plVar11 == __src) {
              uVar4 = *(uint *)(plVar13 + 7);
              uVar12 = (ulong)uVar4;
              uVar8 = (ulong)*(uint *)(plVar10 + 7);
              if (uVar8 < uVar12) {
                if (*(uint *)((long)plVar10 + 0x3c) < uVar12) {
                  *(undefined4 *)(plVar10 + 7) = 0;
                  local_e8 = 0;
                  FUN_00ffe354(plVar10 + 6,plVar10 + 8,uVar12,8);
LAB_00bcc724:
                  plVar9 = (long *)plVar13[6];
                  uVar12 = (ulong)*(uint *)(plVar13 + 7);
                }
                else {
                  if (uVar8 != 0) {
                    local_e8 = uVar8 << 3;
                    memmove((void *)plVar10[6],__src,local_e8);
                    goto LAB_00bcc724;
                  }
                  local_e8 = 0;
                  plVar9 = __src;
                }
                plVar1 = (long *)((long)plVar9 + local_e8);
                if (plVar1 != plVar9 + uVar12) {
                  memcpy((void *)(plVar10[6] + local_e8),plVar1,
                         (long)(plVar9 + uVar12) - (long)plVar1);
                  *(uint *)(plVar10 + 7) = uVar4;
                  *(undefined4 *)(plVar13 + 7) = 0;
                  goto LAB_00bcc558;
                }
              }
              else if (uVar12 != 0) {
                memmove((void *)plVar10[6],__src,uVar12 << 3);
              }
              *(uint *)(plVar10 + 7) = uVar4;
              *(undefined4 *)(plVar13 + 7) = 0;
            }
            else {
              if ((long *)plVar10[6] != plVar10 + 8) {
                free((long *)plVar10[6]);
                plVar11 = (long *)plVar13[6];
              }
              plVar10[6] = (long)plVar11;
              *(int *)(plVar10 + 7) = (int)plVar13[7];
              *(undefined4 *)((long)plVar10 + 0x3c) = *(undefined4 *)((long)plVar13 + 0x3c);
              plVar13[6] = (long)__src;
              *(undefined4 *)((long)plVar13 + 0x3c) = 0;
              *(undefined4 *)(plVar13 + 7) = 0;
              plVar11 = __src;
            }
          }
        }
        else {
          plVar14 = (long *)*plVar13;
          if (plVar14 != __src_00) {
            if ((long *)*local_c8 != local_c8 + 2) {
              free((long *)*local_c8);
              plVar14 = (long *)*plVar13;
            }
            *plVar10 = (long)plVar14;
            *(int *)(plVar10 + 1) = (int)plVar13[1];
            *(undefined4 *)((long)plVar10 + 0xc) = *(undefined4 *)((long)plVar13 + 0xc);
            *plVar13 = (long)__src_00;
            *(undefined4 *)((long)plVar13 + 0xc) = 0;
            *(undefined4 *)(plVar13 + 1) = 0;
            goto LAB_00bcc4f8;
          }
          uVar4 = *(uint *)(plVar13 + 1);
          uVar12 = (ulong)uVar4;
          uVar8 = (ulong)*(uint *)(local_c8 + 1);
          if (uVar8 < uVar12) {
            if (*(uint *)((long)local_c8 + 0xc) < uVar12) {
              *(undefined4 *)(local_c8 + 1) = 0;
              local_e8 = 0;
              FUN_00ffe354(local_c8,local_c8 + 2,uVar12,8);
              plVar9 = (long *)*plVar13;
              uVar12 = (ulong)*(uint *)(plVar13 + 1);
            }
            else if (uVar8 == 0) {
              local_e8 = 0;
              plVar9 = __src_00;
            }
            else {
              local_e8 = uVar8 << 3;
              memmove((void *)*local_c8,__src_00,local_e8);
              plVar9 = (long *)*plVar13;
              uVar12 = (ulong)*(uint *)(plVar13 + 1);
            }
            plVar1 = (long *)((long)plVar9 + local_e8);
            if (plVar1 == plVar9 + uVar12) goto LAB_00bcc640;
            memcpy((void *)(*plVar10 + local_e8),plVar1,(long)(plVar9 + uVar12) - (long)plVar1);
            *(uint *)(plVar10 + 1) = uVar4;
            *(undefined4 *)(plVar13 + 1) = 0;
          }
          else {
            if (uVar12 != 0) {
              memmove((void *)*local_c8,__src_00,uVar12 << 3);
            }
LAB_00bcc640:
            *(uint *)(plVar10 + 1) = uVar4;
            *(undefined4 *)(plVar13 + 1) = 0;
          }
          if (plVar10 + 6 != plVar13 + 6) goto LAB_00bcc508;
        }
LAB_00bcc558:
        *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
        plVar10 = (long *)plVar13[6];
      }
      if (plVar10 != plVar11) {
        free(plVar10);
      }
      if ((long *)*plVar13 != plVar14) {
        free((long *)*plVar13);
      }
      plVar13 = plVar13 + 0xc;
      __src_00 = __src_00 + 0xc;
      __src = __src + 0xc;
    } while (plVar15 + (ulong)uVar2 * 0xc != plVar13);
  }
  if (local_30 != auStack_20) {
    free(local_30);
  }
  FUN_00bcb900(auStack_60);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  FUN_00bcb900(&local_c0);
  operator_delete(plVar15);
  return;
}

