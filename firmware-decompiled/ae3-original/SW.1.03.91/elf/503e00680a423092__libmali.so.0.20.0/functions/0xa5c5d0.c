// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_00a5c5d0
// address: 0xa5c5d0
// body: available
// range: 0xa5c5d0-0xa5e65b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a5d7b8) */
/* WARNING: Type propagation algorithm not settling */

void FUN_00a5c5d0(long param_1,long param_2,undefined8 param_3,char param_4,char param_5,
                 char param_6,char param_7,long param_8)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  short sVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  size_t sVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  long lVar12;
  void *pvVar13;
  long lVar14;
  undefined4 *puVar15;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 *puVar16;
  undefined2 *puVar17;
  uint uVar18;
  code *pcVar19;
  long lVar20;
  undefined8 uVar21;
  char *pcVar22;
  uint uVar23;
  long lVar24;
  ulong uVar25;
  int iVar26;
  int iVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  void *pvVar31;
  uint uVar32;
  int *piVar33;
  undefined1 auVar34 [16];
  undefined8 local_80;
  uint local_70;
  char *local_50;
  uint local_48;
  int local_38;
  undefined8 *local_20;
  undefined8 local_18;
  
  if ((*(long *)(param_1 + 0x20) == 0) ||
     (lVar24 = *(long *)(*(long *)(param_1 + 0x20) + 0x38), lVar24 == 0)) {
    local_80 = 0;
    lVar29 = 0;
    lVar30 = 0;
  }
  else {
    lVar30 = 0;
    pcVar19 = *(code **)(**(long **)(lVar24 + 0x10) + 0x70);
    if (pcVar19 != (code *)&LAB_005bb30c) {
      lVar30 = (*pcVar19)();
    }
    local_80 = 0;
    lVar29 = *(long *)(lVar24 + 0x28);
    pcVar19 = *(code **)(**(long **)(lVar24 + 8) + 0x20);
    if (pcVar19 == (code *)&LAB_005c5238) {
      pcVar19 = *(code **)(**(long **)(lVar24 + 0x10) + 0x28);
    }
    else {
      local_80 = (*pcVar19)();
      pcVar19 = *(code **)(**(long **)(lVar24 + 0x10) + 0x28);
    }
    param_8 = 0;
    if (pcVar19 != (code *)&LAB_005bb2fc) {
      param_8 = (*pcVar19)();
    }
  }
  local_20 = (undefined8 *)&DAT_2000000000000001;
  if (param_4 == '\0') {
    uVar23 = *(uint *)(param_1 + 0x30);
    lVar24 = *(long *)(param_1 + 0x18);
    if (uVar23 != 0) {
      lVar12 = 0;
      lVar14 = 0;
      uVar32 = 0;
      do {
        lVar20 = *(long *)(param_1 + 0x28) + lVar14;
        if ((*(char *)(*(long *)(param_1 + 0x28) + lVar14) == '\0') &&
           ((*(byte *)(lVar20 + 3) & 1) == 0)) {
          if ((uVar32 < *(ushort *)(lVar24 + 2)) &&
             (uVar18 = *(uint *)(*(long *)(lVar24 + 0x28) + lVar12 + 4), (uVar18 & 1) != 0)) {
            uVar18 = uVar18 >> 0x10 & 0xf;
            if ((*(byte *)(lVar20 + 2) & 0xf0) == 0) goto LAB_00a5c6a4;
          }
          else {
            if ((*(byte *)(lVar20 + 2) & 0xf0) == 0) goto LAB_00a5d13c;
            uVar18 = 0xffffffff;
          }
          uVar7 = FUN_00a5a980(param_1,uVar32);
          if (uVar18 != uVar7) goto LAB_00a5c6a4;
        }
LAB_00a5d13c:
        uVar32 = uVar32 + 1;
        lVar14 = lVar14 + 0x20;
        lVar12 = lVar12 + 8;
      } while (uVar32 != uVar23);
      local_70 = *(uint *)(param_1 + 0x30);
      iVar27 = 0;
      goto LAB_00a5c6b0;
    }
    iVar27 = 0;
    uVar25 = 0;
    local_70 = 0;
  }
  else {
LAB_00a5c6a4:
    local_70 = *(uint *)(param_1 + 0x30);
    iVar27 = 1;
LAB_00a5c6b0:
    if (local_70 == 0) {
      uVar25 = 0;
      local_70 = 0;
    }
    else {
      pcVar22 = *(char **)(param_1 + 0x28);
      if (((*pcVar22 == '\0') && ((pcVar22[3] & 1U) != 0)) && (((byte)pcVar22[3] >> 1 & 1) == 0)) {
        lVar24 = 0;
        uVar25 = 0;
LAB_00a5c6f0:
        if (lVar29 == 0) goto LAB_00a5c7a4;
LAB_00a5c6f4:
        uVar8 = FUN_00a5c440(param_1,uVar25,&local_20,lVar29);
        do {
          uVar6 = 0;
          if (iVar27 != 0) {
            uVar6 = 0;
            lVar14 = *(long *)(param_1 + 0x28) + lVar24;
            if (((*(char *)(*(long *)(param_1 + 0x28) + lVar24) == '\0') &&
                ((*(byte *)(lVar14 + 2) & 0xf0) != 0)) && ((*(byte *)(lVar14 + 3) & 1) == 0)) {
              uVar6 = FUN_00a5a980(param_1,uVar25);
            }
          }
          uVar23 = (int)uVar25 + 1;
          uVar25 = (ulong)uVar23;
          FUN_00a7943c(pcVar22,param_2,param_3,uVar8,0,param_4,iVar27,uVar6,lVar30,local_80,param_8)
          ;
          if (uVar23 == local_70) {
LAB_00a5d084:
            pcVar22 = *(char **)(param_2 + 0x18);
            if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar22) < 3) {
              FUN_0101f278(param_2," = ",3);
            }
            else {
              pcVar22[0] = ' ';
              pcVar22[1] = '=';
              pcVar22[2] = ' ';
              *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 3;
            }
            goto LAB_00a5c7fc;
          }
          lVar24 = lVar24 + 0x20;
          pcVar22 = (char *)(*(long *)(param_1 + 0x28) + lVar24);
          if (((*(char *)(*(long *)(param_1 + 0x28) + lVar24) != '\0') || ((pcVar22[3] & 1U) == 0))
             || (((byte)pcVar22[3] >> 1 & 1) != 0)) {
            if (uVar23 != 0) goto LAB_00a5d084;
            goto LAB_00a5c7fc;
          }
          if (uVar23 == 0) goto LAB_00a5c6f0;
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
            FUN_0101f278(param_2,&DAT_011cf468,2);
            goto LAB_00a5c6f0;
          }
          **(undefined2 **)(param_2 + 0x18) = 0x202c;
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
          if (lVar29 != 0) goto LAB_00a5c6f4;
LAB_00a5c7a4:
          uVar8 = 0;
        } while( true );
      }
      uVar25 = 0;
    }
  }
