// 功能：功能未能确认；根据 *(undefined1 *)(iVar18 + 0x339) 分派处理分支。
// rea decompile_all
// name: FUN_1000b544
// address: 0x1000b544
// body: available
// range: 0x1000b544-0x1000b6bb inclusive
// range: 0x1000b6c6-0x1000b819 inclusive
// range: 0x1000b830-0x1000bb1d inclusive
// range: 0x1000bb4c-0x1000bea5 inclusive
// range: 0x1000bee4-0x1000c093 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_1000b544(void)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *******pppppppuVar9;
  undefined4 uVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined1 uVar16;
  uint uVar17;
  int iVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  int local_6c;
  int local_68 [2];
  undefined4 *******local_60 [4];
  undefined4 local_50;
  undefined2 local_4c;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  
  uVar10 = DAT_1000b824;
  piVar2 = DAT_1000b81c;
  iVar14 = *DAT_1000b81c;
  if (*(short *)(iVar14 + 0x324) != 0) {
    *(undefined2 *)(iVar14 + 0x324) = 0;
    FUN_1000aaa4(uVar10);
    return 1;
  }
  uVar1 = *(ushort *)(iVar14 + 0x2f0);
  FUN_10013880(&local_40,iVar14 + 0x2cc);
  do {
    iVar14 = FUN_1001388c(&local_40);
    if (iVar14 == 0) break;
    iVar18 = FUN_100138b0(&local_40);
  } while ((*(byte *)(iVar18 + 0xb) & 6) == 0);
  iVar18 = *piVar2;
  uVar15 = *(uint *)(iVar18 + 0x270);
  uVar6 = uVar15 << 0x13;
  uVar17 = (uVar15 & 0x1fff) >> 0xc;
  if ((int)uVar6 < 0) {
    uVar13 = (uint)*(byte *)(iVar18 + 0x2f2);
    uVar17 = (uint)(*(char *)(iVar18 + 0x339) != '\x05');
    if (-1 < (int)(uVar13 << 0x1e)) goto LAB_1000b65a;
LAB_1000b59c:
    bVar11 = (byte)uVar13;
    uVar8 = (uint)*(ushort *)(iVar18 + 0x2f0);
    if ((int)(uVar8 << 0x1d) < 0) {
LAB_1000b6e2:
      if ((int)(uVar15 << 0x10) < 0) {
        uVar16 = 0;
        *(byte *)(iVar18 + 0x2f2) = bVar11 & 0xfd;
LAB_1000b73e:
        local_60[0] = (undefined4 *******)CONCAT31(local_60[0]._1_3_,uVar16);
        local_50 = (uint)local_50._2_2_ << 0x10;
        local_40 = (uint)local_40._2_2_ << 0x10;
        FUN_1000aaa4(DAT_1000b828,0,1,local_60,&local_50,&local_40);
        return 1;
      }
LAB_1000b6e8:
      uVar10 = DAT_1000b820;
      *(byte *)(iVar18 + 0x2f2) = bVar11 & 0xfd;
      FUN_1000aaa4(uVar10,0);
      return 1;
    }
    if (((((*(char *)(iVar18 + 0x2c0) != '\0') && ((uVar1 & 0xc0) != 0)) ||
         (*(char *)(iVar18 + 0x317) == '\0')) ||
        ((*(char *)(iVar18 + 0x309) != '\0' && (iVar14 != 0)))) ||
       ((uVar17 != 0 || ((uVar1 & 0xc0) != 0)))) goto LAB_1000b6e2;
    uVar6 = uVar15 << 0x10;
    uVar17 = 0;
    if (-1 < (int)uVar6) goto LAB_1000b662;
  }
  else {
    uVar13 = (uint)*(byte *)(iVar18 + 0x2f2);
    if ((int)(uVar13 << 0x1e) < 0) goto LAB_1000b59c;
LAB_1000b65a:
    if (-1 < (int)(uVar15 << 0x10)) {
      uVar8 = (uint)*(ushort *)(iVar18 + 0x2f0);
      goto LAB_1000b662;
    }
  }
  FUN_10013880(&local_40,iVar18 + 0x31c);
  uVar6 = 0;
  iVar18 = 0;
  while (uVar15 = FUN_1001388c(&local_40), uVar15 != 0) {
    iVar7 = FUN_100138b0(&local_40);
    bVar11 = *(byte *)(iVar7 + 0x45);
    uVar13 = (uint)bVar11;
    if ((int)(uVar13 << 0x1e) < 0) {
      if ((*(char *)(iVar7 + 0xb) == '\0') || (-1 < (int)((uint)*(ushort *)(iVar7 + 4) << 0x1f))) {
        bVar12 = *(byte *)(iVar7 + 0x46) & 4;
      }
      else {
        bVar12 = *(byte *)(iVar7 + 0x46) & 0x44;
      }
      if ((((bVar12 != 0) || ((bVar11 & 4) == 0)) ||
          ((*(char *)(iVar7 + 0x13) != '\0' && (iVar14 != 0)))) ||
         ((uVar17 != 0 || ((bVar11 & 0x20) != 0)))) {
        iVar18 = *piVar2;
        if (*(int *)(iVar18 + 0x270) << 0x10 < 0) {
          uVar16 = *(undefined1 *)(iVar7 + 0x42);
          *(byte *)(iVar7 + 0x45) = bVar11 & 0xfd;
          goto LAB_1000b73e;
        }
        bVar11 = *(byte *)(iVar18 + 0x2f2);
        goto LAB_1000b6e8;
      }
    }
    if ((int)(uVar13 << 0x1c) < 0) {
      if ((int)(uVar13 << 0x1b) < 0) {
        if ((*(byte *)(iVar7 + 0x46) & 8) != 0) {
          uVar6 = uVar15;
          iVar18 = iVar7;
        }
      }
      else {
        uVar6 = uVar15;
        iVar18 = iVar7;
      }
    }
  }
  if (uVar6 != 0) {
    *(byte *)(iVar18 + 0x45) = *(byte *)(iVar18 + 0x45) & 0xf7;
    FUN_1000aaa4(DAT_1000b82c,0,*(undefined1 *)(iVar18 + 0x42));
    return uVar6;
  }
  iVar18 = *piVar2;
  uVar8 = (uint)*(ushort *)(iVar18 + 0x2f0);
  uVar13 = (uint)*(byte *)(iVar18 + 0x2f2);
  uVar6 = 0;
