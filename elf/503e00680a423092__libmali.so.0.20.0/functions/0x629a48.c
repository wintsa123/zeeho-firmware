// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00629a48
// address: 0x629a48
// body: available
// range: 0x629a48-0x629d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00629a48(long param_1,long param_2,ulong param_3)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long local_158;
  ulong local_150;
  long local_148;
  ulong uStack_140;
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [24];
  uint auStack_108 [26];
  int local_a0;
  long local_98;
  ulong local_90;
  undefined1 auStack_88 [128];
  int local_8;
  
  local_158 = **(long **)(param_2 + 0x20);
  local_150 = (*(long **)(param_2 + 0x20))[1];
  bVar1 = *(byte *)(*(long *)(local_158 + 0x28) + (local_150 & 0xffffffff) * 0x10);
  if (bVar1 != 0x7a) {
    local_98 = CONCAT71(local_98._1_7_,bVar1);
    uVar5 = FUN_005c814c(&local_98);
    if (uVar5 < 0x81) {
      lVar2 = (param_3 & 0xffffffff) * 0x10;
      plVar6 = *(long **)(param_1 + 0x9950);
      if (*(code **)(*plVar6 + 0x130) == (code *)&LAB_00620a30) {
        lVar13 = plVar6[(ulong)*(byte *)(*(long *)(param_2 + 0x28) + lVar2) + 0xe];
        pcVar9 = (code *)&LAB_00620a30;
      }
      else {
        lVar13 = (**(code **)(*plVar6 + 0x130))();
        plVar6 = *(long **)(param_1 + 0x9950);
        bVar1 = *(byte *)(*(long *)(local_158 + 0x28) + (local_150 & 0xffffffff) * 0x10);
        pcVar9 = *(code **)(*plVar6 + 0x130);
      }
      if (pcVar9 == (code *)&LAB_00620a30) {
        lVar7 = plVar6[(ulong)bVar1 + 0xe];
      }
      else {
        lVar7 = (*pcVar9)(plVar6,(ulong)bVar1);
      }
      if (lVar13 == lVar7) {
        lVar13 = param_1 + 0x148;
        local_148 = local_158;
        uStack_140 = local_150;
        cVar4 = FUN_006283d8(lVar13,&local_148,&local_98);
        if ((cVar4 != '\0') || (cVar4 = FUN_00629514(param_1,local_158,local_150), cVar4 != '\0')) {
          lVar7 = FUN_006282f0(lVar13,&local_158);
          memcpy(auStack_120,(void *)(lVar7 + 0x10),0x80);
          local_a0 = *(int *)(lVar7 + 0x90);
          uVar12 = (ulong)(local_a0 - 1);
          local_98 = CONCAT71(local_98._1_7_,*(undefined1 *)(*(long *)(param_2 + 0x28) + lVar2));
          uVar8 = FUN_005c814c(&local_98);
          uVar5 = (uint)(uVar8 >> 3) & 3;
          if ((uVar8 >> 3 & 3) == 0) {
            uVar8 = 0x3020100;
          }
          else if (uVar5 == 1) {
            uVar8 = 0xffffff00;
          }
          else {
            uVar10 = 0xffff0100;
            if (uVar5 != 2) {
              uVar10 = 0xff020100;
            }
            uVar8 = (ulong)uVar10;
          }
          uVar5 = (uint)(uVar8 >> 8) & 0xff;
          if (uVar5 != 0xff) {
            uVar5 = (0xff << (ulong)(uVar5 << 3 & 0x1f) & auStack_108[uVar12 * 8]) >>
                    (ulong)(uVar5 << 3 & 0x1f) & 0xff;
          }
          uVar10 = (uint)(uVar8 >> 0x10) & 0xff;
          if (uVar10 != 0xff) {
            uVar10 = (0xff << (ulong)(uVar10 << 3 & 0x1f) & auStack_108[uVar12 * 8]) >>
                     (ulong)(uVar10 << 3 & 0x1f) & 0xff;
          }
          iVar3 = (int)(uVar8 >> 0x18);
          if (iVar3 == 0xff) {
            uVar11 = 0xff;
          }
          else {
            uVar11 = iVar3 << 3;
            uVar11 = (0xff << (ulong)(uVar11 & 0x1f) & auStack_108[uVar12 * 8]) >>
                     (ulong)(uVar11 & 0x1f) & 0xff;
          }
          local_98 = param_2;
          local_90 = param_3;
          auStack_108[uVar12 * 8] =
               auStack_108[uVar12 * 8] & 0xff | uVar5 << 8 | uVar10 << 0x10 | uVar11 << 0x18;
          memcpy(auStack_88,auStack_120,0x80);
          local_8 = local_a0;
          FUN_006292d0(auStack_138,lVar13,&local_98,auStack_88);
        }
      }
    }
  }
  return 0;
}

