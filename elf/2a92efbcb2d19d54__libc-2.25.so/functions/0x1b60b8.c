// 功能：功能未能确认；可见对 inet_aton、strchr 的调用。
// rea decompile_all
// name: FUN_001b60b8
// address: 0x1b60b8
// body: available
// range: 0x1b60b8-0x1b74ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246fe0 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e28 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b60b8(hostent *param_1,undefined8 *param_2,ulong *param_3,uint *param_4,int *param_5,
                undefined8 *param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined *puVar7;
  undefined *puVar8;
  ulong uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  bool bVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint *puVar22;
  char *pcVar23;
  code *pcVar24;
  uint uVar25;
  undefined8 **ppuVar26;
  undefined8 **ppuVar27;
  uint *puVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  char **__src;
  long *plVar31;
  long lVar32;
  size_t __n;
  hostent *phVar33;
  undefined8 *puVar34;
  undefined1 auStack_230 [16];
  undefined8 local_220;
  uint local_218;
  uint local_214;
  uint local_210;
  undefined1 auStack_200 [16];
  uint local_184;
  undefined8 **local_178;
  hostent *local_170;
  uint local_168;
  uint local_164;
  ulong local_160;
  undefined *local_158;
  long local_150;
  hostent *local_140;
  hostent *local_138;
  undefined8 *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  hostent *local_108;
  hostent local_100 [8];
  
  local_120 = (undefined8 *)&DAT_00249bd8;
  local_118 = (undefined8 *)0x0;
  puVar11 = auStack_200;
  if (param_3[1] == 0) {
    uVar19 = 0;
    if (param_2 != (undefined8 *)0x0) {
      uVar19 = *(uint *)(param_2 + 1);
      if ((int)uVar19 < 0) {
        puVar28 = &DAT_00217be4;
LAB_001b67f4:
        ppuVar27 = &local_120;
        do {
          if (((byte)puVar28[2] & 1) == 0) {
            if ((uint)param_3[1] != 0) {
              if ((uint)param_3[1] != *puVar28) goto LAB_001b6860;
            }
            if ((*(uint *)((long)param_3 + 0xc) != 0) && (((byte)puVar28[2] >> 1 & 1) == 0)) {
              if (*(uint *)((long)param_3 + 0xc) != puVar28[1]) goto LAB_001b6860;
            }
            puVar12 = puVar11 + -0x30;
            ppuVar26 = (undefined8 **)(puVar11 + -0x20);
            iVar18 = FUN_001b5780(*param_2,puVar28,(uint *)((long)param_3 + 0xc),ppuVar26,param_6);
            puVar11 = puVar11 + -0x30;
            if (iVar18 == 0) {
              *ppuVar27 = ppuVar26;
              puVar11 = puVar12;
              ppuVar27 = ppuVar26;
            }
          }
LAB_001b6860:
          pcVar23 = (char *)((long)puVar28 + 0x1e);
          puVar28 = puVar28 + 5;
        } while (*pcVar23 != '\0');
        if (local_120 == (undefined8 *)&DAT_00249bd8) {
          return 8;
        }
        goto LAB_001b61ec;
      }
      uVar19 = ((uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8) & 0xffff;
    }
    puVar10 = auStack_200;
    puVar21 = &DAT_00217be4;
    ppuVar27 = &local_120;
    do {
      puVar11 = puVar10;
      ppuVar26 = ppuVar27;
      if (*(char *)((long)puVar21 + 9) != '\0') {
        puVar11 = puVar10 + -0x30;
        uVar5 = *puVar21;
        uVar2 = puVar21[1];
        ppuVar26 = (undefined8 **)(puVar10 + -0x20);
        *(undefined8 *)(puVar10 + -0x20) = 0;
        *(undefined4 *)(puVar10 + -0x18) = uVar5;
        *(undefined4 *)(puVar10 + -0x14) = uVar2;
        *(uint *)(puVar10 + -0x10) = uVar19;
        *ppuVar27 = ppuVar26;
      }
      pcVar23 = (char *)((long)puVar21 + 0x1e);
      puVar10 = puVar11;
      puVar21 = puVar21 + 5;
      ppuVar27 = ppuVar26;
    } while (*pcVar23 != '\0');
  }
  else {
    uVar19 = (uint)param_3[1];
    puVar22 = &DAT_00217be4;
    while ((uVar19 != 0 && (uVar19 != *puVar22))) {
LAB_001b6128:
      pcVar23 = (char *)((long)puVar22 + 0x1e);
      puVar22 = puVar22 + 5;
      if (*pcVar23 == '\0') {
        if (uVar19 == 0) {
          return 8;
        }
        return 7;
      }
    }
    uVar20 = *(uint *)((long)param_3 + 0xc);
    bVar6 = (byte)puVar22[2];
    if (uVar20 == 0) {
      uVar19 = 0;
      if (param_2 != (undefined8 *)0x0) goto LAB_001b6180;
      local_120 = &local_220;
      local_220 = 0;
      local_218 = *puVar22;
joined_r0x001b6740:
      if ((bVar6 >> 1 & 1) == 0) {
        uVar20 = puVar22[1];
      }
    }
    else {
      if ((bVar6 >> 1 & 1) != 0) {
        if (param_2 == (undefined8 *)0x0) {
          puVar11 = auStack_230;
          local_120 = &local_220;
          local_220 = 0;
          local_218 = *puVar22;
          local_214 = uVar20;
          local_210 = 0;
        }
        else {
LAB_001b6180:
          if ((bVar6 & 1) != 0) {
            return 8;
          }
          uVar19 = *(uint *)(param_2 + 1);
          if (-1 < (int)uVar19) {
            bVar6 = (byte)puVar22[2];
            local_120 = &local_220;
            local_220 = 0;
            uVar19 = ((uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8) & 0xffff;
            local_218 = *puVar22;
            goto joined_r0x001b6740;
          }
          if (*(char *)((long)puVar22 + 10) == '\0') {
            puVar28 = puVar22 + 5;
            if (*(char *)((long)puVar22 + 0x1e) == '\0') {
              return 8;
            }
            goto LAB_001b67f4;
          }
          puVar11 = auStack_230;
          local_120 = &local_220;
          iVar18 = FUN_001b5780(*param_2,puVar22,(uint *)((long)param_3 + 0xc),local_120,param_6);
          if (iVar18 != 0) {
            return iVar18;
          }
        }
        goto LAB_001b61ec;
      }
      if (uVar20 != puVar22[1]) goto LAB_001b6128;
      if (param_2 != (undefined8 *)0x0) goto LAB_001b6180;
      uVar19 = 0;
      local_120 = &local_220;
      local_220 = 0;
      local_218 = *puVar22;
      uVar20 = puVar22[1];
    }
    local_220 = 0;
    puVar11 = auStack_230;
    local_214 = uVar20;
    local_210 = uVar19;
  }
LAB_001b61ec:
  local_110 = (undefined8 *)0x0;
  if (param_1 != (hostent *)0x0) {
    uVar19 = (uint)*param_3;
    puVar34 = (undefined8 *)(puVar11 + -0x30);
    local_118 = puVar34;
    *puVar34 = 0;
    *(undefined4 *)(puVar11 + -0x20) = 0;
    *(undefined4 *)(puVar11 + -0xc) = 0;
    if ((uVar19 >> 6 & 1) == 0) {
      bVar13 = false;
      local_138 = param_1;
    }
    else {
      uVar25 = uVar19 >> 8 & 1;
      local_100[0].h_name = (char *)0x0;
      uVar20 = uVar25 | 2;
      if ((uVar19 & 0x200) == 0) {
        uVar20 = uVar25;
      }
      iVar18 = FUN_001d99b0(param_1,local_100,uVar20);
      if (iVar18 != 0) {
        if (iVar18 == 0xc9) {
          return 10;
        }
        iVar17 = 0x69;
        if (iVar18 == 0xca) {
          iVar17 = 0xb;
        }
        return iVar17;
      }
      bVar13 = param_1 != (hostent *)local_100[0].h_name;
      local_138 = (hostent *)local_100[0].h_name;
      puVar34 = local_118;
    }
    iVar18 = inet_aton((char *)local_138,(in_addr *)((long)puVar34 + 0x14));
    puVar34 = local_118;
    local_170 = local_138;
    if (iVar18 != 0) {
      if ((*param_3 & 0xfffffffd00000000) == 0) {
        *(undefined4 *)(local_118 + 2) = 2;
      }
      else {
        local_140 = (hostent *)0x0;
        iVar18 = 9;
        if ((*param_3 & 0xffffffff00000008) != 0xa00000008) goto LAB_001b6448;
        uVar5 = *(undefined4 *)((long)local_118 + 0x14);
        local_118[2] = 10;
        puVar34[3] = 0xffff000000000000;
        *(undefined4 *)(puVar34 + 4) = uVar5;
      }
      cVar16 = '\0';
      local_140 = (hostent *)0x0;
      if ((*param_3 & 2) == 0) {
        local_170 = (hostent *)0x0;
      }
      goto LAB_001b6298;
    }
    if (*(int *)(local_118 + 2) != 0) {
      local_170 = (hostent *)0x0;
      cVar16 = '\0';
      local_140 = (hostent *)0x0;
      goto LAB_001b6298;
    }
    pcVar23 = strchr((char *)local_138,0x25);
    if (pcVar23 == (char *)0x0) {
      iVar18 = inet_pton(10,(char *)local_138,(void *)((long)puVar34 + 0x14));
    }
    else {
      iVar18 = __inet_pton_length(10,local_138,(long)pcVar23 - (long)local_138);
    }
    puVar34 = local_118;
    if (0 < iVar18) {
      uVar19 = *(uint *)((long)param_3 + 4);
      if (uVar19 == 0 || uVar19 == 10) {
        *(undefined4 *)(local_118 + 2) = 10;
      }
      else {
        local_140 = (hostent *)0x0;
        iVar18 = 9;
        if ((((uVar19 != 2) || (*(int *)((long)local_118 + 0x14) != 0)) ||
            (*(int *)(local_118 + 3) != 0)) || (*(int *)((long)local_118 + 0x1c) != -0x10000))
        goto LAB_001b6448;
        puVar30 = local_118 + 4;
        *(undefined4 *)(local_118 + 2) = 2;
        *(undefined4 *)((long)puVar34 + 0x14) = *(undefined4 *)puVar30;
      }
      if (pcVar23 == (char *)0x0) {
LAB_001b6508:
        iVar18 = *(int *)(puVar34 + 2);
        if ((*param_3 & 2) == 0) {
          local_170 = (hostent *)0x0;
        }
        goto LAB_001b651c;
      }
      iVar18 = __inet6_scopeid_pton((long)puVar34 + 0x14,pcVar23 + 1,(long)puVar34 + 0x24);
      if (iVar18 == 0) {
        puVar34 = local_118;
        goto LAB_001b6508;
      }
LAB_001b69a0:
      iVar18 = 2;
      local_140 = (hostent *)0x0;
      goto LAB_001b6448;
    }
    local_170 = (hostent *)0x0;
    iVar18 = *(int *)(local_118 + 2);
LAB_001b651c:
    if (iVar18 != 0) {
      cVar16 = '\0';
      local_140 = (hostent *)0x0;
      goto LAB_001b6298;
    }
    local_184 = (uint)*param_3 & 4;
    if (((uint)*param_3 >> 2 & 1) != 0) goto LAB_001b69a0;
    if ((*param_3 & 0xffffffff00000002) == 0x200000000) {
      puVar7 = PTR_00246e28;
      lVar32 = tpidr_el0;
      piVar1 = (int *)(puVar7 + lVar32);
      do {
        iVar18 = gethostbyname2_r((char *)local_138,2,local_100,(char *)*param_6,param_6[1],
                                  &local_108,piVar1);
        if (iVar18 != 0x22) {
          if (iVar18 != 0) {
            iVar17 = *piVar1;
            iVar18 = 0xb;
            if (iVar17 == -1) goto LAB_001b6cd4;
LAB_001b71a8:
            local_140 = (hostent *)0x0;
            iVar18 = 5;
            if (iVar17 == 2) {
              iVar18 = 3;
            }
            goto LAB_001b6448;
          }
          if (local_108 == (hostent *)0x0) {
            local_140 = (hostent *)0x0;
            iVar18 = 2;
            if (*piVar1 == 4) {
              iVar18 = 5;
            }
            goto LAB_001b6448;
          }
          cVar16 = FUN_001b5f18((uint *)((long)param_3 + 4),2,local_108,&local_110);
          if (cVar16 != '\0') {
            iVar17 = *(int *)(local_110 + 2);
            cVar16 = '\0';
            local_140 = (hostent *)0x0;
            local_118 = local_110;
            puVar34 = local_118;
            goto joined_r0x001b7300;
          }
          break;
        }
        iVar17 = *piVar1;
        if (iVar17 != -1) goto LAB_001b71a8;
        cVar16 = __libc_scratch_buffer_grow(param_6);
      } while (cVar16 != '\0');
      goto LAB_001b6cd0;
    }
    if (DAT_0024c230 < 1) {
      local_150 = tpidr_el0;
      if (DAT_0024c230 == 0) goto LAB_001b6cf4;
LAB_001b656c:
      plVar31 = DAT_0024c0d8;
      if (DAT_0024c0d8 == (long *)0x0) {
        local_158 = PTR_00246fe0;
        iVar18 = __nss_database_lookup("hosts",0,"dns [!UNAVAIL=return] files",&DAT_0024c0d8);
        plVar31 = DAT_0024c0d8;
        FUN_001e7730();
        iVar17 = __res_maybe_init(*(undefined8 *)(local_158 + local_150),0);
        if (iVar17 == -1) goto LAB_001b6e84;
        lVar32 = *(long *)(local_158 + local_150);
        local_160 = *(ulong *)(lVar32 + 8);
        *(ulong *)(lVar32 + 8) = local_160 & 0xffffffffffffdfff;
        if (iVar18 == 0) goto LAB_001b65c4;
LAB_001b6e9c:
        *(ulong *)(lVar32 + 8) = local_160;
        local_168 = 0;
        cVar16 = '\0';
        local_140 = (hostent *)0x0;
LAB_001b6eb0:
        puVar7 = PTR_00246e28;
        iVar18 = 0xb;
        if (*(int *)(puVar7 + local_150) == -1) goto LAB_001b6448;
      }
      else {
        local_158 = PTR_00246fe0;
        FUN_001e7730();
        iVar18 = __res_maybe_init(*(undefined8 *)(local_158 + local_150),0);
        if (iVar18 == -1) {
LAB_001b6e84:
          lVar32 = *(long *)(local_158 + local_150);
          local_160 = *(ulong *)(lVar32 + 8);
          *(ulong *)(lVar32 + 8) = local_160 & 0xffffffffffffdfff;
          goto LAB_001b6e9c;
        }
        local_160 = *(ulong *)(*(long *)(local_158 + local_150) + 8);
        *(ulong *)(*(long *)(local_158 + local_150) + 8) = local_160 & 0xffffffffffffdfff;
LAB_001b65c4:
        uVar19 = 0xffffffff;
        local_178 = &local_118;
        local_168 = 0;
        local_164 = 0xffffffff;
        cVar16 = '\0';
        local_140 = (hostent *)0x0;
        do {
          if ((*(uint *)((long)param_3 + 4) == 0) &&
             (pcVar24 = (code *)__nss_lookup_function(plVar31,"gethostbyname4_r"),
             pcVar24 != (code *)0x0)) {
            puVar7 = PTR_00246e28;
            puVar8 = PTR_00246e40;
            while( true ) {
              _dl_mcount_wrapper_check(pcVar24);
              uVar19 = (*pcVar24)(local_138,local_178,*param_6,param_6[1],puVar8 + local_150,
                                  puVar7 + local_150,0);
              if (uVar19 == 1) break;
              iVar17 = *(int *)(puVar7 + local_150);
              if (((uVar19 != 0xfffffffe) || (*(int *)(puVar8 + local_150) != 0x22)) ||
                 (iVar17 != -1)) {
                if (iVar17 != 2) {
                  iVar18 = uVar19 + 2;
                  local_168 = (uint)(iVar17 == 4);
                  local_184 = (uint)(iVar17 == 4);
                  goto LAB_001b6690;
                }
                local_184 = 0xfffffffd;
                local_168 = 0xfffffffd;
                goto LAB_001b6efc;
              }
              cVar14 = __libc_scratch_buffer_grow(param_6);
              if (cVar14 == '\0') goto LAB_001b6a90;
            }
            if ((*param_3 & 2) != 0 && local_170 == (hostent *)0x0) {
              local_170 = (hostent *)(*local_178)[1];
            }
            local_168 = 1;
            ppuVar27 = (undefined8 **)*local_178;
            while (ppuVar26 = ppuVar27, ppuVar26 != (undefined8 **)0x0) {
              uVar20 = *(uint *)(ppuVar26 + 2);
              ppuVar27 = (undefined8 **)*ppuVar26;
              if ((uVar20 == 2) && ((*param_3 & 0xffffffff00000008) == 0xa00000008)) {
                uVar5 = *(undefined4 *)((long)ppuVar26 + 0x14);
                *(undefined4 *)(ppuVar26 + 2) = 10;
                local_168 = 0;
                *(undefined8 *)((long)ppuVar26 + 0x14) = 0;
                *(undefined4 *)((long)ppuVar26 + 0x1c) = 0xffff0000;
                *(undefined4 *)(ppuVar26 + 4) = uVar5;
                local_178 = ppuVar26;
              }
              else if (*(uint *)((long)param_3 + 4) == 0) {
                local_168 = 0;
                local_178 = ppuVar26;
              }
              else if (uVar20 == *(uint *)((long)param_3 + 4)) {
                local_168 = 0;
                if (uVar20 == 10) {
                  cVar16 = '\x01';
                }
                local_178 = ppuVar26;
              }
              else {
                *local_178 = ppuVar27;
              }
            }
            iVar18 = 3;
            local_184 = local_168;
          }
          else if (((((uint)*param_3 >> 1 & 1) == 0) ||
                   (pcVar24 = (code *)__nss_lookup_function(plVar31,"gethostbyname3_r"),
                   pcVar24 == (code *)0x0)) &&
                  (pcVar24 = (code *)__nss_lookup_function(plVar31,"gethostbyname2_r"),
                  pcVar24 == (code *)0x0)) {
            puVar7 = PTR_00246e28;
            puVar8 = PTR_00246e40;
            uVar19 = 0xffffffff;
            *(undefined4 *)(puVar8 + local_150) = 0x10;
            iVar18 = 1;
            *(undefined4 *)(puVar7 + local_150) = 0xffffffff;
            local_184 = 0;
          }
          else {
            uVar20 = *(uint *)((long)param_3 + 4);
            local_184 = 0;
            if (uVar20 == 0 || uVar20 == 10) {
              puVar7 = PTR_00246e28;
              puVar8 = PTR_00246e40;
              piVar1 = (int *)(puVar7 + local_150);
              local_108 = (hostent *)0x0;
              while( true ) {
                _dl_mcount_wrapper_check(pcVar24);
                uVar3 = *param_6;
                uVar4 = param_6[1];
                *(hostent ***)(puVar11 + -0x40) = &local_108;
                uVar19 = (*pcVar24)(local_138,10,local_100,uVar3,uVar4,puVar8 + local_150,piVar1,0);
                cVar14 = cVar16;
                if (uVar19 != 0xfffffffe) break;
                iVar18 = *piVar1;
                if (iVar18 != -1) goto LAB_001b6f64;
                if (*(int *)(puVar8 + local_150) != 0x22) goto LAB_001b7440;
                cVar14 = __libc_scratch_buffer_grow(param_6);
                if (cVar14 == '\0') goto LAB_001b6a90;
              }
              if (uVar19 + 1 < 2) {
                iVar18 = *piVar1;
                if (iVar18 != -1) {
LAB_001b6f64:
                  local_168 = 0xfffffffd;
                  if (iVar18 != 2) {
                    local_168 = (uint)(iVar18 == 4);
                  }
                  goto LAB_001b6f78;
                }
LAB_001b7440:
                iVar18 = 0xb;
                *(ulong *)(*(long *)(local_158 + local_150) + 8) =
                     *(ulong *)(*(long *)(local_158 + local_150) + 8) | local_160 & 0x2000;
              }
              else {
                local_168 = 0;
                if (uVar19 != 1) {
LAB_001b6f78:
                  uVar20 = *(uint *)((long)param_3 + 4);
                  local_164 = uVar19;
                  local_184 = local_168;
                  cVar16 = cVar14;
                  goto LAB_001b662c;
                }
                cVar14 = FUN_001b5f18((uint *)((long)param_3 + 4),10,local_100,&local_110);
                if (cVar14 == '\0') goto LAB_001b7440;
                *local_178 = local_110;
                if (local_170 != (hostent *)0x0 || local_108 == (hostent *)0x0) {
LAB_001b7178:
                  local_168 = 0;
                  if (*local_178 == (undefined8 *)0x0) {
                    cVar14 = cVar16;
                  }
                  goto LAB_001b6f78;
                }
                local_170 = (hostent *)strdup((char *)local_108);
                if (local_170 != (hostent *)0x0) {
                  local_140 = local_170;
                  goto LAB_001b7178;
                }
LAB_001b74e4:
                local_140 = (hostent *)0x0;
                iVar18 = 0xb;
              }
              goto LAB_001b6448;
            }
LAB_001b662c:
            if (((uVar20 & 0xfffffffd) == 0) ||
               (((*param_3 & 0xffffffff00000008) == 0xa00000008 &&
                ((*param_3 & 0x10) != 0 || cVar16 == '\0')))) {
              puVar7 = PTR_00246e28;
              puVar8 = PTR_00246e40;
              piVar1 = (int *)(puVar7 + local_150);
              local_108 = (hostent *)0x0;
              while( true ) {
                _dl_mcount_wrapper_check(pcVar24);
                uVar3 = *param_6;
                uVar4 = param_6[1];
                *(hostent ***)(puVar11 + -0x40) = &local_108;
                uVar19 = (*pcVar24)(local_138,2,local_100,uVar3,uVar4,puVar8 + local_150,piVar1,0);
                if (uVar19 != 0xfffffffe) break;
                iVar18 = *piVar1;
                if (iVar18 != -1) goto LAB_001b6f04;
                if (*(int *)(puVar8 + local_150) != 0x22) goto LAB_001b7440;
                cVar14 = __libc_scratch_buffer_grow(param_6);
                if (cVar14 == '\0') goto LAB_001b6a90;
              }
              if (uVar19 + 1 < 2) {
                iVar18 = *piVar1;
                if (iVar18 == -1) goto LAB_001b7440;
LAB_001b6f04:
                if (iVar18 == 2) {
                  cVar14 = '\0';
                  local_184 = 0xfffffffd;
                }
                else {
                  cVar14 = '\0';
                  local_184 = (uint)(iVar18 == 4);
                }
              }
              else {
                local_184 = 0;
                cVar14 = '\0';
                if (uVar19 == 1) {
                  local_184 = 0;
                  cVar14 = FUN_001b5f18((uint *)((long)param_3 + 4),2,local_100,&local_110);
                  if (cVar14 == '\0') goto LAB_001b7440;
                  *local_178 = local_110;
                  if (!(local_108 == (hostent *)0x0 || local_170 != (hostent *)0x0)) {
                    local_170 = (hostent *)strdup((char *)local_108);
                    if (local_170 == (hostent *)0x0) goto LAB_001b74e4;
                    cVar14 = '\x01';
                    local_140 = local_170;
                  }
                }
              }
              if (*(uint *)((long)param_3 + 4) == 2) {
                local_168 = local_184;
                local_164 = uVar19;
                cVar15 = cVar14;
              }
              else {
                cVar15 = local_164 == 1;
              }
            }
            else {
              cVar14 = uVar19 == 1;
              cVar15 = local_164 == 1;
            }
            puVar34 = local_118;
            if (cVar15 == '\0' && cVar14 == '\0') {
              if (local_164 == 0xfffffffe) {
                iVar18 = 0;
                uVar19 = local_164;
              }
              else if (uVar19 == 0xffffffff && local_164 != 0xffffffff) {
                iVar18 = local_164 + 2;
                uVar19 = local_164;
              }
              else {
LAB_001b6efc:
                iVar18 = uVar19 + 2;
              }
            }
            else {
              iVar18 = 3;
              uVar19 = 1;
              if ((*param_3 & 2) != 0 && local_170 == (hostent *)0x0) {
                pcVar24 = (code *)__nss_lookup_function(plVar31,"getcanonname_r");
                local_108 = local_138;
                if (pcVar24 != (code *)0x0) {
                  _dl_mcount_wrapper_check();
                  puVar8 = PTR_00246e40;
                  puVar7 = PTR_00246e28;
                  phVar33 = (hostent *)puVar34[1];
                  if ((hostent *)puVar34[1] == (hostent *)0x0) {
                    phVar33 = local_138;
                  }
                  iVar18 = (*pcVar24)(phVar33,local_100,0x100,&local_108,puVar8 + local_150,
                                      puVar7 + local_150);
                  if (iVar18 != 1) {
                    local_108 = local_138;
                  }
                }
                local_170 = (hostent *)strdup((char *)local_138);
                if (local_170 == (hostent *)0x0) {
                  iVar18 = 10;
                  local_140 = (hostent *)0x0;
                  *(ulong *)(*(long *)(local_158 + local_150) + 8) =
                       *(ulong *)(*(long *)(local_158 + local_150) + 8) | local_160 & 0x2000;
                  goto LAB_001b6448;
                }
                iVar18 = 3;
                uVar19 = 1;
                local_140 = local_170;
              }
            }
          }
LAB_001b6690:
        } while ((*(int *)((long)plVar31 + (long)iVar18 * 4 + 8) != 1) &&
                (plVar31 = (long *)*plVar31, plVar31 != (long *)0x0));
        *(ulong *)(*(long *)(local_158 + local_150) + 8) =
             *(ulong *)(*(long *)(local_158 + local_150) + 8) | local_160 & 0x2000;
        if (0xfffffffd < uVar19) goto LAB_001b6eb0;
      }
      if (local_184 != 0 && local_168 != 0) {
        iVar18 = 5;
        if (local_184 == 0xfffffffd && local_168 == 0xfffffffd) {
          iVar18 = 3;
        }
        goto LAB_001b6448;
      }
      iVar17 = *(int *)(local_118 + 2);
      puVar34 = local_118;
    }
    else {
      DAT_0024c230 = DAT_0024c230 + 1;
      if (DAT_0024c230 < 0x65) {
        local_150 = tpidr_el0;
        goto LAB_001b656c;
      }
      DAT_0024c230 = 0;
LAB_001b6cf4:
      local_150 = tpidr_el0;
      if (DAT_0024c0bc != '\0') goto LAB_001b656c;
      puVar7 = PTR_00246e28;
      local_100[0].h_name = (char *)0x0;
      iVar17 = FUN_001f9e78(local_138,local_100,puVar7 + local_150);
      phVar33 = (hostent *)local_100[0].h_name;
      if ((hostent *)local_100[0].h_name == (hostent *)0x0) {
        local_140 = (hostent *)0x0;
        iVar18 = 0;
        if (iVar17 == 0) goto LAB_001b6448;
        if (DAT_0024c230 != 0) goto LAB_001b656c;
        if (*(int *)(puVar7 + local_150) != -1) {
          iVar18 = 0xb;
          if (*(int *)(puVar7 + local_150) == 2) {
            iVar18 = 3;
          }
          goto LAB_001b6448;
        }
        puVar7 = PTR_00246e40;
        if (*(int *)(puVar7 + local_150) != 0xc) {
          iVar18 = 0xb;
          goto LAB_001b6448;
        }
LAB_001b6cd0:
        iVar18 = 10;
LAB_001b6cd4:
        local_140 = (hostent *)0x0;
        goto LAB_001b6448;
      }
      iVar18 = *(int *)(char **)local_100[0].h_name;
      uVar9 = *param_3;
      __src = *(char ***)((long)local_100[0].h_name + 0x18);
      puVar34 = calloc((long)iVar18,0x28);
      local_110 = puVar34;
      if (puVar34 == (undefined8 *)0x0) goto LAB_001b6cd0;
      cVar16 = '\0';
      if (iVar18 < 1) {
        local_140 = (hostent *)0x0;
      }
      else {
        ppuVar27 = &local_118;
        uVar19 = ((uint)uVar9 ^ 2) >> 1 & 1;
        lVar32 = 0;
        local_140 = (hostent *)0x0;
        do {
          uVar20 = (uint)*(byte *)(*(long *)&phVar33->h_addrtype + lVar32);
          if (uVar20 == 2) {
            __n = 4;
            if ((*param_3 & 0xffffffff00000008) != 0xa00000008) goto LAB_001b6dd0;
LAB_001b6dd8:
            puVar30 = puVar34;
            puVar29 = *ppuVar27;
            if (*ppuVar27 == (undefined8 *)0x0) {
              *ppuVar27 = puVar34;
              *(undefined4 *)((long)puVar34 + 0x24) = 0;
              puVar30 = puVar34 + 5;
              puVar29 = puVar34;
            }
            *puVar29 = 0;
            if ((uVar19 == 0) && (phVar33->h_aliases != (char **)0x0)) {
              if (local_140 == (hostent *)0x0) {
                local_170 = (hostent *)strdup((char *)phVar33->h_aliases);
                if (local_170 == (hostent *)0x0) goto LAB_001b6cd0;
                (*ppuVar27)[1] = local_170;
                local_140 = local_170;
              }
            }
            else {
              (*ppuVar27)[1] = 0;
            }
            phVar33 = (hostent *)local_100[0].h_name;
            bVar6 = *(byte *)(*(long *)((long)local_100[0].h_name + 0x10) + lVar32);
            puVar34 = puVar30;
            if ((bVar6 == 2) && ((*param_3 & 0xffffffff00000008) == 0xa00000008)) {
              ppuVar27 = (undefined8 **)*ppuVar27;
              uVar19 = 1;
              *(undefined4 *)(ppuVar27 + 2) = 10;
              uVar5 = *(undefined4 *)__src;
              __src = (char **)((long)__src + __n);
              *(undefined8 *)((long)puVar29 + 0x14) = 0;
              *(undefined4 *)(puVar29 + 4) = uVar5;
              *(undefined4 *)((long)puVar29 + 0x1c) = 0xffff0000;
            }
            else {
              if ((*(uint *)((long)param_3 + 4) == 0) ||
                 (*(uint *)((long)param_3 + 4) == (uint)bVar6)) {
                uVar19 = 1;
                *(uint *)(*ppuVar27 + 2) = (uint)bVar6;
                memcpy((void *)((long)puVar29 + 0x14),__src,__n);
                ppuVar27 = (undefined8 **)*ppuVar27;
                if (*(char *)(*(long *)((long)phVar33 + 0x10) + lVar32) == '\n') {
                  __src = (char **)((long)__src + __n);
                  uVar19 = 1;
                  cVar16 = '\x01';
                  goto LAB_001b6da8;
                }
              }
              __src = (char **)((long)__src + __n);
            }
          }
          else {
            __n = 0x10;
LAB_001b6dd0:
            if ((*(uint *)((long)param_3 + 4) == 0) || (*(uint *)((long)param_3 + 4) == uVar20))
            goto LAB_001b6dd8;
            __src = (char **)((long)__src + __n);
            phVar33 = (hostent *)local_100[0].h_name;
          }
LAB_001b6da8:
          iVar18 = (int)lVar32;
          lVar32 = lVar32 + 1;
        } while (iVar18 + 1 < *(int *)&phVar33->h_name);
      }
      free(phVar33);
      iVar17 = *(int *)(local_118 + 2);
      puVar34 = local_118;
    }
joined_r0x001b7300:
    iVar18 = 2;
    local_118 = puVar34;
    if (iVar17 == 0) {
LAB_001b6448:
      if (bVar13) {
        free(local_138);
      }
      free(local_110);
      free(local_140);
      return iVar18;
    }
    goto LAB_001b6298;
  }
  uVar19 = *(uint *)((long)param_3 + 4);
  puVar34 = (undefined8 *)(puVar11 + -0x30);
  local_118 = puVar34;
  *puVar34 = 0;
  *(undefined8 *)(puVar11 + -0x28) = 0;
  *(undefined8 *)(puVar11 + -0x20) = 0;
  *(undefined8 *)(puVar11 + -0x18) = 0;
  *(undefined8 *)(puVar11 + -0x10) = 0;
  if (uVar19 == 0) {
    puVar30 = (undefined8 *)(puVar11 + -0x70);
    bVar13 = true;
    *puVar34 = puVar30;
    *puVar30 = 0;
    *(undefined8 *)(puVar11 + -0x68) = 0;
    *(undefined8 *)(puVar11 + -0x60) = 0;
    *(undefined8 *)(puVar11 + -0x58) = 0;
    *(undefined8 *)(puVar11 + -0x50) = 0;
LAB_001b6ad4:
    uVar9 = *param_3;
    *(undefined4 *)(puVar11 + -0x20) = 10;
    if ((uVar9 & 1) == 0) {
      *(undefined8 *)(puVar11 + -0x1c) = 0;
      *(undefined8 *)(puVar11 + -0x14) = 0x100000000000000;
    }
  }
  else {
    bVar13 = uVar19 == 2;
    puVar30 = puVar34;
    if (uVar19 == 10) {
      puVar30 = (undefined8 *)*puVar34;
      bVar13 = false;
      goto LAB_001b6ad4;
    }
  }
  if (bVar13) {
    uVar9 = *param_3;
    *(undefined4 *)(puVar30 + 2) = 2;
    if ((uVar9 & 1) == 0) {
      local_170 = (hostent *)0x0;
      cVar16 = '\0';
      bVar13 = false;
      *(undefined4 *)((long)puVar30 + 0x14) = 0x100007f;
      local_140 = (hostent *)0x0;
      local_138 = (hostent *)0x0;
    }
    else {
      local_170 = (hostent *)0x0;
      cVar16 = '\0';
      bVar13 = false;
      local_140 = (hostent *)0x0;
      local_138 = (hostent *)0x0;
    }
  }
  else {
    local_170 = (hostent *)0x0;
    bVar13 = false;
    local_140 = (hostent *)0x0;
    local_138 = (hostent *)0x0;
    cVar16 = '\0';
  }
LAB_001b6298:
  do {
    uVar19 = (uint)*param_3;
    if ((uVar19 >> 1 & 1) != 0) {
      if (local_170 == (hostent *)0x0) {
        local_170 = param_1;
      }
      if ((uVar19 >> 7 & 1) != 0) {
        uVar25 = uVar19 >> 8 & 1;
        uVar20 = uVar25 | 2;
        if ((uVar19 & 0x200) == 0) {
          uVar20 = uVar25;
        }
        iVar17 = FUN_001d98d0(local_170,local_100,uVar20);
        if (iVar17 == 0) {
          if (local_170 != (hostent *)local_100[0].h_name) {
            local_170 = (hostent *)local_100[0].h_name;
            goto LAB_001b62b8;
          }
          goto LAB_001b690c;
        }
        if (iVar17 == 0xc9) {
LAB_001b6ff8:
          iVar18 = 10;
        }
        else {
          iVar18 = 0x69;
          if (iVar17 == 0xca) {
            iVar18 = 0xb;
          }
        }
        goto LAB_001b6448;
      }
LAB_001b690c:
      if (local_140 == (hostent *)0x0) {
        local_170 = (hostent *)strdup((char *)local_170);
        if (local_170 == (hostent *)0x0) goto LAB_001b6ff8;
      }
      else {
        local_140 = (hostent *)0x0;
      }
    }
LAB_001b62b8:
    do {
      uVar19 = *(uint *)(puVar34 + 2);
      if ((uVar19 & 0xffff) == 10) {
        if ((((cVar16 == '\0') || ((*param_3 & 0x18) != 8)) || (*(int *)((long)puVar34 + 0x14) != 0)
            ) || ((*(int *)(puVar34 + 3) != 0 || (*(int *)((long)puVar34 + 0x1c) != -0x10000)))) {
          lVar32 = 0x1c;
          goto LAB_001b6304;
        }
      }
      else {
        lVar32 = 0x10;
LAB_001b6304:
        if (local_120 != (undefined8 *)0x0) {
          puVar30 = local_120;
          do {
            while( true ) {
              puVar22 = malloc(lVar32 + 0x30);
              *(uint **)param_4 = puVar22;
              if (puVar22 == (uint *)0x0) {
                iVar18 = 10;
                free(local_170);
                goto LAB_001b6448;
              }
              uVar20 = *(uint *)((long)puVar30 + 0xc);
              puVar22[2] = *(uint *)(puVar30 + 1);
              puVar22[3] = uVar20;
              *puVar22 = (uint)*param_3;
              puVar22[1] = uVar19 & 0xffff;
              puVar22[4] = (uint)lVar32;
              *(uint **)(puVar22 + 6) = puVar22 + 0xc;
              *(hostent **)(puVar22 + 8) = local_170;
              puVar22[10] = 0;
              puVar22[0xb] = 0;
              *(short *)(puVar22 + 0xc) = (short)uVar19;
              if ((uVar19 & 0xffff) == 10) break;
              *(undefined2 *)((long)puVar22 + 0x32) = *(undefined2 *)(puVar30 + 2);
              param_4 = puVar22 + 10;
              local_170 = (hostent *)0x0;
              puVar22[0xd] = *(uint *)((long)puVar34 + 0x14);
              puVar22[0xe] = 0;
              puVar22[0xf] = 0;
              puVar30 = (undefined8 *)*puVar30;
              if (puVar30 == (undefined8 *)0x0) goto LAB_001b63a4;
            }
            *(undefined2 *)((long)puVar22 + 0x32) = *(undefined2 *)(puVar30 + 2);
            param_4 = puVar22 + 10;
            puVar22[0xd] = 0;
            local_170 = (hostent *)0x0;
            uVar3 = *(undefined8 *)((long)puVar34 + 0x1c);
            *(undefined8 *)(puVar22 + 0xe) = *(undefined8 *)((long)puVar34 + 0x14);
            *(undefined8 *)(puVar22 + 0x10) = uVar3;
            puVar30 = (undefined8 *)*puVar30;
            puVar22[0x12] = *(uint *)((long)puVar34 + 0x24);
          } while (puVar30 != (undefined8 *)0x0);
        }
LAB_001b63a4:
        *param_5 = *param_5 + 1;
      }
      puVar34 = (undefined8 *)*puVar34;
      if (puVar34 == (undefined8 *)0x0) {
        iVar18 = 0;
        goto LAB_001b6448;
      }
    } while (puVar34 != local_118);
  } while( true );
LAB_001b6a90:
  iVar18 = 10;
  *(ulong *)(*(long *)(local_158 + local_150) + 8) =
       *(ulong *)(*(long *)(local_158 + local_150) + 8) | local_160 & 0x2000;
  goto LAB_001b6448;
}

