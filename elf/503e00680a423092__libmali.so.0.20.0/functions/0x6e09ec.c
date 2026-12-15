// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006e09ec
// address: 0x6e09ec
// body: available
// range: 0x6e09ec-0x6e0fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e09ec(long *param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auStack_18 [7];
  undefined1 uStack_11;
  undefined8 local_10;
  undefined8 local_8;
  
  (**(code **)(*param_1 + 0x68))();
  FUN_006ddcbc(param_1,"prealloc_uni_buffers",param_2,&local_8);
  FUN_006ddcbc(param_1,"prealloc_fau",param_2 + 1,&local_8);
  FUN_006ddcbc(param_1,"ble_preserve_registers",param_2 + 2,&local_8);
  FUN_006ddcbc(param_1,"essl_on_spirv",param_2 + 3,&local_8);
  FUN_006ddcbc(param_1,"aggregated_pilots",param_2 + 4,&local_8);
  FUN_006ddcbc(param_1,"atest_wait_on_6_7",param_2 + 5,&local_8);
  FUN_006ddcbc(param_1,"multiview_gfx_hal",param_2 + 6,&local_8);
  FUN_006ddcbc(param_1,"robustness",param_2 + 7,&local_8);
  FUN_006ddcbc(param_1,"paged_uniforms",param_2 + 8,&local_8);
  FUN_006ddcbc(param_1,"unsafe_math",param_2 + 9,&local_8);
  FUN_006ddcbc(param_1,"signed_zeros",param_2 + 10,&local_8);
  FUN_006ddcbc(param_1,"per_sample_shading",param_2 + 0xb,&local_8);
  FUN_006dd5b0(param_1,"max_prealloc_addr",param_2 + 0xc,&local_8);
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,&DAT_0127eef0,0,*(long *)(param_2 + 0x18) == 0,&uStack_11,&local_10);
  if (cVar3 != '\0') {
    FUN_006e06ec(param_1,param_2 + 0x10,param_2 + 0x18);
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
  }
  FUN_006df710(param_1,"reg_preloads",param_2 + 0x24,&local_8);
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,&DAT_0127ef08,0,*(long *)(param_2 + 0x28) == 0,&uStack_11,&local_10);
  if (cVar3 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(param_2 + 0x20) = 0;
    }
    else {
      uVar4 = *(uint *)(param_2 + 0x20);
    }
    if (uVar4 != 0) {
      uVar8 = 0;
      lVar9 = 0;
      uVar7 = 1;
      do {
        while( true ) {
          lVar1 = lVar9 + 6;
          cVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar8 & 0xffffffff,&local_8);
          if (cVar3 == '\0') break;
          puVar5 = (undefined8 *)FUN_0101d180(param_1);
          if (uVar8 < *(uint *)(param_2 + 0x20)) {
            pvVar6 = *(void **)(param_2 + 0x28);
          }
          else {
            pvVar6 = (void *)FUN_0102a4f4(*puVar5,lVar1);
            if (*(uint *)(param_2 + 0x20) != 0) {
              memcpy(pvVar6,*(void **)(param_2 + 0x28),(ulong)*(uint *)(param_2 + 0x20) * 6);
            }
            *(uint *)(param_2 + 0x20) = uVar7;
            *(void **)(param_2 + 0x28) = pvVar6;
          }
          lVar9 = (long)pvVar6 + lVar9;
          uVar8 = uVar8 + 1;
          (**(code **)(*param_1 + 0x68))(param_1);
          FUN_006df710(param_1,"reg_offset",lVar9,auStack_18);
          FUN_006df710(param_1,&LAB_01283458,lVar9 + 2,auStack_18);
          FUN_006df710(param_1,"orig_offset",lVar9 + 4,auStack_18);
          (**(code **)(*param_1 + 0x70))(param_1);
          (**(code **)(*param_1 + 0x28))(param_1,local_8);
          bVar2 = uVar4 <= uVar7;
          lVar9 = lVar1;
          uVar7 = uVar7 + 1;
          if (bVar2) goto LAB_006e0ee4;
        }
        uVar8 = uVar8 + 1;
        bVar2 = uVar7 < uVar4;
        lVar9 = lVar1;
        uVar7 = uVar7 + 1;
      } while (bVar2);
    }
LAB_006e0ee4:
    (**(code **)(*param_1 + 0x30))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
  }
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,"sym_rt",0,*(long *)(param_2 + 0x38) == 0,&uStack_11,&local_10);
  if (cVar3 != '\0') {
    FUN_006dd448(param_1,param_2 + 0x30,param_2 + 0x38);
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
  }
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,&DAT_0127ef28,0,*(long *)(param_2 + 0x40) == 0,&uStack_11,&local_10);
  if (cVar3 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(param_2 + 0x30) = 0;
    }
    else {
      uVar4 = *(uint *)(param_2 + 0x30);
    }
    if (uVar4 != 0) {
      uVar7 = 1;
      uVar8 = 0;
      lVar9 = 0;
      do {
        while( true ) {
          lVar1 = lVar9 + 0x10;
          cVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar8 & 0xffffffff,&local_8);
          if (cVar3 == '\0') break;
          puVar5 = (undefined8 *)FUN_0101d180(param_1);
          if (uVar8 < *(uint *)(param_2 + 0x30)) {
            pvVar6 = *(void **)(param_2 + 0x40);
          }
          else {
            pvVar6 = (void *)FUN_0102a4f4(*puVar5,lVar1);
            if (*(uint *)(param_2 + 0x30) != 0) {
              memcpy(pvVar6,*(void **)(param_2 + 0x40),(ulong)*(uint *)(param_2 + 0x30) << 4);
            }
            *(uint *)(param_2 + 0x30) = uVar7;
            *(void **)(param_2 + 0x40) = pvVar6;
          }
          uVar8 = uVar8 + 1;
          FUN_006de8f4(param_1,(long)pvVar6 + lVar9,1,auStack_18);
          (**(code **)(*param_1 + 0x28))(param_1,local_8);
          bVar2 = uVar4 <= uVar7;
          uVar7 = uVar7 + 1;
          lVar9 = lVar1;
          if (bVar2) goto LAB_006e0d54;
        }
        bVar2 = uVar7 < uVar4;
        uVar8 = uVar8 + 1;
        uVar7 = uVar7 + 1;
        lVar9 = lVar1;
      } while (bVar2);
    }
LAB_006e0d54:
    (**(code **)(*param_1 + 0x30))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