LAB_00a5c7fc:
  uVar3 = *(ushort *)(param_1 + 0x36);
  if ((uVar3 & 1) == 0) {
    if ((uVar3 >> 1 & 1) != 0) goto LAB_00a5cfb8;
LAB_00a5c808:
    if ((uVar3 >> 4 & 1) != 0) goto LAB_00a5cf38;
LAB_00a5c80c:
    if ((uVar3 >> 5 & 1) != 0) goto LAB_00a5d040;
LAB_00a5c810:
    if ((uVar3 >> 6 & 1) != 0) goto LAB_00a5cf7c;
LAB_00a5c814:
    if ((uVar3 >> 7 & 1) != 0) goto LAB_00a5cffc;
LAB_00a5c818:
    if ((uVar3 >> 8 & 1) != 0) goto LAB_00a5cef4;
LAB_00a5c81c:
    if ((uVar3 >> 9 & 1) != 0) goto LAB_00a5ce74;
LAB_00a5c820:
    if ((uVar3 >> 10 & 1) != 0) goto LAB_00a5ce38;
LAB_00a5c824:
    if ((uVar3 >> 0xb & 1) != 0) goto LAB_00a5cdfc;
LAB_00a5c828:
    if ((uVar3 >> 0xc & 1) != 0) goto LAB_00a5cdc0;
LAB_00a5c82c:
    if ((uVar3 >> 0xd & 1) != 0) goto LAB_00a5cd48;
LAB_00a5c830:
    if (param_8 == 0) goto LAB_00a5cd84;
LAB_00a5c834:
    pcVar22 = (char *)(*(long *)(param_8 + 0x18) +
                      (ulong)*(uint *)(*(long *)(param_8 + 0x10) +
                                      (ulong)**(ushort **)(param_1 + 0x18) * 4));
    if (pcVar22 != (char *)0x0) {
      sVar9 = strlen(pcVar22);
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < sVar9) {
        FUN_0101f278(param_2,pcVar22,sVar9);
      }
      else if (sVar9 != 0) {
        memcpy(*(void **)(param_2 + 0x18),pcVar22,sVar9);
        *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + sVar9;
      }
    }
  }
  else {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0xc) {
      FUN_0101f278(param_2,"frame-setup ",0xc);
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18),"frame-setup ",0xc);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xc;
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    if ((uVar3 >> 1 & 1) == 0) goto LAB_00a5c808;
LAB_00a5cfb8:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0xe) {
      FUN_0101f278(param_2,"frame-destroy ",0xe);
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18),"frame-destroy ",0xe);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xe;
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    if ((uVar3 >> 4 & 1) == 0) goto LAB_00a5c80c;
LAB_00a5cf38:
    puVar15 = *(undefined4 **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar15) < 5) {
      FUN_0101f278(param_2,&DAT_01295650,5);
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    else {
      *puVar15 = 0x6e616e6e;
      *(undefined4 *)((long)puVar15 + 1) = 0x206e616e;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    if ((uVar3 >> 5 & 1) == 0) goto LAB_00a5c810;
LAB_00a5d040:
    puVar15 = *(undefined4 **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar15) < 5) {
      FUN_0101f278(param_2,&DAT_01295658,5);
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    else {
      *puVar15 = 0x666e696e;
      *(undefined4 *)((long)puVar15 + 1) = 0x20666e69;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    if ((uVar3 >> 6 & 1) == 0) goto LAB_00a5c814;
LAB_00a5cf7c:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined4 **)(param_2 + 0x18)) < 4) {
      FUN_0101f278(param_2,&DAT_01295660,4);
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    else {
      **(undefined4 **)(param_2 + 0x18) = 0x207a736e;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    if ((uVar3 >> 7 & 1) == 0) goto LAB_00a5c818;
LAB_00a5cffc:
    puVar15 = *(undefined4 **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar15) < 5) {
      FUN_0101f278(param_2,&DAT_01295668,5);
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    else {
      *puVar15 = 0x70637261;
      *(undefined4 *)((long)puVar15 + 1) = 0x20706372;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    if ((uVar3 >> 8 & 1) == 0) goto LAB_00a5c81c;
LAB_00a5cef4:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 9) {
      FUN_0101f278(param_2,"contract ",9);
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18),"contract ",9);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 9;
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    if ((uVar3 >> 9 & 1) == 0) goto LAB_00a5c820;
LAB_00a5ce74:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined4 **)(param_2 + 0x18)) < 4) {
      FUN_0101f278(param_2,&DAT_01295680,4);
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    else {
      **(undefined4 **)(param_2 + 0x18) = 0x206e6661;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    if ((uVar3 >> 10 & 1) == 0) goto LAB_00a5c824;
LAB_00a5ce38:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 8) {
      FUN_0101f278(param_2,"reassoc ",8);
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18),"reassoc ",8);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 8;
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    if ((uVar3 >> 0xb & 1) == 0) goto LAB_00a5c828;
LAB_00a5cdfc:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined4 **)(param_2 + 0x18)) < 4) {
      FUN_0101f278(param_2,&DAT_01295698,4);
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    else {
      **(undefined4 **)(param_2 + 0x18) = 0x2077756e;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    if ((uVar3 >> 0xc & 1) == 0) goto LAB_00a5c82c;
LAB_00a5cdc0:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined4 **)(param_2 + 0x18)) < 4) {
      FUN_0101f278(param_2,&DAT_012956a0,4);
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    else {
      **(undefined4 **)(param_2 + 0x18) = 0x2077736e;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
      uVar3 = *(ushort *)(param_1 + 0x36);
    }
    if ((uVar3 >> 0xd & 1) == 0) goto LAB_00a5c830;
LAB_00a5cd48:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 6) {
      FUN_0101f278(param_2,"exact ",6);
      goto LAB_00a5c830;
    }
    builtin_strncpy(*(char **)(param_2 + 0x18),"exact ",6);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 6;
    if (param_8 != 0) goto LAB_00a5c834;
