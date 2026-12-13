// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00cc9bf8
// address: 0xcc9bf8
// body: available
// range: 0xcc9bf8-0xcca127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcc9cec to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc9bf8(undefined8 param_1,void *param_2,long param_3,long param_4,long *param_5)

{
  long *plVar1;
  void *pvVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  void *local_90;
  long local_88;
  char *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  void **local_60;
  undefined1 local_50;
  undefined1 local_4f;
  undefined8 local_48;
  undefined8 local_40;
  char *local_30;
  long local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar9 = *(undefined8 *)(*(long *)(*(long *)(param_4 + 0x28) + 0x38) + 0x28);
  local_90 = param_2;
  local_88 = param_3;
  uVar4 = FUN_00e7ced4(*(long *)(param_4 + 0x28));
  pvVar2 = local_90;
  if (local_88 == 6) {
    iVar3 = memcmp(local_90,"mcount",6);
joined_r0x00cc9d04:
    if (iVar3 != 0) {
LAB_00cc9c78:
      local_60 = &local_90;
      local_78[0] = "Unknown instrumentation function: \'";
      local_50 = 5;
      local_67 = 1;
      local_68 = 3;
      local_4f = 1;
      FUN_00711e40(&local_48,local_78);
      local_1f = 1;
      local_30 = "\'";
      local_20 = 3;
      FUN_00711e40(&local_18,&local_48,&local_30);
                    /* WARNING: Subroutine does not return */
      FUN_00fec1d0(&local_18,1);
    }
  }
  else {
    if (local_88 != 7) {
      if (local_88 == 0x10) {
        iVar3 = memcmp(local_90,&DAT_012a7a38,0x10);
      }
      else if (local_88 == 8) {
        iVar3 = memcmp(local_90,&DAT_012a7a50,8);
        if (iVar3 == 0) goto LAB_00cc9d08;
        iVar3 = memcmp(pvVar2,"__mcount",8);
      }
      else {
        if (local_88 != 0x1d) {
          if (local_88 == 0x18) {
            iVar3 = memcmp(local_90,"__cyg_profile_func_enter",0x18);
          }
          else {
            if (local_88 != 0x17) goto LAB_00cc9c78;
            iVar3 = memcmp(local_90,"__cyg_profile_func_exit",0x17);
          }
          if (iVar3 != 0) goto LAB_00cc9c78;
          local_48 = FUN_00f09ad4(uVar4,0);
          local_40 = FUN_00f09ad4(uVar4,0);
          uVar5 = FUN_00f04e94(uVar4);
          uVar5 = FUN_00f07558(uVar5,&local_48,2,0);
          plVar6 = (long *)FUN_00efd6bc(uVar9,local_90,local_88,uVar5);
          lVar7 = FUN_00ec6cdc(uVar9,0xbd,0,0);
          uVar9 = FUN_00f04f3c(uVar4);
          local_30 = (char *)FUN_00e9566c(uVar9,0,0);
          local_8 = 1;
          local_7 = 1;
          lVar10 = *(long *)(lVar7 + 0x18);
          lVar8 = FUN_00f0bbf8(0x48,2);
          FUN_00ecda34(lVar8,**(undefined8 **)(lVar10 + 0x10),0x37,lVar8 + -0x30,2,param_4);
          *(undefined8 *)(lVar8 + 0x38) = 0;
          FUN_00ed19b4(lVar8,lVar10,lVar7,&local_30,1,0,0,&local_18);
          local_18 = (undefined1 *)*param_5;
          if (local_18 == (undefined1 *)0x0) {
            if ((undefined1 **)(lVar8 + 0x30) != &local_18) goto LAB_00cc9f34;
          }
          else {
            FUN_00ef4498(&local_18,local_18,2);
            if ((undefined1 **)(lVar8 + 0x30) == &local_18) {
              if (local_18 != (undefined1 *)0x0) {
                FUN_00ef1b74(&local_18);
              }
            }
            else {
LAB_00cc9f34:
              plVar1 = (long *)(lVar8 + 0x30);
              if (*plVar1 != 0) {
                FUN_00ef1b74(plVar1);
              }
              *(undefined1 **)(lVar8 + 0x30) = local_18;
              if (local_18 != (undefined1 *)0x0) {
                FUN_00ef4ba0(&local_18,local_18,plVar1);
              }
            }
          }
          uVar4 = FUN_00f09ad4(uVar4,0);
          local_30 = (char *)FUN_00e9aa2c(param_1,uVar4,0);
          local_8 = 1;
          local_7 = 1;
          lVar10 = *(long *)(*plVar6 + 0x18);
          local_28 = lVar8;
          lVar7 = FUN_00f0bbf8(0x48,3);
          FUN_00ecda34(lVar7,**(undefined8 **)(lVar10 + 0x10),0x37,lVar7 + -0x48,3,param_4);
          *(undefined8 *)(lVar7 + 0x38) = 0;
          FUN_00ed19b4(lVar7,lVar10,plVar6,&local_30,2,0,0,&local_18);
          local_18 = (undefined1 *)*param_5;
          goto joined_r0x00cc9db0;
        }
        iVar3 = memcmp(local_90,"__cyg_profile_func_enter_bare",0x1d);
      }
      goto joined_r0x00cc9d04;
    }
    iVar3 = memcmp(local_90,".mcount",7);
    if ((iVar3 != 0) && (iVar3 = memcmp(pvVar2,&DAT_012a7a60,7), iVar3 != 0)) {
      iVar3 = memcmp(pvVar2,"_mcount",7);
      goto joined_r0x00cc9d04;
    }
  }
LAB_00cc9d08:
  uVar4 = FUN_00f04e94(uVar4);
  lVar7 = local_88;
  pvVar2 = local_90;
  local_10 = 0;
  local_c = 0;
  local_18 = &local_8;
  uVar4 = FUN_00f07558(uVar4,&local_8,0,0);
  local_30._0_5_ = (uint5)(uint)local_30;
  plVar6 = (long *)FUN_00efd52c(uVar9,pvVar2,lVar7,uVar4,0,&local_30);
  if (local_18 != &local_8) {
    free(local_18);
  }
  local_8 = 1;
  local_7 = 1;
  uVar4 = *(undefined8 *)(*plVar6 + 0x18);
  lVar7 = FUN_00f0bbf8(0x48,1);
  FUN_00ed1a64(lVar7,uVar4,plVar6,&local_18,param_4);
  local_18 = (undefined1 *)*param_5;
joined_r0x00cc9db0:
  if (local_18 == (undefined1 *)0x0) {
    if ((undefined1 **)(lVar7 + 0x30) == &local_18) {
      return;
    }
  }
  else {
    FUN_00ef4498(&local_18,local_18,2);
    if ((undefined1 **)(lVar7 + 0x30) == &local_18) {
      if (local_18 == (undefined1 *)0x0) {
        return;
      }
      FUN_00ef1b74(&local_18);
      return;
    }
  }
  plVar6 = (long *)(lVar7 + 0x30);
  if (*plVar6 != 0) {
    FUN_00ef1b74(plVar6);
  }
  *(undefined1 **)(lVar7 + 0x30) = local_18;
  if (local_18 != (undefined1 *)0x0) {
    FUN_00ef4ba0(&local_18,local_18,plVar6);
  }
  return;
}

