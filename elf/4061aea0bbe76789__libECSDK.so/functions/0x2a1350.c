// 功能：功能未能确认；可见对 mDNS_SetupResourceRecord、SameDomainName 的调用。
// rea decompile_all
// name: mDNS_RegisterService
// address: 0x2a1350
// body: available
// range: 0x2a1350-0x2a1997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mDNS_RegisterService
              (undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,char *param_6,short param_7,ushort *param_8,ushort param_9,
              undefined8 param_10,int param_11,long param_12,undefined8 param_13,undefined8 param_14
              ,uint param_15)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ushort *puVar4;
  ushort uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  byte local_100 [256];
  
  uVar11 = 2;
  *param_2 = param_13;
  param_2[1] = param_14;
  uVar10 = 2;
  if ((param_15 & 2) != 0) {
    uVar10 = 0x20;
  }
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  *(int *)(param_2 + 4) = param_11;
  param_2[5] = param_10;
  if (((param_12 != -2) && (uVar11 = 3, param_12 != -4)) && (uVar11 = param_15 & 1, param_12 != 0))
  {
    uVar11 = 0;
  }
  mDNS_SetupResourceRecord(param_2 + 6,0,param_12,0xc,0x1194,4,uVar11,0x2a0f88,param_2);
  mDNS_SetupResourceRecord(param_2 + 0x86,0,param_12,0xc,0x1194,8,uVar11,0x2a0f88,param_2);
  iVar6 = SameDomainName(param_4,&DAT_0040f0a0);
  puVar1 = param_2 + 0x106;
  uVar9 = 0x78;
  if (iVar6 != 0) {
    uVar9 = 10;
  }
  mDNS_SetupResourceRecord(puVar1,0,param_12,0x21,uVar9,uVar10,uVar11,0x2a0f88,param_2);
  puVar2 = param_2 + 0x186;
  mDNS_SetupResourceRecord(puVar2,0,param_12,0x10,0x1194,2,uVar11,0x2a0f88,param_2);
  if (param_7 == 0) {
    iVar6 = mDNS_RegisterNoSuchService
                      (param_1,puVar1,param_3,param_4,param_5,0,param_12,&LAB_00295cf8,param_2,
                       param_15 & 1);
    return iVar6;
  }
  if (*(ushort *)param_2[0x18c] < param_9) {
    *(ushort *)param_2[0x18c] = param_9;
  }
  lVar7 = ConstructServiceName(param_2 + 0x44,"\t_services",&DAT_0040f0b0,param_5);
  if (lVar7 == 0) {
    return -0x10004;
  }
  lVar7 = ConstructServiceName(param_2 + 0xc4,0,param_4,param_5);
  if (lVar7 == 0) {
    return -0x10004;
  }
  puVar3 = param_2 + 0x144;
  lVar7 = ConstructServiceName(puVar3,param_3,param_4,param_5);
  if (lVar7 == 0) {
    return -0x10004;
  }
  uVar5 = DomainNameLengthLimit(param_2[0x10b],param_2[0x10b] + 0x100);
  if (uVar5 < 0x101) {
    mDNSPlatformMemCopy(param_2 + 0x1c4,param_2[0x10b]);
    uVar5 = DomainNameLengthLimit(param_2[0x8b],param_2[0x8b] + 0x100);
    if (uVar5 < 0x101) goto LAB_002a1710;
LAB_002a158c:
    *(undefined1 *)(param_2[0xc] + 4) = 0;
    uVar5 = DomainNameLengthLimit(param_2[0x10b],param_2[0x10b] + 0x100);
    if (0x100 < uVar5) goto LAB_002a15ac;
LAB_002a1738:
    mDNSPlatformMemCopy(param_2[0x8c] + 4,param_2[0x10b]);
  }
  else {
    *(undefined1 *)(param_2 + 0x1c4) = 0;
    uVar5 = DomainNameLengthLimit(param_2[0x8b],param_2[0x8b] + 0x100);
    if (0x100 < uVar5) goto LAB_002a158c;
LAB_002a1710:
    mDNSPlatformMemCopy(param_2[0xc] + 4,param_2[0x8b]);
    uVar5 = DomainNameLengthLimit(param_2[0x10b],param_2[0x10b] + 0x100);
    if (uVar5 < 0x101) goto LAB_002a1738;
LAB_002a15ac:
    *(undefined1 *)(param_2[0x8c] + 4) = 0;
  }
  param_2[0x8e] = puVar1;
  param_2[0x8f] = puVar2;
  if (param_11 != 0) {
    lVar7 = 0;
    do {
      lVar8 = *(long *)(param_2[5] + lVar7 + 0x28);
      uVar5 = DomainNameLengthLimit(lVar8,lVar8 + 0x100);
      iVar6 = 1;
      if (uVar5 < 0x101) {
        mDNSPlatformMemCopy(local_100,*(undefined8 *)(param_2[5] + lVar7 + 0x28));
        iVar6 = local_100[0] + 1;
      }
      else {
        local_100[0] = 0;
      }
      local_100[iVar6] = 0;
      AppendDomainName(local_100,param_4);
      mDNS_SetupResourceRecord(param_2[5] + lVar7,0,param_12,0xc,0x1194,8,uVar11,0x2a0f88,param_2);
      lVar8 = ConstructServiceName(param_2[5] + lVar7 + 0x1f0,0,local_100,param_5);
      if (lVar8 == 0) {
        return -0x10004;
      }
      uVar5 = DomainNameLengthLimit(puVar3,param_2 + 0x164);
      if (uVar5 < 0x101) {
        mDNSPlatformMemCopy(*(long *)(param_2[5] + lVar7 + 0x30) + 4,puVar3);
      }
      else {
        *(undefined1 *)(*(long *)(param_2[5] + lVar7 + 0x30) + 4) = 0;
      }
      *(undefined8 **)(param_2[5] + lVar7 + 0x40) = puVar1;
      lVar8 = param_2[5] + lVar7;
      lVar7 = lVar7 + 0x400;
      *(undefined8 **)(lVar8 + 0x48) = puVar2;
    } while (((ulong)(param_11 - 1) + 1) * 0x400 != lVar7);
  }
  *(undefined2 *)(param_2[0x10c] + 4) = 0;
  *(undefined2 *)(param_2[0x10c] + 6) = 0;
  *(short *)(param_2[0x10c] + 8) = param_7;
  if ((param_6 == (char *)0x0) || (*param_6 == '\0')) {
    lVar7 = param_2[0x10c];
    *(undefined1 *)(param_2 + 0x114) = 1;
LAB_002a17d4:
    *(undefined1 *)(lVar7 + 10) = 0;
  }
  else {
    uVar5 = DomainNameLengthLimit(param_6,param_6 + 0x100);
    lVar7 = param_2[0x10c];
    if (0x100 < uVar5) goto LAB_002a17d4;
    mDNSPlatformMemCopy(lVar7 + 10,param_6);
  }
  if (param_8 == (ushort *)0x0) {
    *(undefined2 *)((long)param_2 + 0xc44) = 0;
  }
  else {
    puVar4 = (ushort *)param_2[0x18c] + 2;
    if (puVar4 != param_8) {
      *(ushort *)((long)param_2 + 0xc44) = param_9;
      if (*(ushort *)param_2[0x18c] < param_9) {
        return -0x10004;
      }
      mDNSPlatformMemCopy(puVar4,param_8);
    }
  }
  param_2[400] = puVar1;
  mDNS_Lock_(param_1,"mDNS_RegisterService");
  iVar6 = mDNS_Register_internal(param_1,puVar1);
  if (iVar6 != 0) {
    mDNS_Unlock_(param_1,"mDNS_RegisterService");
    return iVar6;
  }
  iVar6 = mDNS_Register_internal(param_1,puVar2);
  if (iVar6 == 0) {
    iVar6 = mDNS_Register_internal(param_1,param_2 + 6);
    if (param_11 != 0) goto LAB_002a1860;
LAB_002a1894:
    if (iVar6 == 0) {
      iVar6 = mDNS_Register_internal(param_1,param_2 + 0x86);
      mDNS_Unlock_(param_1,"mDNS_RegisterService");
      if (iVar6 == 0) {
        return 0;
      }
      goto LAB_002a18a8;
    }
  }
  else if (param_11 != 0) {
LAB_002a1860:
    lVar7 = 0;
    do {
      if (iVar6 == 0) {
        iVar6 = mDNS_Register_internal(param_1,param_2[5] + lVar7);
      }
      lVar7 = lVar7 + 0x400;
    } while (((ulong)(param_11 - 1) + 1) * 0x400 != lVar7);
    goto LAB_002a1894;
  }
  mDNS_Unlock_(param_1,"mDNS_RegisterService");
LAB_002a18a8:
  mDNS_DeregisterService_drt(param_1,param_2,0);
  return iVar6;
}

