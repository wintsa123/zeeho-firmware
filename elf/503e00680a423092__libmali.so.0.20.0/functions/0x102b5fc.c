// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_0102b5fc
// address: 0x102b5fc
// body: available
// range: 0x102b5fc-0x102b877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0102b5fc(undefined8 *param_1,uint *param_2,long *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  long lVar3;
  byte *pbVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  undefined8 uVar9;
  
  puVar6 = (uint *)*param_1;
  uVar9 = 0;
  pbVar2 = (byte *)*param_3;
  if (puVar6 < param_2) {
    pbVar4 = pbVar2;
    puVar7 = puVar6;
    if (param_5 == 0) {
      uVar5 = *puVar6;
      do {
        if (uVar5 - 0xd800 < 0x800) {
          *param_1 = puVar7;
          *param_3 = (long)pbVar4;
          return 3;
        }
        puVar6 = puVar7 + 1;
        if (uVar5 < 0x80) {
          pbVar2 = pbVar4 + 1;
          if (param_4 < pbVar2) goto LAB_0102b840;
          lVar3 = 0;
          iVar8 = 1;
        }
        else {
          if (uVar5 < 0x800) {
            pbVar2 = pbVar4 + 2;
            if (param_4 < pbVar2) goto LAB_0102b85c;
            lVar3 = 1;
            iVar8 = 2;
          }
          else {
            if (uVar5 < 0x10000) {
LAB_0102b7e0:
              pbVar2 = pbVar4 + 3;
              if (param_4 < pbVar2) goto LAB_0102b868;
              lVar3 = 2;
              iVar8 = 3;
            }
            else {
              if (0x10ffff < uVar5) {
                uVar5 = 0xfffd;
                uVar9 = 3;
                goto LAB_0102b7e0;
              }
              pbVar2 = pbVar4 + 4;
              if (param_4 < pbVar2) goto LAB_0102b870;
              bVar1 = (byte)uVar5;
              uVar5 = uVar5 >> 6;
              pbVar4[3] = bVar1 & 0x3f | 0x80;
              iVar8 = 4;
              lVar3 = 3;
            }
            bVar1 = (byte)uVar5;
            uVar5 = uVar5 >> 6;
            pbVar4[2] = bVar1 & 0x3f | 0x80;
          }
          bVar1 = (byte)uVar5;
          uVar5 = uVar5 >> 6;
          pbVar4[1] = bVar1 & 0x3f | 0x80;
        }
        pbVar2 = pbVar4 + lVar3 + 1;
        *pbVar4 = (byte)uVar5 | (&UNK_013106a0)[iVar8];
        if (param_2 <= puVar6) goto LAB_0102b6cc;
        uVar5 = *puVar6;
        puVar7 = puVar6;
        pbVar4 = pbVar2;
      } while( true );
    }
    do {
      puVar6 = puVar7 + 1;
      uVar5 = *puVar7;
      if (uVar5 < 0x80) {
        pbVar2 = pbVar4 + 1;
        if (param_4 < pbVar2) goto LAB_0102b840;
        lVar3 = 0;
        iVar8 = 1;
      }
      else {
        if (uVar5 < 0x800) {
          pbVar2 = pbVar4 + 2;
          if (param_4 < pbVar2) goto LAB_0102b85c;
          lVar3 = 1;
          iVar8 = 2;
        }
        else {
          if (uVar5 < 0x10000) {
LAB_0102b814:
            pbVar2 = pbVar4 + 3;
            if (param_4 < pbVar2) goto LAB_0102b868;
            lVar3 = 2;
            iVar8 = 3;
          }
          else {
            if (0x10ffff < uVar5) {
              uVar5 = 0xfffd;
              uVar9 = 3;
              goto LAB_0102b814;
            }
            pbVar2 = pbVar4 + 4;
            if (param_4 < pbVar2) goto LAB_0102b870;
            bVar1 = (byte)uVar5;
            uVar5 = uVar5 >> 6;
            pbVar4[3] = bVar1 & 0x3f | 0x80;
            iVar8 = 4;
            lVar3 = 3;
          }
          bVar1 = (byte)uVar5;
          uVar5 = uVar5 >> 6;
          pbVar4[2] = bVar1 & 0x3f | 0x80;
        }
        bVar1 = (byte)uVar5;
        uVar5 = uVar5 >> 6;
        pbVar4[1] = bVar1 & 0x3f | 0x80;
      }
      pbVar2 = pbVar4 + lVar3 + 1;
      *pbVar4 = (byte)uVar5 | (&UNK_013106a0)[iVar8];
      pbVar4 = pbVar2;
      puVar7 = puVar6;
    } while (puVar6 < param_2);
  }
LAB_0102b6cc:
  *param_1 = puVar6;
  *param_3 = (long)pbVar2;
  return uVar9;
LAB_0102b840:
  lVar3 = -1;
  goto LAB_0102b844;
LAB_0102b85c:
  lVar3 = -2;
  goto LAB_0102b844;
LAB_0102b868:
  lVar3 = -3;
  goto LAB_0102b844;
LAB_0102b870:
  lVar3 = -4;
LAB_0102b844:
  *param_1 = puVar7;
  *param_3 = (long)(pbVar2 + lVar3);
  return 2;
}