LAB_1000b662:
  if ((int)(uVar8 << 0x17) < 0) {
    *(ushort *)(iVar18 + 0x2f0) = (ushort)uVar8 & 0xfeff;
    *(byte *)(iVar18 + 0x2f2) = (byte)uVar13 | 0x20;
    FUN_10013880(&local_50,iVar18 + 0x2e0);
    while (iVar7 = FUN_1001388c(&local_50), iVar7 != 0) {
      iVar7 = FUN_100138b0(&local_50);
      if (*(char *)(iVar7 + 8) == '\0') {
        *(undefined1 *)(iVar7 + 8) = 1;
        (**(code **)(iVar7 + 4))(iVar7,iVar18 + 0x2c1);
      }
    }
    FUN_10013880(&local_40,*piVar2 + 0x2e0);
    do {
      iVar18 = FUN_1001388c(&local_40);
      if (iVar18 == 0) {
        FUN_1000b500();
        break;
      }
      iVar18 = FUN_100138b0(&local_40);
    } while (*(char *)(iVar18 + 8) == '\x02');
    uVar6 = FUN_1000a474();
    if (uVar6 == 0) {
      return 1;
    }
    iVar18 = *piVar2;
    uVar13 = (uint)*(byte *)(iVar18 + 0x2f2);
  }
  uVar3 = DAT_1000bb48;
  uVar10 = DAT_1000bb44;
  if ((int)(uVar13 << 0x1a) < 0) {
    return 0;
  }
  uVar1 = *(ushort *)(iVar18 + 0x2f0);
  uVar13 = (uint)uVar1;
  uVar15 = uVar13 & 0x40;
  if ((uVar1 & 0x40) != 0) {
    *(ushort *)(iVar18 + 0x2f0) = uVar1 & 0xffbf;
    FUN_1000aaa4(uVar10,iVar18 + 0x2c1);
    return 1;
  }
  pppppppuVar9 = (undefined4 *******)(uVar13 & 4);
  if ((uVar1 & 4) != 0) {
    *(ushort *)(iVar18 + 0x2f0) = uVar1 & 0xfffb;
    uVar17 = *(uint *)(iVar18 + 0x270);
    uVar16 = *(undefined1 *)(iVar18 + 0x2c0);
    *(undefined1 *)(iVar18 + 0x310) = uVar16;
    if (-1 < (int)(uVar17 << 0x10)) {
      FUN_1000aaa4(DAT_1000bb2c,*(undefined2 *)(iVar18 + 0x302),*(undefined2 *)(iVar18 + 0x304),
                   *(undefined1 *)(iVar18 + 0x306),uVar16,*(undefined1 *)(iVar18 + 0x307),
                   iVar18 + 0x30a,*(undefined1 *)(iVar18 + 0x308),*(undefined1 *)(iVar18 + 0x309));
      return 1;
    }
    local_40 = *DAT_1000bb24;
    uStack_3c = DAT_1000bb24[1];
    local_38 = CONCAT22(local_38._2_2_,(short)DAT_1000bb24[2]);
    if (*(byte *)(iVar18 + 0x306) < 5) {
      uVar15 = (uint)*(ushort *)((int)&local_40 + (uint)*(byte *)(iVar18 + 0x306) * 2);
    }
    *(undefined1 *)(iVar18 + 0x322) = 0;
    FUN_1000aaa4(DAT_1000bb28,0,uVar15,*(undefined2 *)(iVar18 + 0x302),
                 *(undefined2 *)(iVar18 + 0x304),*(undefined1 *)(iVar18 + 0x308),uVar16,
                 *(undefined1 *)(iVar18 + 0x307),iVar18 + 0x30a,*(undefined1 *)(iVar18 + 0x309),0x7f
                 ,1,0,1,0,0);
    return (uVar17 & 0xffff) >> 0xf;
  }
  uVar15 = uVar13 & 0x80;
  if ((uVar1 & 0x80) != 0) {
    *(ushort *)(iVar18 + 0x2f0) = uVar1 & 0xff7f;
    FUN_1000aaa4(uVar3,pppppppuVar9,iVar18 + 0x2c1);
    return 1;
  }
  uVar8 = uVar13 & 1;
  if ((uVar1 & 1) == 0) {
    if (-1 < (int)(uVar13 << 0x1e)) {
      if (*(int *)(iVar18 + 0x270) << 0x10 < 0) {
        FUN_10013880(&local_40,iVar18 + 0x31c);
        while( true ) {
          uVar19 = FUN_1001388c(&local_40);
          pppppppuVar9 = (undefined4 *******)((ulonglong)uVar19 >> 0x20);
          uVar6 = (uint)uVar19;
          if (uVar6 == 0) break;
          iVar18 = FUN_100138b0(&local_40);
          bVar11 = *(byte *)(iVar18 + 0x46);
          uVar15 = (uint)bVar11;
          if ((int)(uVar15 << 0x1a) < 0) {
            iVar14 = *piVar2;
            *(byte *)(iVar18 + 0x46) = bVar11 & 0xdf;
            uVar10 = DAT_1000bed8;
            *(undefined1 *)(iVar14 + 0x322) = *(undefined1 *)(iVar18 + 0x42);
            FUN_1000aaa4(uVar10);
            return uVar6;
          }
          if ((int)(uVar15 << 0x1d) < 0) {
            iVar14 = *piVar2;
            uVar16 = *(undefined1 *)(iVar18 + 0x42);
            *(byte *)(iVar18 + 0x46) = bVar11 & 0xfb;
            *(undefined1 *)(iVar14 + 0x322) = uVar16;
            FUN_1000aaa4(DAT_1000bedc,uVar16,*(undefined2 *)(iVar18 + 4),*(undefined2 *)(iVar18 + 6)
                         ,*(undefined2 *)(iVar18 + 8),*(undefined1 *)(iVar18 + 10),
                         *(undefined1 *)(iVar18 + 0xb),*(undefined1 *)(iVar18 + 0xc),iVar18 + 0xd,
                         *(undefined1 *)(iVar18 + 0x13),(int)*(char *)(iVar18 + 0x14),
                         *(undefined1 *)(iVar18 + 0x15),*(undefined1 *)(iVar18 + 0x16),
                         *(undefined1 *)(iVar18 + 0x17),*(undefined1 *)(iVar18 + 0x18),
                         *(undefined1 *)(iVar18 + 0x19));
            return uVar6;
          }
          if ((bVar11 & 0x40) != 0) {
            *(byte *)(iVar18 + 0x46) = bVar11 & 0xbf;
            FUN_1000aaa4(DAT_1000bed4,*(undefined1 *)(iVar18 + 0x42),iVar18 + 0x20);
            return uVar6;
          }
          if ((bVar11 & 1) != 0) {
            uVar17 = (uint)*(ushort *)(iVar18 + 0x3a);
            bVar12 = uVar17 == 0;
            iVar14 = *(ushort *)(iVar18 + 0x34) - uVar17;
            if (uVar17 + 0xfb < (uint)*(ushort *)(iVar18 + 0x34)) {
              sVar5 = FUN_1000d99c(iVar14,0xfb);
              *(short *)(iVar18 + 0x3a) = *(short *)(iVar18 + 0x3a) + sVar5;
            }
            else {
              sVar5 = FUN_1000d99c(iVar14,0xfb);
              bVar12 = bVar12 | 2;
              *(byte *)(iVar18 + 0x46) = *(byte *)(iVar18 + 0x46) & 0xfe;
              *(ushort *)(iVar18 + 0x3a) = bVar11 & 0x40;
            }
            uVar16 = *(undefined1 *)(iVar18 + 0x42);
            *(undefined1 *)(*piVar2 + 0x322) = uVar16;
            FUN_1000aaa4(DAT_1000bed0,uVar16,bVar12,1,sVar5,uVar17 + *(int *)(iVar18 + 0x28));
            return uVar6;
          }
          if ((int)(uVar15 << 0x1e) < 0) {
            uVar17 = (uint)*(ushort *)(iVar18 + 0x3c);
            bVar12 = uVar17 == 0;
            iVar14 = *(ushort *)(iVar18 + 0x36) - uVar17;
            if (uVar17 + 0xfb < (uint)*(ushort *)(iVar18 + 0x36)) {
              sVar5 = FUN_1000d99c(iVar14,0xfb);
              *(short *)(iVar18 + 0x3c) = *(short *)(iVar18 + 0x3c) + sVar5;
            }
            else {
              sVar5 = FUN_1000d99c(iVar14,0xfb);
              *(ushort *)(iVar18 + 0x3c) = bVar11 & 1;
              *(byte *)(iVar18 + 0x46) = *(byte *)(iVar18 + 0x46) & 0xfd;
              bVar12 = bVar12 | 2;
            }
            uVar16 = *(undefined1 *)(iVar18 + 0x42);
            *(undefined1 *)(*piVar2 + 0x322) = uVar16;
            FUN_1000aaa4(DAT_1000beb8,uVar16,bVar12,1,sVar5,uVar17 + *(int *)(iVar18 + 0x2c));
            return uVar6;
          }
          if ((bVar11 & 8) != 0) {
            iVar14 = *piVar2;
            uVar16 = *(undefined1 *)(iVar18 + 0x42);
            *(byte *)(iVar18 + 0x46) = bVar11 & 0xf7;
            *(undefined1 *)(iVar14 + 0x322) = uVar16;
            FUN_1000aaa4(DAT_1000c094,uVar16,*(undefined2 *)(iVar18 + 0x1a),
                         *(undefined2 *)(iVar18 + 0x1c),*(undefined2 *)(iVar18 + 0x1e));
            return uVar6;
          }
          if ((int)(uVar15 << 0x1b) < 0) {
            uVar17 = (uint)*(ushort *)(iVar18 + 0x3e);
            bVar12 = uVar17 == 0;
            iVar14 = *(ushort *)(iVar18 + 0x38) - uVar17;
            if (uVar17 + 0xfb < (uint)*(ushort *)(iVar18 + 0x38)) {
              sVar5 = FUN_1000d99c(iVar14,0xfb);
              *(short *)(iVar18 + 0x3e) = *(short *)(iVar18 + 0x3e) + sVar5;
            }
            else {
              sVar5 = FUN_1000d99c(iVar14,0xfb);
              bVar12 = bVar12 | 2;
              *(byte *)(iVar18 + 0x46) = *(byte *)(iVar18 + 0x46) & 0xef;
              *(ushort *)(iVar18 + 0x3e) = bVar11 & 8;
            }
            uVar16 = *(undefined1 *)(iVar18 + 0x42);
            *(undefined1 *)(*piVar2 + 0x322) = uVar16;
            FUN_1000aaa4(DAT_1000bee0,uVar16,bVar12,sVar5,uVar17 + *(int *)(iVar18 + 0x30));
            return uVar6;
          }
        }
        iVar18 = *piVar2;
        uVar6 = 0;
      }
      if (iVar14 != 0) {
        FUN_10013880(&local_40,iVar18 + 0x2cc);
        while( true ) {
          uVar19 = FUN_1001388c(&local_40);
          pppppppuVar9 = (undefined4 *******)((ulonglong)uVar19 >> 0x20);
          uVar6 = (uint)uVar19;
          if (uVar6 == 0) break;
          iVar14 = FUN_100138b0(&local_40);
          bVar11 = *(byte *)(iVar14 + 0xb);
          uVar15 = (uint)bVar11;
          if ((int)(uVar15 << 0x1d) < 0) {
            local_50 = *(undefined4 *)(iVar14 + 4);
            *(byte *)(iVar14 + 0xb) = bVar11 & 0xfa;
            uVar16 = *(undefined1 *)(iVar14 + 10);
            local_4c = *(undefined2 *)(iVar14 + 8);
            if (-1 < (int)(uVar15 << 0x1e)) {
              FUN_1001384c(*piVar2 + 0x2cc,iVar14);
              FUN_10015334(iVar14);
            }
            FUN_1000aaa4(DAT_1000becc,uVar16,&local_50);
            return uVar6;
          }
          if ((int)(uVar15 << 0x1e) < 0) {
            *(byte *)(iVar14 + 0xb) = bVar11 & 0xfd | 1;
            FUN_1000aaa4(DAT_1000bec8,*(undefined1 *)(iVar14 + 10),iVar14 + 4);
            return uVar6;
          }
        }
        iVar18 = *piVar2;
        uVar6 = 0;
      }
      uVar4 = DAT_1000bb40;
      uVar3 = DAT_1000bb3c;
      uVar10 = DAT_1000bb38;
      if (uVar17 != 0) {
        switch(*(undefined1 *)(iVar18 + 0x339)) {
        case 0:
          *(undefined1 *)(iVar18 + 0x339) = 1;
          FUN_1000aaa4(uVar3);
          return uVar17;
        case 1:
          *(undefined1 *)(iVar18 + 0x339) = 2;
          FUN_1000aaa4(uVar10);
          return uVar17;
        case 2:
          *(undefined4 *)(iVar18 + 0x33c) = 0xffffffff;
          *(undefined4 *)(iVar18 + 0x340) = 0xffffffff;
          *(undefined1 *)(iVar18 + 0x339) = 3;
          *(undefined4 *)(iVar18 + 0x344) = 0xffffffff;
          *(undefined4 *)(iVar18 + 0x348) = 0xffffffff;
          *(undefined4 *)(iVar18 + 0x34c) = 0;
          *(undefined4 *)(iVar18 + 0x350) = 0;
          FUN_1000aaa4(uVar4);
          return uVar17;
        case 3:
          *(undefined1 *)(iVar18 + 0x339) = 4;
          uVar10 = FUN_10011908();
          FUN_1000d928(uVar10,local_60);
          local_40 = 0;
          uStack_3c = 0;
          local_38 = 0;
          uStack_34 = 0;
          FUN_1000aaa4(DAT_1000bb34,0,&local_40,&local_40,local_60);
          return uVar17;
        case 4:
          uVar15 = 0;
          do {
            uVar6 = FUN_10009a48(uVar6,pppppppuVar9);
            pppppppuVar9 = (undefined4 *******)(uVar15 & 0xffff);
            uVar13 = 1 << (uVar15 & 7);
            if ((int)uVar6 <= (int)uVar15) break;
            iVar14 = *piVar2 + ((uint)pppppppuVar9 >> 3);
            bVar11 = *(byte *)(iVar14 + 0x34c);
            uVar6 = (uint)bVar11;
            pppppppuVar9 = local_60;
            if ((uVar6 & uVar13) != 0) {
              *(byte *)(iVar14 + 0x34c) = bVar11 & ~(byte)uVar13;
              local_60[0] = (undefined4 *******)0xfe;
              uVar6 = FUN_10009dd8(uVar15,local_60,&local_50,&local_40);
              pppppppuVar9 = local_60[0];
              if (local_60[0] != (undefined4 *******)0xfe) {
                FUN_1000aaa4(DAT_1000bb30,local_60[0],&local_50);
                return uVar17;
              }
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 != 0x40);
          uVar20 = CONCAT44(pppppppuVar9,uVar6);
          uVar6 = 0;
          do {
            iVar14 = FUN_10009a48((int)uVar20,(int)(uVar20 >> 0x20));
            uVar20 = CONCAT44(uVar6,iVar14) & 0xffffffffffff;
            uVar15 = 1 << (uVar6 & 7);
            if (iVar14 <= (int)uVar6) break;
            iVar14 = *piVar2 + ((uVar6 & 0xffff) >> 3);
            bVar11 = *(byte *)(iVar14 + 0x33c);
            uVar20 = CONCAT44(&local_6c,(uint)bVar11);
            if ((bVar11 & uVar15) != 0) {
              *(byte *)(iVar14 + 0x33c) = bVar11 & ~(byte)uVar15;
              local_6c = 0xfe;
              uVar20 = FUN_10009dd8(uVar6,&local_6c,local_68,&local_50);
              if ((local_6c != 0xfe) && (uVar20 = FUN_1000d964(&local_50,0x10), (int)uVar20 == 0)) {
                uVar10 = FUN_10011908();
                FUN_1000d928(uVar10,local_60);
                FUN_1000d928(&local_50,&local_40);
                FUN_1000aaa4(DAT_1000bec4,local_6c,local_68,&local_40,local_60);
                return uVar17;
              }
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 != 0x40);
          uVar6 = 0;
          do {
            iVar14 = FUN_10009a48((int)uVar20,(int)(uVar20 >> 0x20));
            uVar15 = 1 << (uVar6 & 7);
            if (iVar14 <= (int)uVar6) break;
            iVar14 = *piVar2;
            iVar18 = iVar14 + ((uVar6 & 0xffff) >> 3);
            bVar11 = *(byte *)(iVar18 + 0x344);
            uVar20 = (ulonglong)CONCAT14(bVar11,iVar14);
            if (((bVar11 & uVar15) != 0) &&
               (*(byte *)(iVar18 + 0x344) = bVar11 & ~(byte)uVar15,
               uVar20 = (ulonglong)CONCAT14(bVar11,iVar14), *(char *)(iVar14 + 0x338) != '\0')) {
              local_68[0] = 0xfe;
              uVar20 = FUN_10009dd8(uVar6,local_68,local_60,&local_50);
              if ((local_68[0] != 0xfe) && (uVar20 = FUN_1000d964(&local_50,0x10), (int)uVar20 == 0)
                 ) {
                FUN_1000d928(&local_50,&local_40);
                FUN_1000aaa4(DAT_1000c0b0,local_68[0],local_60,*(undefined1 *)(*piVar2 + 0x338));
                return uVar17;
              }
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 != 0x40);
          iVar18 = *piVar2;
        }
        *(undefined1 *)(iVar18 + 0x339) = 5;
      }
      if ((*(char *)(iVar18 + 0x27c) != '\x02') ||
         ((*(char *)(iVar18 + 0x2c0) != '\0' && (*(char *)(iVar18 + 0x2c7) == '\0')))) {
        return 0;
      }
      bVar11 = *(byte *)(iVar18 + 0x317);
      if ((bVar11 == 0) || ((int)((uint)*(byte *)(iVar18 + 0x2f2) << 0x1e) < 0)) {
        if (-1 < *(int *)(iVar18 + 0x270) << 0x10) {
          return 0;
        }
        FUN_10013880(&local_40,iVar18 + 0x31c);
        while( true ) {
          uVar17 = FUN_1001388c(&local_40);
          if (uVar17 == 0) {
            return 0;
          }
          iVar14 = FUN_100138b0(&local_40);
          bVar11 = *(byte *)(iVar14 + 0x45);
          if ((bVar11 & 6) == 4) break;
          if ((bVar11 & 0x18) == 0x10) {
            *(byte *)(iVar14 + 0x45) = bVar11 | 8;
            if (*(char *)(iVar14 + 0x44) == '\0') {
              uVar10 = 1;
            }
            else {
              uVar10 = 3;
            }
            FUN_1000aaa4(DAT_1000c0a8,uVar10,*(undefined1 *)(iVar14 + 0x42));
            return uVar17;
          }
        }
        *(byte *)(iVar14 + 0x45) = bVar11 | 2;
        local_68[0] = CONCAT31(local_68[0]._1_3_,*(undefined1 *)(iVar14 + 0x42));
        local_60[0] = (undefined4 *******)CONCAT22(local_60[0]._2_2_,*(undefined2 *)(iVar14 + 0x40))
        ;
        local_50 = CONCAT22(local_50._2_2_,(ushort)*(byte *)(iVar14 + 0x43));
        if ((code *)*DAT_1000bea8 != (code *)0x0) {
          (*(code *)*DAT_1000bea8)(DAT_1000beb0,3,0x1c08,DAT_1000beac);
        }
        FUN_1000aaa4(DAT_1000beb4,1,1,local_68,local_60,&local_50);
        return uVar17;
      }
      *(byte *)(iVar18 + 0x2f2) = *(byte *)(iVar18 + 0x2f2) | 2;
      if (*(char *)(iVar18 + 0x310) == '\0') {
        *(undefined4 *)(iVar18 + 0x311) = *(undefined4 *)(iVar18 + 0x34);
        *(undefined2 *)(iVar18 + 0x315) = *(undefined2 *)(iVar18 + 0x38);
      }
      else {
        *(undefined4 *)(iVar18 + 0x311) = *(undefined4 *)(iVar18 + 0x2c1);
        *(undefined2 *)(iVar18 + 0x315) = *(undefined2 *)(iVar18 + 0x2c5);
      }
      uVar17 = *(uint *)(iVar18 + 0x270);
      if (-1 < (int)(uVar17 << 0x10)) {
        FUN_1000aaa4(DAT_1000c0ac,1);
        return (uint)bVar11;
      }
      local_60[0] = (undefined4 *******)((uint)local_60[0] & 0xffffff00);
      local_50 = local_50 & 0xffff0000;
      local_40 = (uint)local_40._2_2_ << 0x10;
      if ((code *)*DAT_1000c098 != (code *)0x0) {
        (*(code *)*DAT_1000c098)(DAT_1000c0a0,3,0x1bf3,DAT_1000c09c);
      }
      FUN_1000aaa4(DAT_1000c0a4,1,1,local_60,&local_50,&local_40);
      return (uVar17 & 0xffff) >> 0xf;
    }
    *(ushort *)(iVar18 + 0x2f0) = uVar1 & 0xfffd;
    FUN_100284b8(&local_40,uVar8,0x1f);
    FUN_10028468(&local_40,*(undefined4 *)(iVar18 + 0x2fc),*(undefined1 *)(iVar18 + 0x300));
    FUN_1000da00(&local_40,*(undefined1 *)(iVar18 + 0x300),iVar18 + 0x34);
    iVar14 = *piVar2;
    if (*(int *)(iVar14 + 0x270) << 0x10 < 0) {
      *(char *)(iVar14 + 0x322) = (char)uVar8;
      FUN_1000aaa4(DAT_1000beb8,uVar8,3,1,*(undefined1 *)(iVar14 + 0x300),&local_40);
    }
    else {
      FUN_1000aaa4(DAT_1000bec0,*(undefined1 *)(iVar14 + 0x300),&local_40);
    }
  }
  else {
    *(ushort *)(iVar18 + 0x2f0) = uVar1 & 0xfffe;
    FUN_100284b8(&local_40,uVar15,0x1f);
    FUN_10028468(&local_40,*(undefined4 *)(iVar18 + 0x2f4),*(undefined1 *)(iVar18 + 0x2f8));
    FUN_1000da00(&local_40,*(undefined1 *)(iVar18 + 0x2f8),iVar18 + 0x34);
    iVar14 = *piVar2;
    if (*(int *)(iVar14 + 0x270) << 0x10 < 0) {
      *(char *)(iVar14 + 0x322) = (char)uVar15;
      FUN_1000aaa4(DAT_1000bb20,uVar15,3,1,*(undefined1 *)(iVar14 + 0x2f8),&local_40);
    }
    else {
      FUN_1000aaa4(DAT_1000bebc,*(undefined1 *)(iVar14 + 0x2f8),&local_40);
    }
  }
  return 1;
}

