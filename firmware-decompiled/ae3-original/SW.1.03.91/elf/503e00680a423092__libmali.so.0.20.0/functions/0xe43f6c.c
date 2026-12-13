// 功能：功能未能确认；根据 *(byte *)(plVar14 + 4) & 0xf 分派处理分支。
// rea decompile_all
// name: FUN_00e43f6c
// address: 0xe43f6c
// body: available
// range: 0xe43f6c-0xe44617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00e43f6c(undefined8 param_1,long param_2,long param_3)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  byte bVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  undefined1 auVar16 [12];
  undefined8 local_1b0;
  long *local_1a8;
  undefined8 *local_1a0;
  uint local_198;
  undefined4 local_194;
  undefined8 local_190 [4];
  long *local_170;
  uint local_168;
  undefined4 local_164;
  long local_160 [4];
  undefined1 *local_140;
  uint local_138;
  undefined4 local_134;
  undefined1 auStack_130 [32];
  long local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  long *local_f0;
  undefined1 local_e8;
  long *local_e0;
  long *local_d8;
  uint local_d0;
  uint local_cc;
  undefined4 local_c8;
  long alStack_c0 [4];
  undefined1 *local_a0;
  undefined1 *local_98;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  local_190[0] = param_1;
  local_1a0 = local_190;
  local_198 = 1;
  local_198 = 1;
  local_a0 = auStack_80;
  local_98 = auStack_80;
  local_90 = 0x10;
  local_8c = 0;
  local_88 = 0;
  local_194 = 4;
  do {
    uVar9 = (ulong)local_198;
    local_198 = local_198 - 1;
    local_140 = auStack_130;
    local_e0 = alStack_c0;
    lVar12 = 1;
    local_1b0 = local_1a0[uVar9 - 1];
    local_168 = 0;
    local_164 = 4;
    local_d0 = 4;
    local_cc = 0;
    local_c8 = 0;
    local_138 = 0;
    local_134 = 4;
    local_170 = local_160;
    local_d8 = local_e0;
    FUN_00771b00(&local_140,&local_1b0);
LAB_00e440d4:
    do {
      uVar9 = (ulong)local_138;
      local_138 = local_138 - 1;
      local_1a8 = *(long **)(local_140 + uVar9 * 8 + -8);
      plVar14 = local_1a8;
      if (*(char *)(*local_1a8 + 8) == '\x0f') {
        plVar13 = (long *)&DAT_00000006;
        plVar15 = (long *)&DAT_00000018;
        do {
          bVar1 = *(byte *)(plVar14 + 2);
          if (bVar1 < 0x18) {
            if (bVar1 != 5) {
              if (bVar1 != 1) goto LAB_00e44328;
              switch(*(byte *)(plVar14 + 4) & 0xf) {
              case 0:
              case 1:
              case 3:
              case 5:
              case 6:
              case 7:
              case 8:
                plVar5 = (long *)plVar14[-3];
                goto LAB_00e44304;
              case 2:
              case 4:
              case 9:
              case 10:
                goto switchD_00e444c8_caseD_2;
              default:
                goto switchD_00e444c8_default;
              }
            }
            sVar2 = *(short *)((long)plVar14 + 0x12);
            if (sVar2 != 0x21) {
              if ((sVar2 == 0x30) || (sVar2 == 0x31)) goto LAB_00e442f8;
              break;
            }
LAB_00e4435c:
            if ((*(byte *)((long)plVar14 + 0x17) >> 6 & 1) == 0) {
              plVar5 = (long *)plVar14[((ulong)*(uint *)((long)plVar14 + 0x14) & 0xfffffff) * -3];
            }
            else {
              plVar5 = *(long **)plVar14[-1];
            }
          }
          else {
            if (bVar1 == 0x39) goto LAB_00e4435c;
            if ((bVar1 == 0x48) || (bVar1 == 0x49)) {
LAB_00e442f8:
              plVar5 = (long *)FUN_00e40e70(plVar14);
            }
            else {
LAB_00e44328:
              if ((bVar1 == 0x36) || (bVar1 < 0x18)) break;
              if ((bVar1 == 0x4f) || (bVar1 == 0x1d)) {
                plVar5 = (long *)FUN_00e43014(plVar14);
                if (plVar5 != (long *)0x0) goto LAB_00e44304;
                if (*(byte *)(plVar14 + 2) < 0x18) break;
              }
              local_108 = 0;
              local_100 = 0;
              local_f8 = 0;
              local_e8 = 1;
              local_110 = param_3;
              local_f0 = plVar14;
              plVar5 = (long *)FUN_00da61d8(plVar14,&local_110,0);
              if (plVar5 == (long *)0x0) break;
            }
          }
LAB_00e44304:
          uVar7 = (int)plVar13 - 1;
          plVar13 = (long *)(ulong)uVar7;
          plVar14 = plVar5;
        } while (uVar7 != 0);
      }
switchD_00e444c8_caseD_2:
      local_1a8 = plVar14;
      auVar16 = FUN_005deaf0(&local_e0,plVar14);
      plVar13 = local_1a8;
      plVar14 = auVar16._0_8_;
      if (local_e0 == local_d8) {
        plVar15 = local_e0 + local_cc;
      }
      else {
        plVar15 = local_d8 + local_d0;
      }
      if (plVar14 != plVar15) {
        lVar4 = *plVar14;
        while ((lVar4 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar15))) {
          lVar4 = *plVar14;
        }
      }
      if ((auVar16._8_4_ & 0xff) != 0) {
        if ((char)local_1a8[2] == 'P') {
          local_110 = local_1a8[-6];
          FUN_00771b00(&local_140,&local_110);
          local_110 = plVar13[-3];
          FUN_00771b00(&local_140,&local_110);
          if (local_138 == 0) break;
          goto LAB_00e440d4;
        }
        if ((char)local_1a8[2] == 'N') {
          if ((*(byte *)((long)local_1a8 + 0x17) >> 6 & 1) == 0) {
            uVar9 = (ulong)*(uint *)((long)local_1a8 + 0x14) & 0xfffffff;
            plVar14 = local_1a8 + uVar9 * -3;
          }
          else {
            plVar14 = (long *)local_1a8[-1];
            uVar9 = (ulong)*(uint *)((long)local_1a8 + 0x14) & 0xfffffff;
          }
          plVar13 = plVar14 + uVar9 * 3;
          for (; plVar14 != plVar13; plVar14 = plVar14 + 3) {
            local_110 = *plVar14;
            FUN_00771b00(&local_140,&local_110);
          }
        }
        else {
          FUN_00771b00(&local_170,&local_1a8);
        }
      }
    } while (local_138 != 0);
    if (local_140 != auStack_130) {
      free(local_140);
    }
    if (local_e0 != local_d8) {
      free(local_d8);
    }
    plVar13 = local_170 + local_168;
    if (local_170 != plVar13) {
      lVar12 = 0x18;
      plVar14 = local_170;
      do {
        while( true ) {
          plVar15 = (long *)*plVar14;
          auVar16 = FUN_005deaf0(&local_a0,plVar15);
          plVar5 = auVar16._0_8_;
          if (local_a0 == local_98) {
            plVar11 = (long *)(local_a0 + (ulong)local_8c * 8);
          }
          else {
            plVar11 = (long *)(local_98 + (ulong)local_90 * 8);
          }
          if (plVar5 != plVar11) {
            lVar4 = *plVar5;
            while ((lVar4 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar11))) {
              lVar4 = *plVar5;
            }
          }
          if ((auVar16._8_4_ & 0xff) == 0) break;
          bVar1 = *(byte *)(plVar15 + 2);
          if (bVar1 < 0x18) {
            if ((bVar1 == 5) && (*(short *)((long)plVar15 + 0x12) == 0x2f)) goto LAB_00e44268;
LAB_00e441d0:
            cVar3 = FUN_00d3d4a4(plVar15);
            if (cVar3 != '\0') {
              local_e0 = plVar15;
              FUN_00771b00(param_2,&local_e0);
              break;
            }
            *(undefined4 *)(param_2 + 8) = 0;
            uVar6 = 0;
            if (local_170 != local_160) {
              free(local_170);
            }
            goto LAB_00e44540;
          }
          if (bVar1 != 0x47) goto LAB_00e441d0;
LAB_00e44268:
          plVar5 = (long *)FUN_00e40e70(plVar15);
          uVar7 = (uint)*(byte *)(plVar5 + 2);
          if (0x17 < *(byte *)(plVar5 + 2)) goto LAB_00e4444c;
LAB_00e4427c:
          if (uVar7 == 5) {
            uVar7 = (uint)*(ushort *)((long)plVar5 + 0x12);
            if (*(ushort *)((long)plVar5 + 0x12) != 0x2e) {
              do {
                if (uVar7 != 0xc) goto LAB_00e44284;
                bVar1 = *(byte *)((long)plVar5 + 0x17) & 0x40;
                if (bVar1 == 0) {
                  puVar8 = (undefined8 *)
                           ((long)plVar5 -
                           ((ulong)*(uint *)((long)plVar5 + 0x14) & 0xfffffff) * lVar12);
                  lVar4 = puVar8[3];
                  bVar10 = *(byte *)(lVar4 + 0x10);
                  if (bVar10 == 0xd) goto LAB_00e4447c;
LAB_00e44418:
                  if (bVar10 < 0x18) {
                    if ((bVar10 != 5) || (*(short *)(lVar4 + 0x12) != 0x10)) goto LAB_00e44284;
                  }
                  else if ((bVar10 != 0x28) && (bVar10 != 0x4e)) goto LAB_00e44284;
                  if (bVar1 == 0) {
                    plVar5 = *(long **)((long)plVar5 -
                                       ((ulong)*(uint *)((long)plVar5 + 0x14) & 0xfffffff) * lVar12)
                    ;
                  }
                  else {
                    plVar5 = *(long **)plVar5[-1];
                  }
                }
                else {
                  puVar8 = (undefined8 *)plVar5[-1];
                  lVar4 = puVar8[3];
                  bVar10 = *(byte *)(lVar4 + 0x10);
                  if (bVar10 != 0xd) goto LAB_00e44418;
LAB_00e4447c:
                  plVar5 = (long *)*puVar8;
                }
                uVar7 = (uint)*(byte *)(plVar5 + 2);
                if (*(byte *)(plVar5 + 2) < 0x18) goto LAB_00e4427c;
LAB_00e4444c:
                if (uVar7 == 0x46) break;
                uVar7 = uVar7 - 0x18;
              } while( true );
            }
switchD_00e444c8_default:
            plVar5 = (long *)FUN_00e40e70();
          }
LAB_00e44284:
          local_e0 = plVar5;
          if (*(char *)(*plVar5 + 8) != '\x0f') goto LAB_00e441d0;
          plVar14 = plVar14 + 1;
          FUN_00d46018(&local_1a0,&local_e0);
          if (plVar13 == plVar14) goto LAB_00e442b4;
        }
        plVar14 = plVar14 + 1;
      } while (plVar13 != plVar14);
    }
LAB_00e442b4:
    if (local_170 != local_160) {
      free(local_170);
    }
    if (local_198 == 0) {
      uVar6 = 1;
LAB_00e44540:
      if (local_1a0 != local_190) {
        free(local_1a0);
      }
      if (local_a0 != local_98) {
        free(local_98);
      }
      return uVar6;
    }
  } while( true );
}

