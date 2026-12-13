// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00446640
// address: 0x446640
// body: available
// range: 0x446640-0x4482f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00446640(long param_1,long *param_2,undefined8 param_3,undefined4 *param_4,byte param_5,
                 code *param_6,undefined *param_7)

{
  undefined8 uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  undefined1 uVar14;
  undefined4 *puVar15;
  undefined1 auStack_b8 [16];
  ulong local_a8;
  undefined1 *local_a0;
  undefined8 *local_98;
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  FUN_003d5a00(auStack_90,param_6,param_7);
  iVar4 = FUN_003d56e0(auStack_78,0,auStack_90);
  if (iVar4 == 0) {
    return 0;
  }
  local_98 = (undefined8 *)0x0;
  local_a8 = (ulong)param_5;
  local_a0 = auStack_78;
  puVar5 = (undefined8 *)(*param_6)(0x28);
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    *puVar5 = param_6;
    if (param_7 == (undefined *)0x0) {
      param_7 = &DAT_0043d4c0;
    }
    puVar5[1] = param_7;
    *(undefined1 *)((long)puVar5 + 0x24) = 0;
    puVar6 = (undefined8 *)(*param_6)(0x400);
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      puVar5[2] = puVar6;
      puVar5[3] = puVar6;
      local_98 = puVar5;
      if (param_5 != 0) {
        pcVar10 = "BIR\x01";
        do {
          cVar3 = *pcVar10;
          if (cVar3 == '\0') break;
          puVar6 = (undefined8 *)puVar5[3];
          uVar11 = *(uint *)(puVar6 + 1);
          if (uVar11 < 0x3f4) {
LAB_00446f24:
            *(uint *)(puVar6 + 1) = uVar11 + 1;
            *(char *)((long)puVar6 + (ulong)uVar11 + 0xc) = cVar3;
            *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
          }
          else {
            puVar6 = (undefined8 *)(*(code *)*puVar5)(0x400);
            if (puVar6 != (undefined8 *)0x0) {
              *(undefined4 *)(puVar6 + 1) = 0;
              *puVar6 = 0;
              *(undefined8 **)puVar5[3] = puVar6;
              puVar5[3] = puVar6;
              uVar11 = *(uint *)(puVar6 + 1);
              goto LAB_00446f24;
            }
            *(undefined1 *)((long)puVar5 + 0x24) = 1;
          }
          pcVar10 = pcVar10 + 1;
        } while (pcVar10 != (char *)0x0);
      }
      iVar4 = FUN_0043e0a0(&local_a8,9,"context","");
      puVar5 = local_98;
      if ((iVar4 != 0) && ((char)local_a8 != '\0')) {
        puVar6 = (undefined8 *)local_98[3];
        uVar11 = *(uint *)(puVar6 + 1);
        if (uVar11 < 0x3f4) {
LAB_004467f0:
          *(uint *)(puVar6 + 1) = uVar11 + 1;
          *(undefined1 *)((long)puVar6 + (ulong)uVar11 + 0xc) = 0x15;
          *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
        }
        else {
          puVar6 = (undefined8 *)(*(code *)*local_98)(0x400);
          if (puVar6 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar6 + 1) = 0;
            *puVar6 = 0;
            *(undefined8 **)puVar5[3] = puVar6;
            puVar5[3] = puVar6;
            uVar11 = *(uint *)(puVar6 + 1);
            goto LAB_004467f0;
          }
          *(undefined1 *)((long)puVar5 + 0x24) = 1;
        }
        iVar4 = FUN_0043dd20(&local_a8,7,"ir_after_expand","");
        puVar5 = local_98;
        if ((iVar4 != 0) && ((char)local_a8 != '\0')) {
          puVar6 = (undefined8 *)local_98[3];
          uVar11 = *(uint *)(puVar6 + 1);
          if (uVar11 < 0x3f4) {
LAB_0044684c:
            *(uint *)(puVar6 + 1) = uVar11 + 1;
            *(undefined1 *)((long)puVar6 + (ulong)uVar11 + 0xc) = 0xd;
            *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
          }
          else {
            puVar6 = (undefined8 *)(*(code *)*local_98)(0x400);
            if (puVar6 != (undefined8 *)0x0) {
              *(undefined4 *)(puVar6 + 1) = 0;
              *puVar6 = 0;
              *(undefined8 **)puVar5[3] = puVar6;
              puVar5[3] = puVar6;
              uVar11 = *(uint *)(puVar6 + 1);
              goto LAB_0044684c;
            }
            *(undefined1 *)((long)puVar5 + 0x24) = 1;
          }
          cVar3 = FUN_004aebe0(param_1,8);
          puVar5 = local_98;
          uVar14 = 0x32;
          if (cVar3 == '\0') {
            uVar14 = 0x33;
          }
          if ((char)local_a8 != '\0') {
            puVar6 = (undefined8 *)local_98[3];
            uVar11 = *(uint *)(puVar6 + 1);
            if (uVar11 < 0x3f4) {
LAB_004468a8:
              uVar2 = (uint)local_a8;
              *(uint *)(puVar6 + 1) = uVar11 + 1;
              *(undefined1 *)((long)puVar6 + (ulong)uVar11 + 0xc) = uVar14;
              *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
            }
            else {
              puVar6 = (undefined8 *)(*(code *)*local_98)(0x400);
              if (puVar6 != (undefined8 *)0x0) {
                *puVar6 = 0;
                *(undefined4 *)(puVar6 + 1) = 0;
                *(undefined8 **)puVar5[3] = puVar6;
                puVar5[3] = puVar6;
                uVar11 = *(uint *)(puVar6 + 1);
                goto LAB_004468a8;
              }
              uVar2 = (uint)local_a8;
              *(undefined1 *)((long)puVar5 + 0x24) = 1;
            }
            puVar5 = local_98;
            if ((uVar2 & 0xff) != 0) {
              puVar6 = (undefined8 *)local_98[3];
              uVar11 = *(uint *)(puVar6 + 1);
              if (uVar11 < 0x3f4) {
LAB_004468dc:
                *(uint *)(puVar6 + 1) = uVar11 + 1;
                *(undefined1 *)((long)puVar6 + (ulong)uVar11 + 0xc) = 0xe;
                *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
              }
              else {
                puVar6 = (undefined8 *)(*(code *)*local_98)(0x400);
                if (puVar6 != (undefined8 *)0x0) {
                  *(undefined4 *)(puVar6 + 1) = 0;
                  *puVar6 = 0;
                  *(undefined8 **)puVar5[3] = puVar6;
                  puVar5[3] = puVar6;
                  uVar11 = *(uint *)(puVar6 + 1);
                  goto LAB_004468dc;
                }
                *(undefined1 *)((long)puVar5 + 0x24) = 1;
              }
              iVar4 = FUN_0043dd20(&local_a8,7,"ir_after_late_expand","");
              puVar5 = local_98;
              if ((iVar4 != 0) && ((char)local_a8 != '\0')) {
                puVar6 = (undefined8 *)local_98[3];
                uVar11 = *(uint *)(puVar6 + 1);
                if (uVar11 < 0x3f4) {
LAB_00446938:
                  *(uint *)(puVar6 + 1) = uVar11 + 1;
                  *(undefined1 *)((long)puVar6 + (ulong)uVar11 + 0xc) = 0xd;
                  *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
                }
                else {
                  puVar6 = (undefined8 *)(*(code *)*local_98)(0x400);
                  if (puVar6 != (undefined8 *)0x0) {
                    *(undefined4 *)(puVar6 + 1) = 0;
                    *puVar6 = 0;
                    *(undefined8 **)puVar5[3] = puVar6;
                    puVar5[3] = puVar6;
                    uVar11 = *(uint *)(puVar6 + 1);
                    goto LAB_00446938;
                  }
                  *(undefined1 *)((long)puVar5 + 0x24) = 1;
                }
                cVar3 = FUN_004aebe0(param_1,4);
                puVar5 = local_98;
                uVar14 = 0x32;
                if (cVar3 == '\0') {
                  uVar14 = 0x33;
                }
                if ((char)local_a8 != '\0') {
                  puVar6 = (undefined8 *)local_98[3];
                  uVar11 = *(uint *)(puVar6 + 1);
                  if (uVar11 < 0x3f4) {
LAB_00446994:
                    uVar2 = (uint)local_a8;
                    *(uint *)(puVar6 + 1) = uVar11 + 1;
                    *(undefined1 *)((long)puVar6 + (ulong)uVar11 + 0xc) = uVar14;
                    *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
                  }
                  else {
                    puVar6 = (undefined8 *)(*(code *)*local_98)(0x400);
                    if (puVar6 != (undefined8 *)0x0) {
                      *puVar6 = 0;
                      *(undefined4 *)(puVar6 + 1) = 0;
                      *(undefined8 **)puVar5[3] = puVar6;
                      puVar5[3] = puVar6;
                      uVar11 = *(uint *)(puVar6 + 1);
                      goto LAB_00446994;
                    }
                    uVar2 = (uint)local_a8;
                    *(undefined1 *)((long)puVar5 + 0x24) = 1;
                  }
                  puVar5 = local_98;
                  if ((uVar2 & 0xff) != 0) {
                    puVar6 = (undefined8 *)local_98[3];
                    uVar11 = *(uint *)(puVar6 + 1);
                    if (uVar11 < 0x3f4) {
LAB_004469c8:
                      *(uint *)(puVar6 + 1) = uVar11 + 1;
                      *(undefined1 *)((long)puVar6 + (ulong)uVar11 + 0xc) = 0xe;
                      *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
                    }
                    else {
                      puVar6 = (undefined8 *)(*(code *)*local_98)(0x400);
                      if (puVar6 != (undefined8 *)0x0) {
                        *(undefined4 *)(puVar6 + 1) = 0;
                        *puVar6 = 0;
                        *(undefined8 **)puVar5[3] = puVar6;
                        puVar5[3] = puVar6;
                        uVar11 = *(uint *)(puVar6 + 1);
                        goto LAB_004469c8;
                      }
                      *(undefined1 *)((long)puVar5 + 0x24) = 1;
                    }
                    iVar4 = FUN_0043dd20(&local_a8,7,"ir_after_legalize_swizzle","");
                    if (((iVar4 != 0) && ((char)local_a8 != '\0')) &&
                       (iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0)) {
                      cVar3 = FUN_004aebe0(param_1,2);
                      puVar5 = local_98;
                      uVar11 = (uint)local_a8 & 0xff;
                      uVar14 = 0x32;
                      if (cVar3 == '\0') {
                        uVar14 = 0x33;
                      }
                      if ((char)local_a8 != '\0') {
                        lVar7 = local_98[3];
                        uVar2 = *(uint *)(lVar7 + 8);
                        if (uVar2 < 0x3f4) {
                          *(uint *)(lVar7 + 8) = uVar2 + 1;
                          *(undefined1 *)(lVar7 + (ulong)uVar2 + 0xc) = uVar14;
                          *(int *)(local_98 + 4) = *(int *)(local_98 + 4) + 1;
                        }
                        else {
                          puVar6 = (undefined8 *)(*(code *)*local_98)(0x400);
                          if (puVar6 == (undefined8 *)0x0) {
                            uVar11 = (uint)local_a8 & 0xff;
                            *(undefined1 *)((long)puVar5 + 0x24) = 1;
                          }
                          else {
                            *puVar6 = 0;
                            *(undefined4 *)(puVar6 + 1) = 0;
                            *(undefined8 **)puVar5[3] = puVar6;
                            puVar5[3] = puVar6;
                            uVar11 = (uint)local_a8 & 0xff;
                            uVar2 = *(uint *)(puVar6 + 1);
                            *(uint *)(puVar6 + 1) = uVar2 + 1;
                            *(undefined1 *)((long)puVar6 + (ulong)uVar2 + 0xc) = uVar14;
                            *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
                          }
                        }
                        puVar5 = local_98;
                        if (uVar11 != 0) {
                          puVar6 = (undefined8 *)local_98[3];
                          uVar11 = *(uint *)(puVar6 + 1);
                          if (uVar11 < 0x3f4) {
LAB_00446a90:
                            *(uint *)(puVar6 + 1) = uVar11 + 1;
                            *(undefined1 *)((long)puVar6 + (ulong)uVar11 + 0xc) = 0xe;
                            *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
                          }
                          else {
                            puVar6 = (undefined8 *)(*(code *)*local_98)(0x400);
                            if (puVar6 != (undefined8 *)0x0) {
                              *(undefined4 *)(puVar6 + 1) = 0;
                              *puVar6 = 0;
                              *(undefined8 **)puVar5[3] = puVar6;
                              puVar5[3] = puVar6;
                              uVar11 = *(uint *)(puVar6 + 1);
                              goto LAB_00446a90;
                            }
                            *(undefined1 *)((long)puVar5 + 0x24) = 1;
                          }
                          iVar4 = FUN_0043dd20(&local_a8,7,"late_expansion","","");
                          if (((iVar4 != 0) && ((char)local_a8 != '\0')) &&
                             (iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0)) {
                            uVar1 = 0x32;
                            if (*(char *)(param_1 + 0x96) == '\0') {
                              uVar1 = 0x33;
                            }
                            if ((((char)local_a8 != '\0') &&
                                (iVar4 = FUN_0043d660(&local_a8,uVar1), iVar4 != 0)) &&
                               (((char)local_a8 != '\0' &&
                                ((((iVar4 = FUN_0043d660(&local_a8,0xe), iVar4 != 0 &&
                                   (iVar4 = FUN_0043dd20(&local_a8,7,"finite_math","",""),
                                   iVar4 != 0)) && ((char)local_a8 != '\0')) &&
                                 (iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0)))))) {
                              uVar1 = 0x32;
                              if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 4) == '\0') {
                                uVar1 = 0x33;
                              }
                              if ((((char)local_a8 != '\0') &&
                                  (iVar4 = FUN_0043d660(&local_a8,uVar1), iVar4 != 0)) &&
                                 (((((char)local_a8 != '\0' &&
                                    ((iVar4 = FUN_0043d660(&local_a8,0xe), iVar4 != 0 &&
                                     (iVar4 = FUN_0043dd20(&local_a8,7,"unsafe_math",""), iVar4 != 0
                                     )))) && ((char)local_a8 != '\0')) &&
                                  (iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0)))) {
                                uVar1 = 0x32;
                                if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 5) == '\0')
                                {
                                  uVar1 = 0x33;
                                }
                                if (((((char)local_a8 != '\0') &&
                                     (iVar4 = FUN_0043d660(&local_a8,uVar1), iVar4 != 0)) &&
                                    ((char)local_a8 != '\0')) &&
                                   (((iVar4 = FUN_0043d660(&local_a8,0xe), iVar4 != 0 &&
                                     (iVar4 = FUN_0043dd20(&local_a8,7,"signed_zeros",""),
                                     iVar4 != 0)) &&
                                    (((char)local_a8 != '\0' &&
                                     (iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0)))))) {
                                  uVar1 = 0x32;
                                  if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 6) ==
                                      '\0') {
                                    uVar1 = 0x33;
                                  }
                                  if (((char)local_a8 != '\0') &&
                                     (iVar4 = FUN_0043d660(&local_a8,uVar1), iVar4 != 0)) {
                                    lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    if (*(int *)(lVar7 + 8) != 2) {
                                      iVar4 = FUN_0043e440(&local_a8,"compiler_opt_level",
                                                           "optimization_level");
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if (*(char *)(lVar7 + 0xc) == '\0') {
                                      iVar4 = FUN_0043e440(&local_a8,"mali_bool","optimize_uniforms"
                                                           ,0);
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if (*(char *)(lVar7 + 0xd) == '\0') {
                                      iVar4 = FUN_0043e440(&local_a8,"mali_bool",
                                                           "enable_register_uniform",0);
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if (*(char *)(lVar7 + 0xe) == '\0') {
                                      iVar4 = FUN_0043e440(&local_a8,"mali_bool",
                                                           "enable_register_uniform_realloc",0);
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if (*(char *)(lVar7 + 0xf) != '\0') {
                                      iVar4 = FUN_0043e440(&local_a8,"mali_bool",
                                                           "initialize_register_values",1);
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if (*(char *)(lVar7 + 0x10) != '\0') {
                                      iVar4 = FUN_0043e440(&local_a8,"mali_bool","enable_robustness"
                                                           ,1);
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if (*(char *)(lVar7 + 0x11) != '\0') {
                                      iVar4 = FUN_0043e440(&local_a8,"mali_bool","force_one_view",1)
                                      ;
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if (*(char *)(lVar7 + 0x12) != '\0') {
                                      iVar4 = FUN_0043e440(&local_a8,"mali_bool","paged_uniforms",1)
                                      ;
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if (*(char *)(lVar7 + 0x13) != '\0') {
                                      iVar4 = FUN_0043e440(&local_a8,"mali_bool","aggregated_pilot",
                                                           1);
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if (*(char *)(lVar7 + 0x14) != '\0') {
                                      iVar4 = FUN_0043e440(&local_a8,"mali_bool","essl_on_spirv",1);
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if (*(char *)(lVar7 + 0x15) != '\0') {
                                      iVar4 = FUN_0043e440(&local_a8,"mali_bool","workgroup_offset",
                                                           1);
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if (*(char *)(lVar7 + 0x16) != '\0') {
                                      iVar4 = FUN_0043e440(&local_a8,"mali_bool","internal_shader",1
                                                          );
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if (*(char *)(lVar7 + 0x17) != '\0') {
                                      iVar4 = FUN_0043e440(&local_a8,"mali_bool","gfx_hal",1);
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if (*(char *)(lVar7 + 0x18) == '\0') {
                                      iVar4 = FUN_0043e440(&local_a8,"mali_bool","const_in_fau",0);
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if (*(char *)(lVar7 + 0x19) != '\0') {
                                      iVar4 = FUN_0043e440(&local_a8,"mali_bool",
                                                           "disable_lto_skip_variants",1);
                                      if (iVar4 == 0) goto LAB_00446734;
                                      lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 8);
                                    }
                                    if ((((*(char *)(lVar7 + 0x1a) == '\0') ||
                                         (iVar4 = FUN_0043e440(&local_a8,"mali_bool",
                                                               "improved_subpass_fusion",1),
                                         iVar4 != 0)) && ((char)local_a8 != '\0')) &&
                                       (((iVar4 = FUN_0043d660(&local_a8,0xe), iVar4 != 0 &&
                                         (iVar4 = FUN_0043dd20(&local_a8,7,"backend",""), iVar4 != 0
                                         )) && (((char)local_a8 != '\0' &&
                                                (iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0))))
                                       )) {
                                      if (*(int *)(param_1 + 0x90) == 0) {
                                        pcVar10 = "gles";
                                      }
                                      else {
                                        pcVar10 = "spirv";
                                      }
                                      iVar4 = FUN_0043dd20(&local_a8,7,pcVar10,"","");
                                      if ((((iVar4 != 0) && ((char)local_a8 != '\0')) &&
                                          ((iVar4 = FUN_0043d660(&local_a8,0x16), iVar4 != 0 &&
                                           ((((iVar4 = FUN_0043e0a0(&local_a8,9,"target","",""),
                                              iVar4 != 0 && ((char)local_a8 != '\0')) &&
                                             (iVar4 = FUN_0043d660(&local_a8,0x15), iVar4 != 0)) &&
                                            ((iVar4 = FUN_0043dd20(&local_a8,7,&DAT_011bbf30,"",""),
                                             iVar4 != 0 && ((char)local_a8 != '\0')))))))) &&
                                         (iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0)) {
                                        switch(**(undefined4 **)(param_1 + 0x80)) {
                                        case 1:
                                          pcVar10 = "vertex_shader";
                                          break;
                                        case 2:
                                          pcVar10 = "fragment_shader";
                                          break;
                                        case 3:
                                          pcVar10 = "blend_shader";
                                          break;
                                        case 4:
                                          pcVar10 = "compute_shader";
                                          break;
                                        case 5:
                                          pcVar10 = "tessellation_control_shader";
                                          break;
                                        case 6:
                                          pcVar10 = "tessellation_evaluation_shader";
                                          break;
                                        case 7:
                                          pcVar10 = "geometry_shader";
                                          break;
                                        default:
                                          pcVar10 = "unknown_shader";
                                        }
                                        iVar4 = FUN_0043dd20(&local_a8,7,pcVar10,"","");
                                        if (((((iVar4 != 0) && ((char)local_a8 != '\0')) &&
                                             ((iVar4 = FUN_0043d660(&local_a8,0xe), iVar4 != 0 &&
                                              (((iVar4 = FUN_0043dd20(&local_a8,7,"hw_rev","",""),
                                                iVar4 != 0 && ((char)local_a8 != '\0')) &&
                                               (iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0)))))
                                             ) && ((iVar4 = FUN_0043d800(&local_a8,3,
                                                                         **(undefined4 **)
                                                                           (*(long *)(param_1 + 0x80
                                                                                     ) + 8),1,"","")
                                                   , iVar4 != 0 && ((char)local_a8 != '\0')))) &&
                                           (iVar4 = FUN_0043d660(&local_a8,0x16), iVar4 != 0)) {
                                          lVar7 = *(long *)(param_1 + 0x88);
                                          if (*(long *)(lVar7 + 0x410) == 0) {
LAB_00447d18:
                                            iVar4 = FUN_0043f0e0(&local_a8,
                                                                 *(undefined8 *)(lVar7 + 0x418));
                                            if (iVar4 != 0) {
                                              if ((char)local_a8 == '\0') {
                                                FUN_0043d5a0(local_98,&DAT_011bbe98);
                                              }
                                              lVar7 = *(long *)(param_1 + 0x88);
                                              iVar4 = FUN_004458e0(&local_a8,
                                                                   *(undefined8 *)(lVar7 + 0x2b8),
                                                                   param_3);
                                              if ((((((iVar4 != 0) &&
                                                     (iVar4 = FUN_004458e0(&local_a8,
                                                                           *(undefined8 *)
                                                                            (lVar7 + 0x2c0),param_3)
                                                     , iVar4 != 0)) &&
                                                    (iVar4 = FUN_004458e0(&local_a8,
                                                                          *(undefined8 *)
                                                                           (lVar7 + 0x2c8),param_3),
                                                    iVar4 != 0)) &&
                                                   ((iVar4 = FUN_004458e0(&local_a8,
                                                                          *(undefined8 *)
                                                                           (lVar7 + 0x2d0),param_3),
                                                    iVar4 != 0 &&
                                                    (iVar4 = FUN_004458e0(&local_a8,
                                                                          *(undefined8 *)
                                                                           (lVar7 + 0x2d8),param_3),
                                                    iVar4 != 0)))) &&
                                                  (((iVar4 = FUN_004458e0(&local_a8,
                                                                          *(undefined8 *)
                                                                           (lVar7 + 0x2e0),param_3),
                                                    iVar4 != 0 &&
                                                    ((iVar4 = FUN_004458e0(&local_a8,
                                                                           *(undefined8 *)
                                                                            (lVar7 + 0x2e8),param_3)
                                                     , iVar4 != 0 &&
                                                     (iVar4 = FUN_004458e0(&local_a8,
                                                                           *(undefined8 *)
                                                                            (lVar7 + 0x2f0),param_3)
                                                     , iVar4 != 0)))) &&
                                                   (iVar4 = FUN_004458e0(&local_a8,
                                                                         *(undefined8 *)
                                                                          (lVar7 + 0x2f8),param_3),
                                                   iVar4 != 0)))) &&
                                                 (iVar4 = FUN_004458e0(&local_a8,
                                                                       *(undefined8 *)
                                                                        (lVar7 + 0x300),param_3),
                                                 iVar4 != 0)) {
                                                if ((char)local_a8 == '\0') {
                                                  FUN_0043d4e0(local_98);
                                                  puVar5 = local_98;
                                                  if ((char)local_a8 == '\0') {
                                                    pcVar10 = "\n";
                                                    do {
                                                      cVar3 = *pcVar10;
                                                      if (cVar3 == '\0') break;
                                                      puVar6 = (undefined8 *)puVar5[3];
                                                      uVar11 = *(uint *)(puVar6 + 1);
                                                      if (uVar11 < 0x3f4) {
LAB_004480c8:
                                                        *(uint *)(puVar6 + 1) = uVar11 + 1;
                                                        *(char *)((long)puVar6 + (ulong)uVar11 + 0xc
                                                                 ) = cVar3;
                                                        *(int *)(puVar5 + 4) =
                                                             *(int *)(puVar5 + 4) + 1;
                                                      }
                                                      else {
                                                        puVar6 = (undefined8 *)
                                                                 (*(code *)*puVar5)(0x400);
                                                        if (puVar6 != (undefined8 *)0x0) {
                                                          *(undefined4 *)(puVar6 + 1) = 0;
                                                          *puVar6 = 0;
                                                          *(undefined8 **)puVar5[3] = puVar6;
                                                          puVar5[3] = puVar6;
                                                          uVar11 = *(uint *)(puVar6 + 1);
                                                          goto LAB_004480c8;
                                                        }
                                                        *(undefined1 *)((long)puVar5 + 0x24) = 1;
                                                      }
                                                      pcVar10 = pcVar10 + 1;
                                                    } while (pcVar10 != (char *)0x0);
                                                  }
                                                }
                                                if (param_2 != (long *)0x0) {
                                                  do {
                                                    puVar5 = local_98;
                                                    lVar7 = param_2[1];
                                                    if ((char)local_a8 == '\0') goto LAB_00446734;
                                                    puVar6 = (undefined8 *)local_98[3];
                                                    uVar11 = *(uint *)(puVar6 + 1);
                                                    if (uVar11 < 0x3f4) {
LAB_00447e50:
                                                      *(uint *)(puVar6 + 1) = uVar11 + 1;
                                                      *(undefined1 *)
                                                       ((long)puVar6 + (ulong)uVar11 + 0xc) = 0x2f;
                                                      *(int *)(puVar5 + 4) =
                                                           *(int *)(puVar5 + 4) + 1;
                                                    }
                                                    else {
                                                      puVar6 = (undefined8 *)
                                                               (*(code *)*local_98)(0x400);
                                                      if (puVar6 != (undefined8 *)0x0) {
                                                        *(undefined4 *)(puVar6 + 1) = 0;
                                                        *puVar6 = 0;
                                                        *(undefined8 **)puVar5[3] = puVar6;
                                                        puVar5[3] = puVar6;
                                                        uVar11 = *(uint *)(puVar6 + 1);
                                                        goto LAB_00447e50;
                                                      }
                                                      *(undefined1 *)((long)puVar5 + 0x24) = 1;
                                                    }
                                                    puVar5 = local_98;
                                                    uVar11 = *(uint *)(lVar7 + 0x4c);
                                                    if (1 < uVar11) {
                                                      if ((char)local_a8 == '\0') goto LAB_00446734;
                                                      puVar6 = (undefined8 *)local_98[3];
                                                      uVar11 = *(uint *)(puVar6 + 1);
                                                      if (uVar11 < 0x3f4) {
LAB_00447e94:
                                                        *(uint *)(puVar6 + 1) = uVar11 + 1;
                                                        *(undefined1 *)
                                                         ((long)puVar6 + (ulong)uVar11 + 0xc) = 0x15
                                                        ;
                                                        *(int *)(puVar5 + 4) =
                                                             *(int *)(puVar5 + 4) + 1;
                                                      }
                                                      else {
                                                        puVar6 = (undefined8 *)
                                                                 (*(code *)*local_98)(0x400);
                                                        if (puVar6 != (undefined8 *)0x0) {
                                                          *(undefined4 *)(puVar6 + 1) = 0;
                                                          *puVar6 = 0;
                                                          *(undefined8 **)puVar5[3] = puVar6;
                                                          puVar5[3] = puVar6;
                                                          uVar11 = *(uint *)(puVar6 + 1);
                                                          goto LAB_00447e94;
                                                        }
                                                        *(undefined1 *)((long)puVar5 + 0x24) = 1;
                                                      }
                                                      uVar11 = *(uint *)(lVar7 + 0x4c);
                                                    }
                                                    uVar12 = 0;
                                                    if (uVar11 != 0) {
                                                      do {
                                                        iVar4 = FUN_004400c0(&local_a8,
                                                                             *(undefined4 *)
                                                                              (*(long *)(lVar7 + 
                                                  0x58) + uVar12 * 4));
                                                  puVar5 = local_98;
                                                  if (iVar4 == 0) goto LAB_00446734;
                                                  uVar11 = *(uint *)(lVar7 + 0x4c);
                                                  if ((uint)uVar12 < uVar11 - 1) {
                                                    if ((char)local_a8 == '\0') goto LAB_00446734;
                                                    puVar6 = (undefined8 *)local_98[3];
                                                    uVar11 = *(uint *)(puVar6 + 1);
                                                    if (uVar11 < 0x3f4) {
LAB_00447f04:
                                                      *(uint *)(puVar6 + 1) = uVar11 + 1;
                                                      *(undefined1 *)
                                                       ((long)puVar6 + (ulong)uVar11 + 0xc) = 0xe;
                                                      *(int *)(puVar5 + 4) =
                                                           *(int *)(puVar5 + 4) + 1;
                                                    }
                                                    else {
                                                      puVar6 = (undefined8 *)
                                                               (*(code *)*local_98)(0x400);
                                                      if (puVar6 != (undefined8 *)0x0) {
                                                        *(undefined4 *)(puVar6 + 1) = 0;
                                                        *puVar6 = 0;
                                                        *(undefined8 **)puVar5[3] = puVar6;
                                                        puVar5[3] = puVar6;
                                                        uVar11 = *(uint *)(puVar6 + 1);
                                                        goto LAB_00447f04;
                                                      }
                                                      *(undefined1 *)((long)puVar5 + 0x24) = 1;
                                                    }
                                                    uVar11 = *(uint *)(lVar7 + 0x4c);
                                                  }
                                                  uVar2 = (uint)uVar12 + 1;
                                                  uVar12 = (ulong)uVar2;
                                                  } while (uVar2 < uVar11);
                                                  if ((1 < uVar11) &&
                                                     (((char)local_a8 == '\0' ||
                                                      (iVar4 = FUN_0043d660(&local_a8,0x16),
                                                      iVar4 == 0)))) goto LAB_00446734;
                                                  }
                                                  iVar4 = FUN_0043dee0(&local_a8,8,
                                                                       *(undefined8 *)(lVar7 + 0x30)
                                                                       ," ","");
                                                  if ((iVar4 == 0) ||
                                                     (((char)local_a8 == '\0' ||
                                                      (iVar4 = FUN_0043d660(&local_a8,0x13),
                                                      iVar4 == 0)))) goto LAB_00446734;
                                                  uVar12 = 0;
                                                  if (*(int *)(lVar7 + 0x48) != 0) {
                                                    do {
                                                      iVar4 = FUN_004400c0(&local_a8,
                                                                           *(undefined4 *)
                                                                            (*(long *)(lVar7 + 0x50)
                                                                            + uVar12 * 4));
                                                      puVar5 = local_98;
                                                      if (iVar4 == 0) goto LAB_00446734;
                                                      uVar11 = *(uint *)(lVar7 + 0x48);
                                                      if ((uint)uVar12 < uVar11 - 1) {
                                                        if ((char)local_a8 == '\0')
                                                        goto LAB_00446734;
                                                        puVar6 = (undefined8 *)local_98[3];
                                                        uVar11 = *(uint *)(puVar6 + 1);
                                                        if (uVar11 < 0x3f4) {
LAB_00447fd4:
                                                          *(uint *)(puVar6 + 1) = uVar11 + 1;
                                                          *(undefined1 *)
                                                           ((long)puVar6 + (ulong)uVar11 + 0xc) =
                                                               0xe;
                                                          *(int *)(puVar5 + 4) =
                                                               *(int *)(puVar5 + 4) + 1;
                                                        }
                                                        else {
                                                          puVar6 = (undefined8 *)
                                                                   (*(code *)*local_98)(0x400);
                                                          if (puVar6 != (undefined8 *)0x0) {
                                                            *(undefined4 *)(puVar6 + 1) = 0;
                                                            *puVar6 = 0;
                                                            *(undefined8 **)puVar5[3] = puVar6;
                                                            puVar5[3] = puVar6;
                                                            uVar11 = *(uint *)(puVar6 + 1);
                                                            goto LAB_00447fd4;
                                                          }
                                                          *(undefined1 *)((long)puVar5 + 0x24) = 1;
                                                        }
                                                        uVar11 = *(uint *)(lVar7 + 0x48);
                                                      }
                                                      uVar2 = (uint)uVar12 + 1;
                                                      uVar12 = (ulong)uVar2;
                                                    } while (uVar2 < uVar11);
                                                  }
                                                  if (((((char)local_a8 == '\0') ||
                                                       (iVar4 = FUN_0043d660(&local_a8,0x14),
                                                       iVar4 == 0)) ||
                                                      ((*(char *)(lVar7 + 0xe0) != '\0' &&
                                                       (((char)local_a8 == '\0' ||
                                                        (iVar4 = FUN_0043d660(&local_a8,0x37),
                                                        iVar4 == 0)))))) ||
                                                     (((*(char *)(lVar7 + 0xe1) != '\0' &&
                                                       (((char)local_a8 == '\0' ||
                                                        (iVar4 = FUN_0043d660(&local_a8,0x38),
                                                        iVar4 == 0)))) ||
                                                      ((iVar4 = FUN_0043f0e0(&local_a8,
                                                                             *(undefined8 *)
                                                                              (lVar7 + 0xe8)),
                                                       iVar4 == 0 ||
                                                       (((char)local_a8 == '\0' ||
                                                        (iVar4 = FUN_0043d660(&local_a8,0x15),
                                                        iVar4 == 0)))))))) goto LAB_00446734;
                                                  FUN_00513e00(auStack_40,local_a0);
                                                  for (lVar13 = *(long *)(**(long **)(lVar7 + 0xb8)
                                                                         + 0x38); lVar13 != 0;
                                                      lVar13 = *(long *)(lVar13 + 0x18)) {
                                                    iVar4 = FUN_00513ea0(auStack_40,lVar13);
                                                    if (iVar4 == 0) goto LAB_00446734;
                                                  }
                                                  iVar4 = FUN_004c3060(local_a0,lVar7,auStack_60);
                                                  if (iVar4 == 0) goto LAB_00446734;
                                                  while (lVar7 = FUN_004c3260(auStack_60),
                                                        lVar7 != 0) {
                                                    iVar4 = FUN_00441660(&local_a8,lVar7);
                                                    if (iVar4 == 0) goto LAB_00446734;
                                                    FUN_00513ec0(auStack_40,lVar7);
                                                  }
                                                  thunk_FUN_0053c2a0(auStack_b8,auStack_40);
                                                  while (lVar7 = FUN_00513f20(auStack_b8),
                                                        lVar7 != 0) {
                                                    iVar4 = FUN_00441660(&local_a8,lVar7);
                                                    if (iVar4 == 0) goto LAB_00446734;
                                                  }
                                                  if (((char)local_a8 == '\0') ||
                                                     (iVar4 = FUN_0043d660(&local_a8,0x16),
                                                     iVar4 == 0)) goto LAB_00446734;
                                                  param_2 = (long *)*param_2;
                                                  } while (param_2 != (long *)0x0);
                                                }
                                                goto LAB_00446740;
                                              }
                                            }
                                          }
                                          else {
                                            iVar4 = FUN_0043e0a0(&local_a8,9,"structured_buffer","",
                                                                 "");
                                            if (((((iVar4 != 0) && ((char)local_a8 != '\0')) &&
                                                 ((iVar4 = FUN_0043d660(&local_a8,0x15), iVar4 != 0
                                                  && (((iVar4 = FUN_0043dd20(&local_a8,7,
                                                                             "nb_input_buffers","",
                                                                             ""), iVar4 != 0 &&
                                                       ((char)local_a8 != '\0')) &&
                                                      (iVar4 = FUN_0043d660(&local_a8,0xd),
                                                      iVar4 != 0)))))) &&
                                                ((iVar4 = FUN_0043d800(&local_a8,3,
                                                                       *(undefined4 *)
                                                                        (*(long *)(*(long *)(param_1
                                                                                            + 0x88)
                                                                                  + 0x410) + 0x14),0
                                                                       ,"",""), iVar4 != 0 &&
                                                 ((char)local_a8 != '\0')))) &&
                                               ((iVar4 = FUN_0043d660(&local_a8,0xe), iVar4 != 0 &&
                                                (((iVar4 = FUN_0043dd20(&local_a8,7,
                                                                                                                                                
                                                  "nb_input_structured_buffer_elements","",""),
                                                  iVar4 != 0 && ((char)local_a8 != '\0')) &&
                                                 ((iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0
                                                  && ((((((iVar4 = FUN_0043d800(&local_a8,3,
                                                                                *(undefined4 *)
                                                                                 (*(long *)(*(long *
                                                  )(param_1 + 0x88) + 0x410) + 0x10),0,"",""),
                                                  iVar4 != 0 && ((char)local_a8 != '\0')) &&
                                                  (iVar4 = FUN_0043d660(&local_a8,0xe), iVar4 != 0))
                                                  && ((iVar4 = FUN_0043dd20(&local_a8,7,
                                                                                                                                                        
                                                  "input_structured_buffer_elements","",""),
                                                  iVar4 != 0 && ((char)local_a8 != '\0')))) &&
                                                  (iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0))
                                                  && (((char)local_a8 != '\0' &&
                                                      (iVar4 = FUN_0043d660(&local_a8,0x15),
                                                      iVar4 != 0)))))))))))) {
                                              puVar5 = *(undefined8 **)
                                                        (*(long *)(param_1 + 0x88) + 0x410);
                                              if (*(int *)(puVar5 + 2) == 0) {
LAB_00447900:
                                                if ((((((char)local_a8 != '\0') &&
                                                      (iVar4 = FUN_0043d660(&local_a8,0x16),
                                                      iVar4 != 0)) &&
                                                     (((char)local_a8 != '\0' &&
                                                      ((iVar4 = FUN_0043d660(&local_a8,0xe),
                                                       iVar4 != 0 &&
                                                       (iVar4 = FUN_0043dd20(&local_a8,7,
                                                                             "per_instance_buffer",
                                                                             ""), iVar4 != 0))))))
                                                    && ((char)local_a8 != '\0')) &&
                                                   (((iVar4 = FUN_0043d660(&local_a8,0xd),
                                                     iVar4 != 0 && ((char)local_a8 != '\0')) &&
                                                    (iVar4 = FUN_0043d660(&local_a8,0x15),
                                                    iVar4 != 0)))) {
                                                  uVar11 = 0;
                                                  cVar3 = '\0';
                                                  while( true ) {
                                                    lVar7 = *(long *)(param_1 + 0x88);
                                                    if (*(uint *)(*(long *)(lVar7 + 0x410) + 0x14)
                                                        <= uVar11) break;
                                                    if (uVar11 != 0) {
                                                      if (((char)local_a8 == '\0') ||
                                                         (iVar4 = FUN_0043d660(&local_a8,0xe),
                                                         iVar4 == 0)) goto LAB_00446734;
                                                      lVar7 = *(long *)(param_1 + 0x88);
                                                    }
                                                    lVar7 = *(long *)(*(long *)(lVar7 + 0x410) + 8);
                                                    if (lVar7 != 0) {
                                                      cVar3 = *(char *)(lVar7 + (ulong)uVar11);
                                                    }
                                                    uVar1 = 0x32;
                                                    if (cVar3 == '\0') {
                                                      uVar1 = 0x33;
                                                    }
                                                    if (((char)local_a8 == '\0') ||
                                                       (iVar4 = FUN_0043d660(&local_a8,uVar1),
                                                       iVar4 == 0)) goto LAB_00446734;
                                                    uVar11 = uVar11 + 1;
                                                  }
                                                  if ((((char)local_a8 != '\0') &&
                                                      (iVar4 = FUN_0043d660(&local_a8,0x16),
                                                      iVar4 != 0)) &&
                                                     (((((char)local_a8 != '\0' &&
                                                        ((iVar4 = FUN_0043d660(&local_a8,0xe),
                                                         iVar4 != 0 &&
                                                         (iVar4 = FUN_0043dd20(&local_a8,7,
                                                                                                                                                              
                                                  "attribute_location_to_buffer_element",""),
                                                  iVar4 != 0)))) && ((char)local_a8 != '\0')) &&
                                                  (((iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0
                                                    && ((char)local_a8 != '\0')) &&
                                                   (iVar4 = FUN_0043d660(&local_a8,0x15), iVar4 != 0
                                                   )))))) {
                                                    lVar7 = 0;
                                                    uVar9 = 0xffff;
                                                    while( true ) {
                                                      lVar13 = *(long *)(*(long *)(*(long *)(param_1
                                                                                            + 0x88)
                                                                                  + 0x410) + 0x18);
                                                      if (lVar13 != 0) {
                                                        uVar9 = *(undefined4 *)(lVar13 + lVar7 * 4);
                                                      }
                                                      iVar4 = FUN_0043d800(&local_a8,3,uVar9,1,"",""
                                                                          );
                                                      if (iVar4 == 0) goto LAB_00446734;
                                                      if (lVar7 == 0xf) break;
                                                      if (((char)local_a8 == '\0') ||
                                                         (iVar4 = FUN_0043d660(&local_a8,0xe),
                                                         iVar4 == 0)) goto LAB_00446734;
                                                      lVar7 = lVar7 + 1;
                                                    }
                                                    if (((((char)local_a8 != '\0') &&
                                                         (iVar4 = FUN_0043d660(&local_a8,0x16),
                                                         iVar4 != 0)) &&
                                                        (((char)local_a8 != '\0' &&
                                                         ((iVar4 = FUN_0043d660(&local_a8,0xe),
                                                          iVar4 != 0 &&
                                                          (iVar4 = FUN_0043dd20(&local_a8,7,
                                                                                                                                                                
                                                  "use_output_structured_buffer_vert","",""),
                                                  iVar4 != 0)))))) &&
                                                  (((char)local_a8 != '\0' &&
                                                   (iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0)
                                                   ))) {
                                                    uVar1 = 0x32;
                                                    if (*(char *)(*(long *)(*(long *)(param_1 + 0x88
                                                                                     ) + 0x410) +
                                                                 0x20) == '\0') {
                                                      uVar1 = 0x33;
                                                    }
                                                    if ((((((char)local_a8 != '\0') &&
                                                          (iVar4 = FUN_0043d660(&local_a8,uVar1),
                                                          iVar4 != 0)) && ((char)local_a8 != '\0'))
                                                        && ((iVar4 = FUN_0043d660(&local_a8,0xe),
                                                            iVar4 != 0 &&
                                                            (iVar4 = FUN_0043dd20(&local_a8,7,
                                                                                                                                                                    
                                                  "use_output_structured_buffer_tesc",""),
                                                  iVar4 != 0)))) &&
                                                  (((char)local_a8 != '\0' &&
                                                   (iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0)
                                                   ))) {
                                                    uVar1 = 0x32;
                                                    if (*(char *)(*(long *)(*(long *)(param_1 + 0x88
                                                                                     ) + 0x410) +
                                                                 0x21) == '\0') {
                                                      uVar1 = 0x33;
                                                    }
                                                    if (((((char)local_a8 != '\0') &&
                                                         (iVar4 = FUN_0043d660(&local_a8,uVar1),
                                                         iVar4 != 0)) &&
                                                        (((char)local_a8 != '\0' &&
                                                         (((iVar4 = FUN_0043d660(&local_a8,0xe),
                                                           iVar4 != 0 &&
                                                           (iVar4 = FUN_0043dd20(&local_a8,7,
                                                                                                                                                                  
                                                  "use_output_structured_buffer_tese","",""),
                                                  iVar4 != 0)) && ((char)local_a8 != '\0')))))) &&
                                                  (iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0))
                                                  {
                                                    uVar1 = 0x32;
                                                    if (*(char *)(*(long *)(*(long *)(param_1 + 0x88
                                                                                     ) + 0x410) +
                                                                 0x22) == '\0') {
                                                      uVar1 = 0x33;
                                                    }
                                                    if (((((char)local_a8 != '\0') &&
                                                         (iVar4 = FUN_0043d660(&local_a8,uVar1),
                                                         iVar4 != 0)) &&
                                                        (((char)local_a8 != '\0' &&
                                                         ((iVar4 = FUN_0043d660(&local_a8,0xe),
                                                          iVar4 != 0 &&
                                                          (iVar4 = FUN_0043dd20(&local_a8,7,
                                                                                                                                                                
                                                  "use_output_structured_buffer_geom","",""),
                                                  iVar4 != 0)))))) &&
                                                  (((char)local_a8 != '\0' &&
                                                   (iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 != 0)
                                                   ))) {
                                                    uVar1 = 0x32;
                                                    if (*(char *)(*(long *)(*(long *)(param_1 + 0x88
                                                                                     ) + 0x410) +
                                                                 0x23) == '\0') {
                                                      uVar1 = 0x33;
                                                    }
                                                    if (((((char)local_a8 != '\0') &&
                                                         (iVar4 = FUN_0043d660(&local_a8,uVar1),
                                                         iVar4 != 0)) && ((char)local_a8 != '\0'))
                                                       && (iVar4 = FUN_0043d660(&local_a8,0x16),
                                                          iVar4 != 0)) {
                                                      lVar7 = *(long *)(param_1 + 0x88);
                                                      goto LAB_00447d18;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                              else {
                                                puVar15 = (undefined4 *)*puVar5;
                                                uVar11 = 0;
                                                while (((((char)local_a8 != '\0' &&
                                                         (iVar4 = FUN_0043d660(&local_a8,0x15),
                                                         iVar4 != 0)) &&
                                                        (iVar4 = FUN_0043dd20(&local_a8,7,
                                                                              "buffer_index",""),
                                                        iVar4 != 0)) &&
                                                       (((char)local_a8 != '\0' &&
                                                        (iVar4 = FUN_0043d660(&local_a8,0xd),
                                                        iVar4 != 0))))) {
                                                  uVar9 = 0xffffffff;
                                                  if (puVar15 != (undefined4 *)0x0) {
                                                    uVar9 = *puVar15;
                                                  }
                                                  iVar4 = FUN_0043d800(&local_a8,3,uVar9,1,"","");
                                                  if (((iVar4 == 0) || ((char)local_a8 == '\0')) ||
                                                     ((iVar4 = FUN_0043d660(&local_a8,0xe),
                                                      iVar4 == 0 ||
                                                      (((iVar4 = FUN_0043dd20(&local_a8,7,
                                                                              "structure_offset","",
                                                                              ""), iVar4 == 0 ||
                                                        ((char)local_a8 == '\0')) ||
                                                       (iVar4 = FUN_0043d660(&local_a8,0xd),
                                                       iVar4 == 0)))))) break;
                                                  uVar9 = 0;
                                                  if (puVar15 != (undefined4 *)0x0) {
                                                    uVar9 = puVar15[1];
                                                  }
                                                  iVar4 = FUN_0043d800(&local_a8,3,uVar9,1,"","");
                                                  if ((((iVar4 == 0) || ((char)local_a8 == '\0')) ||
                                                      ((iVar4 = FUN_0043d660(&local_a8,0xe),
                                                       iVar4 == 0 ||
                                                       ((iVar4 = FUN_0043dd20(&local_a8,7,
                                                                                                                                                            
                                                  "pixel_format_specifier","",""), iVar4 == 0 ||
                                                  ((char)local_a8 == '\0')))))) ||
                                                  (iVar4 = FUN_0043d660(&local_a8,0xd), iVar4 == 0))
                                                  break;
                                                  uVar9 = 0;
                                                  if (puVar15 != (undefined4 *)0x0) {
                                                    uVar9 = puVar15[2];
                                                  }
                                                  iVar4 = FUN_0043d800(&local_a8,3,uVar9,1,"");
                                                  if (((iVar4 == 0) || ((char)local_a8 == '\0')) ||
                                                     (iVar4 = FUN_0043d660(&local_a8,0x16),
                                                     iVar4 == 0)) break;
                                                  uVar11 = uVar11 + 1;
                                                  plVar8 = *(long **)(*(long *)(param_1 + 0x88) +
                                                                     0x410);
                                                  if (*(uint *)(plVar8 + 2) <= uVar11)
                                                  goto LAB_00447900;
                                                  puVar15 = (undefined4 *)
                                                            (*plVar8 + (ulong)uVar11 * 0xc);
                                                  if ((uVar11 != 0) &&
                                                     (((char)local_a8 == '\0' ||
                                                      (iVar4 = FUN_0043d660(&local_a8,0xe),
                                                      iVar4 == 0)))) break;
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
                }
              }
            }
          }
        }
      }
LAB_00446734:
      *(undefined1 *)((long)local_98 + 0x24) = 1;
      goto LAB_00446740;
    }
    (*(code *)puVar5[1])(puVar5);
  }
  local_98 = (undefined8 *)0x0;
LAB_00446740:
  FUN_003d5780(auStack_78);
  puVar5 = local_98;
  if (local_98 != (undefined8 *)0x0) {
    if (*(char *)((long)local_98 + 0x24) == '\0') {
      lVar7 = (*(code *)*local_98)(*(undefined4 *)(local_98 + 4));
      if (lVar7 != 0) {
        uVar12 = 0;
        *param_4 = *(undefined4 *)(puVar5 + 4);
        plVar8 = (long *)puVar5[2];
        while (plVar8 != (long *)0x0) {
          lVar13 = *plVar8;
          memcpy((void *)(lVar7 + uVar12),(void *)((long)plVar8 + 0xc),(ulong)*(uint *)(plVar8 + 1))
          ;
          uVar12 = (ulong)(uint)((int)uVar12 + *(int *)(plVar8 + 1));
          (*(code *)puVar5[1])(plVar8);
          plVar8 = (long *)lVar13;
        }
        (*(code *)puVar5[1])(puVar5);
        return lVar7;
      }
      plVar8 = (long *)puVar5[2];
      while (plVar8 != (long *)0x0) {
        plVar8 = (long *)*plVar8;
        (*(code *)puVar5[1])();
      }
    }
    else {
      plVar8 = (long *)local_98[2];
      while (plVar8 != (long *)0x0) {
        plVar8 = (long *)*plVar8;
        (*(code *)puVar5[1])();
      }
    }
    (*(code *)puVar5[1])(puVar5);
  }
  return 0;
}

