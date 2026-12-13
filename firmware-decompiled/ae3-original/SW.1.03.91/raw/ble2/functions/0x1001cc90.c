// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_1001cc90
// address: 0x1001cc90
// body: available
// range: 0x1001cc90-0x1001ce3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1001cc90(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar4 = DAT_1001ce3c;
  iVar5 = 0;
  iVar7 = 0;
  uVar6 = 0;
LAB_1001ccb2:
  do {
    local_2c = 0;
    local_30 = 0;
    local_34 = 0;
    local_38 = 0;
    local_3c = 0;
    FUN_1001d834(param_1,uVar6,&local_3c,0x14);
    *(uint *)(param_2 + 4) = uVar6;
    *(int *)(param_2 + 8) = local_34;
    if (local_34 == iVar4) {
      *param_2 = '\x01';
      *(undefined4 *)(param_2 + 0xc) = local_30;
      cVar1 = FUN_1001d6fc(&local_3c);
      param_2[1] = cVar1;
      cVar1 = FUN_1001d6fc((int)&local_3c + 3,4);
      uVar6 = *(uint *)(param_2 + 4);
      param_2[2] = cVar1;
      if (*param_2 != '\0') {
        if (param_2[1] == '\x01') {
          iVar7 = iVar7 + 1;
        }
        else if (param_2[1] == '\x02') {
          iVar5 = iVar5 + 1;
        }
      }
      if (uVar6 == 0xffffffff) {
        uVar6 = 0;
        goto LAB_1001ccb2;
      }
    }
    else {
      *param_2 = '\0';
      param_2[0xc] = -1;
      param_2[0xd] = -1;
      param_2[0xe] = -1;
      param_2[0xf] = -1;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    uVar3 = *(uint *)(param_1 + 0xc);
    if (iVar2 != -1) {
      uVar6 = uVar3 * iVar2 + uVar6;
    }
    if (iVar2 == -1) {
      uVar6 = uVar6 + uVar3;
    }
    if (*(uint *)(param_1 + 0x10) <= uVar6) {
      if (iVar5 != 0) {
        do {
          uVar6 = 0;
          while( true ) {
            FUN_1001c8f8(param_1,uVar6,param_2,0);
            if ((((param_2[1] == '\x02') &&
                 (FUN_1001c8f8(param_1,uVar6,param_2,1), *param_2 != '\0')) &&
                (param_3 < *(uint *)(param_2 + 0x10))) &&
               ((param_2[2] == '\x01' ||
                ((param_2[2] == '\x02' && (*(char *)(param_1 + 0x2c) == '\0')))))) {
              iVar4 = *(int *)(param_2 + 0x14);
              if (iVar7 == 0) {
                return iVar4;
              }
              if (iVar4 != -1) {
                return iVar4;
              }
              goto LAB_1001cdc8;
            }
            if (*(int *)(param_2 + 4) == -1) break;
            if (*(int *)(param_2 + 0xc) == -1) {
              iVar4 = *(int *)(param_1 + 0xc);
            }
            else {
              iVar4 = *(int *)(param_1 + 0xc) * *(int *)(param_2 + 0xc);
            }
            uVar6 = iVar4 + *(int *)(param_2 + 4);
            if (*(uint *)(param_1 + 0x10) <= uVar6) goto LAB_1001cd50;
          }
        } while( true );
      }
LAB_1001cd50:
      if (iVar7 != 0) {
LAB_1001cdc8:
        if ((iVar7 != 1) || (*(char *)(param_1 + 0x2c) != '\0')) {
          do {
            uVar6 = 0;
            while( true ) {
              FUN_1001c8f8(param_1,uVar6,param_2,0);
              if ((((param_2[1] == '\x01') &&
                   (FUN_1001c8f8(param_1,uVar6,param_2), *param_2 != '\0')) &&
                  (param_3 < *(uint *)(param_2 + 0x10))) &&
                 ((param_2[2] == '\x01' ||
                  ((param_2[2] == '\x02' && (*(char *)(param_1 + 0x2c) == '\0')))))) {
                return *(int *)(param_2 + 0x14);
              }
              if (*(int *)(param_2 + 4) == -1) break;
              if (*(int *)(param_2 + 0xc) == -1) {
                iVar4 = *(int *)(param_1 + 0xc);
              }
              else {
                iVar4 = *(int *)(param_1 + 0xc) * *(int *)(param_2 + 0xc);
              }
              uVar6 = iVar4 + *(int *)(param_2 + 4);
              if (*(uint *)(param_1 + 0x10) <= uVar6) {
                return -1;
              }
            }
          } while( true );
        }
        *(undefined1 *)(param_1 + 0x2c) = 1;
      }
      return -1;
    }
    if (uVar6 != uVar3 * (uVar6 / uVar3)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  } while( true );
}

