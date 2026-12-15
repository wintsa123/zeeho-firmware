// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00dfa538
// address: 0xdfa538
// body: available
// range: 0xdfa538-0xdfb00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dfa538(long *param_1,long param_2,long param_3,uint param_4)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  ushort uVar4;
  char cVar5;
  short sVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  undefined1 auVar23 [16];
  undefined8 local_128;
  undefined8 local_120;
  uint local_118;
  undefined8 local_110;
  uint local_108;
  void *local_100;
  uint local_f8;
  void *local_e0;
  uint local_d8;
  undefined1 *local_c0;
  uint local_b8;
  undefined4 local_b4;
  undefined1 auStack_b0 [32];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  if (*(char *)(param_3 + 8) != '\v') {
    uVar11 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
    param_3 = FUN_00ea1bbc(uVar11,param_3);
  }
  sVar6 = *(short *)(param_2 + 0x18);
  if (sVar6 == 0) {
    uVar11 = FUN_00e9a8c4(*(undefined8 *)(param_2 + 0x20),param_3,0);
    lVar12 = FUN_00de9978(param_1,uVar11);
    return lVar12;
  }
  if (sVar6 == 3) {
    lVar12 = FUN_00dfa538(param_1,*(undefined8 *)(param_2 + 0x20),param_3,param_4 + 1);
    return lVar12;
  }
  if (sVar6 == 2) {
    lVar12 = FUN_00dfc260(param_1,*(undefined8 *)(param_2 + 0x20),param_3,param_4 + 1);
    return lVar12;
  }
  local_90 = auStack_80;
  local_88 = 0;
  plVar2 = param_1 + 0x53;
  local_84 = 0x20;
  FUN_00fec53c(&local_90,3);
  FUN_00fec494(&local_90,param_2);
  FUN_00fec494(&local_90,param_3);
  local_128 = 0;
  lVar12 = FUN_00fed10c(plVar2,&local_90,&local_128);
  if (lVar12 != 0) goto LAB_00dfa63c;
  if (param_4 <= DAT_013f6480) {
    sVar6 = *(short *)(param_2 + 0x18);
    if (sVar6 == 1) {
      uVar11 = *(undefined8 *)(param_2 + 0x20);
      puVar13 = (undefined8 *)FUN_00e00ea8(param_1,uVar11);
      local_118 = *(uint *)(puVar13 + 1);
      if (local_118 < 0x41) {
        local_120 = *puVar13;
      }
      else {
        FUN_00fd8bd8(&local_120,puVar13);
      }
      local_108 = *(uint *)(puVar13 + 3);
      if (local_108 < 0x41) {
        local_110 = puVar13[2];
      }
      else {
        FUN_00fd8bd8(&local_110);
      }
      uVar7 = FUN_00de34b0(param_1,*(undefined8 *)(param_2 + 0x28));
      uVar8 = FUN_00de34b0(param_1,param_3);
      FUN_00e89cec(&local_100,&local_120,uVar7);
      FUN_00e899ac(&local_e0,&local_100,uVar8);
      FUN_00e8a548(&local_c0,&local_120,uVar8);
      cVar5 = FUN_00e88444(&local_e0,&local_c0);
      FUN_00bd430c(&local_c0);
      FUN_00bd430c(&local_e0);
      FUN_00bd430c(&local_100);
      if (cVar5 != '\0') {
        lVar12 = FUN_00e051ac(param_1,uVar11,param_3);
        FUN_00bd430c(&local_120);
        goto LAB_00dfa63c;
      }
      FUN_00bd430c(&local_120);
      sVar6 = *(short *)(param_2 + 0x18);
    }
    if (sVar6 == 4) {
      if ((*(ushort *)(param_2 + 0x1c) >> 2 & 1) != 0) {
        puVar22 = *(undefined8 **)(param_2 + 0x20);
        local_c0 = auStack_b0;
        local_b8 = 0;
        puVar13 = puVar22 + *(long *)(param_2 + 0x28);
        local_b4 = 4;
        for (; puVar22 != puVar13; puVar22 = puVar22 + 1) {
          local_e0 = (void *)FUN_00dfa538(param_1,*puVar22,param_3,param_4 + 1);
          FUN_00be1d30(&local_c0,&local_e0);
        }
        lVar12 = FUN_00e04d54(param_1,&local_c0,4,param_4 + 1);
        if (local_c0 != auStack_b0) {
          free(local_c0);
        }
        goto LAB_00dfa63c;
      }
      if (*(short *)(**(long **)(param_2 + 0x20) + 0x18) != 0) goto LAB_00dfa6c4;
      FUN_00228e88(&local_100,param_1,**(long **)(param_2 + 0x20),param_2);
      cVar5 = FUN_007c4698(&local_100,0);
      if (cVar5 != '\0') {
        if ((0x40 < local_f8) && (local_100 != (void *)0x0)) {
          operator_delete__(local_100);
        }
        sVar6 = *(short *)(param_2 + 0x18);
        goto LAB_00dfa6b0;
      }
      uVar11 = FUN_00de9a6c(param_1,&local_100);
      uVar11 = FUN_00dfa538(param_1,uVar11,param_3,param_4);
      local_d8 = local_f8;
      if (local_f8 < 0x41) {
        local_e0 = local_100;
      }
      else {
        FUN_00fd8bd8(&local_e0,&local_100);
      }
      FUN_00868a08(&local_c0,&local_e0);
      uVar14 = FUN_00de9a6c(param_1,&local_c0);
      uVar14 = FUN_00e05600(param_1,uVar14,param_2,param_4);
      if ((0x40 < local_b8) && (local_c0 != (undefined1 *)0x0)) {
        operator_delete__(local_c0);
      }
      if ((0x40 < local_d8) && (local_e0 != (void *)0x0)) {
        operator_delete__(local_e0);
      }
      uVar14 = FUN_00dfa538(param_1,uVar14,param_3,param_4 + 1);
LAB_00dfaa94:
      lVar12 = FUN_00bd42a8(param_1,uVar11,uVar14,6,param_4 + 1);
      if ((0x40 < local_f8) && (local_100 != (void *)0x0)) {
        operator_delete__(local_100);
      }
      goto LAB_00dfa63c;
    }
LAB_00dfa6b0:
    if ((sVar6 == 7) && (*(long *)(param_2 + 0x28) == 2)) {
      lVar12 = **(long **)(param_2 + 0x20);
      uVar14 = FUN_00bd4350(param_2,param_1);
      uVar11 = FUN_00de26a4(**(undefined8 **)(param_2 + 0x20));
      iVar9 = FUN_00de34b0(param_1,uVar11);
      uVar21 = *(undefined8 *)(param_2 + 0x30);
      if ((*(ushort *)(param_2 + 0x1c) >> 2 & 1) == 0) {
        uVar10 = FUN_00e025d4(param_1,param_2);
        uVar4 = *(ushort *)(param_2 + 0x1c);
        uVar3 = uVar10 | 1;
        if ((uVar10 & 6) == 0) {
          uVar3 = uVar10;
        }
        *(ushort *)(param_2 + 0x1c) = (ushort)uVar3 | uVar4;
        if (((uVar3 & 0xffff | (uint)uVar4) >> 2 & 1) == 0) {
          lVar15 = FUN_00dfa4dc(param_1,uVar21);
          if (*(short *)(lVar15 + 0x18) == 0xb) {
LAB_00dfabac:
            if ((char)param_1[1] != '\0') goto LAB_00dfabd0;
            lVar15 = param_1[3];
            if (*(char *)(lVar15 + 0x90) == '\0') {
              FUN_00d42080(lVar15);
            }
            if (*(int *)(lVar15 + 0x10) != 0) goto LAB_00dfabd0;
LAB_00dfac88:
            if (*(short *)(lVar12 + 0x18) == 0) {
              lVar15 = *(long *)(lVar12 + 0x20);
              FUN_00228dcc(&local_100,param_1,lVar15 + 0x18,uVar14);
              cVar5 = FUN_007c4698(&local_100,0);
              if (cVar5 == '\0') {
                uVar11 = FUN_00de9a6c(param_1,&local_100);
                uVar11 = FUN_00dfa538(param_1,uVar11,param_3,param_4);
                local_d8 = *(uint *)(lVar15 + 0x20);
                if (local_d8 < 0x41) {
                  local_e0 = *(void **)(lVar15 + 0x18);
                }
                else {
                  FUN_00fd8bd8(&local_e0,lVar15 + 0x18);
                }
                FUN_00c5805c(&local_c0,&local_e0,&local_100);
                uVar16 = FUN_00de9a6c(param_1,&local_c0);
                uVar14 = FUN_00e025ec(param_1,uVar16,uVar14,uVar21,*(ushort *)(param_2 + 0x1c) & 7);
                if ((0x40 < local_b8) && (local_c0 != (undefined1 *)0x0)) {
                  operator_delete__(local_c0);
                }
                if ((0x40 < local_d8) && (local_e0 != (void *)0x0)) {
                  operator_delete__(local_e0);
                }
                uVar14 = FUN_00dfa538(param_1,uVar14,param_3,param_4 + 1);
                goto LAB_00dfaa94;
              }
              if ((0x40 < local_f8) && (local_100 != (void *)0x0)) {
                operator_delete__(local_100);
              }
            }
            cVar5 = FUN_00e0f7c0(param_1,lVar12,uVar14,uVar21);
            if (cVar5 == '\0') goto LAB_00dfa6c4;
          }
          else {
            uVar11 = FUN_00de26a4(lVar12);
            uVar11 = FUN_00e050f0(param_1,lVar15,uVar11);
            uVar16 = FUN_00de26a4(lVar15);
            lVar17 = FUN_00e050f0(param_1,uVar11,uVar16);
            if (lVar15 == lVar17) {
              iVar1 = param_4 + 1;
              uVar16 = FUN_00ec4f80(*param_1);
              uVar16 = FUN_00f06fbc(uVar16,iVar9 << 1);
              uVar18 = FUN_00e03530(param_1,uVar11,uVar14,iVar1);
              uVar18 = FUN_00e05600(param_1,lVar12,uVar18,iVar1);
              lVar17 = FUN_00dfa538(param_1,uVar18,uVar16,iVar1);
              uVar18 = FUN_00dfa538(param_1,lVar12,uVar16,iVar1);
              uVar11 = FUN_00dfc260(param_1,uVar11,uVar16,iVar1);
              uVar19 = FUN_00dfa538(param_1,uVar14,uVar16,iVar1);
              uVar19 = FUN_00e03530(param_1,uVar11,uVar19,iVar1);
              lVar20 = FUN_00e05600(param_1,uVar18,uVar19,iVar1);
              if (lVar17 == lVar20) {
                *(ushort *)(param_2 + 0x1c) = *(ushort *)(param_2 + 0x1c) | 5;
                uVar11 = FUN_00228fc8(param_2,param_3,param_1,iVar1);
                uVar14 = FUN_00dfa538(param_1,uVar14,param_3,iVar1);
              }
              else {
                uVar16 = FUN_00dfc260(param_1,uVar14,uVar16,iVar1);
                uVar11 = FUN_00e03530(param_1,uVar11,uVar16,iVar1);
                lVar20 = FUN_00e05600(param_1,uVar18,uVar11,iVar1);
                if (lVar17 != lVar20) goto LAB_00dfae44;
                *(ushort *)(param_2 + 0x1c) = *(ushort *)(param_2 + 0x1c) | 1;
                uVar11 = FUN_00228fc8(param_2,param_3,param_1,iVar1);
                uVar14 = FUN_00dfc260(param_1,uVar14,param_3,iVar1);
              }
              lVar12 = FUN_00e025ec(param_1,uVar11,uVar14,uVar21,*(ushort *)(param_2 + 0x1c) & 7);
              goto LAB_00dfa63c;
            }
LAB_00dfae44:
            if (*(short *)(lVar15 + 0x18) == 0xb) goto LAB_00dfabac;
LAB_00dfabd0:
            lVar15 = FUN_00e0adf0(uVar14,&local_c0,param_1);
            if ((lVar15 == 0) ||
               ((cVar5 = FUN_00e0cb30(param_1,uVar21,(ulong)local_c0 & 0xffffffff,param_2,lVar15),
                cVar5 == '\0' &&
                (cVar5 = FUN_00e0d45c(param_1,(ulong)local_c0 & 0xffffffff,param_2,lVar15),
                cVar5 == '\0')))) goto LAB_00dfac88;
          }
          *(ushort *)(param_2 + 0x1c) = *(ushort *)(param_2 + 0x1c) | 5;
          uVar11 = FUN_00228fc8(param_2,param_3,param_1,param_4 + 1);
          uVar14 = FUN_00dfa538(param_1,uVar14,param_3,param_4 + 1);
          lVar12 = FUN_00e025ec(param_1,uVar11,uVar14,uVar21,*(ushort *)(param_2 + 0x1c) & 7);
          goto LAB_00dfa63c;
        }
      }
      uVar11 = FUN_00228fc8(param_2,param_3,param_1,param_4 + 1);
      uVar14 = FUN_00dfa538(param_1,uVar14,param_3,param_4 + 1);
      lVar12 = FUN_00e025ec(param_1,uVar11,uVar14,uVar21,4);
      goto LAB_00dfa63c;
    }
LAB_00dfa6c4:
    cVar5 = FUN_00e01574(param_1,param_2);
    if (cVar5 != '\0') {
      lVar12 = FUN_00dfc260(param_1,param_2,param_3,param_4 + 1);
      goto LAB_00dfa63c;
    }
    lVar12 = FUN_00fed10c(plVar2,&local_90,&local_128);
    if (lVar12 != 0) goto LAB_00dfa63c;
  }
  auVar23 = FUN_00feca10(&local_90,param_1 + 0x59);
  lVar12 = FUN_00de9784(0x30,param_1 + 0x59);
  FUN_00de2968(lVar12,auVar23._0_8_,auVar23._8_8_,param_2,param_3);
  FUN_00fecf2c(plVar2,lVar12,local_128);
  FUN_00df3a94(param_1,lVar12);
LAB_00dfa63c:
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return lVar12;
}

