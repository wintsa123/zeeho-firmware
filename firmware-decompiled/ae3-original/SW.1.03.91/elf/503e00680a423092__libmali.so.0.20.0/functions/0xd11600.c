// 功能：功能未能确认；检查 *param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d11600
// address: 0xd11600
// body: available
// range: 0xd11600-0xd119fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00d11600(long param_1,long param_2,uint *param_3)

{
  byte bVar1;
  ulong uVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  ulong extraout_x1;
  long lVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long local_d0;
  long *local_c8;
  undefined8 local_c0;
  int local_b8;
  int local_a8;
  undefined1 *local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  if (param_1 == param_2) {
    return 0;
  }
  lVar15 = *(long *)(param_1 + 0x28);
  lVar16 = *(long *)(param_2 + 0x28);
  uVar6 = FUN_00e7d0bc(lVar15);
  FUN_009b6ee4(lVar15);
  local_a0 = auStack_80;
  local_90 = 0x10;
  local_8c = 0;
  local_88 = 0;
  local_98 = local_a0;
  FUN_00d02208(&local_a0,uVar6,extraout_x1 & 0xffffffff);
  FUN_00bacc00(&local_c0,lVar16);
  if (local_a8 == local_b8) {
    uVar13 = 1;
  }
  else {
    uVar13 = 0;
    iVar12 = local_b8;
    do {
      local_d0 = FUN_00ecf01c(local_c0,iVar12);
      iVar5 = FUN_009b80e4(&local_a0,local_d0);
      if (iVar5 != 0) {
        lVar14 = *(long *)(local_d0 + 0x30);
joined_r0x00d116ec:
        do {
          if (lVar14 == 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xd117d8);
            (*pcVar3)();
          }
          if (*(char *)(lVar14 + -8) != 'N') break;
          lVar9 = lVar14 + -0x18;
          uVar2 = (ulong)*(uint *)(lVar14 + -4) & 0xfffffff;
          uVar10 = (uint)uVar2;
          if (uVar10 == 0) {
            if ((*(byte *)(lVar14 + -1) >> 6 & 1) == 0) {
              lVar7 = 0x17ffffffe8;
              lVar11 = *(long *)(lVar14 + 0x17ffffffd0);
            }
            else {
              lVar9 = *(long *)(lVar14 + -0x20);
              lVar7 = 0x17ffffffe8;
              lVar11 = *(long *)(lVar9 + 0x17ffffffe8);
            }
          }
          else {
            bVar1 = *(byte *)(lVar14 + -1) & 0x40;
            lVar7 = (ulong)*(uint *)(lVar14 + 0x20) * 0x18;
            if (bVar1 == 0) {
              uVar8 = 0;
              lVar7 = lVar9 + lVar7 + uVar2 * -0x18;
              do {
                if (lVar15 == *(long *)(lVar7 + 8)) {
                  lVar7 = (ulong)uVar8 * 0x18;
                  goto LAB_00d11758;
                }
                uVar8 = uVar8 + 1;
                lVar7 = lVar7 + 8;
              } while (uVar10 != uVar8);
            }
            else {
              uVar8 = 0;
              lVar7 = *(long *)(lVar14 + -0x20) + lVar7;
              do {
                if (lVar15 == *(long *)(lVar7 + 8)) {
                  lVar7 = (ulong)uVar8 * 0x18;
                  goto LAB_00d11758;
                }
                uVar8 = uVar8 + 1;
                lVar7 = lVar7 + 8;
              } while (uVar10 != uVar8);
            }
            lVar7 = 0x17ffffffe8;
LAB_00d11758:
            if (bVar1 == 0) {
              uVar8 = 0;
              lVar11 = *(long *)(lVar9 + lVar7 + uVar2 * -0x18);
              do {
                if (lVar16 == *(long *)(lVar9 + (ulong)*(uint *)(lVar14 + 0x20) * 0x18 + 8 +
                                                (ulong)uVar8 * 8 + uVar2 * -0x18)) {
                  lVar7 = (ulong)uVar8 * 0x18;
                  lVar9 = lVar9 + uVar2 * -0x18;
                  goto LAB_00d11798;
                }
                uVar8 = uVar8 + 1;
              } while (uVar10 != uVar8);
              lVar9 = lVar9 + uVar2 * -0x18;
              lVar7 = 0x17ffffffe8;
            }
            else {
              lVar9 = *(long *)(lVar14 + -0x20);
              uVar8 = 0;
              lVar11 = *(long *)(lVar9 + lVar7);
              do {
                if (lVar16 == *(long *)(lVar9 + (ulong)*(uint *)(lVar14 + 0x20) * 0x18 + 8 +
                                                (ulong)uVar8 * 8)) {
                  lVar7 = (ulong)uVar8 * 0x18;
                  goto LAB_00d11798;
                }
                uVar8 = uVar8 + 1;
              } while (uVar10 != uVar8);
              lVar7 = 0x17ffffffe8;
            }
          }
LAB_00d11798:
          if (lVar11 != *(long *)(lVar9 + lVar7)) {
            if ((param_3 != (uint *)0x0) &&
               (cVar4 = FUN_00bc0428(param_3,&local_d0,&local_c8), cVar4 == '\0')) {
              iVar5 = (*param_3 >> 1) + 1;
              if ((*param_3 & 1) == 0) {
                uVar13 = param_3[4];
                if ((uint)(iVar5 * 4) < uVar13 * 3) goto LAB_00d11800;
LAB_00d1195c:
                uVar13 = uVar13 * 2;
LAB_00d11960:
                FUN_00bc63fc(param_3,uVar13);
                FUN_00bc0428(param_3,&local_d0,&local_c8);
                iVar5 = (*param_3 >> 1) + 1;
              }
              else {
                uVar13 = 4;
                if (0xb < (uint)(iVar5 * 4)) goto LAB_00d1195c;
LAB_00d11800:
                if (uVar13 - (iVar5 + param_3[1]) <= uVar13 >> 3) goto LAB_00d11960;
              }
              *param_3 = *param_3 & 1 | iVar5 << 1;
              if (*local_c8 != -8) {
                param_3[1] = param_3[1] - 1;
              }
              *local_c8 = local_d0;
              uVar13 = 1;
              FUN_00bbdcf8(param_3 + 10,&local_d0);
              lVar14 = *(long *)(lVar14 + 8);
              goto joined_r0x00d116ec;
            }
            uVar13 = 1;
          }
          lVar14 = *(long *)(lVar14 + 8);
        } while( true );
      }
      iVar12 = iVar12 + 1;
    } while (local_a8 != iVar12);
    uVar13 = uVar13 ^ 1;
  }
  if (local_a0 != local_98) {
    free(local_98);
  }
  return uVar13;
}

