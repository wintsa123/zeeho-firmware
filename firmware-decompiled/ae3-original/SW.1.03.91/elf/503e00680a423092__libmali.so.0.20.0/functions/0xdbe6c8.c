// 功能：功能未能确认；检查 local_220[0] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00dbe6c8
// address: 0xdbe6c8
// body: available
// range: 0xdbe6c8-0xdbecbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00dbe6c8(long param_1,ulong *param_2,char param_3,long *param_4,long param_5,long param_6,
                  int *param_7)

{
  ulong *puVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  ulong local_278 [6];
  ulong local_248;
  ulong local_240;
  ulong local_238;
  ulong local_230;
  undefined1 local_228;
  uint local_220 [2];
  void *local_218;
  
  if (param_7 == (int *)0x0) {
    local_220[0] = DAT_013f54f0;
    uVar12 = FUN_00dbe6c8(param_1,param_2,param_3);
  }
  else {
    if ((((param_3 == '\0') || (param_6 == 0)) || (*(char *)(param_6 + 0x10) != '7')) ||
       ((*(long *)(param_6 + 0x30) == 0 && (-1 < *(short *)(param_6 + 0x12))))) {
      bVar4 = false;
    }
    else {
      lVar10 = FUN_00efc268(param_6,6);
      bVar4 = lVar10 != 0;
    }
    puVar1 = local_278 + 5;
    FUN_00e7d0b0(param_5);
    uVar8 = FUN_00efe4a4();
    FUN_00dd6a60(local_220,param_5);
    plVar11 = *(long **)(param_5 + 0x30);
LAB_00dbe75c:
    if (param_4 != plVar11) {
LAB_00dbe764:
      param_4 = (long *)*param_4;
      if (param_4 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xdbe8d0);
        (*pcVar3)();
      }
      uVar12 = (ulong)(param_4 + -3);
      if (((*(char *)(param_4 + -1) == 'O') && (lVar10 = param_4[-6], lVar10 != 0)) &&
         ((*(char *)(lVar10 + 0x10) == '\0' &&
          (((*(byte *)(lVar10 + 0x21) >> 5 & 1) != 0 && (uVar12 != 0)))))) {
        if (*(int *)(lVar10 + 0x24) - 0x22U < 4) goto LAB_00dbe75c;
        iVar2 = *param_7 + -1;
        *param_7 = iVar2;
      }
      else {
        iVar2 = *param_7 + -1;
        *param_7 = iVar2;
      }
      if (iVar2 == 0) {
        uVar12 = 0x6000000000000003;
        if ((local_220[0] & 1) != 0) {
          return 0x6000000000000003;
        }
        goto LAB_00dbe91c;
      }
      cVar5 = *(char *)(param_4 + -1);
      if (cVar5 == 'O') {
        lVar10 = param_4[-6];
        if ((((lVar10 != 0) && (*(char *)(lVar10 + 0x10) == '\0')) &&
            ((*(byte *)(lVar10 + 0x21) >> 5 & 1) != 0)) &&
           ((uVar12 != 0 && (*(int *)(lVar10 + 0x24) == 0x7d)))) {
          local_278[5] = param_4[((ulong)*(uint *)((long)param_4 + -4) & 0xfffffff) * -3];
          local_248 = 0xffffffffffffffff;
          local_240 = 0;
          local_238 = 0;
          local_230 = 0;
          cVar5 = FUN_00d3bde0(*(undefined8 *)(param_1 + 0xc0),puVar1,param_2);
          if (cVar5 == '\x03') goto LAB_00dbea38;
          plVar11 = *(long **)(param_5 + 0x30);
          goto LAB_00dbe9f0;
        }
LAB_00dbea74:
        cVar5 = FUN_00dbad18(uVar12,*(undefined8 *)(param_1 + 0xd0),0);
        if (cVar5 != '\0') {
LAB_00dbe7b0:
          uVar9 = FUN_00e4323c(*param_2,uVar8,6);
          if (uVar12 != uVar9) {
            local_248 = 1;
            local_240 = 0;
            local_238 = 0;
            local_230 = 0;
            local_278[1] = 1;
            local_278[2] = 0;
            local_278[3] = 0;
            local_278[4] = 0;
            local_278[0] = uVar9;
            local_278[5] = uVar12;
            cVar5 = FUN_00d3bde0(*(undefined8 *)(param_1 + 0xc0),puVar1,local_278);
            if (cVar5 != '\x03') goto LAB_00dbe814;
            uVar9 = uVar12;
          }
          uVar12 = uVar9 | 2;
          goto LAB_00dbe89c;
        }
LAB_00dbe814:
        if ((!bVar4) &&
           (((*(char *)(param_4 + -1) != ':' || (param_3 == '\0')) ||
            ((*(ushort *)((long)param_4 + -6) >> 1 & 0x3fff) != 5)))) {
          local_278[5] = *param_2;
          local_248 = param_2[1];
          local_240 = param_2[2];
          local_238 = param_2[3];
          local_230 = param_2[4];
          local_228 = 1;
          bVar6 = FUN_00dbe090(*(undefined8 *)(param_1 + 0xc0),uVar12,puVar1);
          if ((bVar6 & 3) == 3) {
            bVar6 = FUN_00d3d544(*(undefined8 *)(param_1 + 0xc0),uVar12,param_2,
                                 *(undefined8 *)(param_1 + 0xd8),local_220);
          }
          bVar6 = bVar6 | 4;
          if (bVar6 == 5) {
            if (param_3 != '\0') {
              plVar11 = *(long **)(param_5 + 0x30);
              goto LAB_00dbe9f0;
            }
          }
          else if ((bVar6 != 6) && (bVar6 == 4)) goto LAB_00dbe9ec;
          goto LAB_00dbe898;
        }
      }
      else {
        if (cVar5 != '7') {
          if (cVar5 != '8') {
            if (cVar5 != '6') goto LAB_00dbea74;
            goto LAB_00dbe7b0;
          }
          if ((1 < (*(ushort *)((long)param_4 + -6) >> 7 & 7)) ||
             ((*(ushort *)((long)param_4 + -6) & 1) != 0)) {
            cVar5 = FUN_00eced74(uVar12);
            if (cVar5 == '\0') {
              if ((*(ushort *)((long)param_4 + -6) & 1) == 0) goto LAB_00dbeba8;
              if (param_6 == 0) goto LAB_00dbe898;
LAB_00dbec08:
              cVar5 = FUN_00dbd930(param_6);
              if (cVar5 == '\0') {
                if ((byte)(*(char *)(param_6 + 0x10) - 0x37U) < 2) goto LAB_00dbeba8;
                cVar5 = FUN_00ecea08(param_6);
                if (cVar5 == '\0') {
                  cVar5 = FUN_00eceafc(param_6);
                  if (cVar5 == '\0') goto LAB_00dbeba8;
                }
              }
            }
            else if (param_6 != 0) {
              cVar5 = FUN_00dbd930(param_6);
              if (cVar5 == '\0') {
                if ((byte)(*(char *)(param_6 + 0x10) - 0x37U) < 2) {
LAB_00dbeb8c:
                  if ((*(ushort *)((long)param_4 + -6) >> 7 & 7) == 2) {
                    if ((*(ushort *)((long)param_4 + -6) & 1) != 0) goto LAB_00dbec08;
                    goto LAB_00dbeba8;
                  }
                }
                else {
                  cVar5 = FUN_00ecea08(param_6);
                  if (cVar5 == '\0') {
                    cVar5 = FUN_00eceafc(param_6);
                    if (cVar5 == '\0') goto LAB_00dbeb8c;
                  }
                }
              }
            }
            goto LAB_00dbe898;
          }
LAB_00dbeba8:
          uVar7 = FUN_00d3ce44(*(undefined8 *)(param_1 + 0xc0),uVar12,param_2);
          if ((uVar7 & 3) != 0) {
            FUN_00dc5fe4(puVar1,uVar12);
            cVar5 = FUN_00d3bde0(*(undefined8 *)(param_1 + 0xc0),puVar1,param_2);
            if (cVar5 != '\0') {
              if (cVar5 == '\x03') goto LAB_00dbea38;
              if (bVar4) {
                plVar11 = *(long **)(param_5 + 0x30);
                goto LAB_00dbe9f0;
              }
              goto LAB_00dbe898;
            }
          }
          goto LAB_00dbe9ec;
        }
        if ((*(ushort *)((long)param_4 + -6) & 1) != 0) {
          if (param_6 != 0) {
            cVar5 = FUN_00dbd7dc(param_6);
            if (cVar5 == '\0') goto LAB_00dbe944;
          }
LAB_00dbe898:
          uVar12 = uVar12 | 1;
          goto LAB_00dbe89c;
        }
LAB_00dbe944:
        cVar5 = FUN_00eced74(uVar12);
        if ((cVar5 != '\0') &&
           ((&DAT_012a4551)[((ulong)(*(ushort *)((long)param_4 + -6) >> 7) & 7) * 8] != '\0')) {
          if (param_6 != 0) {
            cVar5 = *(char *)(param_6 + 0x10);
            if ((cVar5 == '7') || (cVar5 == '8')) {
              cVar5 = FUN_00eced74(param_6);
              if ((cVar5 != '\0') || ((*(byte *)(param_6 + 0x12) & 1) != 0)) goto LAB_00dbe898;
              cVar5 = *(char *)(param_6 + 0x10);
            }
            if ((byte)(cVar5 - 0x37U) < 2) {
LAB_00dbe9b0:
              if ((*(ushort *)((long)param_4 + -6) >> 7 & 7) == 2) goto LAB_00dbe9c0;
            }
            else {
              cVar5 = FUN_00ecea08(param_6);
              if (cVar5 == '\0') {
                cVar5 = FUN_00eceafc(param_6);
                if (cVar5 == '\0') goto LAB_00dbe9b0;
              }
            }
          }
          goto LAB_00dbe898;
        }
LAB_00dbe9c0:
        FUN_00dc5c54(puVar1,uVar12);
        cVar5 = FUN_00d3bde0(*(undefined8 *)(param_1 + 0xc0),puVar1,param_2);
        if (param_3 != '\0') {
          if (cVar5 != '\x03') goto LAB_00dbe9ec;
LAB_00dbea38:
          uVar12 = uVar12 | 2;
          goto LAB_00dbe89c;
        }
        if (cVar5 != '\0') {
          cVar5 = FUN_00d3be48(*(undefined8 *)(param_1 + 0xc0),puVar1,0);
          if (cVar5 == '\0') goto LAB_00dbea38;
        }
      }
LAB_00dbe9ec:
      plVar11 = *(long **)(param_5 + 0x30);
LAB_00dbe9f0:
      if (param_4 == plVar11) goto LAB_00dbe9f8;
      goto LAB_00dbe764;
    }
LAB_00dbe9f8:
    lVar10 = *(long *)(*(long *)(param_5 + 0x38) + 0x50);
    if ((lVar10 == 0) || (param_5 != lVar10 + -0x18)) {
      uVar12 = 0x2000000000000003;
    }
    else {
      uVar12 = 0x4000000000000003;
    }
LAB_00dbe89c:
    if (((byte)local_220[0] & 1) == 0) {
LAB_00dbe91c:
      operator_delete(local_218);
    }
  }
  return uVar12;
}

