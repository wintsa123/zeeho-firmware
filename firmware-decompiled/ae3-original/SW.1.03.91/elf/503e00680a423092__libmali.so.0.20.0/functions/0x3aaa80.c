// 功能：功能未能确认；可见对 sem_post 的调用。
// rea decompile_all
// name: FUN_003aaa80
// address: 0x3aaa80
// body: available
// range: 0x3aaa80-0x3aaea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_003aaa80(long param_1,uint *param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long *plVar11;
  
  uVar5 = param_3 + param_4;
  plVar11 = (long *)**(undefined8 **)(param_1 + 0x30);
  pthread_mutex_lock((pthread_mutex_t *)(plVar11 + 3));
  uVar8 = *(ulong *)(param_2 + 0x18);
  if (uVar8 < uVar5) {
    if (uVar5 <= *(ulong *)(param_2 + 8)) {
LAB_003aad00:
      *(ulong *)(param_2 + 0x18) = uVar5;
      if (*param_2 < 4) {
        if (*(long *)(param_2 + -10) == 0) {
          uVar8 = *(ulong *)(param_2 + 8);
        }
        else {
          if (((*(long *)(param_2 + 0x16) != 0) ||
              (((uint)*(undefined8 *)(*(long *)(param_2 + -10) + 8) >> 9 & 1) != 0)) ||
             (*(ulong *)(param_2 + 8) <= uVar5)) goto LAB_003aad78;
          uVar8 = *(ulong *)(param_2 + 8) - uVar5;
        }
        if (uVar8 != *(ulong *)(param_2 + 0x1a)) {
          plVar11[0x10048] = (plVar11[0x10048] - *(ulong *)(param_2 + 0x1a)) + uVar8;
          if (*(ulong *)(param_2 + 0x1a) < uVar8) {
            if (*(ulong *)(param_2 + 0x1a) == 0) {
              FUN_0053b240(plVar11 + 0xb,param_2 + 0x12);
              *(ulong *)(param_2 + 0x1a) = uVar8;
              goto LAB_003aaacc;
            }
          }
          else if (uVar8 == 0) goto LAB_003aae48;
          *(ulong *)(param_2 + 0x1a) = uVar8;
        }
      }
      else {
LAB_003aad78:
        if (*(long *)(param_2 + 0x1a) != 0) {
          plVar11[0x10048] = plVar11[0x10048] - *(long *)(param_2 + 0x1a);
LAB_003aae48:
          FUN_0053b0e0(plVar11 + 0xb,param_2 + 0x12);
          param_2[0x1a] = 0;
          param_2[0x1b] = 0;
        }
      }
      goto LAB_003aaacc;
    }
    if (4 < *param_2) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x3aadb0);
      (*pcVar2)();
    }
    iVar3 = (**(code **)((&PTR_PTR_0139be10)[*param_2] + 8))(*plVar11,param_2);
    if (iVar3 == 0) {
      if (uVar5 != *(ulong *)(param_2 + 8)) {
        lVar7 = *(long *)(param_2 + -10);
        if (*param_2 < 3) {
          plVar11[0x1004a] = (uVar5 + plVar11[0x1004a]) - *(ulong *)(param_2 + 8);
        }
        if ((lVar7 != 0) && (*(long *)(lVar7 + 0x18) != 0)) {
          FUN_0053b380(*(long *)(lVar7 + 0x18),*(undefined8 *)(param_2 + 8));
          FUN_0053b320(*(undefined8 *)(lVar7 + 0x18),uVar5);
        }
        *(ulong *)(param_2 + 8) = uVar5;
      }
      if (uVar8 == uVar5) goto LAB_003aaacc;
      goto LAB_003aad00;
    }
  }
  else {
LAB_003aaacc:
    for (puVar9 = *(undefined8 **)(param_2 + -4);
        (puVar9 != (undefined8 *)0x0 && (uVar5 <= (ulong)(puVar9[8] + puVar9[9])));
        puVar9 = (undefined8 *)*puVar9) {
      if ((ulong)puVar9[8] <= param_3) {
        iVar3 = *(int *)(puVar9 + 3);
        *(int *)(puVar9 + 3) = iVar3 + 1;
        if (iVar3 + 1 == 1) {
          FUN_0053b0e0(plVar11 + 0xd,puVar9 + 4);
          plVar11[0x10049] = plVar11[0x10049] - puVar9[9];
        }
        goto LAB_003aac60;
      }
    }
    puVar4 = malloc(0x58);
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = 0x50;
      puVar9 = puVar4 + 1;
      FUN_0053b320(*(undefined8 *)(*plVar11 + 0x88fc8));
      if (puVar9 != (undefined8 *)0x0) {
        uVar5 = *(ulong *)(param_2 + 0x18);
        if (param_4 < 0x8000) {
          param_4 = 0x8000;
        }
        *(undefined4 *)(puVar4 + 4) = 1;
        puVar4[3] = param_2 + -10;
        if (uVar5 < param_4) {
          param_4 = uVar5;
        }
        puVar4[7] = param_2;
        puVar4[8] = 0;
        puVar4[10] = param_4;
        if ((~param_4 < param_3) || (uVar5 < param_4 + param_3)) {
          param_3 = uVar5 - param_4;
        }
        uVar1 = *param_2;
        puVar4[9] = param_3;
        if (4 < uVar1) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x3aada0);
          (*pcVar2)();
        }
        iVar3 = (**(code **)((&PTR_PTR_0139be10)[uVar1] + 0x30))(*plVar11,param_2,puVar4 + 7);
        if (iVar3 == 0) {
          plVar6 = *(long **)(param_2 + -4);
          if (plVar6 == (long *)0x0) {
LAB_003aabf4:
            FUN_0053b240(param_2 + -4,puVar9);
          }
          else {
            uVar5 = plVar6[9] + plVar6[8];
            while ((ulong)(puVar4[10] + puVar4[9]) < uVar5) {
              plVar6 = (long *)*plVar6;
              if (plVar6 == (long *)0x0) goto LAB_003aabf4;
              uVar5 = plVar6[9] + plVar6[8];
            }
            FUN_0053b060(param_2 + -4,puVar9);
          }
          plVar11[0x1004b] = puVar4[10] + plVar11[0x1004b];
        }
        else {
          uVar10 = *puVar4;
          puVar9 = (undefined8 *)0x0;
          free(puVar4);
          FUN_0053b380(*(undefined8 *)(*plVar11 + 0x88fc8),uVar10);
        }
        goto LAB_003aac60;
      }
    }
  }
  puVar9 = (undefined8 *)0x0;
LAB_003aac60:
  if ((((plVar11[0x10048] != 0) || (plVar11[0x10049] != 0)) &&
      (*(char *)((long)plVar11 + 0x80262) != '\0')) && (*(char *)((long)plVar11 + 0x80261) == '\0'))
  {
    sem_post((sem_t *)(plVar11 + 0x10043));
    *(undefined1 *)((long)plVar11 + 0x80261) = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(plVar11 + 3));
  puVar4 = puVar9 + 6;
  if (puVar9 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x0;
  }
  return puVar4;
}

