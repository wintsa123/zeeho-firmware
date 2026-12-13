// 功能：功能未能确认；可见将 0 写入 lVar16 偏移 7 处的操作。
// rea decompile_all
// name: FUN_ffffff800861ef58
// address: 0xffffff800861ef58
// body: available
// range: 0xffffff800861ef58-0xffffff800861f1ab inclusive
// range: 0xffffff800861f1b0-0xffffff800861f3cb inclusive
// range: 0xffffff800861f3d0-0xffffff800861f543 inclusive
// range: 0xffffff800861f548-0xffffff800861f59b inclusive
// range: 0xffffff800861f5a0-0xffffff800861f5df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800861ef58(undefined8 *param_1)

{
  byte *pbVar1;
  long *plVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  long lVar11;
  char cVar12;
  undefined8 *puVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  undefined2 local_2a;
  undefined8 local_28;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined2 uStack_1b;
  undefined3 uStack_19;
  ulong local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  plVar15 = (long *)*param_1;
  lVar14 = *plVar15;
  lVar16 = *(long *)(lVar14 + 0x540);
  if (*(char *)(lVar14 + 0x37) == '\0') {
    pbVar1 = (byte *)((long)param_1 + 0x7d);
    bVar4 = *(byte *)((long)param_1 + 0x7d) & *(byte *)((long)param_1 + 0x76);
    *(byte *)((long)param_1 + 0x7d) = bVar4;
    uVar9 = (uint)param_1[0x25];
  }
  else {
    if ((*(byte *)((long)param_1 + 0xdf) & 7) != 0) goto LAB_ffffff800861f2b4;
    pbVar1 = (byte *)((long)param_1 + 0x7c);
    bVar4 = *(byte *)((long)param_1 + 0x7c) & *(byte *)((long)param_1 + 0x75);
    *(byte *)((long)param_1 + 0x7c) = bVar4;
    uVar9 = (uint)param_1[0x25];
  }
  uVar6 = (uint)bVar4;
  if ((uVar9 >> 5 & 1) != 0) {
    cVar12 = *(char *)(lVar14 + 0x35);
    if (cVar12 == -0x80) {
      if ((bVar4 >> 3 & 1) != 0) {
        uStack_1f = 0x70;
        local_20 = 0x31;
        uStack_1d = 0x74;
        uStack_1e = 0x6d;
        local_10 = CONCAT44(local_10._4_4_,0x6c656272);
        lVar11 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x10);
        param_1[0x24] = lVar11;
        if ((lVar11 != 0) &&
           ((iVar5 = FUN_ffffff800861d468(param_1[0x42],(long)param_1 + 0xae,&local_20,4,lVar11),
            iVar5 != 0 ||
            (iVar5 = FUN_ffffff800861d468(param_1[0x42],param_1[0x24],&local_10,4), iVar5 != 0)))) {
          FUN_ffffff80081276e8(param_1[0x24]);
          param_1[0x24] = 0;
        }
        cVar12 = *(char *)(lVar14 + 0x35);
        uVar6 = (uint)*pbVar1;
        goto LAB_ffffff800861efc0;
      }
    }
    else {
LAB_ffffff800861efc0:
      if ((cVar12 == '\x01') && ((uVar6 & 1) != 0)) {
        local_20 = 0x32;
        uStack_1f = 0x70;
        uStack_1e = 0x6d;
        uStack_1d = 0x74;
        local_10 = CONCAT44(local_10._4_4_,0x62000000);
        local_10 = CONCAT53(local_10._3_5_,0x726c65);
        lVar17 = *(long *)(*(long *)*param_1 + 0x540);
        lVar11 = FUN_ffffff80085f35d8(lVar17,*(long *)*param_1 + 0x14);
        if (lVar11 == 0) {
          FUN_ffffff8008621d20(s__s_No_Link_Key_found_to_generate_ffffff80087ed050,lVar17 + 0x38);
          uVar6 = (uint)*pbVar1;
        }
        else {
          if (*(char *)(lVar11 + 0x26) == '\x03') {
            FUN_ffffff800826f480(7,param_1 + 0x25);
          }
          lVar17 = (long)param_1 + 0xae;
          iVar5 = FUN_ffffff800861d468(param_1[0x42],lVar11 + 0x27,&local_20,4,lVar17);
          if ((iVar5 == 0) &&
             (iVar5 = FUN_ffffff800861d468(param_1[0x42],lVar17,&local_10,4,lVar17), iVar5 == 0)) {
            FUN_ffffff800861da88(param_1);
            uVar6 = (uint)*pbVar1;
          }
          else {
            uVar6 = (uint)*pbVar1;
          }
        }
      }
    }
    uVar6 = uVar6 & 0xfffffff6;
    *pbVar1 = (byte)uVar6;
  }
  if ((uVar6 & 1) == 0) {
    if ((uVar6 >> 1 & 1) != 0) goto LAB_ffffff800861f1e0;
LAB_ffffff800861efdc:
    if ((uVar6 >> 2 & 1) != 0) goto LAB_ffffff800861f240;
LAB_ffffff800861efe0:
    bVar4 = *(byte *)((long)param_1 + 0xdf);
  }
  else {
    FUN_ffffff80083592f0(&local_10,*(undefined1 *)((long)param_1 + 0xde));
    FUN_ffffff8008270600
              ((long)&local_10 + (ulong)*(byte *)((long)param_1 + 0xde),0,
               0x10 - (ulong)*(byte *)((long)param_1 + 0xde));
    FUN_ffffff80083592f0(&local_2a,2);
    FUN_ffffff80083592f0(&local_28,8);
    FUN_ffffff800861e5e8(plVar15[0x23],6,0x10,&local_10);
    uVar8 = FUN_ffffff80085f3b40
                      (lVar16,lVar14 + 0x14,*(undefined1 *)(lVar14 + 0x1a),2,
                       *(char *)(lVar14 + 0x5a) == '\x03',&local_10,
                       *(undefined1 *)((long)param_1 + 0xde),local_2a,local_28);
    param_1[0x22] = uVar8;
    local_20 = (undefined1)local_2a;
    uStack_1f = (undefined1)((ushort)local_2a >> 8);
    uStack_1e = (undefined1)local_28;
    uStack_1d = (undefined1)((ulong)local_28 >> 8);
    uStack_1c = (undefined1)((ulong)local_28 >> 0x10);
    uStack_1b = (undefined2)((ulong)local_28 >> 0x18);
    uStack_19 = (undefined3)((ulong)local_28 >> 0x28);
    FUN_ffffff800861e5e8(plVar15[0x23],7,10,&local_20);
    bVar4 = *pbVar1;
    uVar6 = bVar4 & 0xfffffffe;
    *pbVar1 = (byte)uVar6;
    if ((bVar4 >> 1 & 1) == 0) goto LAB_ffffff800861efdc;
LAB_ffffff800861f1e0:
    local_10 = *(ulong *)(lVar16 + 0xfd0);
    uStack_8 = *(undefined8 *)(lVar16 + 0xfd8);
    FUN_ffffff800861e5e8(plVar15[0x23],8,0x10);
    uStack_1f = (undefined1)*(undefined4 *)(lVar14 + 0x1b);
    uStack_1e = (undefined1)((uint)*(undefined4 *)(lVar14 + 0x1b) >> 8);
    uVar3 = *(undefined4 *)(lVar14 + 0x1d);
    uStack_1d = (undefined1)uVar3;
    uStack_1c = (undefined1)((uint)uVar3 >> 8);
    uStack_1b = (undefined2)((uint)uVar3 >> 0x10);
    local_20 = *(undefined1 *)(lVar14 + 0x21);
    FUN_ffffff800861e5e8(plVar15[0x23],9,7);
    bVar4 = *pbVar1;
    *pbVar1 = bVar4 & 0xfd;
    if ((bVar4 >> 2 & 1) == 0) goto LAB_ffffff800861efe0;
LAB_ffffff800861f240:
    FUN_ffffff80083592f0(&local_10,0x10);
    lVar16 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x18);
    if (lVar16 != 0) {
      if (*(byte *)(lVar14 + 0x5a) < 3) {
        *(undefined1 *)(lVar16 + 7) = 0;
      }
      else {
        *(undefined1 *)(lVar16 + 7) = 2;
      }
      *(ulong *)(lVar16 + 8) = local_10;
      *(undefined8 *)(lVar16 + 0x10) = uStack_8;
    }
    param_1[0x20] = lVar16;
    FUN_ffffff800861e5e8(plVar15[0x23],10,0x10,&local_10);
    *pbVar1 = *pbVar1 & 0xfb;
    bVar4 = *(byte *)((long)param_1 + 0xdf);
  }
  if ((bVar4 & 7) == 0) {
    FUN_ffffff800826f480(3,param_1 + 0x25);
    lVar14 = *plVar15;
    puVar13 = *(undefined8 **)(plVar15[0x23] + 0x308);
    lVar16 = *(long *)(lVar14 + 0x540);
    if (*(char *)(lVar14 + 0x35) == '\x01') {
      if (*(char *)(lVar14 + 0x58) == '\x03') {
        local_10 = (ulong)local_10._1_7_ << 8;
      }
      else {
        local_10 = CONCAT71(local_10._1_7_,(char)(*(ulong *)(lVar14 + 0xa0) >> 0xb)) &
                   0xffffffffffffff01 ^ 1;
      }
    }
    else {
      local_10 = CONCAT71(local_10._1_7_,
                          *(byte *)((long)puVar13 + 0x73) & *(byte *)((long)puVar13 + 0x7a)) &
                 0xffffffffffffff01;
    }
    if ((puVar13[0x23] != 0) &&
       (FUN_ffffff800860b280(lVar16,puVar13[0x23],local_10 & 0xff),
       *(char *)(lVar14 + 0x35) == -0x80)) {
      lVar11 = puVar13[0x23];
      *(undefined4 *)(lVar14 + 0x14) = *(undefined4 *)(lVar11 + 0x26);
      *(undefined4 *)(lVar14 + 0x16) = *(undefined4 *)(lVar11 + 0x28);
      *(undefined1 *)(lVar14 + 0x1a) = *(undefined1 *)(puVar13[0x23] + 0x2c);
      FUN_ffffff800803bec0(4,*(undefined8 *)(lVar16 + 0x650),plVar15 + 0x1e);
    }
    if (puVar13[0x1f] != 0) {
      *(undefined1 *)(puVar13[0x1f] + 6) = *(undefined1 *)(lVar14 + 0x1a);
      puVar10 = (undefined4 *)puVar13[0x1f];
      *puVar10 = *(undefined4 *)(lVar14 + 0x14);
      *(undefined4 *)((long)puVar10 + 2) = *(undefined4 *)(lVar14 + 0x16);
      FUN_ffffff800860b318(lVar16,puVar13[0x1f],local_10 & 0xff);
    }
    if (puVar13[0x20] != 0) {
      *(undefined1 *)(puVar13[0x20] + 6) = *(undefined1 *)(lVar14 + 0x1a);
      puVar10 = (undefined4 *)puVar13[0x20];
      *puVar10 = *(undefined4 *)(lVar14 + 0x14);
      *(undefined4 *)((long)puVar10 + 2) = *(undefined4 *)(lVar14 + 0x16);
      FUN_ffffff800860b318(lVar16,puVar13[0x20],local_10 & 0xff);
    }
    if (puVar13[0x21] != 0) {
      *(undefined1 *)(puVar13[0x21] + 0x26) = *(undefined1 *)(lVar14 + 0x1a);
      lVar11 = puVar13[0x21];
      *(undefined4 *)(lVar11 + 0x20) = *(undefined4 *)(lVar14 + 0x14);
      *(undefined4 *)(lVar11 + 0x22) = *(undefined4 *)(lVar14 + 0x16);
      FUN_ffffff800860b110(lVar16,puVar13[0x21],local_10 & 0xff);
    }
    if (puVar13[0x22] != 0) {
      *(undefined1 *)(puVar13[0x22] + 0x26) = *(undefined1 *)(lVar14 + 0x1a);
      lVar11 = puVar13[0x22];
      *(undefined4 *)(lVar11 + 0x20) = *(undefined4 *)(lVar14 + 0x14);
      *(undefined4 *)(lVar11 + 0x22) = *(undefined4 *)(lVar14 + 0x16);
      FUN_ffffff800860b110(lVar16,puVar13[0x22],local_10 & 0xff);
    }
    if (puVar13[0x24] != 0) {
      cVar12 = '\x03';
      if (((uint)puVar13[0x25] >> 7 & 1) == 0) {
        cVar12 = (*(char *)(lVar14 + 0x5a) == '\x04') + '\a';
      }
      plVar7 = (long *)FUN_ffffff80085f38d0
                                 (lVar16,*(undefined8 *)*puVar13,lVar14 + 0x14,puVar13[0x24],cVar12,
                                  0,&local_10);
      if (((plVar7 != (long *)0x0) &&
          (FUN_ffffff800860b080(lVar16,plVar7,local_10 & 0xff),
          ((uint)*(undefined8 *)(lVar16 + 0xf08) >> 7 & 1) == 0)) &&
         (*(char *)((long)plVar7 + 0x26) == '\x03')) {
        lVar14 = *plVar7;
        plVar2 = (long *)plVar7[1];
        *(long **)(lVar14 + 8) = plVar2;
        *plVar2 = lVar14;
        plVar7[1] = (long)&DAT_dead000000000200;
        FUN_ffffff800808c418(plVar7 + 2,0x10);
      }
    }
    FUN_ffffff800861ecb8(*plVar15,plVar15[0x23]);
    return;
  }
LAB_ffffff800861f2b4:
  FUN_ffffff800861da08(param_1);
  return;
}

