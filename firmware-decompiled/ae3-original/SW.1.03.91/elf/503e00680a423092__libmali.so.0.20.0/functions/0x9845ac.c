// 功能：功能未能确认；根据 uVar11 分派处理分支。
// rea decompile_all
// name: FUN_009845ac
// address: 0x9845ac
// body: available
// range: 0x9845ac-0x984cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009845ac(long *param_1,long param_2,long param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ushort uVar11;
  ulong uVar12;
  char *pcVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 local_40;
  long local_38;
  undefined2 local_8;
  undefined1 local_6;
  
  lVar8 = (ulong)*(uint *)(param_3 + 8) * 8;
  if (*(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x10) != 0) {
    auVar16 = FUN_00ef0c6c();
    uVar11 = *(ushort *)(param_2 + 0x1c);
    uVar12 = *(ulong *)(param_3 + 0x20) >> 3;
    switch(uVar11) {
    case 1:
      FUN_00984400(param_1,param_2,param_3);
      if (auVar16._8_8_ == 0) {
        return;
      }
      break;
    case 2:
    case 0x13:
    case 0x17:
    case 0x33:
      lVar8 = (ulong)*(uint *)(param_3 + 8) << 3;
      goto LAB_009846fc;
    default:
      goto switchD_009846c0_caseD_3;
    case 4:
      FUN_00983724(param_1,param_2,param_3);
      if (auVar16._8_8_ == 0) goto LAB_0098462c;
    }
LAB_009846d8:
    local_40 = auVar16._0_8_;
    FUN_009813d8(param_1,param_2,3,local_40,auVar16._8_8_);
    goto switchD_009849ac_caseD_3;
  }
  uVar11 = *(ushort *)(param_2 + 0x1c);
  auVar16 = ZEXT816(0);
  uVar12 = *(ulong *)(param_3 + 0x20) >> 3;
  switch(uVar11) {
  case 1:
    FUN_00984400(param_1,param_2,param_3);
    return;
  case 2:
  case 0x13:
  case 0x17:
  case 0x33:
LAB_009846fc:
    local_38 = 0;
    if ((uVar11 == 0x33) && (local_38 = *(long *)((param_3 - lVar8) + 0x40), local_38 != 0)) {
      uVar5 = FUN_00982f74(param_1,param_2,local_38);
      FUN_0097fa98(param_1,param_2,0x15,uVar5);
      lVar8 = (ulong)*(uint *)(param_3 + 8) << 3;
    }
    puVar14 = *(undefined8 **)((param_3 - lVar8) + 0x20);
    if ((puVar14 != (undefined8 *)0x0) &&
       (puVar15 = puVar14 + -(ulong)*(uint *)(puVar14 + 1), puVar14 != puVar15)) {
LAB_00984730:
      do {
        pcVar13 = (char *)*puVar15;
        if (pcVar13 != (char *)0x0) {
          cVar2 = *pcVar13;
          if (cVar2 == '\x11') {
            FUN_00982c18(param_1,pcVar13,0);
          }
          else if (cVar2 == '\f') {
            if (*(short *)(pcVar13 + 2) != 0x2a) {
              if ((*(uint *)(pcVar13 + 0x1c) >> 0xc & 1) == 0) {
                if (uVar11 == 0x33) {
                  lVar8 = FUN_0097e2e8(param_1,0x19,param_2);
                  if (((*(long *)(pcVar13 + (ulong)*(uint *)(pcVar13 + 8) * -8 + 0x20) != 0) &&
                      (lVar10 = *(long *)(*(long *)(pcVar13 +
                                                   (ulong)*(uint *)(pcVar13 + 8) * -8 + 0x20) + 0x80
                                         ), lVar10 != 0)) && (*(char *)(lVar10 + 0x10) == '\r')) {
                    cVar2 = FUN_0097cfe4(param_1[0x1a],
                                         *(undefined8 *)
                                          (local_38 + (ulong)*(uint *)(local_38 + 8) * -8 + 0x18));
                    if (cVar2 == '\0') {
                      local_6 = 0;
                      if (*(uint *)(lVar10 + 0x20) < 0x41) {
                        uVar9 = (ulong)(0x40 - *(uint *)(lVar10 + 0x20));
                        lVar10 = ((long)*(long **)(lVar10 + 0x18) << (uVar9 & 0x3f)) >>
                                 (uVar9 & 0x3f);
                      }
                      else {
                        lVar10 = **(long **)(lVar10 + 0x18);
                      }
                      FUN_0097eff0(param_1,lVar8 + 8,0x16,&local_8,lVar10);
                    }
                    else {
                      local_6 = 0;
                      if (*(uint *)(lVar10 + 0x20) < 0x41) {
                        uVar5 = *(undefined8 *)(lVar10 + 0x18);
                      }
                      else {
                        uVar5 = **(undefined8 **)(lVar10 + 0x18);
                      }
                      FUN_0097e9e0(param_1,lVar8 + 8,0x16,&local_8,uVar5);
                    }
                  }
                  FUN_00982f74(param_1,lVar8,pcVar13);
                  goto joined_r0x00984838;
                }
                FUN_00982f74(param_1,param_2,pcVar13);
              }
              else {
                FUN_0098349c(param_1,pcVar13);
              }
              puVar15 = puVar15 + 1;
              if (puVar14 == puVar15) break;
              goto LAB_00984730;
            }
            uVar5 = FUN_0097e2e8(param_1,0x2a,param_2);
            uVar6 = FUN_00982d34(param_1,*(undefined8 *)
                                          (pcVar13 + (ulong)*(uint *)(pcVar13 + 8) * -8 + 0x18));
            FUN_0097fa98(param_1,uVar5,0x41,uVar6);
          }
          else if (cVar2 == '\x1b') {
            lVar8 = FUN_0097e2e8(param_1,*(undefined2 *)(pcVar13 + 2),param_2);
            if (*(long *)(pcVar13 + (ulong)*(uint *)(pcVar13 + 8) * -8) == 0) {
              auVar17 = ZEXT816(0);
            }
            else {
              auVar17 = FUN_00ef0c6c();
            }
            FUN_009813d8(param_1,lVar8,0x3fe8,auVar17._0_8_,auVar17._8_8_);
            uVar9 = (ulong)*(uint *)(pcVar13 + 8);
            pcVar7 = pcVar13 + uVar9 * -8;
            if (*(long *)(pcVar7 + 0x20) != 0) {
              uVar5 = FUN_00982d34(param_1);
              FUN_0097fa98(param_1,lVar8,0x49,uVar5);
              uVar9 = (ulong)*(uint *)(pcVar13 + 8);
              pcVar7 = pcVar13 + uVar9 * -8;
            }
            lVar10 = uVar9 * 8;
            iVar1 = *(int *)(pcVar13 + 0x18);
            if (iVar1 != 0) {
              uVar4 = (**(code **)(*param_1 + 0x40))(param_1,*(undefined8 *)(pcVar7 + 8));
              local_6 = 0;
              FUN_0097e9e0(param_1,lVar8 + 8,0x3a,&local_8,uVar4);
              local_6 = 0;
              FUN_0097e9e0(param_1,lVar8 + 8,0x3b,&local_8,iVar1);
              lVar10 = (ulong)*(uint *)(pcVar13 + 8) << 3;
            }
            if (*(long *)(pcVar13 + (0x10 - lVar10)) != 0) {
              auVar17 = FUN_00ef0c6c();
              if (auVar17._8_8_ != 0) {
                FUN_009813d8(param_1,lVar8,0x3fe9,auVar17._0_8_,auVar17._8_8_);
              }
              lVar10 = (ulong)*(uint *)(pcVar13 + 8) << 3;
            }
            if (*(long *)(pcVar13 + (0x18 - lVar10)) != 0) {
              auVar17 = FUN_00ef0c6c();
              if (auVar17._8_8_ != 0) {
                FUN_009813d8(param_1,lVar8,0x3fea,auVar17._0_8_,auVar17._8_8_);
              }
            }
            if (*(int *)(pcVar13 + 0x1c) != 0) {
              local_6 = 0;
              FUN_0097e9e0(param_1,lVar8 + 8,0x3feb,&local_8,*(int *)(pcVar13 + 0x1c));
            }
          }
          else if ((cVar2 == '\r') && (*(short *)(pcVar13 + 2) == 0x33)) {
            uVar5 = FUN_0097e2e8(param_1,0x33,param_2);
            FUN_009845ac(param_1,uVar5,pcVar13);
          }
        }
joined_r0x00984838:
        puVar15 = puVar15 + 1;
      } while (puVar14 != puVar15);
    }
    if ((*(uint *)(param_3 + 0x1c) >> 3 & 1) != 0) {
      FUN_00980090(param_1,param_2,0x3fe4);
    }
    if (*(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x28) != 0) {
      uVar5 = FUN_00982d34(param_1);
      FUN_0097fa98(param_1,param_2,0x1d,uVar5);
    }
    if ((*(uint *)(param_3 + 0x1c) >> 9 & 1) != 0) {
      FUN_00980090(param_1,param_2,0x3fec);
    }
    if (((uVar11 & 0xfffb) == 0x13) || (uVar11 == 2)) {
      FUN_00983b90(param_1,param_2,
                   *(undefined8 *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x30));
      uVar3 = *(uint *)(param_3 + 0x1c);
      if ((uVar3 >> 0x16 & 1) == 0) goto LAB_009847c0;
LAB_009848a8:
      uVar5 = 5;
    }
    else {
      uVar3 = *(uint *)(param_3 + 0x1c);
      if ((uVar3 >> 0x16 & 1) != 0) goto LAB_009848a8;
LAB_009847c0:
      if ((uVar3 >> 0x17 & 1) == 0) goto switchD_009846c0_caseD_3;
      uVar5 = 4;
    }
    local_6 = 1;
    local_8 = 0xb;
    FUN_0097e9e0(param_1,param_2 + 8,0x36,&local_8,uVar5);
switchD_009846c0_caseD_3:
    if (auVar16._8_8_ != 0) goto LAB_009846d8;
  default:
switchD_009849ac_caseD_3:
    if (((uVar11 - 2 & 0xfffd) != 0) && ((uVar11 & 0xfffb) != 0x13)) {
      return;
    }
    break;
  case 4:
    FUN_00983724(param_1,param_2,param_3);
  }