LAB_00a5cd84:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 7) {
      FUN_0101f278(param_2,"UNKNOWN",7);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18),"UNKNOWN",7);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 7;
    }
  }
  if (param_5 != '\0') goto LAB_00a5cd0c;
  if ((local_70 < 2) || (**(short **)(param_1 + 0x18) != 1)) {
    bVar4 = true;
    local_48 = 0xffffffff;
  }
  else {
    if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) {
      FUN_0101f278(param_2," ",1);
    }
    else {
      **(char **)(param_2 + 0x18) = ' ';
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
    }
    if (lVar29 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_00a5c440(param_1,0,&local_20,lVar29);
    }
    pcVar22 = *(char **)(param_1 + 0x28);
    if ((((iVar27 == 0) || (*pcVar22 != '\0')) || ((pcVar22[2] & 0xf0U) == 0)) ||
       ((pcVar22[3] & 1U) != 0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_00a5a980(param_1,0);
      pcVar22 = *(char **)(param_1 + 0x28);
    }
    FUN_00a7943c(pcVar22,param_2,param_3,uVar8,1,param_4,iVar27,uVar6,lVar30,local_80,0);
    uVar25 = *(ulong *)(*(long *)(param_1 + 0x28) + 0x30);
    uVar23 = (uint)uVar25;
    if ((uVar25 & 1) == 0) {
      pcVar22 = *(char **)(param_2 + 0x18);
    }
    else if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0xd) {
      FUN_0101f278(param_2," [sideeffect]",0xd);
      pcVar22 = *(char **)(param_2 + 0x18);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18)," [sideeffect]",0xd);
      pcVar22 = (char *)(*(long *)(param_2 + 0x18) + 0xd);
      *(char **)(param_2 + 0x18) = pcVar22;
    }
    if ((uVar23 >> 3 & 1) != 0) {
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar22) < 10) {
        FUN_0101f278(param_2," [mayload]",10);
        pcVar22 = *(char **)(param_2 + 0x18);
      }
      else {
        *(undefined8 *)pcVar22 = 0x616f6c79616d5b20;
        ((char *)((long)pcVar22 + 8))[0] = 'd';
        ((char *)((long)pcVar22 + 8))[1] = ']';
        pcVar22 = (char *)(*(long *)(param_2 + 0x18) + 10);
        *(char **)(param_2 + 0x18) = pcVar22;
      }
    }
    if ((uVar23 >> 4 & 1) != 0) {
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar22) < 0xb) {
        FUN_0101f278(param_2," [maystore]",0xb);
        pcVar22 = *(char **)(param_2 + 0x18);
      }
      else {
        *(undefined8 *)pcVar22 = 0x6f747379616d5b20;
        builtin_strncpy((char *)((long)pcVar22 + 7),"ore]",4);
        pcVar22 = (char *)(*(long *)(param_2 + 0x18) + 0xb);
        *(char **)(param_2 + 0x18) = pcVar22;
      }
    }
    if ((uVar23 >> 5 & 1) != 0) {
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar22) < 0xf) {
        FUN_0101f278(param_2," [isconvergent]",0xf);
        pcVar22 = *(char **)(param_2 + 0x18);
      }
      else {
        builtin_strncpy(pcVar22," [isconvergent]",0xf);
        pcVar22 = (char *)(*(long *)(param_2 + 0x18) + 0xf);
        *(char **)(param_2 + 0x18) = pcVar22;
      }
    }
    if ((uVar23 >> 1 & 1) != 0) {
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar22) < 0xd) {
        FUN_0101f278(param_2," [alignstack]",0xd);
        pcVar22 = *(char **)(param_2 + 0x18);
      }
      else {
        builtin_strncpy(pcVar22," [alignstack]",0xd);
        pcVar22 = (char *)(*(long *)(param_2 + 0x18) + 0xd);
        *(char **)(param_2 + 0x18) = pcVar22;
      }
    }
    if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30) >> 2 & 1) == 0) {
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar22) < 0xd) {
        FUN_0101f278(param_2," [attdialect]",0xd);
      }
      else {
        builtin_strncpy(pcVar22," [attdialect]",0xd);
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xd;
      }
      if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30) >> 2 & 1) != 0) {
        pcVar22 = *(char **)(param_2 + 0x18);
        goto LAB_00a5c93c;
      }
    }
    else {
LAB_00a5c93c:
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar22) < 0xf) {
        FUN_0101f278(param_2," [inteldialect]",0xf);
      }
      else {
        builtin_strncpy(pcVar22," [inteldialect]",0xf);
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xf;
      }
    }
    bVar4 = false;
    local_48 = 2;
    uVar25 = 2;
  }
  iVar2 = *(int *)(param_1 + 0x30);
  iVar26 = (int)uVar25;
  if (iVar26 != iVar2) {
    local_38 = 0;
    do {
      iVar26 = iVar26 + 1;
      lVar20 = *(long *)(param_1 + 0x28);
      lVar14 = uVar25 * 0x20;
      lVar24 = lVar20 + lVar14;
      pcVar22 = *(char **)(param_2 + 0x18);
      uVar23 = (uint)uVar25;
      lVar12 = param_2;
      if (bVar4) {
LAB_00a5c9fc:
        if (*(char **)(param_2 + 0x10) != pcVar22) goto LAB_00a5ca08;
LAB_00a5d340:
        FUN_0101f278(param_2," ",1);
        sVar5 = **(short **)(param_1 + 0x18);
        if (sVar5 != 0xc) goto LAB_00a5ca30;
LAB_00a5d36c:
        if (*(char *)(lVar20 + lVar14) != '\x0e') goto LAB_00a5ca38;
        local_50 = *(char **)(lVar24 + 0x10);
        if (((*local_50 != '\x19') ||
            (*(long *)(local_50 + (ulong)*(uint *)(local_50 + 8) * -8 + 8) == 0)) ||
           (FUN_00ef0c6c(), extraout_x1 == 0)) {
LAB_00a5d38c:
          if (lVar29 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = FUN_00a5c440(param_1,uVar25,&local_20,lVar29);
          }
          uVar6 = 0;
          if (((iVar27 == 0) ||
              (lVar12 = *(long *)(param_1 + 0x28) + lVar14,
              *(char *)(*(long *)(param_1 + 0x28) + lVar14) != '\0')) ||
             (((*(byte *)(lVar12 + 2) & 0xf0) == 0 || ((*(byte *)(lVar12 + 3) & 1) != 0)))) {
            lVar14 = 0;
          }
          else {
            uVar6 = FUN_00a5a980(param_1,uVar25);
            lVar14 = 0;
          }
          goto LAB_00a5cacc;
        }
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
          lVar12 = FUN_0101f278(param_2,&DAT_01295720,2);
        }
        else {
          **(undefined2 **)(param_2 + 0x18) = 0x2221;
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
        }
LAB_00a5d450:
        if (*(long *)(local_50 + (ulong)*(uint *)(local_50 + 8) * -8 + 8) == 0) {
LAB_00a5d524:
          puVar10 = *(undefined1 **)(lVar12 + 0x18);
          if (puVar10 < *(undefined1 **)(lVar12 + 0x10)) goto LAB_00a5d48c;
LAB_00a5d534:
          FUN_0101f140(lVar12,0x22);
        }
        else {
LAB_00a5d460:
          auVar34 = FUN_00ef0c6c();
          uVar25 = auVar34._8_8_;
          puVar11 = *(undefined1 **)(lVar12 + 0x10);
          puVar10 = *(undefined1 **)(lVar12 + 0x18);
          if ((ulong)((long)puVar11 - (long)puVar10) < uVar25) {
            lVar12 = FUN_0101f278(lVar12,auVar34._0_8_,uVar25);
            puVar10 = *(undefined1 **)(lVar12 + 0x18);
            puVar11 = *(undefined1 **)(lVar12 + 0x10);
          }
          else if (uVar25 != 0) {
            memcpy(puVar10,auVar34._0_8_,uVar25);
            puVar11 = *(undefined1 **)(lVar12 + 0x10);
            puVar10 = (undefined1 *)(*(long *)(lVar12 + 0x18) + uVar25);
            *(undefined1 **)(lVar12 + 0x18) = puVar10;
          }
          if (puVar11 <= puVar10) goto LAB_00a5d534;
LAB_00a5d48c:
          *(undefined1 **)(lVar12 + 0x18) = puVar10 + 1;
          *puVar10 = 0x22;
        }
      }
      else {
        if (*(char **)(param_2 + 0x10) == pcVar22) {
          FUN_0101f278(param_2,&DAT_011b5b90,1);
          pcVar22 = *(char **)(param_2 + 0x18);
          goto LAB_00a5c9fc;
        }
        *pcVar22 = ',';
        pcVar22 = (char *)(*(long *)(param_2 + 0x18) + 1);
        *(char **)(param_2 + 0x18) = pcVar22;
        if (*(char **)(param_2 + 0x10) == pcVar22) goto LAB_00a5d340;
LAB_00a5ca08:
        *pcVar22 = ' ';
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
        sVar5 = **(short **)(param_1 + 0x18);
        if (sVar5 == 0xc) goto LAB_00a5d36c;
LAB_00a5ca30:
        if ((sVar5 == 0xd) && (*(char *)(lVar20 + lVar14) == '\x0e')) {
          local_50 = *(char **)(lVar24 + 0x10);
          if ((*local_50 == '\x1a') &&
             ((*(long *)(local_50 + (ulong)*(uint *)(local_50 + 8) * -8 + 8) != 0 &&
              (FUN_00ef0c6c(), extraout_x1_00 != 0)))) {
            if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) {
              lVar12 = FUN_0101f278(param_2,"\"",1);
              goto LAB_00a5d450;
            }
            **(char **)(param_2 + 0x18) = '\"';
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
            if (*(long *)(local_50 + (ulong)*(uint *)(local_50 + 8) * -8 + 8) == 0)
            goto LAB_00a5d524;
            goto LAB_00a5d460;
          }
          goto LAB_00a5d38c;
        }
LAB_00a5ca38:
        if ((local_48 != uVar23) || (*(char *)(lVar20 + lVar14) != '\x01')) {
          if (lVar29 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = FUN_00a5c440(param_1,uVar25,&local_20,lVar29);
          }
          uVar6 = 0;
          if (iVar27 != 0) {
            uVar6 = 0;
            lVar12 = *(long *)(param_1 + 0x28) + lVar14;
            if (((*(char *)(*(long *)(param_1 + 0x28) + lVar14) == '\0') &&
                ((*(byte *)(lVar12 + 2) & 0xf0) != 0)) && ((*(byte *)(lVar12 + 3) & 1) == 0)) {
              uVar6 = FUN_00a5a980(param_1,uVar25);
            }
          }
          if ((*(char *)(lVar20 + lVar14) != '\x01') ||
             (((((sVar5 = **(short **)(param_1 + 0x18), uVar23 != 2 || (sVar5 != 7)) &&
                ((uVar23 != 3 || (sVar5 != 8)))) &&
               (((uVar23 < 2 || (sVar5 != 0xe)) || ((uVar25 & 1) != 0)))) &&
              ((uVar23 != 3 || (sVar5 != 10)))))) {
            lVar14 = param_8;
LAB_00a5cacc:
            FUN_00a7943c(lVar24,param_2,param_3,uVar8,1,param_4,iVar27,uVar6,lVar30,local_80,lVar14)
            ;
          }
          else {
            FUN_00a78ce0(param_2,*(undefined8 *)(lVar24 + 0x10),lVar30,uVar8);
          }
          goto LAB_00a5caf4;
        }
        puVar10 = *(undefined1 **)(param_2 + 0x18);
        if (puVar10 < *(undefined1 **)(param_2 + 0x10)) {
          *(undefined1 **)(param_2 + 0x18) = puVar10 + 1;
          *puVar10 = 0x24;
          lVar14 = param_2;
        }
        else {
          lVar14 = FUN_0101f140(param_2,0x24);
        }
        FUN_0101f034(lVar14,local_38);
        uVar25 = *(ulong *)(lVar24 + 0x10);
        uVar32 = (uint)uVar25;
        switch(uVar32 & 7) {
        case 1:
          puVar16 = *(undefined8 **)(param_2 + 0x18);
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar16) < 8) {
            FUN_0101f278(param_2,":[reguse",8);
          }
          else {
            pcVar22 = ":[reguse";
LAB_00a5d924:
            *puVar16 = *(undefined8 *)pcVar22;
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 8;
          }
          break;
        case 2:
          puVar16 = *(undefined8 **)(param_2 + 0x18);
          if (7 < (ulong)(*(long *)(param_2 + 0x10) - (long)puVar16)) {
            pcVar22 = ":[regdef";
            goto LAB_00a5d924;
          }
          FUN_0101f278(param_2,":[regdef",8);
          break;
        case 3:
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0xb) {
            FUN_0101f278(param_2,":[regdef-ec",0xb);
          }
          else {
            builtin_strncpy(*(char **)(param_2 + 0x18),":[regdef-ec",0xb);
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xb;
          }
          break;
        case 4:
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 9) {
            FUN_0101f278(param_2,":[clobber",9);
          }
          else {
            builtin_strncpy(*(char **)(param_2 + 0x18),":[clobber",9);
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 9;
          }
          break;
        case 5:
          puVar15 = *(undefined4 **)(param_2 + 0x18);
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar15) < 5) {
            FUN_0101f278(param_2,&DAT_01295768,5);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
          }
          else {
            *puVar15 = 0x6d695b3a;
            *(undefined4 *)((long)puVar15 + 1) = 0x6d6d695b;
            puVar16 = (undefined8 *)(*(long *)(param_2 + 0x18) + 5);
            *(undefined8 **)(param_2 + 0x18) = puVar16;
          }
          goto LAB_00a5d290;
        case 6:
          puVar15 = *(undefined4 **)(param_2 + 0x18);
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar15) < 5) {
            FUN_0101f278(param_2,&DAT_01295770,5);
          }
          else {
            *puVar15 = 0x656d5b3a;
            *(undefined4 *)((long)puVar15 + 1) = 0x6d656d5b;
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
          }
          break;
        default:
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined4 **)(param_2 + 0x18)) < 4) {
            lVar24 = FUN_0101f278(param_2,&DAT_01295778,4);
          }
          else {
            **(undefined4 **)(param_2 + 0x18) = 0x3f3f5b3a;
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
            lVar24 = param_2;
          }
          FUN_0101f034(lVar24,uVar32 & 7);
          if ((uVar32 & 7) != 5) break;
          goto LAB_00a5d25c;
        }
        if ((uVar32 & 7) == 6) {
LAB_00a5d25c:
          if ((uVar32 & 7) != 6) goto LAB_00a5db0c;
          switch((uint)(uVar25 >> 0x10) & 0x7fff) {
          case 1:
            FUN_005debd0(param_2,&DAT_01295788);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 2:
            FUN_005debd0(param_2,&DAT_01295790);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 3:
            FUN_005debd0(param_2,&DAT_01295798);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 4:
            FUN_005debd0(param_2,&DAT_012957a0);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 5:
            FUN_005debd0(param_2,&DAT_012957a8);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 6:
            FUN_005debd0(param_2,&DAT_012957b0);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 7:
            FUN_005debd0(param_2,&DAT_012957b8);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 8:
            FUN_005debd0(param_2,&DAT_012957c0);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 9:
            FUN_005debd0(param_2,&DAT_01215a40);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 10:
            FUN_005debd0(param_2,&DAT_012957c8);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 0xb:
            FUN_005debd0(param_2,&DAT_012957d0);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 0xc:
            FUN_005debd0(param_2,&DAT_012957d8);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 0xd:
            FUN_005debd0(param_2,&DAT_012957e0);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 0xe:
            FUN_005debd0(param_2,&DAT_012957e8);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 0xf:
            FUN_005debd0(param_2,&DAT_012957f0);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 0x10:
            FUN_005debd0(param_2,&DAT_012957f8);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 0x11:
            FUN_005debd0(param_2,&DAT_01295800);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 0x12:
            FUN_005debd0(param_2,&DAT_01295808);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          case 0x13:
            puVar17 = *(undefined2 **)(param_2 + 0x18);
            if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar17) < 3) {
              FUN_0101f278(param_2,&DAT_01295810,3);
              puVar16 = *(undefined8 **)(param_2 + 0x18);
            }
            else {
              *puVar17 = 0x5a3a;
              *(undefined1 *)(puVar17 + 1) = 0x43;
              puVar16 = (undefined8 *)(*(long *)(param_2 + 0x18) + 3);
              *(undefined8 **)(param_2 + 0x18) = puVar16;
            }
            break;
          case 0x14:
            FUN_005debd0(param_2,&DAT_01295818);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            break;
          default:
            FUN_005debd0(param_2,&DAT_01295820);
            puVar16 = *(undefined8 **)(param_2 + 0x18);
          }
