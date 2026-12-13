// 功能：功能未能确认；根据 param_2[1] 分派处理分支。
// rea decompile_all
// name: FUN_00452be8
// address: 0x452be8
// body: available
// range: 0x452be8-0x453fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00452be8(long param_1,char *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined *puVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  char *pcVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 uVar18;
  uint *puVar19;
  ushort uVar20;
  code *pcVar21;
  uint *puVar22;
  char *pcVar23;
  uint *puVar24;
  long lVar25;
  char *local_18;
  
  uVar14 = *(ulong *)(param_1 + 0x80);
  if ((1 < uVar14) && (param_2 + 0xe <= (char *)(uVar14 - 2))) {
    if (CONCAT11(param_2[0xe],param_2[0xf]) == 2) {
      param_3 = param_3 - 0x10;
      *(ulong *)(param_1 + 0x80) = uVar14 - 0x10;
    }
    if ((*(long *)(param_1 + 0x80) != 0) &&
       (param_2 + 1 <= (char *)(*(long *)(param_1 + 0x80) + -1))) {
      pcVar15 = (char *)FUN_0046c6ac(&DAT_00498cb8,"unknown LS-type",param_2[1]);
      (**(code **)(param_1 + 0x98))(param_1,"OSPFv%u, %s, length %u",*param_2,pcVar15,param_3);
      if (*pcVar15 == 'u') {
        return;
      }
      if (*(int *)(param_1 + 0x28) == 0) {
        return;
      }
      if ((1 < *(ulong *)(param_1 + 0x80)) &&
         (param_2 + 2 <= (char *)(*(ulong *)(param_1 + 0x80) - 2))) {
        if (CONCAT11(param_2[2],param_2[3]) != param_3) {
          (**(code **)(param_1 + 0x98))(param_1," [len %d]");
        }
        uVar14 = (ulong)param_3;
        if (CONCAT11(param_2[2],param_2[3]) < param_3) {
          uVar14 = (ulong)CONCAT11(param_2[2],param_2[3]);
        }
        puVar19 = (uint *)(param_2 + uVar14);
        if ((3 < *(ulong *)(param_1 + 0x80)) &&
           (param_2 + 4 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
          pcVar21 = *(code **)(param_1 + 0x98);
          uVar16 = FUN_00410814(param_1);
          (*pcVar21)(param_1,"\n\tRouter-ID %s",uVar16);
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             (param_2 + 8 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
            pcVar21 = *(code **)(param_1 + 0x98);
            if (*(int *)(param_2 + 8) == 0) {
              (*pcVar21)(param_1,", Backbone Area");
            }
            else {
              uVar16 = FUN_00410814(param_1);
              (*pcVar21)(param_1,", Area %s",uVar16);
            }
            if (*(int *)(param_1 + 0x28) != 0) {
              if ((*(ulong *)(param_1 + 0x80) < 8) ||
                 ((char *)(*(ulong *)(param_1 + 0x80) - 8) < param_2 + 0x10)) goto LAB_00453d4c;
              pcVar21 = *(code **)(param_1 + 0x98);
              uVar16 = FUN_0046c6ac(&DAT_00498d28,"unknown",CONCAT11(param_2[0xe],param_2[0xf]));
              (*pcVar21)(param_1,", Authentication Type: %s (%u)",uVar16,
                         CONCAT11(param_2[0xe],param_2[0xf]));
              sVar11 = CONCAT11(param_2[0xe],param_2[0xf]);
              if (sVar11 == 1) {
                (**(code **)(param_1 + 0x98))(param_1,"\n\tSimple text password: ");
                FUN_0046c9ec(param_1,param_2 + 0x10,8);
              }
              else if (sVar11 == 2) {
                uVar9 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
                        (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\tKey-ID: %u, Auth-Length: %u, Crypto Sequence Number: 0x%08x"
                           ,param_2[0x12],param_2[0x13],uVar9 >> 0x10 | uVar9 << 0x10);
              }
              else if (sVar11 != 0) {
                return;
              }
            }
            if (*param_2 != '\x02') {
                    /* WARNING: Could not recover jumptable at 0x00453fd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(param_1 + 0x98))(param_1," ospf [version %d]");
              return;
            }
            switch(param_2[1]) {
            case '\x01':
              pcVar21 = *(code **)(param_1 + 0x98);
              if ((*(long *)(param_1 + 0x80) == 0) ||
                 ((char *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 0x1e)) goto LAB_00453d4c;
              uVar16 = FUN_0046c6e4(&DAT_00498a48,"none",param_2[0x1e]);
              (*pcVar21)(param_1,"\n\tOptions [%s]",uVar16);
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 (pcVar21 = *(code **)(param_1 + 0x98),
                 (char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x20)) goto LAB_00453d4c;
              cVar4 = param_2[0x1d];
              cVar5 = param_2[0x1c];
              uVar9 = *(uint *)(param_2 + 0x20);
              uVar16 = FUN_00410814(param_1,param_2 + 0x18);
              uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
              (*pcVar21)(param_1,"\n\t  Hello Timer %us, Dead Timer %us, Mask %s, Priority %u",
                         CONCAT11(cVar5,cVar4),uVar9 >> 0x10 | uVar9 << 0x10,uVar16,param_2[0x1f]);
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x24)) goto LAB_00453d4c;
              if (*(int *)(param_2 + 0x24) != 0) {
                pcVar21 = *(code **)(param_1 + 0x98);
                uVar16 = FUN_00410814(param_1);
                (*pcVar21)(param_1,"\n\t  Designated Router %s",uVar16);
              }
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x28)) goto LAB_00453d4c;
              if (*(int *)(param_2 + 0x28) != 0) {
                pcVar21 = *(code **)(param_1 + 0x98);
                uVar16 = FUN_00410814(param_1);
                (*pcVar21)(param_1,", Backup Designated Router %s",uVar16);
              }
              puVar22 = (uint *)(param_2 + 0x2c);
              if (puVar22 < puVar19) {
                (**(code **)(param_1 + 0x98))(param_1,"\n\t  Neighbor List:");
                do {
                  pcVar21 = *(code **)(param_1 + 0x98);
                  if ((*(ulong *)(param_1 + 0x80) < 4) ||
                     ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar22)) goto LAB_00453d4c;
                  uVar16 = FUN_00410814(param_1,puVar22);
                  puVar22 = puVar22 + 1;
                  (*pcVar21)(param_1,"\n\t    %s",uVar16);
                } while (puVar22 < puVar19);
              }
              break;
            case '\x02':
              pcVar21 = *(code **)(param_1 + 0x98);
              if ((*(long *)(param_1 + 0x80) == 0) ||
                 ((char *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 0x1a)) goto LAB_00453d4c;
              uVar16 = FUN_0046c6e4(&DAT_00498a48,"none",param_2[0x1a]);
              (*pcVar21)(param_1,"\n\tOptions [%s]",uVar16);
              if ((*(long *)(param_1 + 0x80) == 0) ||
                 (pcVar21 = *(code **)(param_1 + 0x98),
                 (char *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 0x1b)) goto LAB_00453d4c;
              uVar16 = FUN_0046c6e4(&DAT_00498d68,"none",param_2[0x1b]);
              (*pcVar21)(param_1,", DD Flags [%s]",uVar16);
              if ((*(ulong *)(param_1 + 0x80) < 2) ||
                 ((char *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 0x18)) goto LAB_00453d4c;
              if (*(short *)(param_2 + 0x18) != 0) {
                (**(code **)(param_1 + 0x98))
                          (param_1,", MTU: %u",CONCAT11(param_2[0x18],param_2[0x19]));
              }
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x1c)) goto LAB_00453d4c;
              puVar22 = (uint *)(param_2 + 0x20);
              uVar9 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        (param_1,", Sequence: 0x%08x",uVar9 >> 0x10 | uVar9 << 0x10);
              while ((puVar22 < puVar19 && (iVar13 = FUN_00404a34(param_1,puVar22), iVar13 != -1)))
              {
                puVar22 = puVar22 + 5;
              }
              break;
            case '\x03':
              for (puVar22 = (uint *)(param_2 + 0x18); puVar22 < puVar19; puVar22 = puVar22 + 3) {
                pcVar21 = *(code **)(param_1 + 0x98);
                if ((*(ulong *)(param_1 + 0x80) < 0xc) ||
                   ((uint *)(*(ulong *)(param_1 + 0x80) - 0xc) < puVar22)) goto LAB_00453d4c;
                uVar16 = FUN_00410814(param_1,puVar22 + 2);
                uVar9 = (*puVar22 & 0xff00ff00) >> 8 | (*puVar22 & 0xff00ff) << 8;
                uVar17 = FUN_0046c6ac(&DAT_00498958,"unknown",uVar9 >> 0x10 | uVar9 << 0x10);
                uVar9 = (*puVar22 & 0xff00ff00) >> 8 | (*puVar22 & 0xff00ff) << 8;
                (*pcVar21)(param_1,"\n\t  Advertising Router: %s, %s LSA (%u)",uVar16,uVar17,
                           uVar9 >> 0x10 | uVar9 << 0x10);
                pcVar21 = *(code **)(param_1 + 0x98);
                uVar9 = (*puVar22 & 0xff00ff00) >> 8 | (*puVar22 & 0xff00ff) << 8;
                if ((uVar9 >> 0x10 | uVar9 << 0x10) - 9 < 3) {
                  uVar16 = FUN_0046c6ac(&DAT_00498a08,"unknown",(char)puVar22[1]);
                  (*pcVar21)(param_1,", Opaque-Type: %s LSA (%u), Opaque-ID: %u",uVar16,
                             (char)puVar22[1],
                             (uint)*(byte *)((long)puVar22 + 6) << 8 |
                             (uint)*(byte *)((long)puVar22 + 5) << 0x10 |
                             (uint)*(byte *)((long)puVar22 + 7));
                }
                else {
                  uVar16 = FUN_00410814(param_1,puVar22 + 1);
                  (*pcVar21)(param_1,", LSA-ID: %s",uVar16);
                }
              }
              break;
            case '\x04':
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x18)) goto LAB_00453d4c;
              uVar9 = (*(uint *)(param_2 + 0x18) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x18) & 0xff00ff) << 8;
              uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
              puVar3 = &DAT_004a83e6;
              if (uVar9 != 1) {
                puVar3 = &DAT_00494095;
              }
              (**(code **)(param_1 + 0x98))(param_1,", %d LSA%s",uVar9,puVar3);
              puVar19 = (uint *)(param_2 + 0x1c);
              for (uVar2 = 1; uVar2 <= uVar9; uVar2 = uVar2 + 1) {
                puVar22 = puVar19 + 5;
                (**(code **)(param_1 + 0x98))(param_1,&DAT_0049946f,uVar2);
                iVar13 = FUN_00404a34(param_1,puVar19);
                if (iVar13 == -1) goto LAB_00453d4c;
                iVar12 = iVar13 + -0x14;
                puVar1 = (uint *)((long)puVar19 + (long)iVar13);
                switch(*(undefined1 *)((long)puVar19 + 3)) {
                case 1:
                  pcVar21 = *(code **)(param_1 + 0x98);
                  if ((*(long *)(param_1 + 0x80) == 0) ||
                     ((uint *)(*(long *)(param_1 + 0x80) + -1) < puVar22)) goto LAB_00453d4c;
                  uVar16 = FUN_0046c6e4(&DAT_00498db8,"none",(char)puVar19[5]);
                  (*pcVar21)(param_1,"\n\t    Router LSA Options: [%s]",uVar16);
                  uVar14 = *(ulong *)(param_1 + 0x80);
                  if ((uVar14 < 2) ||
                     (((uVar14 - 2 < (long)puVar19 + 0x16U || (uVar14 < 0xc)) ||
                      (puVar24 = puVar19 + 6, (uint *)(uVar14 - 0xc) < puVar24))))
                  goto LAB_00453d4c;
                  for (uVar7 = (uint)CONCAT11(*(undefined1 *)((long)puVar19 + 0x16),
                                              *(undefined1 *)((long)puVar19 + 0x17)); uVar7 != 0;
                      uVar7 = uVar7 - 1) {
                    pcVar21 = *(code **)(param_1 + 0x98);
                    if ((*(ulong *)(param_1 + 0x80) < 0xc) ||
                       ((uint *)(*(ulong *)(param_1 + 0x80) - 0xc) < puVar24)) goto LAB_00453d4c;
                    if (3 < (byte)puVar24[2] - 1) {
                      (*pcVar21)(param_1,"\n\t      Unknown Router Link Type (%u)");
                      goto LAB_004536d0;
                    }
                    puVar19 = puVar24 + 1;
                    switch((uint)(byte)puVar24[2]) {
                    case 1:
                      uVar16 = FUN_00410814(param_1,puVar24);
                      uVar17 = FUN_00410814(param_1,puVar19);
                      pcVar15 = "\n\t      Neighbor Router-ID: %s, Interface Address: %s";
                      break;
                    case 2:
                      uVar16 = FUN_00410814(param_1,puVar24);
                      uVar17 = FUN_00410814(param_1,puVar19);
                      pcVar15 = "\n\t      Neighbor Network-ID: %s, Interface Address: %s";
                      break;
                    case 3:
                      uVar16 = FUN_00410814(param_1,puVar24);
                      uVar17 = FUN_00410814(param_1,puVar19);
                      pcVar15 = "\n\t      Stub Network: %s, Mask: %s";
                      break;
                    case 4:
                      uVar16 = FUN_00410814(param_1,puVar24);
                      uVar17 = FUN_00410814(param_1,puVar19);
                      pcVar15 = 
                      "\n\t      Virtual Link: Neighbor Router-ID: %s, Interface Address: %s";
                    }
                    (*pcVar21)(param_1,pcVar15,uVar16,uVar17);
                    bVar6 = *(byte *)((long)puVar24 + 9);
                    puVar19 = puVar24 + 2;
                    lVar25 = 0;
                    do {
                      pcVar21 = *(code **)(param_1 + 0x98);
                      if ((*(ulong *)(param_1 + 0x80) < 4) ||
                         ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19)) goto LAB_00453d4c;
                      if (lVar25 == 0) {
                        uVar18 = 0;
                      }
                      else {
                        uVar18 = (undefined1)*puVar19;
                      }
                      uVar16 = FUN_0046c6ac(&DAT_00498e08,"Unknown",uVar18);
                      if (lVar25 == 0) {
                        uVar18 = 0;
                      }
                      else {
                        uVar18 = (undefined1)*puVar19;
                      }
                      lVar25 = lVar25 + 1;
                      (*pcVar21)(param_1,"\n\t\ttopology %s (%u), metric %u",uVar16,uVar18,
                                 CONCAT11(*(undefined1 *)((long)puVar19 + 2),
                                          *(undefined1 *)((long)puVar19 + 3)));
                      puVar19 = puVar19 + 1;
                    } while (lVar25 != (ulong)bVar6 + 1);
                    puVar24 = puVar24 + (ulong)*(byte *)((long)puVar24 + 9) + 3;
                  }
                  break;
                case 2:
                  pcVar21 = *(code **)(param_1 + 0x98);
                  if ((*(ulong *)(param_1 + 0x80) < 4) ||
                     ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar22)) goto LAB_00453d4c;
                  uVar16 = FUN_00410814(param_1,puVar22);
                  (*pcVar21)(param_1,"\n\t    Mask %s\n\t    Connected Routers:",uVar16);
                  for (puVar19 = puVar19 + 6; puVar19 < puVar1; puVar19 = puVar19 + 1) {
                    pcVar21 = *(code **)(param_1 + 0x98);
                    if ((*(ulong *)(param_1 + 0x80) < 4) ||
                       ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19)) goto LAB_00453d4c;
                    uVar16 = FUN_00410814(param_1,puVar19);
                    (*pcVar21)(param_1,"\n\t      %s",uVar16);
                  }
                  break;
                case 3:
                  pcVar21 = *(code **)(param_1 + 0x98);
                  if ((*(ulong *)(param_1 + 0x80) < 4) ||
                     ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar22)) goto LAB_00453d4c;
                  uVar16 = FUN_00410814(param_1,puVar22);
                  (*pcVar21)(param_1,"\n\t    Mask %s",uVar16);
                  if ((*(ulong *)(param_1 + 0x80) < 4) ||
                     (puVar19 = puVar19 + 6, (uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19))
                  goto LAB_00453d4c;
                  for (; puVar19 < puVar1; puVar19 = puVar19 + 1) {
                    pcVar21 = *(code **)(param_1 + 0x98);
                    if ((*(ulong *)(param_1 + 0x80) < 4) ||
                       ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19)) goto LAB_00453d4c;
                    uVar8 = (*puVar19 & 0xff00ff00) >> 8;
                    uVar7 = uVar8 | (*puVar19 & 0xff00ff) << 8;
                    uVar10 = (uVar7 & 0xffff) >> 8;
                    uVar16 = FUN_0046c6ac(&DAT_00498e08,"Unknown",uVar10 & 0x7f);
                    (*pcVar21)(param_1,"\n\t\ttopology %s (%u) metric %d",uVar16,uVar10 & 0x7f,
                               uVar7 >> 0x10 | uVar8 << 0x10);
                  }
                  break;
                case 4:
                  if ((*(ulong *)(param_1 + 0x80) < 4) ||
                     (puVar19 = puVar19 + 6, (uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19))
                  goto LAB_00453d4c;
                  for (; puVar19 < puVar1; puVar19 = puVar19 + 1) {
                    pcVar21 = *(code **)(param_1 + 0x98);
                    if ((*(ulong *)(param_1 + 0x80) < 4) ||
                       ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19)) goto LAB_00453d4c;
                    uVar8 = (*puVar19 & 0xff00ff00) >> 8;
                    uVar7 = uVar8 | (*puVar19 & 0xff00ff) << 8;
                    uVar10 = (uVar7 & 0xffff) >> 8;
                    uVar16 = FUN_0046c6ac(&DAT_00498e08,"Unknown",uVar10 & 0x7f);
                    (*pcVar21)(param_1,"\n\t\ttopology %s (%u) metric %d",uVar16,uVar10 & 0x7f,
                               uVar7 >> 0x10 | uVar8 << 0x10);
                  }
                  break;
                case 5:
                case 7:
                  pcVar21 = *(code **)(param_1 + 0x98);
                  if ((*(ulong *)(param_1 + 0x80) < 4) ||
                     ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar22)) goto LAB_00453d4c;
                  uVar16 = FUN_00410814(param_1,puVar22);
                  (*pcVar21)(param_1,"\n\t    Mask %s",uVar16);
                  if ((*(ulong *)(param_1 + 0x80) < 4) ||
                     (puVar19 = puVar19 + 6, (uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19))
                  goto LAB_00453d4c;
                  for (; puVar19 < puVar1; puVar19 = puVar19 + 3) {
                    pcVar21 = *(code **)(param_1 + 0x98);
                    if ((*(ulong *)(param_1 + 0x80) < 4) ||
                       ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19)) goto LAB_00453d4c;
                    uVar8 = (*puVar19 & 0xff00ff00) >> 8;
                    uVar7 = uVar8 | (*puVar19 & 0xff00ff) << 8;
                    uVar10 = (uVar7 & 0xffff) >> 8;
                    uVar16 = FUN_0046c6ac(&DAT_00498e08,"Unknown",uVar10 & 0x7f);
                    (*pcVar21)(param_1,"\n\t\ttopology %s (%u), type %d, metric",uVar16,
                               uVar10 & 0x7f,((uVar7 & 0xffff) >> 0xf) + 1);
                    if ((uVar7 >> 0x10 | uVar8 << 0x10) == 0xffffff) {
                      (**(code **)(param_1 + 0x98))(param_1," infinite");
                    }
                    else {
                      (**(code **)(param_1 + 0x98))(param_1," %d");
                    }
                    if ((*(ulong *)(param_1 + 0x80) < 4) ||
                       ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19 + 1)) goto LAB_00453d4c;
                    if (puVar19[1] != 0) {
                      pcVar21 = *(code **)(param_1 + 0x98);
                      uVar16 = FUN_00410814(param_1);
                      (*pcVar21)(param_1,", forward %s",uVar16);
                    }
                    if ((*(ulong *)(param_1 + 0x80) < 4) ||
                       ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19 + 2)) goto LAB_00453d4c;
                    if (puVar19[2] != 0) {
                      pcVar21 = *(code **)(param_1 + 0x98);
                      uVar16 = FUN_00410814(param_1);
                      (*pcVar21)(param_1,", tag %s",uVar16);
                    }
                  }
                  break;
                case 6:
                  local_18 = "\n\t    Router Router-ID %s";
                  for (puVar19 = puVar19 + 6; puVar19 + -1 < puVar1; puVar19 = puVar19 + 2) {
                    pcVar21 = *(code **)(param_1 + 0x98);
                    if ((*(ulong *)(param_1 + 0x80) < 4) ||
                       ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19)) goto LAB_00453d4c;
                    uVar7 = (puVar19[-1] & 0xff00ff00) >> 8 | (puVar19[-1] & 0xff00ff) << 8;
                    uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
                    if (uVar7 == 1) {
                      uVar16 = FUN_00410814(param_1,puVar19);
                      pcVar15 = local_18;
LAB_00453a8c:
                      (*pcVar21)(param_1,pcVar15,uVar16);
                    }
                    else {
                      if (uVar7 == 2) {
                        uVar16 = FUN_00410814(param_1,puVar19);
                        pcVar15 = "\n\t    Network Designated Router %s";
                        goto LAB_00453a8c;
                      }
                      (*pcVar21)(param_1,"\n\t    unknown VertexType (%u)");
                    }
                  }
                  break;
                case 9:
                case 10:
                case 0xb:
                  cVar4 = (char)puVar19[1];
                  if (cVar4 == '\x03') {
                    iVar13 = FUN_004520dc(param_1,puVar22);
LAB_00453ca0:
                    if (iVar13 != -1) break;
                  }
                  else {
                    if (cVar4 == '\x04') {
                      puVar19 = puVar22;
                      for (iVar13 = iVar12; iVar12 = 0, iVar13 != 0; iVar13 = iVar13 - uVar7) {
                        pcVar21 = *(code **)(param_1 + 0x98);
                        if ((*(ulong *)(param_1 + 0x80) < 4) ||
                           ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19)) goto LAB_00453d4c;
                        if (iVar13 < 4) {
                          (*pcVar21)(param_1,"\n\t    Remaining LS length %u < 4",iVar13);
                          goto LAB_004536d0;
                        }
                        iVar13 = iVar13 + -4;
                        puVar24 = puVar19 + 1;
                        sVar11 = CONCAT11((char)*puVar19,*(undefined1 *)((long)puVar19 + 1));
                        uVar7 = (uint)CONCAT11(*(undefined1 *)((long)puVar19 + 2),
                                               *(undefined1 *)((long)puVar19 + 3));
                        uVar14 = (ulong)uVar7;
                        uVar16 = FUN_0046c6ac(&DAT_00498e48,"unknown",sVar11);
                        (*pcVar21)(param_1,"\n\t    %s TLV (%u), length: %u, value: ",uVar16,sVar11,
                                   uVar14);
                        if (iVar13 < (int)uVar7) {
                          (**(code **)(param_1 + 0x98))
                                    (param_1,"\n\t    Bogus length %u > %u",uVar14,iVar13);
                          goto LAB_004536d0;
                        }
                        if ((*(ulong *)(param_1 + 0x80) < uVar14) ||
                           ((uint *)(*(ulong *)(param_1 + 0x80) - uVar14) < puVar24))
                        goto LAB_00453d4c;
                        if (sVar11 == 1) {
                          pcVar21 = *(code **)(param_1 + 0x98);
                          if (uVar7 != 4) {
                            (*pcVar21)(param_1,"\n\t    Bogus length %u != 4",uVar7);
                            goto LAB_004536d0;
                          }
                          uVar8 = (puVar19[1] & 0xff00ff00) >> 8 | (puVar19[1] & 0xff00ff) << 8;
                          uVar16 = FUN_0046c6e4(&DAT_00498e68,"Unknown",
                                                uVar8 >> 0x10 | uVar8 << 0x10);
                          (*pcVar21)(param_1,"Capabilities: %s",uVar16);
                        }
                        else if ((*(int *)(param_1 + 0x28) < 2) &&
                                (iVar12 = FUN_0046c5d8(param_1,puVar24,"\n\t      ",uVar7),
                                iVar12 == 0)) goto LAB_004536d0;
                        puVar19 = (uint *)((long)puVar24 + uVar14);
                      }
                      break;
                    }
                    if (cVar4 == '\x01') {
                      iVar13 = FUN_00452364(param_1,puVar22);
                      goto LAB_00453ca0;
                    }
                    if ((1 < *(int *)(param_1 + 0x28)) ||
                       (iVar13 = FUN_0046c5d8(param_1,puVar22,"\n\t    ",iVar12), iVar13 != 0))
                    break;
                  }
                  goto LAB_004536d0;
                }
                if (1 < *(int *)(param_1 + 0x28)) {
                  FUN_0046c5d8(param_1,puVar22,"\n\t    ",iVar12);
                }
LAB_004536d0:
                if (puVar1 == (uint *)0x0) goto LAB_00453d4c;
                puVar19 = puVar1;
              }
              break;
            case '\x05':
              pcVar15 = param_2 + 0x18;
              while (iVar13 = FUN_00404a34(param_1,pcVar15), iVar13 != -1) {
                pcVar15 = pcVar15 + 0x14;
              }
            }
            uVar20 = CONCAT11(param_2[2],param_2[3]);
            if (uVar20 < param_3) {
              if (param_2[1] == '\x01') {
                bVar6 = param_2[0x1e];
              }
              else {
                if (param_2[1] != '\x02') {
                  return;
                }
                bVar6 = param_2[0x1a];
              }
              if ((bVar6 >> 4 & 1) != 0) {
                pcVar15 = param_2 + uVar20;
                if ((CONCAT11(param_2[0xe],param_2[0xf]) == 2) &&
                   (pcVar15 = pcVar15 + (byte)param_2[0x13],
                   param_3 <= (uint)(byte)param_2[0x13] + (uint)uVar20)) {
                  (**(code **)(param_1 + 0x98))(param_1,"\n\t[LLS truncated]");
                }
                else if ((1 < *(ulong *)(param_1 + 0x80)) &&
                        (pcVar15 <= (char *)(*(ulong *)(param_1 + 0x80) - 2))) {
                  (**(code **)(param_1 + 0x98))
                            (param_1,"\n\t  LLS: checksum: 0x%04x",CONCAT11(*pcVar15,pcVar15[1]));
                  if ((1 < *(ulong *)(param_1 + 0x80)) &&
                     (pcVar15 + 2 <= (char *)(*(ulong *)(param_1 + 0x80) - 2))) {
                    pcVar23 = pcVar15 + 4;
                    (**(code **)(param_1 + 0x98))
                              (param_1,", length: %u",CONCAT11(pcVar15[2],pcVar15[3]));
                    if ((*(long *)(param_1 + 0x80) != 0) &&
                       (pcVar23 <= (char *)(*(long *)(param_1 + 0x80) + -1))) {
                      while( true ) {
                        if (param_2 + param_3 <= pcVar23) {
                          return;
                        }
                        pcVar21 = *(code **)(param_1 + 0x98);
                        if ((*(ulong *)(param_1 + 0x80) < 2) ||
                           ((char *)(*(ulong *)(param_1 + 0x80) - 2) < pcVar23)) break;
                        sVar11 = CONCAT11(*pcVar23,pcVar23[1]);
                        uVar16 = FUN_0046c6ac(&DAT_00498f18,"Unknown TLV",sVar11);
                        (*pcVar21)(param_1,"\n\t    %s (%u)",uVar16,sVar11);
                        if ((*(ulong *)(param_1 + 0x80) < 2) ||
                           ((char *)(*(ulong *)(param_1 + 0x80) - 2) < pcVar23 + 2)) break;
                        pcVar15 = pcVar23 + 4;
                        uVar20 = CONCAT11(pcVar23[2],pcVar23[3]);
                        (**(code **)(param_1 + 0x98))(param_1,", length: %u",uVar20);
                        if (sVar11 == 1) {
                          if (uVar20 != 4) {
                            (**(code **)(param_1 + 0x98))(param_1," [should be 4]");
                          }
                          pcVar21 = *(code **)(param_1 + 0x98);
                          if ((*(ulong *)(param_1 + 0x80) < 4) ||
                             ((char *)(*(ulong *)(param_1 + 0x80) - 4) < pcVar15)) break;
                          uVar9 = (*(uint *)(pcVar23 + 4) & 0xff00ff00) >> 8 |
                                  (*(uint *)(pcVar23 + 4) & 0xff00ff) << 8;
                          uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
                          uVar16 = FUN_0046c6e4(&DAT_00498f48,&DAT_0047d704,uVar9);
                          uVar20 = 4;
                          (*pcVar21)(param_1,"\n\t      Options: 0x%08x [%s]",uVar9,uVar16);
                        }
                        else if (sVar11 == 2) {
                          if (uVar20 != 0x14) {
                            (**(code **)(param_1 + 0x98))(param_1," [should be 20]");
                          }
                          if ((*(ulong *)(param_1 + 0x80) < 4) ||
                             ((char *)(*(ulong *)(param_1 + 0x80) - 4) < pcVar15)) break;
                          uVar20 = 0x14;
                          uVar9 = (*(uint *)(pcVar23 + 4) & 0xff00ff00) >> 8 |
                                  (*(uint *)(pcVar23 + 4) & 0xff00ff) << 8;
                          (**(code **)(param_1 + 0x98))
                                    (param_1,"\n\t      Sequence number: 0x%08x",
                                     uVar9 >> 0x10 | uVar9 << 0x10);
                        }
                        pcVar23 = pcVar15 + uVar20;
                      }
                    }
                  }
                }
                goto LAB_00453d4c;
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_00453d4c:
                    /* WARNING: Could not recover jumptable at 0x00453d7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_00498f78);
  return;
}