LAB_0098462c:
  if (uVar12 == 0) {
    if ((*(uint *)(param_3 + 0x1c) >> 2 & 1) == 0) {
      uVar12 = 0;
      goto LAB_00984844;
    }
LAB_0098463c:
    FUN_00980090(param_1,param_2,0x3c);
    if ((*(uint *)(param_3 + 0x1c) >> 2 & 1) != 0) {
      iVar1 = *(int *)(param_3 + 0x34);
      goto joined_r0x00984878;
    }
  }
  else {
LAB_00984844:
    local_6 = 0;
    FUN_0097e9e0(param_1,param_2 + 8,0xb,&local_8,uVar12);
    if ((*(uint *)(param_3 + 0x1c) >> 2 & 1) != 0) goto LAB_0098463c;
  }
  FUN_0097ef5c(param_1,param_2,param_3);
  iVar1 = *(int *)(param_3 + 0x34);
joined_r0x00984878:
  if (iVar1 != 0) {
    local_6 = 1;
    local_8 = 0xb;
    FUN_0097e9e0(param_1,param_2 + 8,0x3fe6,&local_8,iVar1);
  }
  uVar3 = *(uint *)(param_3 + 0x30) >> 3;
  if (uVar3 != 0) {
    local_6 = 1;
    local_8 = 0xf;
    FUN_0097e9e0(param_1,param_2 + 8,0x88,&local_8,uVar3);
  }
  return;
}