LAB_00a5d290:
          if ((int)uVar32 < 0) {
            if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar16) < 9) {
              lVar24 = FUN_0101f278(param_2,&DAT_01295828,9);
            }
            else {
              *puVar16 = 0x3a6f746465697420;
              *(undefined1 *)(puVar16 + 1) = 0x24;
              *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 9;
              lVar24 = param_2;
            }
            FUN_0101f034(lVar24,uVar25 >> 0x10 & 0x7fff);
            goto LAB_00a5d2d8;
          }
        }
        else {
          if (((int)uVar32 < 0) || (uVar32 >> 0x10 == 0)) {
LAB_00a5db0c:
            puVar16 = *(undefined8 **)(param_2 + 0x18);
            goto LAB_00a5d290;
          }
          uVar32 = (uVar32 >> 0x10) - 1;
          if (lVar30 == 0) {
            puVar17 = *(undefined2 **)(param_2 + 0x18);
            if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar17) < 3) {
              lVar24 = FUN_0101f278(param_2,&DAT_01295780,3);
            }
            else {
              *puVar17 = 0x523a;
              *(undefined1 *)(puVar17 + 1) = 0x43;
              *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 3;
              lVar24 = param_2;
            }
            FUN_0101f034(lVar24,uVar32);
          }
          else {
            puVar10 = *(undefined1 **)(param_2 + 0x18);
            if (puVar10 < *(undefined1 **)(param_2 + 0x10)) {
              *(undefined1 **)(param_2 + 0x18) = puVar10 + 1;
              *puVar10 = 0x3a;
              lVar24 = param_2;
            }
            else {
              lVar24 = FUN_0101f140(param_2,0x3a);
            }
            pcVar22 = (char *)(*(long *)(lVar30 + 0x50) +
                              (ulong)*(uint *)(**(long **)(*(long *)(lVar30 + 0xf0) +
                                                          (ulong)uVar32 * 8) + 0x10));
            if (pcVar22 != (char *)0x0) {
              sVar9 = strlen(pcVar22);
              if ((ulong)(*(long *)(lVar24 + 0x10) - (long)*(void **)(lVar24 + 0x18)) < sVar9) {
                FUN_0101f278(lVar24,pcVar22,sVar9);
              }
              else if (sVar9 != 0) {
                memcpy(*(void **)(lVar24 + 0x18),pcVar22,sVar9);
                *(size_t *)(lVar24 + 0x18) = *(long *)(lVar24 + 0x18) + sVar9;
              }
            }
          }
