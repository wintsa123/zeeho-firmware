// 功能：功能未能确认；根据 *(undefined1 *)((int)param_2 + 0xe) 分派处理分支。
// rea decompile_all
// name: FUN_0001b5ec
// address: 0x1b5ec
// body: available
// range: 0x1b5ec-0x1b6cd inclusive
// range: 0x1b6d2-0x1b96f inclusive
// range: 0x1b974-0x1bad3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001b5ec(int *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  ushort uVar4;
  uint uVar5;
  
  *(uint *)*param_1 = *(uint *)*param_1 & 0xfffffffe;
  iVar2 = *param_1;
  uVar5 = *(uint *)(iVar2 + 0x2c);
  *(uint *)(iVar2 + 0x2c) = uVar5 | 0x8000;
  *(uint *)(iVar2 + 0x2c) = uVar5 & 0xffff7fff;
  iVar2 = *param_1;
  uVar5 = *(uint *)(iVar2 + 0x2c);
  *(uint *)(iVar2 + 0x2c) = uVar5 | 0x4000;
  *(uint *)(iVar2 + 0x2c) = uVar5 & 0xffffbfff;
  if (*(byte *)((int)param_2 + 0xb) < 2) {
    *(uint *)*param_1 = *(uint *)*param_1 & 0xfffffdff | (uint)*(byte *)((int)param_2 + 0xb) << 9;
    *(uint *)*param_1 = *(uint *)*param_1 | 0x400;
  }
  else {
    *(uint *)*param_1 = *(uint *)*param_1 & 0xfffffbff;
  }
  *(uint *)*param_1 = ((byte)param_2[2] & 1) << 0xc | *(uint *)*param_1 & 0xffffefff;
  *(uint *)(*param_1 + 4) =
       (*(byte *)((int)param_2 + 9) & 1) << 0xd | *(uint *)(*param_1 + 4) & 0xffffdfff;
  *(uint *)(*param_1 + 4) =
       (*(byte *)((int)param_2 + 10) & 1) << 0x13 | *(uint *)(*param_1 + 4) & 0xfff7ffff;
  puVar3 = (uint *)*param_1;
  if (*(char *)((int)param_2 + 0xd) == '\0') {
    *puVar3 = *puVar3 & 0xffff7fff;
  }
  else {
    *puVar3 = *puVar3 | 0x8000;
  }
  *(uint *)(*param_1 + 8) = ((byte)param_2[3] & 1) << 0xb | *(uint *)(*param_1 + 8) & 0xfffff7ff;
  uVar5 = param_2[1];
  if (uVar5 != 0xffffffff) {
    if (*(char *)((int)param_2 + 0xd) == '\x01') {
      uVar5 = *param_2 / (uVar5 >> 1);
      uVar4 = (ushort)((uVar5 & 0xf) >> 1) | (ushort)uVar5 & 0xfff0;
    }
    else {
      uVar4 = (ushort)(*param_2 / uVar5);
    }
    *(uint *)(*param_1 + 0xc) = (uint)uVar4 | *(uint *)(*param_1 + 0xc) & 0xff000000;
    *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xffefffff;
  }
  switch(*(undefined1 *)((int)param_2 + 0xe)) {
  case 0:
    *(uint *)*param_1 = *(uint *)*param_1 & 0xfffffffb;
    *(uint *)*param_1 = *(uint *)*param_1 & 0xfffffff7;
    break;
  case 1:
    *(uint *)*param_1 = *(uint *)*param_1 & 0xfffffffb;
    *(uint *)*param_1 = *(uint *)*param_1 | 8;
    break;
  case 2:
    *(uint *)*param_1 = *(uint *)*param_1 | 4;
    *(uint *)*param_1 = *(uint *)*param_1 & 0xfffffff7;
    break;
  case 3:
    *(uint *)*param_1 = *(uint *)*param_1 | 4;
    *(uint *)*param_1 = *(uint *)*param_1 | 8;
    break;
  default:
    *(uint *)*param_1 = *(uint *)*param_1 & 0xfffffffb;
    *(uint *)*param_1 = *(uint *)*param_1 & 0xfffffff7;
  }
  iVar2 = *param_1;
  if (*(char *)((int)param_2 + 0x29) == '\0') {
    *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffffffb;
  }
  else {
    *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 4;
  }
  cVar1 = *(char *)((int)param_2 + 0x2d);
  if (cVar1 == '\x02') {
    *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xffffbfff;
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffffbfff;
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) | 0x200;
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) | 0x100;
  }
  else if (cVar1 == '\x03') {
    *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xffffbfff;
    *(uint *)*param_1 =
         (*(byte *)((int)param_2 + 0x1d) & 0x1f) << 0x10 | *(uint *)*param_1 & 0xffe0ffff;
    *(uint *)*param_1 =
         (*(byte *)((int)param_2 + 0x1e) & 0xf) << 0x15 | *(uint *)*param_1 & 0xfe0fffff;
    iVar2 = *param_1;
    if (*(char *)((int)param_2 + 0x1f) == '\0') {
      *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xffff7fff;
    }
    else {
      *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 0x8000;
    }
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) | 0x4000;
  }
  else if (cVar1 == '\x01') {
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xfffffdff;
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xfffffeff;
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffffbfff;
    *(uint *)(*param_1 + 4) = (byte)param_2[5] & 3 | *(uint *)(*param_1 + 4) & 0xfffffffc;
    *(uint *)(*param_1 + 4) =
         (*(byte *)((int)param_2 + 0x15) & 1) << 2 | *(uint *)(*param_1 + 4) & 0xfffffffb;
    *(uint *)(*param_1 + 4) =
         (*(byte *)((int)param_2 + 0x16) & 3) << 5 | *(uint *)(*param_1 + 4) & 0xffffff9f;
    iVar2 = *param_1;
    if ((char)param_2[0xb] == '\0') {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xffffbfff;
    }
    else {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x4000;
    }
    iVar2 = *param_1;
    if (*(char *)((int)param_2 + 0x2b) == '\0') {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xffff7fff;
    }
    else {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x8000;
    }
    if (*(char *)((int)param_2 + 0x2b) != '\0') {
      *(uint *)(*param_1 + 0x14) =
           *(uint *)(*param_1 + 0x14) & 0xffffff | (uint)(byte)param_2[8] << 0x18;
    }
  }
  else {
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xfffffdff;
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xfffffeff;
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffffbfff;
    *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xffffbfff;
  }
  iVar2 = *param_1;
  if (*(char *)((int)param_2 + 0x26) == '\0') {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffeffff;
  }
  else {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x10000;
  }
  iVar2 = *param_1;
  if (*(char *)((int)param_2 + 0x27) == '\0') {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffdffff;
  }
  else {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x20000;
  }
  iVar2 = *param_1;
  if ((char)param_2[10] == '\0') {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffbffff;
  }
  else {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x40000;
  }
  if (*(char *)((int)param_2 + 0x25) == '\0') {
    *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xffefffff;
  }
  else {
    *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) | 0x100000;
    *(uint *)(*param_1 + 4) = ((byte)param_2[4] & 3) << 0x15 | *(uint *)(*param_1 + 4) & 0xff9fffff;
  }
  if (param_2[6] == 0) {
    *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xff7fffff;
  }
  else {
    *(uint *)(*param_1 + 0x14) = param_2[6] & 0xffffff | *(uint *)(*param_1 + 0x14) & 0xff000000;
    *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) | 0x800000;
  }
  if (*(char *)((int)param_2 + 0x2a) == '\0') {
    *(uint *)*param_1 = *(uint *)*param_1 & 0xffffdfff;
    *(uint *)(*param_1 + 4) =
         (*(byte *)((int)param_2 + 0x17) & 7) << 8 | *(uint *)(*param_1 + 4) & 0xfffff8ff;
  }
  else {
    if (*(char *)((int)param_2 + 0x13) == '\x01') {
      *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xffffff | (uint)(byte)param_2[7] << 0x18;
      *(uint *)(*param_1 + 4) =
           (*(byte *)((int)param_2 + 0x12) & 1) << 4 | *(uint *)(*param_1 + 4) & 0xffffffef;
    }
    else {
      *(uint *)(*param_1 + 4) =
           (*(byte *)((int)param_2 + 0x17) & 7) << 8 | *(uint *)(*param_1 + 4) & 0xfffff8ff;
    }
    *(uint *)*param_1 = *(uint *)*param_1 | 0x2000;
    *(uint *)*param_1 = (*(byte *)((int)param_2 + 0x13) & 1) << 0xb | *(uint *)*param_1 & 0xfffff7ff
    ;
  }
  if ((char)param_2[9] == '\0') {
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffffffbf;
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffffff7f;
  }
  else {
    switch(*(undefined1 *)((int)param_2 + 0x11)) {
    case 0:
      *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffffffbf;
      *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffffff7f;
      break;
    case 1:
      *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffffffbf;
      *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) | 0x80;
      break;
    case 2:
      *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) | 0x40;
      *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffffff7f;
      break;
    case 3:
      *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) | 0x40;
      *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) | 0x80;
      break;
    default:
      *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffffffbf;
      *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffffff7f;
    }
  }
  *(uint *)*param_1 = *(uint *)*param_1 | 1;
  FUN_0001b194(param_1,0xffffcfff);
  return;
}

