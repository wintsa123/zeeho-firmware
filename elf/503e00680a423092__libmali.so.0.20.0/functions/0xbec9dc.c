// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00bec9dc
// address: 0xbec9dc
// body: available
// range: 0xbec9dc-0xbed037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bec9dc(long param_1,long param_2,undefined4 param_3,long param_4,int param_5,long param_6
                 ,char param_7)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  long local_178;
  long local_170;
  undefined8 local_168;
  undefined1 *local_160;
  uint local_158;
  undefined4 local_154;
  undefined1 local_150 [64];
  undefined8 *local_110;
  int local_108;
  undefined4 local_104;
  undefined8 local_100 [8];
  undefined1 auStack_c0 [32];
  long local_a0 [6];
  long local_70;
  long local_68;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  if (param_7 == '\0') {
    uVar15 = *(undefined8 *)(*(long *)(param_4 + 0x20) + param_6 * 8);
    cVar5 = FUN_00e3b06c(*(undefined8 *)(param_1 + 0x20));
  }
  else {
    uVar15 = *(undefined8 *)(param_4 + 0x50);
    cVar5 = FUN_00e3b06c(*(undefined8 *)(param_1 + 0x20));
  }
  if ((cVar5 == '\0') ||
     (cVar5 = FUN_00be0448(*(undefined8 *)(param_1 + 0x20),param_2,uVar15,
                           *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 8)),
     cVar5 == '\0')) {
    local_160 = local_150;
    local_158 = 0;
    local_154 = 8;
    local_178 = FUN_00be23c0(uVar15,0,&local_160,*(undefined8 *)(param_1 + 0x28),
                             *(undefined8 *)(param_1 + 8),0);
    if (local_178 != 0) {
      FUN_00be1d30(&local_160,&local_178);
    }
    if ((local_158 != 1) && (puVar1 = local_160 + (ulong)local_158 * 8, local_160 != puVar1)) {
      puVar17 = local_160 + 8;
      do {
        while( true ) {
          lVar6 = *(long *)(puVar17 + -8);
          if (*(short *)(lVar6 + 0x18) != 10) break;
          cVar5 = FUN_00df2e34(*(undefined8 *)(param_1 + 8),lVar6,*(undefined8 *)(param_1 + 0x28));
          if (cVar5 != '\0') {
            lVar6 = *(long *)(puVar17 + -8);
            break;
          }
LAB_00becae8:
          bVar4 = puVar17 == puVar1;
          puVar17 = puVar17 + 8;
          if (bVar4) goto LAB_00beccfc;
        }
        uVar15 = *(undefined8 *)(param_1 + 0x20);
        uVar9 = *(undefined8 *)(param_2 + 0x280);
        uVar10 = *(undefined8 *)(param_2 + 0x288);
        lVar11 = *(long *)(param_4 + 0x50);
        uVar12 = *(undefined8 *)(param_2 + 0x20);
        uVar2 = *(undefined4 *)(param_2 + 0x28);
        uVar16 = *(undefined8 *)(param_1 + 8);
        iVar3 = *(int *)(param_2 + 0x18);
        uVar14 = *(uint *)(param_4 + 0x28);
        local_170 = lVar6;
        cVar5 = FUN_00de2710(lVar6);
        if (cVar5 != '\0') goto LAB_00becae8;
        lVar6 = FUN_00be40dc(&local_170,uVar16);
        lVar7 = FUN_00be431c(&local_170,uVar16);
        cVar5 = FUN_00de2710(local_170);
        if (cVar5 != '\0') {
          if ((lVar7 != 0) || (lVar6 != 0)) {
            uVar16 = 0xffffffffffffffff;
            if (iVar3 != 3) {
              uVar16 = 1;
            }
            cVar5 = FUN_00bde5c0(uVar15,uVar9,uVar10,iVar3,uVar12,uVar2,lVar7,lVar6,
                                 1 < (ulong)(lVar11 != 0) + (ulong)uVar14,uVar16);
            if (cVar5 == '\0') goto LAB_00becc00;
          }
          goto LAB_00becae8;
        }
LAB_00becc00:
        local_108 = 0;
        local_104 = 8;
        local_110 = local_100;
        FUN_00be3d2c(&local_110,local_160,puVar17 + -8);
        FUN_00be3d2c(&local_110,puVar17,local_160 + (ulong)local_158 * 8);
        if (local_108 == 1) {
          uVar9 = *(undefined8 *)(param_2 + 0x280);
          uVar10 = *(undefined8 *)(param_2 + 0x288);
          local_168 = *local_110;
          lVar6 = *(long *)(param_4 + 0x50);
          uVar14 = *(uint *)(param_4 + 0x28);
          uVar2 = *(undefined4 *)(param_2 + 0x28);
          uVar15 = *(undefined8 *)(param_2 + 0x20);
          uVar16 = *(undefined8 *)(param_1 + 0x20);
          uVar12 = *(undefined8 *)(param_1 + 8);
          iVar3 = *(int *)(param_2 + 0x18);
          cVar5 = FUN_00de2710(local_168);
          if (cVar5 == '\0') {
            lVar11 = FUN_00be40dc(&local_168,uVar12);
            lVar7 = FUN_00be431c(&local_168,uVar12);
            cVar5 = FUN_00de2710(local_168);
            if (cVar5 == '\0') goto LAB_00becc4c;
            if ((lVar7 != 0) || (lVar11 != 0)) {
              uVar12 = 0xffffffffffffffff;
              if (iVar3 != 3) {
                uVar12 = 1;
              }
              cVar5 = FUN_00bde5c0(uVar16,uVar9,uVar10,iVar3,uVar15,uVar2,lVar7,lVar11,
                                   1 < (ulong)(lVar6 != 0) + (ulong)uVar14,uVar12);
              if (cVar5 == '\0') goto LAB_00becc4c;
            }
          }
        }
        else {
LAB_00becc4c:
          lVar6 = FUN_00e04d54(*(undefined8 *)(param_1 + 8),&local_110,0,0);
          cVar5 = FUN_00de2710();
          if (cVar5 == '\0') {
            FUN_00be67fc(auStack_c0,param_4);
            if ((*(short *)(lVar6 + 0x18) == 0) &&
               (uVar8 = FUN_00de34b0(*(undefined8 *)(param_1 + 8),**(undefined8 **)(lVar6 + 0x20)),
               uVar8 < 0x41)) {
              puVar13 = *(undefined8 **)(*(long *)(lVar6 + 0x20) + 0x18);
              if (0x40 < *(uint *)(*(long *)(lVar6 + 0x20) + 0x20)) {
                puVar13 = (undefined8 *)*puVar13;
              }
              cVar5 = FUN_00e3aec8(*(undefined8 *)(param_1 + 0x20),(long)puVar13 + local_68);
              if (cVar5 == '\0') goto LAB_00becf7c;
              lVar6 = *(long *)(lVar6 + 0x20);
              if (*(uint *)(lVar6 + 0x20) < 0x41) {
                lVar6 = *(long *)(lVar6 + 0x18);
              }
              else {
                lVar6 = **(long **)(lVar6 + 0x18);
              }
              local_68 = lVar6 + local_68;
              if (param_7 == '\0') {
                FUN_00be44b0(local_a0,local_a0[0] + param_6 * 8);
              }
              else {
                local_70 = 0;
              }
            }
            else {
LAB_00becf7c:
              if (param_7 == '\0') {
                *(long *)(local_a0[0] + param_6 * 8) = lVar6;
              }
              else {
                local_70 = lVar6;
              }
            }
            lVar6 = *(long *)(puVar17 + -8);
            if ((*(short *)(lVar6 + 0x18) == 0) &&
               (uVar8 = FUN_00de34b0(*(undefined8 *)(param_1 + 8),**(undefined8 **)(lVar6 + 0x20)),
               uVar8 < 0x41)) {
              puVar13 = *(undefined8 **)(*(long *)(lVar6 + 0x20) + 0x18);
              if (0x40 < *(uint *)(*(long *)(lVar6 + 0x20) + 0x20)) {
                puVar13 = (undefined8 *)*puVar13;
              }
              cVar5 = FUN_00e3aec8(*(undefined8 *)(param_1 + 0x20),(long)puVar13 + local_68);
              if (cVar5 == '\0') goto LAB_00becf6c;
              lVar6 = *(long *)(lVar6 + 0x20);
              if (*(uint *)(lVar6 + 0x20) < 0x41) {
                lVar6 = *(long *)(lVar6 + 0x18);
              }
              else {
                lVar6 = **(long **)(lVar6 + 0x18);
              }
              local_68 = lVar6 + local_68;
            }
            else {
LAB_00becf6c:
              FUN_00be1d30(local_a0,puVar17 + -8);
            }
            FUN_00bde790(auStack_c0,*(undefined8 *)(param_1 + 0x28));
            cVar5 = FUN_00bec588(param_1,param_2,param_3,auStack_c0);
            if (cVar5 != '\0') {
              FUN_00be67fc(auStack_60,
                           *(long *)(param_2 + 0x2a0) +
                           (ulong)*(uint *)(param_2 + 0x2a8) * 0x60 + -0x60);
              uVar14 = 0x3fffffff;
              if (local_158 != 0) {
                uVar14 = 0x1fU - (int)LZCOUNT(local_158) >> 2;
              }
              FUN_00bed038(param_1,param_2,param_3,auStack_60,param_5 + 1 + uVar14);
              FUN_00be1d18(auStack_40);
            }
            FUN_00be1d18(local_a0);
            FUN_00be2d3c(&local_110);
            goto LAB_00becae8;
          }
        }
        if (local_110 == local_100) goto LAB_00becae8;
        free(local_110);
        bVar4 = puVar17 != puVar1;
        puVar17 = puVar17 + 8;
      } while (bVar4);
    }
LAB_00beccfc:
    if (local_160 != local_150) {
      free(local_160);
    }
  }
  return;
}

