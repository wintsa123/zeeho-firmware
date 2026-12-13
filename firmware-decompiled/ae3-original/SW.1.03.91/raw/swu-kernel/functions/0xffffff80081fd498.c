// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80081fd498
// address: 0xffffff80081fd498
// body: available
// range: 0xffffff80081fd498-0xffffff80081fdb7b inclusive
// range: 0xffffff80081fdb80-0xffffff80081fe3e3 inclusive
// range: 0xffffff80081fe3e8-0xffffff80081fe863 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80081fd498(undefined8 param_1,uint param_2,char *param_3,undefined8 param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  undefined *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong *puVar18;
  char *pcVar19;
  ulong uVar20;
  ulong *puVar21;
  ulong uVar22;
  int iVar23;
  char *local_8;
  
  FUN_ffffff8008014090();
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
LAB_ffffff80081fd4d8:
    uVar22 = 0xffffffffffffffea;
joined_r0xffffff80081fd4dc:
    if ((param_2 >> 0xf & 1) == 0) {
      lVar13 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879de18,*(undefined4 *)(lVar13 + 0x408),param_3,uVar22 & 0xffffffff);
    }
    return uVar22;
  }
  uVar22 = FUN_ffffff80083ddf10(param_3,1);
  if (0xfffffffffffff000 < uVar22) {
    if (((*param_3 != 'u') || (param_3[1] != 'b')) || (param_3[2] != 'i'))
    goto LAB_ffffff80081fd4d8;
    bVar6 = param_3[3];
    if ((bVar6 == 0x3a || bVar6 == 0x21) && (param_3[4] != '\0')) {
      uVar22 = FUN_ffffff80083ddcd0(0,param_3 + 4,1);
    }
    else {
      if (9 < bVar6 - 0x30) goto LAB_ffffff80081fd4d8;
      uVar9 = FUN_ffffff8008279898(param_3 + 3,&local_8,0);
      cVar7 = *local_8;
      if (cVar7 == '\0') {
        uVar22 = FUN_ffffff80083ddc60(0,uVar9,1);
      }
      else if (cVar7 == '_') {
        if ((9 < (byte)local_8[1] - 0x30) ||
           (uVar12 = FUN_ffffff8008279898(local_8 + 1,&local_8,0), *local_8 != '\0'))
        goto LAB_ffffff80081fd4d8;
        uVar22 = FUN_ffffff80083ddc60(uVar9,uVar12,1);
      }
      else {
        if ((cVar7 != ':' && cVar7 != '!') || (local_8[1] == '\0')) goto LAB_ffffff80081fd4d8;
        local_8 = local_8 + 1;
        uVar22 = FUN_ffffff80083ddcd0(uVar9,local_8,1);
      }
    }
    if (0xfffffffffffff000 < uVar22) goto joined_r0xffffff80081fd4dc;
  }
  lVar13 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24080c0,0xe30);
  if (lVar13 == 0) {
    uVar20 = 0xfffffffffffffff4;
    goto LAB_ffffff80081fd748;
  }
  *(undefined2 *)(lVar13 + 0x2f0) = 0;
  *(undefined2 *)(lVar13 + 0x2f2) = 0;
  *(undefined2 *)(lVar13 + 0x3c4) = 0;
  *(undefined2 *)(lVar13 + 0x3c6) = 0;
  *(undefined2 *)(lVar13 + 0x360) = 0;
  *(undefined2 *)(lVar13 + 0x362) = 0;
  *(undefined2 *)(lVar13 + 0x9c0) = 0;
  *(undefined2 *)(lVar13 + 0x9c2) = 0;
  *(undefined2 *)(lVar13 + 0xb80) = 0;
  *(undefined2 *)(lVar13 + 0xb82) = 0;
  FUN_ffffff8008073440(lVar13 + 0x398,s__c_>commit_sem_ffffff800879de50,&DAT_ffffff8008abc518);
  FUN_ffffff8008071340(lVar13 + 0xc80,s__c_>lp_mutex_ffffff800879de60,&DAT_ffffff8008abc518);
  FUN_ffffff8008071340(lVar13 + 1000,s__c_>tnc_mutex_ffffff800879de70,&DAT_ffffff8008abc518);
  FUN_ffffff8008071340(lVar13 + 0x318,s__c_>log_mutex_ffffff800879de80,&DAT_ffffff8008abc518);
  FUN_ffffff8008071340(lVar13 + 0xc18,s__c_>umount_mutex_ffffff800879de90,&DAT_ffffff8008abc518);
  FUN_ffffff8008071340(lVar13 + 0x498,s__c_>bu_mutex_ffffff800879dea8,&DAT_ffffff8008abc518);
  FUN_ffffff8008071340
            (lVar13 + 0x8e8,s__c_>write_reserve_mutex_ffffff800879deb8,&DAT_ffffff8008abc518);
  FUN_ffffff800806d8e8(lVar13 + 0x3c8,s__c_>cmt_wq_ffffff800879ded0,&DAT_ffffff8008abc518);
  *(undefined8 *)(lVar13 + 0x350) = 0;
  *(undefined8 *)(lVar13 + 0x478) = 0;
  *(long *)(lVar13 + 0xc08) = lVar13 + 0xc08;
  *(undefined8 *)(lVar13 + 0xb48) = 0;
  *(undefined8 *)(lVar13 + 0xe18) = 0;
  *(long *)(lVar13 + 0xc10) = lVar13 + 0xc08;
  *(long *)(lVar13 + 0xbe8) = lVar13 + 0xbe8;
  *(long *)(lVar13 + 0xbf0) = lVar13 + 0xbe8;
  *(long *)(lVar13 + 0xdd0) = lVar13 + 0xdd0;
  *(long *)(lVar13 + 0xdd8) = lVar13 + 0xdd0;
  *(long *)(lVar13 + 0xde0) = lVar13 + 0xde0;
  *(long *)(lVar13 + 0xde8) = lVar13 + 0xde0;
  *(long *)(lVar13 + 0xd30) = lVar13 + 0xd30;
  *(long *)(lVar13 + 0xd38) = lVar13 + 0xd30;
  *(long *)(lVar13 + 0xd40) = lVar13 + 0xd40;
  *(long *)(lVar13 + 0xd48) = lVar13 + 0xd40;
  *(long *)(lVar13 + 0xd50) = lVar13 + 0xd50;
  *(long *)(lVar13 + 0xd58) = lVar13 + 0xd50;
  *(long *)(lVar13 + 0xd60) = lVar13 + 0xd60;
  *(long *)(lVar13 + 0xd68) = lVar13 + 0xd60;
  *(long *)(lVar13 + 0xe00) = lVar13 + 0xe00;
  *(long *)(lVar13 + 0xe08) = lVar13 + 0xe00;
  *(long *)(lVar13 + 0x380) = lVar13 + 0x380;
  *(long *)(lVar13 + 0x388) = lVar13 + 0x380;
  *(long *)(lVar13 + 0xb50) = lVar13 + 0xb50;
  *(long *)(lVar13 + 0xb58) = lVar13 + 0xb50;
  *(long *)(lVar13 + 0xb60) = lVar13 + 0xb60;
  *(long *)(lVar13 + 0xb68) = lVar13 + 0xb60;
  *(undefined8 *)(lVar13 + 0x2d8) = 0x40;
  *(undefined4 *)(lVar13 + 0x314) = 3;
  *(byte *)(lVar13 + 0x3e0) = *(byte *)(lVar13 + 0x3e0) | 4;
  *(undefined4 *)(lVar13 + 0x30c) = 3;
  FUN_ffffff80083dcef8(uVar22,lVar13 + 0xb00);
  FUN_ffffff80083dcf90(*(undefined4 *)(lVar13 + 0xb00),lVar13 + 0xae0);
  uVar14 = FUN_ffffff800815f000(param_1,FUN_ffffff80081fb660,FUN_ffffff80081fbed0,param_2,lVar13);
  if (0xfffffffffffff000 < uVar14) {
    uVar20 = (ulong)(int)uVar14;
    FUN_ffffff8008151e68(lVar13);
    goto LAB_ffffff80081fd748;
  }
  puVar21 = *(ulong **)(uVar14 + 0x458);
  if (*(long *)(uVar14 + 0x68) != 0) {
    uVar20 = 0xfffffffffffffff0;
    FUN_ffffff8008151e68(lVar13);
    if ((param_2 & 1) == ((byte)((byte)puVar21[0x134] >> 1) & 1)) goto LAB_ffffff80081fd948;
LAB_ffffff80081fd740:
    FUN_ffffff800815e500(uVar14);
LAB_ffffff80081fd748:
    FUN_ffffff80083dd078(uVar22);
    return uVar20;
  }
  *puVar21 = uVar14;
  uVar20 = FUN_ffffff80083ddc60((int)puVar21[0x160],*(undefined4 *)((long)puVar21 + 0xb04),2);
  puVar21[0x15b] = uVar20;
  iVar10 = (int)uVar20;
  if (uVar20 < 0xfffffffffffff001) {
    puVar1 = puVar21 + 1;
    *(undefined4 *)(puVar21 + 5) = 0;
    puVar21[8] = (ulong)s_ubifs_ffffff800879dee0;
    iVar10 = FUN_ffffff8008123298(puVar1);
    if (iVar10 != 0) {
LAB_ffffff80081fdb3c:
      FUN_ffffff80083dd078(puVar21[0x15b]);
      goto LAB_ffffff80081fdb44;
    }
    iVar10 = FUN_ffffff8008122c00
                       (puVar1,0,s_ubifs__d__d_ffffff800879dee8,(int)puVar21[0x160],
                        *(undefined4 *)((long)puVar21 + 0xb04));
    if ((iVar10 != 0) || (iVar10 = FUN_ffffff80081fc438(puVar21,param_4), iVar10 != 0)) {
LAB_ffffff80081fdb34:
      FUN_ffffff80081237b0(puVar1);
      goto LAB_ffffff80081fdb3c;
    }
    *(undefined8 *)(uVar14 + 0x18) = 0x1000;
    *(undefined8 *)(uVar14 + 0x60) = 0x24051905;
    puVar2 = puVar21 + 0x183;
    *(undefined1 *)(uVar14 + 0x14) = 0xc;
    *(ulong **)(uVar14 + 0xd0) = puVar1;
    *(ulong **)(uVar14 + 0x458) = puVar21;
    uVar20 = (ulong)((int)puVar21[0x12d] == 0) << 0x29;
    puVar21[0x14b] = uVar20;
    *(ulong *)(uVar14 + 0x20) = uVar20;
    *(undefined **)(uVar14 + 0x30) = &DAT_ffffff80086b9498;
    *(undefined ***)(uVar14 + 0xa0) = &PTR_DAT_ffffff80089ecc00;
    FUN_ffffff8008681820(puVar2);
    *(byte *)(puVar21 + 0x134) =
         (byte)puVar21[0x134] & 0xfc |
         (byte)puVar21[0x134] & 1 | (byte)(((uint)*(undefined8 *)(*puVar21 + 0x50) & 1) << 1);
    *(byte *)(puVar21 + 0x1b9) =
         (byte)puVar21[0x1b9] & 0xc0 |
         (byte)puVar21[0x1b9] & 0x1f | (byte)(((uint)(*(ulong *)(*puVar21 + 0x50) >> 0xf) & 1) << 5)
    ;
    if ((int)puVar21[0x164] != 0) {
      FUN_ffffff8008223a40(puVar21,s_UBI_volume_is_corrupted___read_o_ffffff800879def8);
      *(byte *)(puVar21 + 0x134) = (byte)puVar21[0x134] | 1;
    }
    if (*(int *)((long)puVar21 + 0xaf4) != 0) {
      FUN_ffffff8008223948(puVar21,s_read_only_UBI_device_ffffff800879df28);
      *(byte *)(puVar21 + 0x134) = (byte)puVar21[0x134] | 1;
    }
    if (*(int *)((long)puVar21 + 0xb1c) == 4) {
      FUN_ffffff8008223948(puVar21,s_static_UBI_volume___read_only_mo_ffffff800879df40);
      *(byte *)(puVar21 + 0x134) = (byte)puVar21[0x134] | 1;
    }
    iVar23 = *(int *)((long)puVar21 + 0xb2c);
    iVar3 = *(int *)((long)puVar21 + 0xaec);
    *(int *)(puVar21 + 0x131) = (int)puVar21[0x15d];
    iVar4 = (int)puVar21[0x161];
    *(int *)((long)puVar21 + 0x974) = iVar3;
    *(int *)((long)puVar21 + 0x984) = iVar23;
    *(int *)((long)puVar21 + 0x994) = iVar4;
    *(int *)((long)puVar21 + 0x98c) = iVar23 / 2;
    iVar10 = -1;
    if (iVar3 != 0) {
      iVar10 = ~(uint)LZCOUNT(iVar3) + 0x20;
    }
    iVar5 = (int)puVar21[0x15e];
    *(int *)(puVar21 + 0x12f) = iVar10;
    iVar10 = -1;
    *(int *)((long)puVar21 + 0x97c) = iVar5;
    if (iVar5 != 0) {
      iVar10 = ~(uint)LZCOUNT(iVar5) + 0x20;
    }
    *(int *)(puVar21 + 0x130) = iVar10;
    if (iVar23 < 0x3c00) {
      if (((byte)puVar21[0x1b9] >> 5 & 1) == 0) {
        FUN_ffffff80082239b8
                  (puVar21,s_too_small_LEBs___d_bytes___min__i_ffffff800879df68,iVar23,0x3c00);
      }
LAB_ffffff80081fdb28:
      iVar10 = -0x16;
LAB_ffffff80081fdb2c:
      FUN_ffffff8008681908(puVar2);
      goto LAB_ffffff80081fdb34;
    }
    if (iVar4 < 0x11) {
      if (((byte)puVar21[0x1b9] >> 5 & 1) == 0) {
        FUN_ffffff80082239b8(puVar21,s_too_few_LEBs___d___min__is__d_ffffff800879df98,iVar4,0x11);
      }
      goto LAB_ffffff80081fdb28;
    }
    uVar20 = (ulong)iVar3;
    if ((uVar20 == 0) || ((uVar20 - 1 & uVar20) != 0)) {
      if (((byte)puVar21[0x1b9] >> 5 & 1) == 0) {
        FUN_ffffff80082239b8(puVar21,s_bad_min__I_O_size__d_ffffff800879dfb8,iVar3);
      }
      goto LAB_ffffff80081fdb28;
    }
    if (iVar5 < iVar3) {
LAB_ffffff80081fdf2c:
      if (((byte)puVar21[0x1b9] >> 5 & 1) == 0) {
        FUN_ffffff80082239b8(puVar21,s_bad_write_buffer_size__d_for__d_m_ffffff800879dfd0,iVar5);
      }
      goto LAB_ffffff80081fdb28;
    }
    iVar10 = 0;
    if (iVar3 != 0) {
      iVar10 = iVar5 / iVar3;
    }
    if (((iVar5 != iVar10 * iVar3) || (uVar20 = (ulong)iVar5, uVar20 == 0)) ||
       ((uVar20 - 1 & uVar20) != 0)) goto LAB_ffffff80081fdf2c;
    if (iVar3 < 8) {
      *(undefined4 *)((long)puVar21 + 0x974) = 8;
      *(undefined4 *)(puVar21 + 0x12f) = 3;
      if (iVar5 < 8) {
        *(undefined4 *)(puVar21 + 0x130) = 3;
        *(undefined4 *)((long)puVar21 + 0x97c) = 8;
      }
    }
    iVar10 = *(int *)((long)puVar21 + 0x974);
    *(undefined4 *)((long)puVar21 + 0xa84) = 0x38;
    *(undefined4 *)((long)puVar21 + 0xa8c) = 0x38;
    uVar11 = -iVar10;
    *(undefined4 *)((long)puVar21 + 0xa94) = 0x38;
    *(int *)(puVar21 + 0x15a) = iVar23;
    *(int *)((long)puVar21 + 0xa64) = iVar23 + (int)((ulong)(long)iVar23 / 0x1030) * -0x1030;
    *(undefined4 *)((long)puVar21 + 0xabc) = 0x28;
    *(undefined4 *)((long)puVar21 + 0xacc) = 0x28;
    *(undefined4 *)(puVar21 + 0x151) = 0x138;
    *(undefined4 *)(puVar21 + 0x152) = 0x138;
    *(uint *)(puVar21 + 0x149) = iVar10 + 0x3fU & uVar11;
    *(uint *)((long)puVar21 + 0xa4c) = iVar10 + 0x1ffU & uVar11;
    *(undefined4 *)((long)puVar21 + 0xa9c) = 0x1c;
    *(undefined4 *)((long)puVar21 + 0xaa4) = 0x1000;
    *(undefined4 *)((long)puVar21 + 0xaac) = 0x200;
    *(undefined4 *)((long)puVar21 + 0xab4) = 0x40;
    *(undefined4 *)((long)puVar21 + 0xac4) = 0x20;
    *(undefined4 *)((long)puVar21 + 0xa74) = 0xa0;
    *(undefined4 *)(puVar21 + 0x14f) = 0x10a0;
    *(undefined4 *)((long)puVar21 + 0xa7c) = 0x30;
    *(undefined4 *)(puVar21 + 0x150) = 0x1030;
    *(undefined4 *)(puVar21 + 0x158) = 0x7fffffff;
    *(uint *)(puVar21 + 0x14d) = iVar10 + 0x37U & uVar11;
    *(uint *)((long)puVar21 + 0xa6c) = iVar10 + 0x109fU & uVar11;
    if (iVar23 < 0x20600) {
      *(int *)((long)puVar21 + 0x494) = iVar23;
    }
    else {
      *(undefined4 *)((long)puVar21 + 0x494) = 0x20600;
    }
    iVar10 = FUN_ffffff80082238c8(puVar21);
    if (iVar10 != 0) {
LAB_ffffff80081fddfc:
      if (-1 < iVar10) {
        lVar13 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_ubifs_fill_super_ffffff80086b9578,0x809,
                   *(undefined4 *)(lVar13 + 0x408));
        FUN_ffffff8008271810();
      }
      goto LAB_ffffff80081fdb2c;
    }
    *(byte *)(puVar21 + 0x1b9) = (byte)puVar21[0x1b9] | 1;
    if (0 < *(int *)((long)puVar21 + 0x994)) {
      iVar10 = 0;
      do {
        iVar23 = iVar10 + 1;
        iVar10 = FUN_ffffff8008200100(puVar21,iVar10);
        if (iVar10 < 0) goto LAB_ffffff80081fde94;
        if (iVar10 == 1) {
          *(byte *)(puVar21 + 0x1b9) = (byte)puVar21[0x1b9] & 0xfe;
          break;
        }
        iVar10 = iVar23;
      } while (iVar23 < *(int *)((long)puVar21 + 0x994));
    }
    if ((puVar21[0x1b9] & 1) == 0) {
      if ((puVar21[0x134] & 3) != 1) goto LAB_ffffff80081fdf4c;
      iVar10 = -0x1e;
      FUN_ffffff80082239b8(puVar21,s_cannot_mount_read_write___read_o_ffffff800879e030);
LAB_ffffff80081fde94:
      FUN_ffffff8008151e68(puVar21[0x122]);
      FUN_ffffff8008151e68(puVar21[0x119]);
      FUN_ffffff8008140e08(puVar21[0x8a]);
      FUN_ffffff8008140e08(puVar21[0x17c]);
      FUN_ffffff8008151e68(puVar21[0x90]);
      FUN_ffffff8008223918(puVar21);
      goto LAB_ffffff80081fddfc;
    }
    if ((puVar21[0x134] & 3) != 0) {
      if ((puVar21[0x134] & 1) == 0) {
        pcVar19 = s__norm_unmount_ffffff800879d920 + 8;
      }
      else {
        pcVar19 = s_UBI_volume_ffffff800879ddd0;
      }
      iVar10 = -0x1e;
      FUN_ffffff80082239b8(puVar21,s_can_t_format_empty_UBI_volume__r_ffffff800879e000,pcVar19);
      goto LAB_ffffff80081fde94;
    }
