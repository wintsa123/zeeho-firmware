// 功能：功能未能确认；可见对 eglp_get_attribute_value 的调用。
// rea decompile_all
// name: eglCreateSyncKHR
// address: 0x314ca0
// body: available
// range: 0x314ca0-0x314ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * eglCreateSyncKHR(long param_1,int param_2,undefined8 param_3)

{
  pthread_mutex_t *__mutex;
  bool bVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined4 uVar10;
  
  plVar3 = (long *)FUN_00316b80();
  if (plVar3 == (long *)0x0) {
LAB_00314da8:
    bVar1 = false;
  }
  else {
    iVar2 = FUN_0030e300(param_1);
    *(int *)(plVar3 + 3) = iVar2;
    if (iVar2 != 0x3000) goto LAB_00314da8;
    lVar9 = *(long *)(param_1 + 0xa0) + 0x804e8;
    if (param_2 == 0x30f9) {
      puVar8 = (undefined8 *)FUN_003a45c0(lVar9,0x14);
      if (puVar8 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar8 + 2) = 0x3038;
        *puVar8 = 0x30f3000030f1;
        puVar8[1] = 0x30f0000030f8;
        iVar2 = FUN_00310940(param_3,puVar8);
        *(int *)(plVar3 + 3) = iVar2;
        if (iVar2 != 0x3000) {
LAB_00314fa4:
          bVar1 = true;
          FUN_003a4640(puVar8);
          goto LAB_00314d10;
        }
        iVar2 = eglp_get_attribute_value(puVar8,0x30f8);
        FUN_003a4640(puVar8);
        if (iVar2 == 0x30f0) {
          uVar7 = 0;
        }
        else {
          uVar7 = 1;
          if (iVar2 != 0x328a) goto LAB_00314d04;
        }
        if (*plVar3 == 0) goto LAB_00314f94;
        uVar10 = 0x30f0;
        lVar4 = 0;
        lVar9 = FUN_002c1ee0(*(undefined8 *)(*plVar3 + 0x18),uVar7,0);
        if (lVar9 != 0) {
LAB_00314e48:
          if ((int)plVar3[3] == 0x3000) {
            __mutex = (pthread_mutex_t *)(param_1 + 0x188);
            pthread_mutex_lock(__mutex);
            if (*(int *)(param_1 + 0x10) == 0) {
              *(undefined4 *)(plVar3 + 3) = 0x3001;
            }
            else {
              puVar8 = (undefined8 *)FUN_003a45c0(*(long *)(param_1 + 0xa0) + 0x804e8,0x38);
              if (puVar8 != (undefined8 *)0x0) {
                *puVar8 = FUN_00314a20;
                *(undefined4 *)(puVar8 + 1) = 1;
                FUN_0053b280(param_1 + 0x90,puVar8 + 2);
                *(undefined4 *)(puVar8 + 6) = uVar10;
                puVar8[4] = lVar9;
                puVar8[5] = lVar4;
                pthread_mutex_unlock(__mutex);
                goto LAB_00314d84;
              }
            }
            pthread_mutex_unlock(__mutex);
          }
          bVar1 = true;
          if (lVar9 != 0) {
            FUN_002c1ea0(lVar9);
          }
          if (lVar4 != 0) {
            FUN_003158c0(lVar4);
          }
          goto LAB_00314d10;
        }
      }
LAB_00314fbc:
      bVar1 = true;
      *(undefined4 *)(plVar3 + 3) = 0x3003;
    }
    else if (param_2 == 0x3144) {
      puVar8 = (undefined8 *)FUN_003a45c0(lVar9,0xc);
      if (puVar8 == (undefined8 *)0x0) goto LAB_00314fbc;
      *puVar8 = 0xffffffff00003145;
      *(undefined4 *)(puVar8 + 1) = 0x3038;
      iVar2 = FUN_00310940(param_3,puVar8);
      *(int *)(plVar3 + 3) = iVar2;
      if (iVar2 != 0x3000) goto LAB_00314fa4;
      iVar2 = eglp_get_attribute_value(puVar8,0x3145);
      FUN_003a4640(puVar8);
      if (iVar2 == -1) {
        lVar4 = *plVar3;
        if (lVar4 == 0) goto LAB_00314f94;
        lVar5 = FUN_002c1ee0(*(undefined8 *)(lVar4 + 0x18),0,0);
        if (lVar5 == 0) goto LAB_00314fbc;
        lVar6 = FUN_002c23e0();
        if (lVar6 == 0) {
          bVar1 = true;
          FUN_002c1ea0(lVar5);
          *(undefined4 *)(plVar3 + 3) = 0x3003;
        }
        else {
          uVar10 = 0x30f0;
          lVar9 = 0;
          lVar4 = FUN_00315b80(*(undefined8 *)(lVar4 + 0x60),param_1,lVar6,lVar4 + 0x68);
          FUN_002c1ea0(lVar5);
          if (lVar4 != 0) goto LAB_00314e48;
          bVar1 = true;
          FUN_00314a60(lVar6 + 0x20);
          *(undefined4 *)(plVar3 + 3) = 0x3003;
        }
      }
      else if (*plVar3 == 0) {
LAB_00314f94:
        bVar1 = true;
        *(undefined4 *)(plVar3 + 3) = 0x3009;
      }
      else {
        lVar4 = FUN_00315900(param_1,0,iVar2);
        if (lVar4 != 0) {
          uVar10 = 0x3146;
          lVar9 = 0;
          goto LAB_00314e48;
        }
        bVar1 = true;
      }
    }
    else {
LAB_00314d04:
      bVar1 = true;
      *(undefined4 *)(plVar3 + 3) = 0x3004;
    }
  }
LAB_00314d10:
  puVar8 = (undefined8 *)0x0;
  if (!bVar1) {
    return (undefined8 *)0x0;
  }
LAB_00314d84:
  FUN_0030e3c0(param_1);
  return puVar8;
}

