// 功能：功能未能确认；可见将 0 写入 *DAT_0007d1a4 的操作。
// rea decompile_all
// name: FUN_0007cf04
// address: 0x7cf04
// body: available
// range: 0x7cf04-0x7d16b inclusive
// range: 0x7d1b8-0x7d26f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007cf04(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  cVar1 = *DAT_0007d16c;
  if (cVar1 == '\0') {
    if (DAT_0007d170[0xf] == '\0') {
      cVar1 = *DAT_0007d170;
      if (cVar1 == '\x01') {
        if ((DAT_0007d170[1] != '\0') && (*DAT_0007d174 != '\0')) {
          if ((DAT_0007d170[0xc] == '\0') ||
             (iVar4 = *(int *)(DAT_0007d170 + 8), iVar3 = FUN_0001a898(),
             0x5db < (uint)(iVar3 - iVar4))) {
            iVar3 = FUN_0006e950();
            if (iVar3 == 0) {
              cVar1 = DAT_0007d170[1];
              if (cVar1 == '\x02') {
                uVar5 = 3;
              }
              else if (cVar1 == '\x03') {
                uVar5 = 2;
              }
              else {
                uVar5 = 1;
                if (cVar1 != '\x01') {
                  FUN_00040c88(2,DAT_0007d184,DAT_0007d180,0x1e7,DAT_0007d17c,cVar1);
                  goto LAB_0007cf2c;
                }
              }
              if (*DAT_0007d18c == '\0') {
                FUN_00040c88(3,DAT_0007d184,DAT_0007d180,0x1ee,DAT_0007d19c,cVar1,1);
                FUN_0006e3f8(DAT_0007d170[1],1);
                *DAT_0007d18c = *DAT_0007d18c + '\x01';
                *DAT_0007d1a0 = '\x01';
                iVar3 = FUN_0001a898();
                *DAT_0007d1a4 = iVar3;
                iVar3 = FUN_0001a898();
                *DAT_0007d1a8 = iVar3;
              }
              if (*DAT_0007d194 == '\0' && *DAT_0007d190 == '\0') {
                if ((*DAT_0007d1a0 == '\x01') &&
                   (iVar4 = *DAT_0007d1a4, iVar3 = FUN_0001a898(), 999 < (uint)(iVar3 - iVar4))) {
                  *DAT_0007d18c = '\0';
                  *DAT_0007d1a0 = '\0';
                  *DAT_0007d1a4 = 0;
                  FUN_0006e3f8(4);
                  FUN_00040c88(2,DAT_0007d184,DAT_0007d180,0x227,DAT_0007d1b4);
                }
              }
              else if ((DAT_0007d170[1] == '\0') || (*DAT_0007d174 != '\x01')) {
                FUN_00040c88(2,DAT_0007d184,DAT_0007d180,0x21a,DAT_0007d198,DAT_0007d170[1],
                             *DAT_0007d174);
              }
              else if (*DAT_0007d190 == '\0') {
                if ((*DAT_0007d1a0 == '\x01') &&
                   (iVar4 = *DAT_0007d1a8, iVar3 = FUN_0001a898(), 999 < (uint)(iVar3 - iVar4))) {
                  *DAT_0007d18c = '\0';
                  *DAT_0007d1a0 = '\0';
                  *DAT_0007d1a8 = 0;
                  FUN_000570e4(0x41,2);
                  FUN_0006e3f8(4,0);
                  FUN_00040c88(2,DAT_0007d184,DAT_0007d180,0x213,DAT_0007d1ac);
                }
              }
              else {
                FUN_0007cd38(uVar5);
                *DAT_0007d18c = '\0';
                *DAT_0007d1a0 = '\0';
                *DAT_0007d1a4 = 0;
                *DAT_0007d1a8 = 0;
                *DAT_0007d190 = '\0';
                *DAT_0007d194 = '\0';
                FUN_00040c88(2,DAT_0007d184,DAT_0007d180,0x204,DAT_0007d1b0);
                FUN_0007cb2c();
              }
            }
            else {
              FUN_00040c88(3,DAT_0007d184,DAT_0007d180,0x1d1,DAT_0007d188);
              FUN_0007cb2c();
            }
          }
          else {
            if (DAT_0007d170[1] == '\x02') {
              if (DAT_0007d170[2] == '\x02') {
                uVar5 = FUN_0004fa24();
                *DAT_0007d178 = uVar5;
              }
              if ((DAT_0007d170[2] & 0xfdU) == 1) {
                uVar5 = FUN_0004fa24();
                *DAT_0007d178 = uVar5;
                goto LAB_0007cf2c;
              }
            }
            DAT_0007d170[1] = '\0';
            FUN_0007b934();
            *DAT_0007d174 = '\0';
          }
        }
      }
      else if (cVar1 == '\x02') {
        iVar4 = *(int *)(DAT_0007d270 + 4);
        iVar3 = FUN_0001a898();
        if ((3999 < (uint)(iVar3 - iVar4)) && (DAT_0007d270[0xd] != '\0')) {
          FUN_0007ca38();
          FUN_0006e3f8(0);
          uVar5 = FUN_0001a898();
          pcVar2 = DAT_0007d270;
          *(undefined4 *)(DAT_0007d270 + 8) = uVar5;
          pcVar2[0xc] = '\x01';
          FUN_0007ca14();
        }
      }
      else if (cVar1 == '\0') {
        if (DAT_0007d170[0xe] == '\0') {
          iVar3 = *(int *)(DAT_0007d170 + 4);
          if (iVar3 == 0) goto LAB_0007cf2c;
        }
        else {
          iVar3 = FUN_0001a898();
          if (iVar3 == 0) {
            pcVar2 = DAT_0007d170;
            pcVar2[4] = '\x01';
            pcVar2[5] = '\0';
            pcVar2[6] = '\0';
            pcVar2[7] = '\0';
          }
          else {
            *(int *)(DAT_0007d270 + 4) = iVar3;
          }
          iVar3 = *(int *)(DAT_0007d170 + 4);
        }
        iVar4 = FUN_0001a898();
        if (1999 < (uint)(iVar4 - iVar3)) {
          FUN_0007ca14();
        }
      }
LAB_0007cf2c:
      DAT_0007d170[0xe] = '\0';
      return;
    }
    if (*DAT_0007d270 == '\x02') {
      FUN_0007ca38();
      FUN_0006e3f8(0);
    }
    if (*DAT_0007d270 != '\x01') {
      FUN_0007ca14();
    }
    pcVar2 = DAT_0007d270;
    DAT_0007d270[1] = '\0';
    pcVar2[0xf] = '\0';
    *DAT_0007d274 = 0;
  }
  else {
    if (*DAT_0007d270 == '\x02') {
      FUN_0007ca38();
      FUN_0006e3f8(0);
    }
    if (*DAT_0007d270 != '\0') {
      FUN_0007ca38();
      FUN_0006e3f8(0);
      FUN_000570e4(0x41,0);
      FUN_0007c9d4(0);
      pcVar2 = DAT_0007d270;
      DAT_0007d270[2] = '\0';
      pcVar2[1] = '\0';
      pcVar2[0xc] = '\0';
      pcVar2[4] = '\0';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
    }
  }
  DAT_0007d270[0xe] = cVar1;
  return;
}

