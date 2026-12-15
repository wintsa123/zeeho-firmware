// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0052a2a0
// address: 0x52a2a0
// body: available
// range: 0x52a2a0-0x52a777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0052a2a0(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  void *__src;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  void *__dest;
  long *plVar12;
  long *plVar13;
  undefined1 auVar14 [16];
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  long lStack_168;
  char *local_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  long lStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [88];
  undefined1 auStack_48 [64];
  long local_8;
  
  local_180 = param_4;
  uStack_178 = param_2;
  local_170 = param_1;
  lStack_168 = param_3;
  local_c0 = param_1;
  lStack_b8 = param_3;
  local_b0 = param_4;
  uStack_a8 = param_2;
  FUN_0053ba80(auStack_48,param_1,FUN_003d5880,0);
  iVar2 = FUN_005381a0(auStack_a0,param_1,"%temp");
  if (iVar2 == 0) {
LAB_0052a3b0:
    uVar9 = 0;
  }
  else {
    plVar12 = *(long **)(param_3 + 0x78);
    if (plVar12 != (long *)0x0) {
      do {
        if ((*(int **)(plVar12[1] + 0x20) != (int *)0x0) &&
           (**(int **)(plVar12[1] + 0x20) - 10U < 3)) {
          lVar4 = FUN_003f7640(local_c0);
          if ((lVar4 == 0) ||
             (puVar5 = (undefined4 *)FUN_003f6e80(local_c0), puVar5 == (undefined4 *)0x0))
          goto LAB_0052a3b0;
          *puVar5 = 0x5e;
          *(undefined4 **)(plVar12[1] + 0x20) = puVar5;
          lVar10 = plVar12[1];
          local_110 = *(undefined8 *)(lVar10 + 0x68);
          local_150 = *(undefined8 *)(lVar10 + 0x28);
          uStack_148 = *(undefined8 *)(lVar10 + 0x30);
          local_140 = *(undefined8 *)(lVar10 + 0x38);
          uStack_138 = *(undefined8 *)(lVar10 + 0x40);
          local_130 = *(undefined8 *)(lVar10 + 0x48);
          uStack_128 = *(undefined8 *)(lVar10 + 0x50);
          local_120 = *(undefined8 *)(lVar10 + 0x58);
          uStack_118 = *(undefined8 *)(lVar10 + 0x60);
          FUN_003f6ea0((undefined8 *)(lVar10 + 0x28));
          local_160 = "%retval";
          local_158 = 7;
          local_110._0_4_ =
               CONCAT22(local_110._2_2_ & 0xfe00 | local_110._2_2_ & 0x7f | 0x100,
                        (undefined2)local_110);
          local_190 = local_110;
          local_1d0 = local_150;
          uStack_1c8 = uStack_148;
          local_1c0 = local_140;
          uStack_1b8 = uStack_138;
          local_1b0 = local_130;
          uStack_1a8 = uStack_128;
          local_1a0 = local_120;
          uStack_198 = uStack_118;
          lVar10 = FUN_00514660(local_c0,"%retval",CONCAT44(uStack_154,7),lVar4,&local_1d0,2,0,0,0);
          if (lVar10 == 0) goto LAB_0052a3b0;
          local_1d0 = local_150;
          uStack_1c8 = uStack_148;
          local_1c0 = local_140;
          uStack_1b8 = uStack_138;
          local_1b0 = local_130;
          uStack_1a8 = uStack_128;
          local_1a0 = local_120;
          uStack_198 = uStack_118;
          local_190 = local_110;
          lVar6 = FUN_003f7580(local_c0,lVar4,&local_1d0,&local_160,0,0);
          if (lVar6 == 0) goto LAB_0052a3b0;
          *(long *)(lVar6 + 0x80) = lVar10;
          FUN_003d54c0(plVar12[1] + 0x88,lVar6);
          lVar6 = FUN_003f5140(local_c0,lVar10);
          if (lVar6 == 0) goto LAB_0052a3b0;
          *(undefined8 *)(lVar6 + 8) = *(undefined8 *)(lVar10 + 0x20);
          iVar2 = FUN_00527200(&local_c0,*(undefined8 *)(plVar12[1] + 0x70),lVar6);
          if (iVar2 == 0) goto LAB_0052a3b0;
          plVar13 = *(long **)(plVar12[1] + 0xa0);
          if (plVar13 != (long *)0x0) {
            do {
              local_110._0_4_ =
                   CONCAT22(local_110._2_2_ & 0xfe00 | local_110._2_2_ & 0x7f | 0x100,
                            (undefined2)local_110);
              lVar10 = *(long *)(plVar13[1] + 0x70);
              local_108 = local_150;
              uStack_100 = uStack_148;
              local_c8 = local_110;
              local_f8 = local_140;
              uStack_f0 = uStack_138;
              local_e8 = local_130;
              uStack_e0 = uStack_128;
              local_d8 = local_120;
              uStack_d0 = uStack_118;
              for (plVar11 = (long *)plVar13[2]; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11)
              {
                __dest = (void *)plVar11[1];
                lVar6 = FUN_005381e0(auStack_a0,plVar11);
                if (lVar6 == 0) goto LAB_0052a3b0;
                auVar14 = FUN_00513d60(local_c0,lVar6);
                if (auVar14._0_8_ == 0) goto LAB_0052a3b0;
                local_190 = local_c8;
                local_1c0 = local_f8;
                uStack_1b8 = uStack_f0;
                local_1d0 = local_108;
                uStack_1c8 = uStack_100;
                local_1b0 = local_e8;
                uStack_1a8 = uStack_e0;
                local_1a0 = local_d8;
                uStack_198 = uStack_d0;
                lVar6 = FUN_00514660(local_c0,auVar14._0_8_,auVar14._8_8_,lVar4,&local_1d0,1,0,0,0);
                if ((lVar6 == 0) || (lVar7 = FUN_003f5140(local_c0,lVar6), lVar7 == 0))
                goto LAB_0052a3b0;
                *(undefined8 *)(lVar7 + 8) = *(undefined8 *)(lVar6 + 0x20);
                iVar2 = FUN_003f4c20(local_b0,__dest,lVar7,local_c0);
                if ((iVar2 == 0) || (lVar8 = FUN_003f4640(local_c0,__dest), lVar8 == 0))
                goto LAB_0052a3b0;
                *(undefined4 **)(lVar8 + 8) = puVar5;
                __src = (void *)FUN_003f4f00(local_c0,lVar8,0x32,lVar7);
                if (__src == (void *)0x0) goto LAB_0052a3b0;
                *(undefined8 *)((long)__src + 8) = *(undefined8 *)(lVar7 + 8);
                memcpy(__dest,__src,0x78);
                lVar6 = FUN_003f58e0(local_c0,lVar6,0);
                if (lVar6 == 0) goto LAB_0052a3b0;
                *(long *)(lVar6 + 8) = lVar4;
                iVar2 = *(int *)(lVar10 + 0x14);
                iVar3 = FUN_003f4ba0(lVar10,iVar2 + 1,local_c0);
                if (iVar3 == 0) goto LAB_0052a3b0;
                uVar1 = iVar2 - 1;
                if (0 < iVar2) {
                  lVar7 = ((long)(int)uVar1 + 1) * 8;
                  do {
                    *(undefined8 *)(*(long *)(lVar10 + 0x18) + lVar7) =
                         *(undefined8 *)(*(long *)(lVar10 + 0x18) + lVar7 + -8);
                    lVar7 = lVar7 + -8;
                  } while (lVar7 != ((long)(int)uVar1 - (ulong)uVar1) * 8);
                }
                **(long **)(lVar10 + 0x18) = lVar6;
              }
              plVar13 = (long *)*plVar13;
            } while (plVar13 != (long *)0x0);
          }
        }
        plVar12 = (long *)*plVar12;
      } while (plVar12 != (long *)0x0);
      for (plVar12 = *(long **)(param_3 + 0x78); plVar12 != (long *)0x0; plVar12 = (long *)*plVar12)
      {
        local_8 = *(long *)(plVar12[1] + 0x70);
        if (local_8 != 0) {
          lVar10 = plVar12[1];
          lVar4 = FUN_00529ba0(&local_c0,*(undefined8 *)(lVar10 + 0x70));
          *(long *)(lVar10 + 0x70) = lVar4;
          if (lVar4 == 0) goto LAB_0052a3b0;
        }
      }
    }
    uVar9 = 1;
  }
  return uVar9;
}

