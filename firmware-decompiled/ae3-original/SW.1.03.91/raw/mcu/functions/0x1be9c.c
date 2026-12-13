// 功能：功能未能确认；根据 *(undefined1 *)((int)param_2 + 0x15) 分派处理分支。
// rea decompile_all
// name: FUN_0001be9c
// address: 0x1be9c
// body: available
// range: 0x1be9c-0x1bfa1 inclusive
// range: 0x1bfa6-0x1c1b3 inclusive
// range: 0x1c1b8-0x1c297 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001be9c(int *param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined2 uVar13;
  int iVar14;
  uint local_8c;
  uint local_88 [4];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint local_68;
  ushort local_64;
  undefined1 auStack_62 [2];
  uint local_60 [14];
  uint uStack_28;
  
  *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xfffffffe;
  *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) | 0x100;
  *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) | 0x200;
  iVar5 = *param_1;
  if ((char)param_2[2] == '\0') {
    *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xfffffffe;
  }
  else {
    *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 1;
  }
  *(uint *)(iVar5 + 0x24) =
       ((uint)(byte)param_2[3] << *(sbyte *)((int)param_2 + 0xb) & 0xf) << 8 |
       *(uint *)(iVar5 + 0x24) & 0xfffff0ff;
  iVar5 = *param_1;
  if (*(char *)((int)param_2 + 0x17) == '\0') {
    *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) & 0xfffffffe;
  }
  else {
    *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) | 1;
  }
  if ((char)param_2[6] == '\0') {
    *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) & 0xfffffffd;
  }
  else {
    *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) | 2;
  }
  if (*(char *)((int)param_2 + 0x19) == '\0') {
    *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xfffffff7;
  }
  else {
    *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 8;
  }
  if (*(char *)((int)param_2 + 0x1a) == '\0') {
    *(uint *)(iVar5 + 0x20) = *(uint *)(iVar5 + 0x20) & 0xfffffeff;
  }
  else {
    *(uint *)(iVar5 + 0x20) = *(uint *)(iVar5 + 0x20) | 0x100;
  }
  if ((*(uint *)(iVar5 + 0x24) & 1) == 0) {
    if ((char)param_2[7] == '\0') {
      *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xfffffffb;
    }
    else {
      *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 4;
    }
  }
  if (*(char *)((int)param_2 + 0x1e) == '\0') {
    *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) & 0xfffffffb;
  }
  else {
    *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) | 4;
  }
  if (*(char *)((int)param_2 + 0x1d) == '\0') {
    *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) & 0xfffffff7;
  }
  else {
    *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) | 8;
  }
  *(uint *)(iVar5 + 0x40) =
       *(uint *)(iVar5 + 0x40) & 0xffff00ff | (uint)*(byte *)((int)param_2 + 0x11) << 8;
  *(uint *)(iVar5 + 0x40) =
       *(uint *)(iVar5 + 0x40) & 0xff00ffff | (uint)*(byte *)((int)param_2 + 0x12) << 0x10;
  *(uint *)(iVar5 + 0x40) =
       *(uint *)(iVar5 + 0x40) & 0xffffff | (uint)*(byte *)((int)param_2 + 0x13) << 0x18;
  *(uint *)(iVar5 + 0x24) = ((byte)param_2[5] & 7) << 4 | *(uint *)(iVar5 + 0x24) & 0xffffff8f;
  switch(*(undefined1 *)((int)param_2 + 0x15)) {
  case 0:
    if (*(char *)((int)param_2 + 0x16) == '\0') {
      *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xfbffffff;
    }
    else {
      *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 0x4000000;
    }
    *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xfcffffff;
    break;
  case 1:
    *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xfcffffff | 0x1000000;
    *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 0x4000000;
    break;
  case 2:
    *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xfcffffff | 0x2000000;
    *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 0x4000000;
    break;
  case 3:
    if (*(char *)((int)param_2 + 0x16) == '\0') {
      *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xfbffffff;
    }
    else {
      *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 0x4000000;
    }
    *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 0x3000000;
    break;
  default:
    if (*(char *)((int)param_2 + 0x16) == '\0') {
      *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xfbffffff;
    }
    else {
      *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 0x4000000;
    }
    *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xfcffffff;
  }
  *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) | 1;
  iVar5 = *param_1;
  local_8c = *(uint *)(iVar5 + 0x60);
  FUN_0001be64(&local_8c,0);
  FUN_0001be52(&local_8c,0);
  FUN_0001be0a(&local_8c,*(undefined1 *)((int)param_2 + 0xd));
  FUN_0001bdd4(&local_8c,*(undefined1 *)((int)param_2 + 9));
  FUN_0001bdc6(&local_8c,*(undefined1 *)((int)param_2 + 10));
  uVar10 = param_2[1];
  uVar11 = *param_2;
  FUN_0003042c(&local_68,0,0x40);
  local_88[0] = *DAT_0001c298;
  local_88[1] = DAT_0001c298[1];
  local_88[2] = DAT_0001c298[2];
  local_88[3] = DAT_0001c298[3];
  local_78 = DAT_0001c298[4];
  uStack_74 = DAT_0001c298[5];
  uStack_70 = DAT_0001c298[6];
  uStack_6c = DAT_0001c298[7];
  puVar2 = &local_68;
  puVar8 = puVar2;
  do {
    *puVar8 = 0xffffffff;
    *(undefined2 *)(puVar8 + 1) = 0;
    puVar8 = puVar8 + 2;
  } while (puVar8 != &uStack_28);
  puVar8 = &local_8c;
  iVar14 = 0;
  puVar12 = puVar2;
  do {
    puVar8 = puVar8 + 1;
    uVar4 = uVar11 / *puVar8;
    uVar6 = uVar4 >> 1;
    if (uVar10 == uVar4 >> 1) {
      uVar13 = 2;
LAB_0001c12a:
      iVar1 = iVar14 * 8;
      *(undefined2 *)(auStack_62 + iVar1 + -2) = uVar13;
      auStack_62[iVar1] = (char)iVar14;
      *(undefined4 *)(auStack_62 + iVar1 + -6) = 0;
      break;
    }
    if (uVar6 < uVar10) {
      uVar13 = 2;
LAB_0001c1bc:
      *(undefined2 *)(puVar12 + 1) = uVar13;
      *(char *)((int)puVar12 + 6) = (char)iVar14;
      *puVar12 = uVar10 - uVar6;
    }
    else {
      uVar9 = 3;
      do {
        uVar13 = (undefined2)uVar9;
        uVar6 = uVar4 / uVar9;
        if (uVar10 == uVar6) goto LAB_0001c12a;
        if (uVar6 < uVar10) goto LAB_0001c1bc;
        uVar9 = uVar9 + 1;
      } while (uVar9 != 0x102);
    }
    iVar14 = iVar14 + 1;
    puVar12 = puVar12 + 2;
  } while (iVar14 != 8);
  uVar11 = 1;
  uVar10 = 0;
  do {
    if (puVar2[2] < local_68) {
      uVar10 = uVar11 & 0xff;
      local_68 = puVar2[2];
    }
    uVar11 = uVar11 + 1;
    puVar2 = puVar2 + 2;
  } while (uVar11 != 8);
  if (*(ushort *)(auStack_62 + uVar10 * 8 + -2) < 2) {
    bVar7 = 0xff;
    uVar3 = 7;
  }
  else {
    uVar3 = auStack_62[uVar10 * 8];
    bVar7 = (char)*(ushort *)(auStack_62 + uVar10 * 8 + -2) - 2;
  }
  *(uint *)(iVar5 + 0x40) = (uint)bVar7 | *(uint *)(iVar5 + 0x40) & 0xffffff00;
  FUN_0001bde6(&local_8c,uVar3);
  FUN_0001be88(&local_8c,*(short *)((int)param_2 + 0xe) + -1);
  if ((*(ushort *)((int)param_2 + 0xe) & 0x1f) == 0) {
    uVar3 = *(undefined1 *)((int)param_2 + 0x1b);
  }
  else {
    uVar3 = 0;
  }
  FUN_0001be1c(&local_8c,uVar3);
  FUN_0001bdf8(&local_8c,*(undefined1 *)((int)param_2 + 0xb));
  switch(*(undefined1 *)((int)param_2 + 0x15)) {
  case 0:
    FUN_0001be76(&local_8c,0);
    FUN_0001be52(&local_8c,*(undefined1 *)((int)param_2 + 0x1f));
    FUN_0001be64(&local_8c,(char)param_2[8]);
    break;
  case 1:
    FUN_0001be52(&local_8c,1);
    FUN_0001be64(&local_8c,0);
    if ((char)param_2[4] == '\0') {
      FUN_0001be76(&local_8c,0);
    }
    else if ((char)param_2[4] == '\x01') {
      FUN_0001be76(&local_8c,1);
    }
    break;
  case 2:
    if ((char)param_2[4] == '\0') {
      FUN_0001be76(&local_8c,0);
    }
    else if ((char)param_2[4] == '\x01') {
      FUN_0001be76(&local_8c,1);
    }
    FUN_0001be52(&local_8c,1);
    FUN_0001be64(&local_8c,0);
    break;
  case 3:
    FUN_0001be76(&local_8c,0);
    FUN_0001be52(&local_8c,*(undefined1 *)((int)param_2 + 0x1f));
    FUN_0001be64(&local_8c,(char)param_2[8]);
    break;
  default:
    FUN_0001be76(&local_8c,0);
    FUN_0001be52(&local_8c,*(undefined1 *)((int)param_2 + 0x1f));
    FUN_0001be64(&local_8c,(char)param_2[8]);
  }
  *(uint *)(iVar5 + 0x60) = local_8c;
  return;
}