LAB_ffffff80081fdf4c:
    uVar20 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24000c0,0x100);
    puVar21[0x90] = uVar20;
    if (uVar20 == 0) {
LAB_ffffff80081fe264:
      iVar10 = -0xc;
      goto LAB_ffffff80081fde94;
    }
    uVar20 = FUN_ffffff8008141790((long)*(int *)((long)puVar21 + 0x984));
    puVar21[0x17c] = uVar20;
    if (uVar20 == 0) goto LAB_ffffff80081fe264;
    if (((byte)puVar21[0x134] >> 1 & 1) == 0) {
      uVar20 = FUN_ffffff8008141790((long)*(int *)((long)puVar21 + 0x984));
      puVar21[0x8a] = uVar20;
      if (uVar20 != 0) {
        if (((byte)puVar21[0x7c] >> 3 & 1) != 0) goto LAB_ffffff80081fe338;
        goto LAB_ffffff80081fe240;
      }
      goto LAB_ffffff80081fe264;
    }
    if (((byte)puVar21[0x7c] >> 3 & 1) != 0) {
LAB_ffffff80081fe338:
      FUN_ffffff80081fc348(puVar21);
LAB_ffffff80081fe240:
      if (((byte)puVar21[0x134] >> 1 & 1) == 0) {
        uVar20 = FUN_ffffff80081273f8(0x2030,0x24000c0,2);
        puVar21[0x122] = uVar20;
        if (uVar20 == 0) goto LAB_ffffff80081fe264;
      }
    }
    *(byte *)(puVar21 + 0x1b9) = (byte)puVar21[0x1b9] | 8;
    iVar10 = FUN_ffffff80081feb40(puVar21);
    if (iVar10 != 0) goto LAB_ffffff80081fde94;
    uVar11 = (byte)((byte)puVar21[0x7c] >> 4) & 3;
    *(byte *)(puVar21 + 0x1b9) = (byte)puVar21[0x1b9] & 0xdf;
    if (uVar11 == 3) {
      lVar13 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_compr_present_ffffff80086b9480,0x72,
                 *(undefined4 *)(lVar13 + 0x408));
      FUN_ffffff8008271810();
      if (*(long *)(_DAT_ffffff8008abc530 + 0x28) == 0) {
        uVar11 = (byte)((byte)puVar21[0x7c] >> 4) & 3;
        lVar15 = (long)(int)uVar11;
        if (uVar11 == 3) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_ubifs_compr_name_ffffff80086b9320,0x7e,
                     *(undefined4 *)(lVar13 + 0x408));
          FUN_ffffff8008271810();
          lVar15 = 3;
        }
        goto LAB_ffffff80081fe314;
      }
    }
    else {
      lVar15 = (long)(int)uVar11;
      if (*(long *)(*(long *)(&DAT_ffffff8008abc518 + lVar15 * 8) + 0x28) == 0) {
LAB_ffffff80081fe314:
        iVar10 = -0x20c;
        FUN_ffffff80082239b8
                  (puVar21,s__compressor___s__is_not_compiled_ffffff800879e060,
                   *(undefined8 *)(*(long *)(&DAT_ffffff8008abc518 + lVar15 * 8) + 0x20));
        goto LAB_ffffff80081fde94;
      }
    }
    uVar11 = *(uint *)((long)puVar21 + 0x984);
    iVar10 = *(int *)((long)puVar21 + 0x96c);
    puVar21[0x12a] = (long)*(int *)((long)puVar21 + 0x944) * (long)(int)uVar11;
    iVar23 = (iVar10 + 0xc) * (int)puVar21[0x12e];
    *(int *)((long)puVar21 + 0xabc) = iVar10 + 0x28;
    *(uint *)(puVar21 + 0x14a) = iVar10 + 0x2fU & 0xfffffff8;
    *(int *)(puVar21 + 0x14c) = ((int)puVar21[0x12e] + 2) * 0x20;
    *(int *)(puVar21 + 0x158) = iVar23 + 0x1c;
    *(uint *)((long)puVar21 + 0xa54) = iVar23 + 0x23U & 0xfffffff8;
    if ((int)uVar11 <
        (int)(-*(int *)((long)puVar21 + 0x974) &
             *(int *)((long)puVar21 + 0x974) + *(int *)((long)puVar21 + 0x364) * 0x40 + 0x1fU)) {
      iVar10 = -0x16;
      FUN_ffffff80082239b8(puVar21,s_too_small_LEB_size__d__at_least___ffffff800879e088,uVar11);
      goto LAB_ffffff80081fde94;
    }
    uVar20 = puVar21[0x6e];
    iVar10 = 0;
    if ((ulong)uVar11 != 0) {
      iVar10 = (int)((((long)(int)uVar11 + uVar20) - 1) / (ulong)uVar11);
    }
    *(int *)(puVar21 + 0x72) = iVar10;
    iVar23 = 0;
    if (uVar11 != 0) {
      iVar23 = (int)(uVar11 + (int)puVar21[0x149] * iVar10 + -1) / (int)uVar11;
    }
    if ((int)puVar21[0x123] < iVar23 + 1) {
      iVar10 = -0x16;
      FUN_ffffff80082239b8(puVar21,s_too_small_log__d_LEBs__required_m_ffffff800879e0b8);
      goto LAB_ffffff80081fde94;
    }
    uVar16 = (long)(int)uVar11 * (long)(*(int *)((long)puVar21 + 0x364) + 1) + 1;
    uVar17 = (long)(uVar20 * 0xd) >> 4;
    puVar21[0x6f] = uVar17;
    *(undefined4 *)(puVar21 + 0x146) = 0x1030;
    *(undefined4 *)((long)puVar21 + 0xa34) = 0xa0;
    *(undefined4 *)(puVar21 + 0x147) = 0x138;
    if ((long)uVar17 < (long)uVar16) {
      puVar21[0x6f] = uVar16;
    }
    uVar16 = (long)(int)uVar11 + uVar16;
    if ((long)uVar20 < (long)uVar16) {
      puVar21[0x6e] = uVar16;
    }
    iVar10 = FUN_ffffff8008211dc8(puVar21);
    if (iVar10 != 0) goto LAB_ffffff80081fde94;
    iVar10 = *(int *)((long)puVar21 + 0x974);
    iVar23 = *(int *)((long)puVar21 + 0xa54);
    *(int *)(puVar21 + 0x132) = *(int *)((long)puVar21 + 0x984) - iVar23;
    uVar20 = FUN_ffffff8008150d68
                       (-(long)iVar10 &
                        (long)(iVar10 + -1 + iVar23 & -iVar10) + -1 + (long)iVar10 + (long)iVar23,
                        0x2400040);
    puVar21[0x89] = uVar20;
    if (uVar20 == 0) goto LAB_ffffff80081fe264;
    if (0x12f684bda12f684 < (ulong)(long)*(int *)((long)puVar21 + 0x364)) {
      puVar21[0x6d] = 0;
      iVar10 = -0xc;
      FUN_ffffff8008151e68();
      FUN_ffffff8008151e68(puVar21[0x122]);
      FUN_ffffff8008151e68(puVar21[0x119]);
      FUN_ffffff8008140e08(puVar21[0x8a]);
      FUN_ffffff8008140e08(puVar21[0x17c]);
      FUN_ffffff8008151e68(puVar21[0x90]);
      FUN_ffffff8008223918(puVar21);
      goto LAB_ffffff80081fdb2c;
    }
    uVar20 = FUN_ffffff8008150d68((long)*(int *)((long)puVar21 + 0x364) * 0xd8,0x24080c0);
    puVar21[0x6d] = uVar20;
    if (uVar20 == 0) {
      iVar10 = -0xc;
LAB_ffffff80081fe3d8:
      FUN_ffffff8008151e68(puVar21[0x89]);
      goto LAB_ffffff80081fde94;
    }
    for (iVar23 = 0; lVar13 = (long)iVar23 * 0xd8, iVar23 < *(int *)((long)puVar21 + 0x364);
        iVar23 = iVar23 + 1) {
      lVar15 = puVar21[0x6d] + lVar13;
      *(long *)(lVar15 + 0xc0) = lVar15 + 0xc0;
      *(long *)(lVar15 + 200) = lVar15 + 0xc0;
      iVar10 = FUN_ffffff8008201b18(puVar21,puVar21[0x6d] + lVar13);
      if (iVar10 != 0) goto LAB_ffffff80081fe3d8;
      *(code **)(puVar21[0x6d] + lVar13 + 0x28) = FUN_ffffff80081fbf08;
      *(int *)(puVar21[0x6d] + lVar13 + 0x24) = iVar23;
      *(byte *)(puVar21[0x6d] + lVar13 + 0xd0) = *(byte *)(puVar21[0x6d] + lVar13 + 0xd0) | 1;
    }
    puVar18 = puVar21 + 0x177;
    *(byte *)(puVar21[0x6d] + 0xb0) = *(byte *)(puVar21[0x6d] + 0xb0) | 1;
    *(byte *)(puVar21[0x6d] + 0xd0) = *(byte *)(puVar21[0x6d] + 0xd0) & 0xfe;
    FUN_ffffff800827cc18
              (puVar18,s_ubifs_bgt_d__d_ffffff800879e0e8,(int)puVar21[0x160],
               *(undefined4 *)((long)puVar21 + 0xb04));
    if (((byte)puVar21[0x134] >> 1 & 1) == 0) {
      uVar20 = FUN_ffffff8008042fb0
                         (FUN_ffffff800820a7f8,puVar21,0xffffffff,
                          s__02i__02i___s____s_ffffff80087de168 + 0x10,puVar18);
      puVar21[0x176] = uVar20;
      if (uVar20 < 0xfffffffffffff001) {
        FUN_ffffff8008050330();
        goto LAB_ffffff80081fd7ec;
      }
      puVar21[0x176] = 0;
      FUN_ffffff80082239b8
                (puVar21,s_cannot_spawn___s___error__d_ffffff800879dc98,puVar18,uVar20 & 0xffffffff)
      ;
LAB_ffffff80081fd8c0:
      FUN_ffffff80081fbf90((long)puVar21 + 0x364,puVar21 + 0x6d);
      FUN_ffffff8008151e68(puVar21[0x89]);
      FUN_ffffff8008151e68(puVar21[0x122]);
      FUN_ffffff8008151e68(puVar21[0x119]);
      FUN_ffffff8008140e08(puVar21[0x8a]);
      FUN_ffffff8008140e08(puVar21[0x17c]);
      FUN_ffffff8008151e68(puVar21[0x90]);
      FUN_ffffff8008223918(puVar21);
      iVar10 = (int)uVar20;
      if (iVar10 != 0) goto LAB_ffffff80081fddfc;
    }
    else {
LAB_ffffff80081fd7ec:
      uVar16 = FUN_ffffff80082068e0(puVar21);
      uVar20 = uVar16 & 0xffffffff;
      if ((int)uVar16 != 0) {
LAB_ffffff80081fd8a4:
        FUN_ffffff8008151e68(puVar21[0x91]);
        FUN_ffffff8008151e68(puVar21[0x1c2]);
        if (puVar21[0x176] != 0) {
          FUN_ffffff8008043b78();
        }
        goto LAB_ffffff80081fd8c0;
      }
      uVar9 = FUN_ffffff800820d558(puVar21);
      *(undefined4 *)(puVar21 + 0x145) = uVar9;
      uVar20 = FUN_ffffff800820e1c8(puVar21,puVar21[0x1b6]);
      puVar21[0x1b7] = uVar20;
      lVar13 = FUN_ffffff800820e1c8
                         (puVar21,((long)*(int *)((long)puVar21 + 0x984) -
                                  (long)*(int *)((long)puVar21 + 0xa64)) *
                                  (long)((*(int *)((long)puVar21 + 0x944) -
                                         *(int *)((long)puVar21 + 0x364)) + -3));
      *(int *)(puVar21 + 0x14e) = (int)(lVar13 >> 0xc);
      if ((*(uint *)(puVar21[0x91] + 0x28) & 1) != 0) {
        FUN_ffffff8008223948(puVar21,s_recovery_needed_ffffff800879e0f8);
        *(byte *)(puVar21 + 0x1b9) = (byte)puVar21[0x1b9] | 2;
      }
      if ((((byte)puVar21[0x1b9] >> 1 & 1) != 0) && (((byte)puVar21[0x134] >> 1 & 1) == 0)) {
        uVar16 = FUN_ffffff8008218a30(puVar21,puVar21[0x17c]);
        uVar20 = uVar16 & 0xffffffff;
        if ((int)uVar16 != 0) goto LAB_ffffff80081fd8a4;
      }
      uVar16 = FUN_ffffff8008214108(puVar21,1,((ulong)(byte)puVar21[0x134] ^ 2) >> 1 & 1);
      uVar20 = uVar16 & 0xffffffff;
      if ((int)uVar16 != 0) goto LAB_ffffff80081fd8a4;
      if (((byte)puVar21[0x134] >> 1 & 1) == 0) {
        if (((byte)puVar21[0x7c] >> 1 & 1) == 0) {
LAB_ffffff80081fe4a4:
          if (((byte)puVar21[0x1b9] >> 1 & 1) == 0) {
            *(uint *)(puVar21[0x91] + 0x28) = *(uint *)(puVar21[0x91] + 0x28) | 1;
            uVar16 = FUN_ffffff8008206fc0(puVar21);
            uVar20 = uVar16 & 0xffffffff;
            if ((int)uVar16 != 0) goto LAB_ffffff80081fe48c;
          }
          goto LAB_ffffff80081fe478;
        }
        uVar16 = FUN_ffffff80081ff610(puVar21);
        uVar20 = uVar16 & 0xffffffff;
        if ((int)uVar16 == 0) {
          if (((byte)puVar21[0x134] >> 1 & 1) != 0) goto LAB_ffffff80081fe478;
          goto LAB_ffffff80081fe4a4;
        }
LAB_ffffff80081fe48c:
        FUN_ffffff800821aac0(puVar21,0);
        goto LAB_ffffff80081fd8a4;
      }
LAB_ffffff80081fe478:
      uVar16 = FUN_ffffff8008222980(puVar21,puVar21[0x144]);
      uVar20 = uVar16 & 0xffffffff;
      if ((int)uVar16 != 0) goto LAB_ffffff80081fe48c;
      uVar16 = FUN_ffffff8008207bc8(puVar21);
      uVar20 = uVar16 & 0xffffffff;
      if ((int)uVar16 != 0) {
LAB_ffffff80081fe534:
        FUN_ffffff80081fba28(puVar21);
        goto LAB_ffffff80081fe48c;
      }
      uVar9 = FUN_ffffff800820d558(puVar21);
      *(undefined4 *)(puVar21 + 0x145) = uVar9;
      uVar16 = FUN_ffffff800820d108
                         (puVar21,(byte)puVar21[0x1b9] >> 1 & 1,(byte)puVar21[0x134] >> 1 & 1);
      uVar20 = uVar16 & 0xffffffff;
      if ((int)uVar16 != 0) {
LAB_ffffff80081fe52c:
        FUN_ffffff80081fb880(puVar21);
        goto LAB_ffffff80081fe534;
      }
      if (((byte)puVar21[0x134] >> 1 & 1) == 0) {
        uVar16 = FUN_ffffff80081fc6d0(puVar21);
        uVar20 = uVar16 & 0xffffffff;
        if ((int)uVar16 == 0) {
          iVar10 = *(int *)((long)puVar21 + 0x30c) + 1;
          if ((int)puVar21[0x123] + 3 <= iVar10) {
            iVar10 = 3;
          }
          if (*(int *)((long)puVar21 + 0x314) == iVar10) {
            uVar16 = FUN_ffffff8008209980(puVar21);
            uVar20 = uVar16 & 0xffffffff;
            if ((int)uVar16 != 0) goto LAB_ffffff80081fe52c;
          }
          if (((byte)puVar21[0x1b9] >> 1 & 1) == 0) {
            uVar16 = FUN_ffffff8008227e30(puVar21);
            uVar20 = uVar16 & 0xffffffff;
            if ((int)uVar16 == 0) {
              uVar20 = FUN_ffffff80081fff00(puVar21,(int)puVar21[0x17b]);
              iVar10 = (int)uVar20;
              goto joined_r0xffffff80081fe77c;
            }
          }
          else {
            uVar16 = FUN_ffffff8008219108(puVar21);
            uVar20 = uVar16 & 0xffffffff;
            if ((int)uVar16 == 0) {
              uVar20 = FUN_ffffff8008218d08(puVar21);
              iVar10 = (int)uVar20;
joined_r0xffffff80081fe77c:
              uVar20 = uVar20 & 0xffffffff;
              if (iVar10 == 0) {
                uVar20 = FUN_ffffff8008217570(puVar21);
                iVar10 = (int)uVar20;
                goto joined_r0xffffff80081fe5c8;
              }
            }
          }
        }
        goto LAB_ffffff80081fe52c;
      }
      if (((byte)puVar21[0x1b9] >> 1 & 1) == 0) {
        uVar20 = FUN_ffffff8008227e30(puVar21);
        iVar10 = (int)uVar20;
      }
      else {
        uVar20 = FUN_ffffff8008219108(puVar21);
        iVar10 = (int)uVar20;
      }
joined_r0xffffff80081fe5c8:
      uVar20 = uVar20 & 0xffffffff;
      if (iVar10 != 0) goto LAB_ffffff80081fe52c;
      FUN_ffffff8008683b40(0xffffff8008abc500);
      puVar21[0x181] = (ulong)&PTR_DAT_ffffff80089eca18;
      puVar8 = PTR_DAT_ffffff80089eca20;
      puVar18 = puVar21 + 0x181;
      puVar21[0x182] = (ulong)PTR_DAT_ffffff80089eca20;
      PTR_DAT_ffffff80089eca20 = (undefined *)puVar18;
      *(ulong **)puVar8 = puVar21 + 0x181;
      FUN_ffffff8008683fb8(0xffffff8008abc500);
      if (((byte)puVar21[0x1b9] >> 1 & 1) == 0) {
        if (*(int *)((long)puVar21 + 0x9cc) < 1) {
          lVar13 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_mount_ubifs_ffffff80086b9568,0x571,
                     *(undefined4 *)(lVar13 + 0x408));
          FUN_ffffff8008271810();
        }
      }
      else if (((byte)puVar21[0x134] >> 1 & 1) == 0) {
        *(byte *)(puVar21 + 0x1b9) = (byte)puVar21[0x1b9] & 0xfd;
        FUN_ffffff8008223948(puVar21,s_recovery_completed_ffffff800879e120);
        if (*(int *)((long)puVar21 + 0x9cc) < 1) {
          lVar13 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_mount_ubifs_ffffff80086b9568,0x56e,
                     *(undefined4 *)(lVar13 + 0x408));
          FUN_ffffff8008271810();
        }
      }
      else {
        FUN_ffffff8008223948(puVar21,s_recovery_deferred_ffffff800879e108);
      }
      uVar20 = FUN_ffffff8008222a40(puVar21);
      if (((int)uVar20 != 0) || (uVar20 = FUN_ffffff8008223350(puVar21), (int)uVar20 != 0)) {
        uVar20 = uVar20 & 0xffffffff;
        FUN_ffffff8008683b40(0xffffff8008abc500);
        uVar16 = puVar21[0x181];
        puVar18 = (ulong *)puVar21[0x182];
        *(ulong **)(uVar16 + 8) = puVar18;
        *puVar18 = uVar16;
        puVar21[0x181] = (ulong)&DAT_dead000000000100;
        puVar21[0x182] = (ulong)&DAT_dead000000000200;
        FUN_ffffff8008683fb8(0xffffff8008abc500);
        goto LAB_ffffff80081fe52c;
      }
      *(byte *)(puVar21 + 0x1b9) = (byte)puVar21[0x1b9] & 0xf7;
      if (((byte)puVar21[0x134] >> 1 & 1) == 0) {
        pcVar19 = &DAT_ffffff800879ae00;
      }
      else {
        pcVar19 = s___R_O_mode_ffffff800879dde0;
      }
      FUN_ffffff8008223948
                (puVar21,s_UBIFS__mounted_UBI_device__d__vo_ffffff800879e138,(int)puVar21[0x160],
                 *(undefined4 *)((long)puVar21 + 0xb04),puVar21[0x167],pcVar19);
      iVar10 = *(int *)((long)puVar21 + 0x984);
      lVar15 = puVar21[0x6e] + (long)iVar10 * (long)(int)puVar21[0x123];
      lVar13 = (long)*(int *)((long)puVar21 + 0x944) * (long)iVar10;
      FUN_ffffff8008223948
                (puVar21,s_LEB_size___d_bytes___d_KiB___min_ffffff800879e170,iVar10,iVar10 >> 10,
                 *(undefined4 *)((long)puVar21 + 0x974),*(undefined4 *)((long)puVar21 + 0x97c));
      FUN_ffffff8008223948
                (puVar21,s_FS_size___lld_bytes___lld_MiB____ffffff800879e1c0,lVar13,lVar13 >> 0x14,
                 *(undefined4 *)((long)puVar21 + 0x944),lVar15,lVar15 >> 0x14,
                 (int)puVar21[0x123] + (int)puVar21[0x72]);
      FUN_ffffff8008223948
                (puVar21,s_reserved_for_root___llu_bytes____ffffff800879e218,puVar21[0x1b7],
                 (long)puVar21[0x1b7] >> 10);
      if ((puVar21[0x7c] & 1) == 0) {
        pcVar19 = s___small_LPT_model_ffffff800879de00;
      }
      else {
        pcVar19 = s___big_LPT_model_ffffff800879ddf0;
      }
      FUN_ffffff8008223948
                (puVar21,s_media_format__w_d_r_d__latest_is_ffffff800879e248,
                 *(undefined4 *)((long)puVar21 + 0x2f4),(int)puVar21[0x5f],4,0,(long)puVar21 + 0x2fc
                 ,pcVar19);
    }
    uVar20 = FUN_ffffff80081fcee0(uVar14,1);
    if (0xfffffffffffff000 < uVar20) {
LAB_ffffff80081fe3ec:
      iVar10 = (int)uVar20;
      FUN_ffffff80081fc020(puVar21);
      goto LAB_ffffff80081fdb2c;
    }
    lVar13 = FUN_ffffff8008176ab0();
    *(long *)(uVar14 + 0x68) = lVar13;
    if (lVar13 == 0) {
      uVar20 = 0xfffffff4;
      goto LAB_ffffff80081fe3ec;
    }
    FUN_ffffff8008681908(puVar2);
  }
  else {
LAB_ffffff80081fdb44:
    if (iVar10 != 0) {
      uVar20 = (ulong)iVar10;
      goto LAB_ffffff80081fd740;
    }
  }
  *(ulong *)(uVar14 + 0x50) = *(ulong *)(uVar14 + 0x50) | 0x40000400;
LAB_ffffff80081fd948:
  FUN_ffffff80083dd078(uVar22);
  uVar22 = *(ulong *)(uVar14 + 0x68);
  if (uVar22 == 0) {
    return 0;
  }
  FUN_ffffff800827d1b8(uVar22 + 0x58);
  return uVar22;
}

