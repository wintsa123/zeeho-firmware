// 功能：功能未能确认；根据 iVar7 分派处理分支。
// rea decompile_all
// name: FUN_1001be54
// address: 0x1001be54
// body: available
// range: 0x1001bdac-0x1001be2b inclusive
// range: 0x1001be54-0x1001bed1 inclusive
// range: 0x1001bed6-0x1001bf39 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1001be54(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r4;
  uint uVar10;
  undefined4 unaff_r5;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  
  *(undefined1 *)(param_1 + 0xd) = 0;
  thunk_EXT_FUN_1fffe168(0x20);
  iVar9 = *param_1;
  *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) & 0xffffff7f;
  *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) & 0xfffffffd;
  thunk_EXT_FUN_1fffe176();
  *(undefined1 *)(param_1 + 0x11) = 0;
  thunk_EXT_FUN_1fffe168(0x20);
  *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xfffffffe;
  thunk_EXT_FUN_1fffe176();
  iVar9 = *param_1;
  *(uint *)(iVar9 + 0xc) = *(uint *)(iVar9 + 0xc) & 0xfffffffc | param_1[2] & 3U;
  *(uint *)(iVar9 + 0xc) = *(uint *)(iVar9 + 0xc) & 0xfffffffb | (param_1[3] & 1U) << 2;
  if (param_1[6] != 0) {
    *(uint *)(iVar9 + 0x10) = *(uint *)(iVar9 + 0x10) | 0x20;
    *(uint *)(iVar9 + 0x10) = *(uint *)(iVar9 + 0x10) | 2;
  }
  iVar7 = param_1[4];
  if (iVar7 == 0) {
    uVar3 = *(uint *)(iVar9 + 0xc) & 0xfffffff7;
    *(uint *)(iVar9 + 0xc) = uVar3;
  }
  else {
    uVar3 = *(uint *)(iVar9 + 0xc) | 8;
    *(uint *)(iVar9 + 0xc) = uVar3;
    switch(iVar7) {
    case 1:
      *(uint *)(iVar9 + 0xc) = *(uint *)(iVar9 + 0xc) & 0xffffffdf;
      *(uint *)(iVar9 + 0xc) = *(uint *)(iVar9 + 0xc) & 0xffffffef;
      break;
    case 2:
      *(uint *)(iVar9 + 0xc) = *(uint *)(iVar9 + 0xc) & 0xffffffdf;
      *(uint *)(iVar9 + 0xc) = *(uint *)(iVar9 + 0xc) | 0x10;
      break;
    case 3:
      *(uint *)(iVar9 + 0xc) = *(uint *)(iVar9 + 0xc) | 0x20;
      *(uint *)(iVar9 + 0xc) = *(uint *)(iVar9 + 0xc) | 0x10;
      break;
    case 4:
      *(uint *)(iVar9 + 0xc) = *(uint *)(iVar9 + 0xc) | 0x20;
      *(uint *)(iVar9 + 0xc) = *(uint *)(iVar9 + 0xc) & 0xffffffef;
    }
  }
  param_1[7] = param_1[5] | param_1[5] << 3;
  iVar7 = param_1[7];
  *(int *)(iVar9 + 8) = iVar7;
  uVar3 = FUN_1001ab34(*param_1,uVar3,iVar7,param_4,unaff_r4,unaff_r5);
  uVar4 = param_1[1] * 0x10;
  uVar10 = uVar3 / uVar4;
  lVar1 = (ulonglong)(uVar3 - uVar4 * uVar10) * 10000;
  uVar13 = FUN_10028074((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar4,0);
  uVar2 = (uint)((ulonglong)uVar13 >> 0x20);
  uVar4 = (uint)uVar13;
  uVar5 = 0;
  uVar3 = 0;
  while( true ) {
    uVar12 = uVar5 >> 4;
    uVar11 = uVar5 + 10000 >> 4;
    uVar8 = uVar3 + 1;
    uVar5 = uVar5 + 10000;
    if ((uVar2 != 0 || uVar2 < (uVar12 <= uVar4)) && (-uVar2 < (uint)(uVar4 <= uVar11))) break;
    uVar3 = uVar8;
    if (uVar8 == 0xf) {
LAB_1001be04:
      puVar6 = (uint *)*param_1;
      puVar6[3] = puVar6[3] | 0x80;
      uVar3 = puVar6[3];
      if ((int)(uVar3 << 0x18) < 0) {
        *puVar6 = uVar10 & 0xff;
        puVar6[1] = (uVar10 & 0xffff) >> 8;
        puVar6[0x30] = puVar6[0x30] & 0xfffffff0 | uVar8 & 0xf;
        puVar6[3] = puVar6[3] & 0xffffff7f;
      }
      return (uVar3 & 0xff) >> 7;
    }
  }
  uVar5 = uVar2 - (uVar4 < uVar12);
  uVar2 = -uVar2 - (uint)(uVar11 < uVar4);
  if (uVar5 <= uVar2 && (uint)(uVar11 - uVar4 <= uVar4 - uVar12) <= uVar5 - uVar2) {
    uVar8 = uVar3;
  }
  goto LAB_1001be04;
}