LAB_00a5d2d8:
          puVar16 = *(undefined8 **)(param_2 + 0x18);
        }
        if (puVar16 < *(undefined8 **)(param_2 + 0x10)) {
          *(undefined1 **)(param_2 + 0x18) = (undefined1 *)((long)puVar16 + 1);
          *(undefined1 *)puVar16 = 0x5d;
        }
        else {
          FUN_0101f140(param_2,0x5d);
        }
        local_48 = iVar26 + ((uint)(uVar25 >> 3) & 0x1fff);
        local_38 = local_38 + 1;
      }
LAB_00a5caf4:
      uVar25 = (ulong)(uVar23 + 1);
      bVar4 = false;
    } while (iVar26 != iVar2);
  }
  uVar25 = *(ulong *)(param_1 + 0x40);
  piVar33 = (int *)(param_1 + 0x40);
  lVar24 = (long)register0x00000008 + -0x10;
  if (((uVar25 & 0xfffffffffffffff8) != 0) &&
     (((((uint)uVar25 & 7) == 1 && (uVar28 = uVar25 & 0xfffffffffffffff8, uVar28 != 0)) ||
      ((((uint)uVar25 & 7) == 3 &&
       (((piVar1 = (int *)(uVar25 & 0xfffffffffffffff8), piVar1 != (int *)0x0 &&
         ((char)piVar1[1] != '\0')) &&
        (uVar28 = *(ulong *)(piVar1 + (long)*piVar1 * 2 + 2), uVar28 != 0)))))))) {
    if (bVar4) {
LAB_00a5cb3c:
      pcVar22 = *(char **)(param_2 + 0x18);
      if (0x11 < (ulong)(*(long *)(param_2 + 0x10) - (long)pcVar22)) goto LAB_00a5cb50;
LAB_00a5da00:
      FUN_0101f278(param_2," pre-instr-symbol ",0x12);
    }
    else {
      puVar10 = *(undefined1 **)(param_2 + 0x18);
      if (*(undefined1 **)(param_2 + 0x10) <= puVar10) {
        FUN_0101f140(param_2,0x2c);
        goto LAB_00a5cb3c;
      }
      *(undefined1 **)(param_2 + 0x18) = puVar10 + 1;
      *puVar10 = 0x2c;
      pcVar22 = *(char **)(param_2 + 0x18);
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar22) < 0x12) goto LAB_00a5da00;
LAB_00a5cb50:
      builtin_strncpy(pcVar22," pre-instr-symbol ",0x12);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x12;
    }
    FUN_00a790d4(param_2,uVar28);
    uVar25 = *(ulong *)(param_1 + 0x40);
  }
  if (((uVar25 & 0xfffffffffffffff8) != 0) &&
     (((((uint)uVar25 & 7) == 2 && (uVar28 = uVar25 & 0xfffffffffffffff8, uVar28 != 0)) ||
      (((((uint)uVar25 & 7) == 3 &&
        ((piVar1 = (int *)(uVar25 & 0xfffffffffffffff8), piVar1 != (int *)0x0 &&
         (*(char *)((long)piVar1 + 5) != '\0')))) &&
       (uVar28 = *(ulong *)(piVar1 + (long)*piVar1 * 2 + (ulong)*(byte *)(piVar1 + 1) * 2 + 2),
       uVar28 != 0)))))) {
    if (bVar4) {
LAB_00a5cbb4:
      pcVar22 = *(char **)(param_2 + 0x18);
      if (0x12 < (ulong)(*(long *)(param_2 + 0x10) - (long)pcVar22)) goto LAB_00a5cbc8;
LAB_00a5da98:
      FUN_0101f278(param_2," post-instr-symbol ",0x13);
    }
    else {
      puVar10 = *(undefined1 **)(param_2 + 0x18);
      if (*(undefined1 **)(param_2 + 0x10) <= puVar10) {
        FUN_0101f140(param_2,0x2c);
        goto LAB_00a5cbb4;
      }
      *(undefined1 **)(param_2 + 0x18) = puVar10 + 1;
      *puVar10 = 0x2c;
      pcVar22 = *(char **)(param_2 + 0x18);
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar22) < 0x13) goto LAB_00a5da98;
LAB_00a5cbc8:
      builtin_strncpy(pcVar22," post-instr-symbol ",0x13);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x13;
    }
    FUN_00a790d4(param_2,uVar28);
  }
  if ((param_6 == '\0') && (*(long *)(param_1 + 0x48) != 0)) {
    if (!bVar4) {
      puVar10 = *(undefined1 **)(param_2 + 0x18);
      if (puVar10 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar10 + 1;
        *puVar10 = 0x2c;
      }
      else {
        FUN_0101f140(param_2,0x2c);
      }
    }
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x10) {
      FUN_0101f278(param_2," debug-location ",0x10);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18)," debug-location ",0x10);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x10;
    }
    uVar8 = FUN_00eb16b4(param_1 + 0x48);
    FUN_00e75c08(uVar8,param_2,param_3,0);
  }
  puVar10 = *(undefined1 **)(param_1 + 0x40);
  if (((ulong)puVar10 & 0xfffffffffffffff8) != 0) {
    if (((ulong)puVar10 & 7) == 0) {
      uVar25 = (ulong)puVar10 & 0xfffffffffffffff8;
      if (((ulong)puVar10 & 7) != 0) {
        uVar25 = 0;
      }
      *(ulong *)(param_1 + 0x40) = uVar25;
LAB_00a5d71c:
      if ((*(long *)(param_1 + 0x20) == 0) ||
         (puVar16 = *(undefined8 **)(*(long *)(param_1 + 0x20) + 0x38), puVar16 == (undefined8 *)0x0
         )) {
        uVar8 = 0;
        pvVar13 = operator_new(8);
        FUN_00ed9eec(pvVar13,0);
        pvVar31 = pvVar13;
      }
      else {
        uVar8 = puVar16[7];
        pvVar13 = (void *)FUN_00ec4f80(*puVar16);
        pvVar31 = (void *)0x0;
      }
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined4 **)(param_2 + 0x18)) < 4) {
        FUN_0101f278(param_2,&DAT_01295880,4);
      }
      else {
        **(undefined4 **)(param_2 + 0x18) = 0x203a3a20;
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
      }
      local_18 = *(ulong *)(param_1 + 0x40);
      if ((local_18 & 0xfffffffffffffff8) != 0) {
        if ((local_18 & 7) == 0) {
          if ((local_18 & 7) == 0) {
            uVar25 = local_18 & 0xfffffffffffffff8;
          }
          else {
            uVar25 = 0;
          }
          *(ulong *)(param_1 + 0x40) = uVar25;
          lVar30 = 8;
        }
        else {
          if ((((uint)local_18 & 7) != 3) ||
             (piVar1 = (int *)(local_18 & 0xfffffffffffffff8), piVar1 == (int *)0x0))
          goto LAB_00a5d794;
          piVar33 = piVar1 + 2;
          lVar30 = (long)*piVar1 << 3;
        }
        piVar1 = (int *)((long)piVar33 + lVar30);
        bVar4 = false;
        for (; piVar1 != piVar33; piVar33 = piVar33 + 2) {
          uVar21 = *(undefined8 *)piVar33;
          if (bVar4) {
            if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
              FUN_0101f278(param_2,&DAT_011cf468,2);
            }
            else {
              **(undefined2 **)(param_2 + 0x18) = 0x202c;
              *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
            }
          }
          FUN_00a7a8f8(uVar21,param_2,param_3,lVar24,pvVar13,uVar8,param_8);
          bVar4 = true;
        }
      }
