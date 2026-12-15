// 功能：功能未能确认；可见对 osup_sync_object_init、memcpy 的调用。
// rea decompile_all
// name: FUN_003adaa0
// address: 0x3adaa0
// body: available
// range: 0x3adaa0-0x3ae45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003adaa0(undefined8 param_1)

{
  undefined8 *puVar1;
  size_t __size;
  byte bVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  byte *pbVar11;
  char *pcVar12;
  uint uVar13;
  undefined **ppuVar14;
  undefined8 *__src;
  undefined8 *puVar15;
  undefined *puVar16;
  char local_39;
  undefined2 local_38;
  byte local_36;
  int local_30;
  undefined1 local_2c [4];
  char *local_28;
  size_t local_20;
  undefined1 *local_18;
  char *local_10;
  undefined8 local_8;
  
  if (DAT_0140ff94 == '\0') {
    iVar6 = FUN_003b20c0("MALI_GPUPERF_PERIOD",&DAT_011a54b0,"microseconds, start_index, enable_map"
                         ,0,0);
    return iVar6;
  }
  memset(&DAT_013d10c0,0,0x160);
  FUN_005406a0("MALI_HWC_DUMP_JM_MAP",&DAT_013d10c0);
  FUN_005406a0("MALI_HWC_DUMP_TILER_MAP",&DAT_013d10c8);
  FUN_005406a0("MALI_HWC_DUMP_MMU_L2C_MAP",&DAT_013d10d0);
  FUN_005406a0("MALI_HWC_DUMP_SC_MAP",&DAT_013d10d8);
  local_30 = 0;
  local_39 = '\0';
  FUN_00540580("MALI_HWC_DUMP_SAMPLING_INTERVAL",&local_30);
  FUN_00540460("MALI_HWC_DUMP_PER_EVENT",&local_39);
  iVar6 = osup_sync_object_init(&DAT_013d1110);
  if (iVar6 != 0) {
    return 2;
  }
  __src = (undefined8 *)&DAT_013cdcc0;
  ppuVar14 = &PTR_s_0_<RESERVED>_0134c7d0;
  puVar16 = &DAT_013cdcc0;
  do {
    pbVar11 = *ppuVar14;
    local_38 = 0;
    local_36 = 0;
    bVar2 = *pbVar11;
    if ((bVar2 & 0xdf) == 0) {
      lVar7 = 0;
      uVar13 = 0;
LAB_003ae14c:
      local_2c[(ulong)uVar13 - 0xc] = 0;
    }
    else {
      local_38 = (ushort)bVar2;
      if ((pbVar11[1] & 0xdf) == 0) {
        lVar7 = 1;
        uVar13 = 1;
        goto LAB_003ae14c;
      }
      local_38 = CONCAT11(pbVar11[1],bVar2);
      if ((pbVar11[2] & 0xdf) == 0) {
        lVar7 = 2;
        uVar13 = 2;
        goto LAB_003ae14c;
      }
      lVar7 = 3;
      uVar13 = 3;
      local_36 = pbVar11[2];
    }
    uVar8 = FUN_0053e920(pbVar11 + lVar7,0x30);
    if (uVar8 < 2) {
LAB_003adc94:
      puVar16[0x32] = 0;
    }
    else {
      local_28 = (char *)FUN_0053e980(puVar16,0x30,pbVar11 + (uVar13 + 1));
      iVar6 = FUN_00539600(local_2c,&local_38,&local_28,0);
      if ((iVar6 != 0) || (*local_28 != '\0')) goto LAB_003adc94;
      *(short *)(puVar16 + 0x30) = local_2c._0_2_;
      iVar6 = FUN_0053e6a0("<RESERVED>",puVar16,0x30);
      if (iVar6 == 0) goto LAB_003adc94;
      puVar16[0x32] = 1;
    }
    puVar16 = puVar16 + 0x34;
    ppuVar14 = ppuVar14 + 1;
  } while (puVar16 != &DAT_013ce9c0);
  ppuVar14 = &PTR_s_0_<RESERVED>_0134c5d0;
  puVar16 = &DAT_013ce9c0;
  do {
    pbVar11 = *ppuVar14;
    local_38 = 0;
    local_36 = 0;
    bVar2 = *pbVar11;
    if ((bVar2 & 0xdf) == 0) {
      lVar7 = 0;
      uVar13 = 0;
LAB_003ae1a0:
      local_2c[(ulong)uVar13 - 0xc] = 0;
    }
    else {
      local_38 = (ushort)bVar2;
      if ((pbVar11[1] & 0xdf) == 0) {
        lVar7 = 1;
        uVar13 = 1;
        goto LAB_003ae1a0;
      }
      local_38 = CONCAT11(pbVar11[1],bVar2);
      if ((pbVar11[2] & 0xdf) == 0) {
        lVar7 = 2;
        uVar13 = 2;
        goto LAB_003ae1a0;
      }
      lVar7 = 3;
      uVar13 = 3;
      local_36 = pbVar11[2];
    }
    uVar8 = FUN_0053e920(pbVar11 + lVar7,0x30);
    if (uVar8 < 2) {
LAB_003add7c:
      puVar16[0x32] = 0;
    }
    else {
      local_28 = (char *)FUN_0053e980(puVar16,0x30,pbVar11 + (uVar13 + 1));
      iVar6 = FUN_00539600(local_2c,&local_38,&local_28,0);
      if ((iVar6 != 0) || (*local_28 != '\0')) goto LAB_003add7c;
      *(short *)(puVar16 + 0x30) = local_2c._0_2_ + 0x40;
      iVar6 = FUN_0053e6a0("<RESERVED>",puVar16,0x30);
      if (iVar6 == 0) goto LAB_003add7c;
      puVar16[0x32] = 1;
    }
    puVar16 = puVar16 + 0x34;
    ppuVar14 = ppuVar14 + 1;
  } while (puVar16 != &DAT_013cf6c0);
  ppuVar14 = &PTR_s_0_<RESERVED>_0134c3d0;
  puVar16 = &DAT_013cf6c0;
  do {
    pbVar11 = *ppuVar14;
    local_38 = 0;
    local_36 = 0;
    bVar2 = *pbVar11;
    if ((bVar2 & 0xdf) == 0) {
      lVar7 = 0;
      uVar13 = 0;
LAB_003ae184:
      local_2c[(ulong)uVar13 - 0xc] = 0;
    }
    else {
      local_38 = (ushort)bVar2;
      if ((pbVar11[1] & 0xdf) == 0) {
        lVar7 = 1;
        uVar13 = 1;
        goto LAB_003ae184;
      }
      local_38 = CONCAT11(pbVar11[1],bVar2);
      if ((pbVar11[2] & 0xdf) == 0) {
        lVar7 = 2;
        uVar13 = 2;
        goto LAB_003ae184;
      }
      lVar7 = 3;
      uVar13 = 3;
      local_36 = pbVar11[2];
    }
    uVar8 = FUN_0053e920(pbVar11 + lVar7,0x30);
    if (uVar8 < 2) {
LAB_003ade68:
      puVar16[0x32] = 0;
    }
    else {
      local_28 = (char *)FUN_0053e980(puVar16,0x30,pbVar11 + (uVar13 + 1));
      iVar6 = FUN_00539600(local_2c,&local_38,&local_28,0);
      if ((iVar6 != 0) || (*local_28 != '\0')) goto LAB_003ade68;
      *(short *)(puVar16 + 0x30) = local_2c._0_2_ + 0x80;
      iVar6 = FUN_0053e6a0("<RESERVED>",puVar16,0x30);
      if (iVar6 == 0) goto LAB_003ade68;
      puVar16[0x32] = 1;
    }
    puVar16 = puVar16 + 0x34;
    ppuVar14 = ppuVar14 + 1;
  } while (puVar16 != &DAT_013d03c0);
  ppuVar14 = &PTR_s_0_<RESERVED>_0134c1d0;
  puVar15 = (undefined8 *)&DAT_013d03c0;
  do {
    pbVar11 = *ppuVar14;
    local_38 = 0;
    local_36 = 0;
    bVar2 = *pbVar11;
    if ((bVar2 & 0xdf) == 0) {
      lVar7 = 0;
      uVar13 = 0;
LAB_003ae168:
      local_2c[(ulong)uVar13 - 0xc] = 0;
    }
    else {
      local_38 = (ushort)bVar2;
      if ((pbVar11[1] & 0xdf) == 0) {
        lVar7 = 1;
        uVar13 = 1;
        goto LAB_003ae168;
      }
      local_38 = CONCAT11(pbVar11[1],bVar2);
      if ((pbVar11[2] & 0xdf) == 0) {
        lVar7 = 2;
        uVar13 = 2;
        goto LAB_003ae168;
      }
      lVar7 = 3;
      uVar13 = 3;
      local_36 = pbVar11[2];
    }
    uVar8 = FUN_0053e920(pbVar11 + lVar7,0x30);
    if (uVar8 < 2) {
LAB_003adf54:
      *(undefined1 *)((long)puVar15 + 0x32) = 0;
    }
    else {
      local_28 = (char *)FUN_0053e980(puVar15,0x30,pbVar11 + (uVar13 + 1));
      iVar6 = FUN_00539600(local_2c,&local_38,&local_28,0);
      if ((iVar6 != 0) || (*local_28 != '\0')) goto LAB_003adf54;
      *(short *)(puVar15 + 6) = local_2c._0_2_ + 0xc0;
      iVar6 = FUN_0053e6a0("<RESERVED>",puVar15,0x30);
      if (iVar6 == 0) goto LAB_003adf54;
      *(undefined1 *)((long)puVar15 + 0x32) = 1;
    }
    puVar15 = (undefined8 *)((long)puVar15 + 0x34);
    ppuVar14 = ppuVar14 + 1;
  } while (puVar15 != &DAT_013d10c0);
  lVar7 = 0;
  puVar15 = (undefined8 *)&DAT_013cdcc0;
  do {
    while (*(char *)((long)puVar15 + 0x32) != '\0') {
      puVar1 = (undefined8 *)((long)puVar15 + 0x34);
      lVar9 = FUN_0053e920(puVar15,0x30);
      lVar7 = lVar7 + 7 + lVar9;
      puVar15 = puVar1;
      if (puVar1 == &DAT_013d10c0) goto LAB_003adfa8;
    }
    puVar15 = (undefined8 *)((long)puVar15 + 0x34);
  } while (puVar15 != &DAT_013d10c0);
LAB_003adfa8:
  __size = lVar7 + 8;
  pcVar10 = malloc(__size);
  if (pcVar10 == (char *)0x0) {
    iVar6 = 3;
    goto LAB_003ae10c;
  }
  pcVar12 = pcVar10 + 8;
  local_8 = 0;
  local_18 = &LAB_003b2c20;
  local_28 = pcVar10;
  local_20 = __size;
  local_10 = pcVar10;
  FUN_003b3f80(2,pcVar10,__size);
  do {
    if (*(char *)((long)__src + 0x32) != '\0') {
      *(undefined2 *)pcVar12 = *(undefined2 *)(__src + 6);
      pcVar10 = pcVar12 + 6;
      iVar6 = FUN_0053e920(__src,0x30);
      uVar13 = iVar6 + 1;
      *(uint *)(pcVar12 + 2) = uVar13;
      pcVar12 = pcVar10 + uVar13;
      memcpy(pcVar10,__src,(ulong)uVar13);
    }
    __src = (undefined8 *)((long)__src + 0x34);
  } while (__src != &DAT_013d10c0);
  FUN_003b2c40(&local_28);
  DAT_013d10e0 = param_1;
  iVar6 = FUN_003ae5c0(param_1,&DAT_013d10e8);
  if (iVar6 != 0) goto LAB_003ae10c;
  DAT_013d1100 = 3;
  DAT_013d11f0 = 0;
  DAT_013d11f4 = 0xffffffff;
  iVar6 = pthread_mutex_init((pthread_mutex_t *)&DAT_013d1180,(pthread_mutexattr_t *)0x0);
  if (iVar6 == 0) {
    DAT_013d11f8 = DAT_013d10f0 * 0x180 + 0xc;
    if (local_30 == 0) {
LAB_003ae270:
      if (local_39 == '\0') {
LAB_003ae2b8:
        local_28 = (char *)CONCAT44(local_28._4_4_,1);
        do {
          iVar6 = DAT_013d1100;
          bVar5 = DAT_013d1100 != 1;
          if (bVar5) break;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x13d1100,0x10);
          if (bVar4) {
            DAT_013d1100 = 0;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (bVar5) {
          local_28 = (char *)CONCAT44(local_28._4_4_,iVar6);
        }
        if (((uint)local_28 < 2) || ((DAT_013d1178 < 1 && (DAT_013d1210 == 0)))) {
LAB_003ae384:
          iVar6 = FUN_003b20c0("MALI_GPUPERF_PERIOD",&DAT_011a54b0,
                               "microseconds, start_index, enable_map",FUN_003ad900,&DAT_013d1208);
          if (iVar6 == 0) {
            return 0;
          }
          if (DAT_013d1100 != 3) {
            DAT_013d1100 = 2;
          }
          if (DAT_013d1108 != 0) {
            FUN_003af2a0();
          }
          pthread_join(DAT_013d10f8,(void **)0x0);
          if (DAT_013d1108 != 0) {
            FUN_003af040();
            DAT_013d1108 = 0;
          }
        }
        else {
          if ((uint)local_28 == 2) {
            pthread_join(DAT_013d10f8,(void **)0x0);
          }
          DAT_013d1100 = 0;
          iVar6 = pthread_create(&DAT_013d10f8,(pthread_attr_t *)0x0,
                                 (__start_routine *)&LAB_003ad040,(void *)0x0);
          if (iVar6 == 0) goto LAB_003ae384;
          DAT_013d1100 = 3;
          iVar6 = 3;
        }
        if (DAT_013d1210 != 0) {
          FUN_003b3460();
          DAT_013d1210 = 0;
        }
      }
      else {
        DAT_013d121c = 1;
        local_28 = (char *)0x4;
        local_20 = DAT_013d11f8;
        local_18 = (undefined1 *)0x20;
        iVar6 = FUN_003b3200(&DAT_013d1210,&local_28);
        if (iVar6 == 0) goto LAB_003ae2b8;
      }
      if (DAT_013d1200 != 0) {
        FUN_003b3460();
        DAT_013d1200 = 0;
      }
    }
    else {
      DAT_013d1178 = local_30;
      DAT_013d120c = 1;
      local_28 = (char *)0x3;
      local_18 = (undefined1 *)0x20;
      local_20 = DAT_013d11f8;
      iVar6 = FUN_003b3200(&DAT_013d1200,&local_28);
      if (iVar6 == 0) goto LAB_003ae270;
    }
    pthread_mutex_destroy((pthread_mutex_t *)&DAT_013d1180);
  }
  else {
    iVar6 = 2;
  }
  free(DAT_013d10e8);
LAB_003ae10c:
  osup_sync_object_term(&DAT_013d1110);
  return iVar6;
}

