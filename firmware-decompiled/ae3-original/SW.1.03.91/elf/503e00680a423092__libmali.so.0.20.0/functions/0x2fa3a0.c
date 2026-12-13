// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002fa3a0
// address: 0x2fa3a0
// body: available
// range: 0x2fa3a0-0x2fadf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fa3a0(long *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  undefined8 uVar15;
  ulong *puVar16;
  uint *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long lVar20;
  ulong uVar21;
  uint uVar22;
  int *piVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint uVar26;
  ulong *puVar27;
  long lVar28;
  int iStack_329b4;
  int aiStack_329a8 [2];
  undefined1 auStack_329a0 [4];
  undefined4 uStack_3299c;
  undefined8 *puStack_32998;
  undefined8 *puStack_32990;
  uint uStack_32988;
  int iStack_32984;
  int iStack_32980;
  int iStack_3297c;
  undefined8 *apuStack_32978 [2];
  long lStack_32968;
  undefined8 uStack_32960;
  undefined8 uStack_32958;
  undefined8 uStack_32950;
  undefined8 uStack_32948;
  undefined8 uStack_32940;
  undefined8 uStack_32938;
  long lStack_32930;
  undefined8 uStack_32928;
  undefined8 uStack_32920;
  undefined8 uStack_32918;
  undefined8 uStack_32910;
  undefined8 uStack_32908;
  undefined8 uStack_32900;
  undefined8 uStack_328f8;
  undefined8 uStack_328f0;
  long lStack_328e8;
  undefined8 uStack_328e0;
  undefined8 uStack_328d8;
  undefined1 auStack_328d0 [752];
  undefined1 auStack_325e0 [17072];
  undefined4 uStack_2e330;
  undefined4 uStack_2e32c;
  undefined4 uStack_2e328;
  uint uStack_2e324;
  undefined4 local_4118;
  undefined4 local_4114;
  undefined4 local_4110;
  undefined4 local_410c;
  undefined4 local_4108;
  undefined4 local_4104;
  undefined4 local_4100;
  undefined4 local_40fc;
  undefined1 local_40f8;
  undefined1 local_40f7;
  undefined4 local_40f4;
  undefined4 local_4030;
  undefined4 local_402c;
  undefined4 local_4028;
  undefined4 local_4024;
  undefined4 local_4020;
  undefined4 *local_10;
  long *local_8;
  
  piVar1 = param_2 + 0x1c;
  uVar2 = param_2[6];
  iVar3 = param_2[0x2e];
  iVar4 = param_2[0x12];
  puStack_32998 = (undefined8 *)0x0;
  puStack_32990 = (undefined8 *)0x0;
  piVar23 = param_2;
  do {
    if (*piVar23 == 0x8d41) {
      iVar11 = FUN_0029e7c0(*(undefined8 *)(piVar23 + 0x18),0);
    }
    else {
      iVar11 = FUN_002d4ee0(*(undefined8 *)(piVar23 + 0x1a));
    }
    if (iVar11 != 0) {
      FUN_002b8dc0(param_1,iVar11);
      return;
    }
    piVar23 = piVar23 + 0x1c;
  } while (piVar23 != param_2 + 0x38);
  FUN_00360ea0(auStack_325e0);
  lVar14 = FUN_00304820(param_1,1);
  if (lVar14 == 0) {
    bVar9 = false;
    FUN_00360f00(auStack_325e0);
    FUN_002b8dc0(param_1,2);
  }
  else {
    FUN_003607c0(auStack_325e0,lVar14);
    uVar15 = *(undefined8 *)(lVar14 + 8);
    uStack_32988 = param_2[0xc];
    iStack_32984 = param_2[0xd];
    FUN_0037bb40(uVar15,*(undefined8 *)(*param_1 + 0x87bf0),0,8,&uStack_32988);
    uStack_32988 = param_2[0x10];
    iStack_32984 = param_2[0x11];
    iStack_32980 = param_2[0x12];
    FUN_0037bb40(uVar15,*(undefined8 *)(*param_1 + 0x87bf8),0,0xc,&uStack_32988);
    uStack_32988 = param_2[0x2c];
    iStack_32984 = param_2[0x2d];
    iStack_32980 = param_2[0x2e];
    FUN_0037bb40(uVar15,*(undefined8 *)(*param_1 + 0x87c00),0,0xc,&uStack_32988);
    uStack_32988 = 1 << (ulong)(*(byte *)(param_2 + 0xf) & 0x1f);
    iStack_32984 = 1 << (ulong)(*(byte *)((long)param_2 + 0x3d) & 0x1f);
    iStack_32980 = 1 << (ulong)(*(byte *)(param_2 + 0x2b) & 0x1f);
    iStack_3297c = 1 << (ulong)(*(byte *)((long)param_2 + 0xad) & 0x1f);
    FUN_0037bb40(uVar15,*(undefined8 *)(*param_1 + 0x87c10),0,0x10,&uStack_32988);
    if ((param_2[7] & 3U) == 0) {
      iVar11 = 5;
      iStack_329b4 = 4;
      uVar26 = 4;
    }
    else {
      iStack_329b4 = 1;
      iVar11 = 3;
      uVar26 = 1;
    }
    uStack_32988 = 0;
    if (uVar26 != 0) {
      uStack_32988 = (uint)param_2[7] / uVar26;
    }
    uVar22 = 0;
    FUN_0037bb40(uVar15,*(undefined8 *)(*param_1 + 0x87c08),0,4,&uStack_32988);
    iVar5 = param_2[0xc];
    iVar6 = param_2[0xd];
    memset(auStack_328d0,0,0x2f0);
    FUN_003609c0(auStack_325e0,auStack_328d0);
    FUN_003615c0(auStack_328d0,2);
    uVar12 = 0x21400000;
    if (iVar11 != 5) {
      uVar12 = 0x20c00000;
    }
    while( true ) {
      puVar16 = (ulong *)FUN_00361640(auStack_328d0,uVar22);
      *(uint *)(puVar16 + 1) = uVar26;
      *puVar16 = *puVar16 & 0xffffffffffffffc0 | 1;
      FUN_00361660(auStack_328d0,uVar22,1);
      puVar17 = (uint *)FUN_00361600(auStack_328d0,uVar22);
      *puVar17 = *puVar17 & 0x200 | uVar22 | uVar12;
      FUN_00361620(auStack_328d0,uVar22,1);
      if (uVar22 != 0) break;
      uVar22 = 1;
    }
    bVar9 = false;
    apuStack_32978[0] = (undefined8 *)0x0;
    apuStack_32978[1] = (undefined8 *)0x0;
    if (param_2[0xe] != 0) {
      iVar11 = 0;
      do {
        iVar13 = *param_2;
        if (iVar13 == 0x806f) {
          aiStack_329a8[0] = iVar4 + iVar11;
        }
        else {
          aiStack_329a8[0] = 0;
        }
        iVar7 = *piVar1;
        if (iVar7 == 0x806f) {
          aiStack_329a8[1] = iVar3 + iVar11;
        }
        else {
          aiStack_329a8[1] = 0;
        }
        puVar18 = (undefined8 *)FUN_002c8020(param_2,iVar4 + iVar11,auStack_329a0);
        puVar19 = (undefined8 *)FUN_002c8020(piVar1,iVar3 + iVar11,&uStack_3299c);
        if (iVar11 == 0) {
          uVar25 = *puVar18;
          if (puStack_32998 == (undefined8 *)0x0) {
            puStack_32998 = (undefined8 *)FUN_0039f400(uVar25);
            apuStack_32978[0] = puStack_32998 + 0x14;
          }
          else {
LAB_002fa744:
            piVar23 = (int *)(puStack_32998 + 1);
            do {
              iVar13 = *piVar23;
              cVar10 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar23,0x10);
              if (bVar8) {
                *piVar23 = iVar13 + -1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            if (iVar13 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puStack_32998)();
            }
            puStack_32998 = (undefined8 *)FUN_0039f400(uVar25);
            apuStack_32978[0] = puStack_32998 + 0x14;
            if (iVar11 != 0) goto LAB_002fad00;
          }
LAB_002fa780:
          uVar25 = *puVar19;
          uVar24 = puVar19[6];
          if (puStack_32990 != (undefined8 *)0x0) {
            piVar23 = (int *)(puStack_32990 + 1);
            do {
              iVar13 = *piVar23;
              cVar10 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar23,0x10);
              if (bVar8) {
                *piVar23 = iVar13 + -1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            if (iVar13 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puStack_32990)();
            }
          }
          iVar13 = FUN_002bb760(uVar24,uVar25,(char)param_2[0x24],&puStack_32990);
          if (iVar13 != 0) {
LAB_002faca8:
            FUN_002b8dc0(param_1,iVar13);
            break;
          }
          if ((*piVar1 != 0x8d41) &&
             (cVar10 = FUN_002d11e0(*(undefined8 *)(param_2 + 0x36),uStack_3299c), cVar10 != '\0'))
          {
            bVar9 = true;
          }
          if ((code *)puStack_32990[5] == (code *)0x0) {
            FUN_00391e80(puStack_32990,0,0);
          }
          else {
            (*(code *)puStack_32990[5])();
          }
          apuStack_32978[1] = puStack_32990 + 0x14;
        }
        else {
          if (iVar13 != 0x806f) {
            uVar25 = *puVar18;
            if (puStack_32998 != (undefined8 *)0x0) goto LAB_002fa744;
            puStack_32998 = (undefined8 *)FUN_0039f400(uVar25);
            apuStack_32978[0] = puStack_32998 + 0x14;
          }
LAB_002fad00:
          if (iVar7 != 0x806f) goto LAB_002fa780;
        }
        uVar26 = 0;
        do {
          uStack_2e330 = 0;
          uStack_2e32c = 0;
          uStack_2e328 = 0;
          uStack_2e324 = 0;
          local_4030 = 0;
          local_402c = 0;
          local_40f4 = 0xfffffffe;
          local_4028 = 0;
          local_4024 = 0;
          local_4020 = 0;
          local_4108 = 0;
          local_4104 = 0;
          local_4118 = 0;
          local_4114 = 0;
          local_4110 = 0xffff;
          local_410c = 0xffff;
          local_4100 = 0;
          local_40fc = 0;
          local_40f8 = 0;
          local_40f7 = 0;
          local_10 = &local_4118;
          cVar10 = FUN_002f0c60(param_1,&uStack_2e330);
          if (cVar10 == '\0') goto LAB_002fabf0;
          FUN_00360f80(auStack_325e0,*local_8 + 8);
          if (uVar26 == 0) {
            uStack_32988 = 0;
            if (iStack_329b4 != 0) {
              uStack_32988 = *(int *)(apuStack_32978[0] + 3) / iStack_329b4;
            }
            iStack_32984 = 0;
            if (iStack_329b4 != 0) {
              iStack_32984 = *(int *)(apuStack_32978[1] + 3) / iStack_329b4;
            }
            FUN_0037bb40(uVar15,*(undefined8 *)(*param_1 + 0x87c18),0,8,&uStack_32988);
          }
          lVar28 = 0;
          FUN_002770e0(&uStack_2e330,0,0,puStack_32998,puVar18[6]);
          FUN_002770e0(&uStack_2e330,0,1,puStack_32990,puVar19[6]);
          while( true ) {
            puVar16 = (ulong *)FUN_00361640(auStack_328d0,lVar28);
            puVar27 = apuStack_32978[lVar28];
            *puVar16 = *puVar27 & 0xffffffffffffc0 | *puVar16 & 0xff0000000000003f;
            *(int *)((long)puVar16 + 0xc) = (int)puVar27[2];
            FUN_00361660(auStack_328d0,lVar28,1);
            lVar20 = FUN_00361600(auStack_328d0,lVar28);
            *(uint *)(lVar20 + 4) =
                 (int)puVar27[4] + (uVar26 + aiStack_329a8[lVar28]) * *(int *)((long)puVar27 + 0x1c)
            ;
            FUN_00361620(auStack_328d0,lVar28,1);
            if (lVar28 != 0) break;
            lVar28 = 1;
          }
          uVar21 = (ulong)uStack_2e324;
          uStack_2e324 = uStack_2e324 + 1;
          uStack_328d8 = 0;
          uStack_32960 = 0;
          uStack_32958 = 0;
          uStack_32950 = 0;
          uStack_32948 = 0;
          uStack_32940 = 0;
          uStack_32928 = 0;
          uStack_32920 = 0;
          uStack_328e0 = 0;
          uStack_32918 = 0;
          uStack_32910 = 0;
          uStack_32908 = 0;
          uStack_32900 = 0;
          uStack_328f8 = 0;
          uStack_328f0 = 0;
          uStack_32938 = CONCAT44(iVar6 + 7U >> 3,iVar5 + 7U >> 3);
          lStack_328e8 = lVar28 << 0x20;
          *(long *)(&uStack_2e328 + (uVar21 + 0x542e) * 2) = lVar14 + 0x40;
          lStack_32968 = lVar28;
          lStack_32930 = lVar28;
          iVar13 = FUN_0035cee0(auStack_325e0,&lStack_32968,local_10);
          if (iVar13 != 0) goto LAB_002faca8;
          uVar26 = uVar26 + 1;
          local_10[4] = 0x8000000;
          FUN_002f03e0(param_1,&uStack_2e330);
          uVar12 = uVar2;
          if (uVar2 == 0) {
            uVar12 = (uint)lVar28;
          }
        } while (uVar26 < uVar12);
        uVar26 = iVar11 + 1;
        iVar11 = iVar11 + 1;
        if ((uint)param_2[0xe] <= uVar26) break;
      } while( true );
    }
LAB_002fabf0:
    FUN_00360f00(auStack_325e0);
  }
  if (puStack_32998 != (undefined8 *)0x0) {
    piVar1 = (int *)(puStack_32998 + 1);
    do {
      iVar3 = *piVar1;
      cVar10 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar8) {
        *piVar1 = iVar3 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puStack_32998)();
    }
  }
  if (puStack_32990 != (undefined8 *)0x0) {
    piVar1 = (int *)(puStack_32990 + 1);
    do {
      iVar3 = *piVar1;
      cVar10 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar8) {
        *piVar1 = iVar3 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puStack_32990)();
    }
  }
  if ((bVar9) && (param_2[0x1c] != 0x8d41)) {
    FUN_002d2b60(*(undefined8 *)(param_2 + 0x36),0);
  }
  return;
}