LAB_00a5d794:
      puVar10 = (undefined1 *)register0x00000008;
      if (pvVar31 != (void *)0x0) {
        FUN_00ed90c8(pvVar31);
        operator_delete(pvVar31);
      }
    }
    else if (((uint)puVar10 & 7) == 3) {
      if (((int *)((ulong)puVar10 & 0xfffffffffffffff8) != (int *)0x0) &&
         (*(int *)((ulong)puVar10 & 0xfffffffffffffff8) != 0)) goto LAB_00a5d71c;
    }
  }
  if (param_6 == '\0') {
    if (*(long *)(param_1 + 0x48) == 0) {
      bVar4 = false;
    }
    else {
      puVar11 = *(undefined1 **)(param_2 + 0x18);
      if (puVar11 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar11 + 1;
        *puVar11 = 0x3b;
      }
      else {
        FUN_0101f140(param_2,0x3b);
      }
      puVar11 = *(undefined1 **)(param_2 + 0x18);
      if (puVar11 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar11 + 1;
        *puVar11 = 0x20;
      }
      else {
        FUN_0101f140(param_2,0x20);
      }
      FUN_00eb1760(param_1 + 0x48,param_2);
      bVar4 = true;
    }
    if (**(short **)(param_1 + 0x18) == 0xc) {
      lVar30 = *(long *)(param_1 + 0x28);
      lVar29 = (ulong)(local_70 - 2) * 0x20;
      if (*(char *)(lVar30 + lVar29) == '\x0e') {
        if (!bVar4) {
          FUN_005debd0(param_2,&DAT_011b5b80);
          lVar30 = *(long *)(param_1 + 0x28);
        }
        lVar30 = *(long *)(lVar30 + lVar29 + 0x10);
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 9) {
          lVar29 = FUN_0101f278(param_2," line no:",9);
        }
        else {
          builtin_strncpy(*(char **)(param_2 + 0x18)," line no:",9);
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 9;
          lVar29 = param_2;
        }
        FUN_0101f034(lVar29,*(undefined4 *)(lVar30 + 0x18));
        lVar30 = FUN_00eb16b4(param_1 + 0x48);
        if (((*(int *)(lVar30 + 8) == 2) && (*(long *)(lVar30 + -8) != 0)) &&
           (FUN_00eb167c(lVar24), puVar10 != (undefined1 *)0x0)) {
          FUN_00ef1b74(lVar24);
        }
        if (((**(short **)(param_1 + 0x18) == 0xc) && (**(char **)(param_1 + 0x28) == '\0')) &&
           ((*(char **)(param_1 + 0x28))[0x20] == '\x01')) {
          FUN_005debd0(param_2," indirect");
        }
      }
    }
    if (param_7 != '\0') {
      puVar10 = *(undefined1 **)(param_2 + 0x18);
      if (puVar10 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar10 + 1;
        *puVar10 = 10;
      }
      else {
        FUN_0101f140(param_2,10);
      }
    }
  }
LAB_00a5cd0c:
  puVar16 = local_20;
  if ((((ulong)local_20 & 1) == 0) && (local_20 != (undefined8 *)0x0)) {
    free((void *)*local_20);
    operator_delete(puVar16);
  }
  return;
}

