// 功能：功能未能确认；函数体调用了 FUN_0002620c、FUN_0001cd3e。
// rea decompile_all
// name: FUN_0005ad74
// address: 0x5ad74
// body: available
// range: 0x5ad74-0x5aefd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005ad74(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined1 local_40 [20];
  undefined1 local_2c [8];
  
  uVar2 = DAT_0005af04;
  local_2c[0] = 0x1f;
  piVar11 = DAT_0005af00 + -5;
  piVar8 = DAT_0005af00;
  do {
    local_40[0] = 1;
    FUN_0002620c(uVar2,(char)piVar8[-4],local_40);
    puVar3 = DAT_0005af10;
    cVar1 = (char)piVar8[-2];
    if (cVar1 == '\x02') {
      FUN_0001cd3e(piVar8[-5],piVar8[-3],0);
    }
    else if (cVar1 == '\0') {
      FUN_0001cd3e(piVar8[-5],piVar8[-3],1);
      FUN_0001ce0a(piVar8[-5],piVar8[-3],*(undefined1 *)((int)piVar8 + -0xe));
      if (*(char *)((int)piVar8 + -0xe) == '\0') {
        piVar4 = (int *)piVar8[-5];
        if (piVar4 == DAT_0005af0c) {
          if (piVar8[-3] == 5) goto LAB_0005ae2a;
        }
        else if ((piVar4 == DAT_0005af08) && (piVar8[-3] == 10)) {
LAB_0005ae2a:
          *(uint *)(*piVar4 + piVar8[-3] * 4) = *(uint *)(*piVar4 + piVar8[-3] * 4) & 0xffffff7f;
          FUN_0001ccd4(piVar8[-5],piVar8[-3],0);
        }
        FUN_0001cdea(piVar8[-5],local_2c);
        FUN_0001cdd2(piVar8[-5],piVar8[-3]);
      }
    }
    else if (cVar1 == '\x01') {
      piVar10 = (int *)piVar8[-5];
      iVar12 = piVar8[-3];
      uVar6 = 0;
      piVar4 = piVar11;
      piVar5 = DAT_0005af08;
      do {
        if ((piVar10 == piVar5) && (iVar12 == piVar4[2])) {
          if ((*(char *)((int)piVar4 + 6) != '\0') || ((char)piVar4[3] != '\x01'))
          goto LAB_0005ad98;
          break;
        }
        uVar6 = uVar6 + 1 & 0xff;
        piVar4 = piVar11 + uVar6 * 5;
        piVar5 = (int *)piVar11[uVar6 * 5];
      } while (piVar5 != (int *)0x0);
      uVar6 = 0;
      piVar4 = DAT_0005af08;
      puVar9 = DAT_0005af10;
      do {
        if ((piVar10 == piVar4) && (iVar12 == puVar9[1])) {
          FUN_0001cd3e(piVar4,puVar9[1],1);
          FUN_0001ce0a(*puVar9,puVar9[1],0);
          FUN_0001cd8c(*puVar9,puVar9[1],*(undefined1 *)(puVar9 + 2));
          FUN_00020c04(*(undefined2 *)((int)puVar9 + 10));
          uVar7 = (uint)*(short *)((int)puVar9 + 10);
          if (-1 < (int)uVar7) {
            *(int *)(DAT_0005af14 + ((uVar7 >> 5) + 0x60) * 4) = 1 << (uVar7 & 0x1f);
          }
        }
        uVar6 = uVar6 + 1 & 0xff;
        puVar9 = puVar3 + uVar6 * 3;
        piVar4 = (int *)puVar3[uVar6 * 3];
      } while (piVar4 != (int *)0x0);
    }
LAB_0005ad98:
    iVar12 = *piVar8;
    piVar8 = piVar8 + 5;
    if (iVar12 == 0) {
      FUN_0001ccd4(DAT_0005af18,0xc,1);
      return;
    }
  } while( true );
}

