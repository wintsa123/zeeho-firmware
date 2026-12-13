// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_00e66264
// address: 0xe66264
// body: available
// range: 0xe66264-0xe6646f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00e66264(byte *param_1,long param_2,byte *param_3)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  size_t __n;
  undefined8 uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_2 == 0) {
    __n = strlen((char *)&USHORT_012b6e58);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(void **)(param_3 + 0x18)) < __n) {
      pbVar7 = (byte *)FUN_0101f278(param_3,&USHORT_012b6e58,__n);
      return pbVar7;
    }
    if (__n == 0) {
      return param_3;
    }
    memcpy(*(void **)(param_3 + 0x18),&USHORT_012b6e58,__n);
    *(size_t *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + __n;
    return param_3;
  }
  bVar2 = *param_1;
  iVar4 = isalpha((uint)bVar2);
  if (((byte)(bVar2 - 0x2d) < 2 || (bVar2 == 0x5f || bVar2 == 0x24)) || (iVar4 != 0)) {
    pbVar7 = (byte *)FUN_007c4df8(param_3,bVar2);
  }
  else {
    uVar6 = FUN_007c4df8(param_3,0x5c);
    uVar10 = (int)(uint)*param_1 >> 4;
    iVar4 = uVar10 + 0x30;
    if (9 < uVar10) {
      iVar4 = uVar10 + 0x37;
    }
    uVar6 = FUN_007c4df8(uVar6,iVar4);
    bVar2 = *param_1 & 0xf;
    cVar1 = bVar2 + 0x37;
    if (bVar2 < 10) {
      cVar1 = bVar2 + 0x30;
    }
    pbVar7 = (byte *)FUN_007c4df8(uVar6,cVar1);
  }
  uVar11 = (uint)param_2;
  uVar10 = 1;
  if (uVar11 != 1) {
    do {
      while( true ) {
        bVar2 = param_1[uVar10];
        uVar5 = (uint)bVar2;
        iVar4 = isalnum(uVar5);
        if ((((iVar4 != 0) || ((byte)(bVar2 - 0x2d) < 2)) || (bVar2 == 0x24)) || (bVar2 == 0x5f))
        break;
        puVar8 = *(undefined1 **)(param_3 + 0x18);
        if (puVar8 < *(undefined1 **)(param_3 + 0x10)) {
          *(undefined1 **)(param_3 + 0x18) = puVar8 + 1;
          *puVar8 = 0x5c;
          pbVar7 = param_3;
        }
        else {
          pbVar7 = (byte *)FUN_0101f140(param_3,0x5c);
        }
        pcVar9 = *(char **)(pbVar7 + 0x18);
        cVar3 = (char)((int)uVar5 >> 4);
        cVar1 = cVar3 + '7';
        if ((uint)((int)uVar5 >> 4) < 10) {
          cVar1 = cVar3 + '0';
        }
        if (pcVar9 < *(char **)(pbVar7 + 0x10)) {
          *(char **)(pbVar7 + 0x18) = pcVar9 + 1;
          *pcVar9 = cVar1;
        }
        else {
          pbVar7 = (byte *)FUN_0101f140();
        }
        pcVar9 = *(char **)(pbVar7 + 0x18);
        cVar3 = (char)(uVar5 & 0xf);
        cVar1 = cVar3 + '7';
        if ((uVar5 & 0xf) < 10) {
          cVar1 = cVar3 + '0';
        }
        if (pcVar9 < *(char **)(pbVar7 + 0x10)) {
          *(char **)(pbVar7 + 0x18) = pcVar9 + 1;
          *pcVar9 = cVar1;
        }
        else {
          pbVar7 = (byte *)FUN_0101f140();
        }
LAB_00e66324:
        uVar10 = uVar10 + 1;
        if (uVar11 == uVar10) {
          return pbVar7;
        }
      }
      pbVar7 = *(byte **)(param_3 + 0x18);
      if (pbVar7 < *(byte **)(param_3 + 0x10)) {
        *(byte **)(param_3 + 0x18) = pbVar7 + 1;
        *pbVar7 = bVar2;
        goto LAB_00e66324;
      }
      uVar10 = uVar10 + 1;
      pbVar7 = (byte *)FUN_0101f140(param_3,uVar5);
    } while (uVar11 != uVar10);
  }
  return pbVar7;
}

