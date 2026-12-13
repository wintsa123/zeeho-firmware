// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_00f5bbc4
// address: 0xf5bbc4
// body: available
// range: 0xf5bbc4-0xf5c89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5bbc4(long param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  char *pcVar9;
  size_t __n;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  undefined2 *puVar14;
  uint uVar15;
  char cVar16;
  uint uVar17;
  int iVar18;
  ulong uVar19;
  char *__s;
  ulong uVar20;
  int iVar21;
  uint uVar22;
  undefined **local_218;
  char *local_210;
  char local_208;
  undefined **local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined1 **local_1d8;
  undefined1 *local_1d0;
  uint local_1c8;
  undefined4 local_1c4;
  undefined1 local_1c0 [64];
  undefined1 *local_180;
  int local_178;
  undefined4 local_174;
  undefined1 local_170 [96];
  undefined1 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined1 local_100 [256];
  
  lVar11 = param_1 + 0x248;
  if ((*(byte *)(param_1 + 0x2a0) & 1) == 0) {
    lVar11 = FUN_01021184();
  }
  local_1d8 = &local_110;
  local_110 = local_100;
  local_104 = 0x100;
  local_108 = 0;
  local_178 = 0;
  local_174 = 4;
  local_1e0 = 1;
  local_1e8 = 0;
  local_1f0 = 0;
  local_1f8 = 0;
  local_200 = &PTR_LAB_013968c0;
  local_180 = local_170;
  FUN_0101efd8(&local_200,0,0,0);
  plVar5 = *(long **)(*(long *)(param_1 + 0x120) + 0x10);
  if (plVar5 == (long *)0x0) {
    local_200 = (undefined **)&DAT_013b0710;
    FUN_0101eec8(&local_200);
    if (local_180 == local_170) goto LAB_00f5bffc;
  }
  else {
    (**(code **)(*plVar5 + 0x18))(plVar5,param_2,&local_200,&local_180,param_3);
    local_1c8 = 0;
    local_1d0 = local_1c0;
    local_1c4 = 0x40;
    uVar19 = (ulong)local_108 * 8;
    if ((ulong)local_108 != 0) {
      uVar20 = 0;
      if (0x40 < uVar19) {
        FUN_00ffe354(&local_1d0,local_1d0,uVar19,1);
        uVar20 = (ulong)local_1c8;
      }
      for (puVar8 = local_1d0 + uVar20; puVar8 != local_1d0 + uVar19; puVar8 = puVar8 + 1) {
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = 0;
        }
      }
      local_1c8 = (uint)uVar19;
    }
    lVar6 = 0;
    if (local_108 * 8 != 0) {
      do {
        local_1d0[lVar6] = 0;
        lVar6 = lVar6 + 1;
      } while (local_108 * 8 != (int)lVar6);
    }
    if (local_178 != 0) {
      iVar21 = local_178 + 1;
      lVar6 = 0;
      iVar18 = 1;
      do {
        puVar8 = local_180;
        plVar5 = *(long **)(*(long *)(param_1 + 0x120) + 8);
        lVar7 = (**(code **)(*plVar5 + 0x30))(plVar5,*(undefined4 *)(local_180 + lVar6 + 0xc));
        iVar13 = 0;
        if (*(int *)(lVar7 + 0xc) != 0) {
          do {
            uVar1 = *(int *)(lVar7 + 8) + *(int *)(puVar8 + lVar6 + 8) * 8 + iVar13;
            iVar13 = iVar13 + 1;
            local_1d0[uVar1] = (char)iVar18;
          } while (*(int *)(lVar7 + 0xc) != iVar13);
        }
        iVar18 = iVar18 + 1;
        lVar6 = lVar6 + 0x18;
      } while (iVar18 != iVar21);
    }
    if ((ulong)(*(long *)(lVar11 + 0x10) - (long)*(char **)(lVar11 + 0x18)) < 0xb) {
      FUN_0101f278(lVar11,"encoding: [",0xb);
    }
    else {
      builtin_strncpy(*(char **)(lVar11 + 0x18),"encoding: [",0xb);
      *(long *)(lVar11 + 0x18) = *(long *)(lVar11 + 0x18) + 0xb;
    }
    uVar1 = local_108;
    if (local_108 != 0) {
      uVar15 = 5;
      uVar17 = 6;
      uVar22 = 7;
      lVar6 = 0;
      iVar21 = 0;
      do {
        uVar19 = (ulong)(uVar22 - 7);
        uVar20 = (ulong)(uVar22 - 6);
        cVar16 = local_1d0[uVar19];
        if (((((local_1d0[uVar20] == cVar16) && (local_1d0[uVar22 - 5] == local_1d0[uVar20])) &&
             (local_1d0[uVar22 - 4] == local_1d0[uVar22 - 5])) &&
            ((local_1d0[uVar22 - 3] == local_1d0[uVar22 - 4] &&
             (local_1d0[uVar15] == local_1d0[uVar22 - 3])))) &&
           ((cVar4 = local_1d0[uVar17], cVar4 == local_1d0[uVar15] &&
            ((local_1d0[uVar22] == cVar4 && (cVar4 != -1)))))) {
          if (cVar4 == '\0') {
            local_208 = local_110[lVar6];
            local_210 = "0x%02x";
            local_218 = &PTR_LAB_013a7440;
            FUN_0101f9e0(lVar11,&local_218);
          }
          else if (local_110[lVar6] == '\0') {
            pcVar9 = *(char **)(lVar11 + 0x18);
            if (pcVar9 < *(char **)(lVar11 + 0x10)) {
              *(char **)(lVar11 + 0x18) = pcVar9 + 1;
              *pcVar9 = cVar16 + '@';
            }
            else {
              FUN_0101f140(lVar11,cVar16 + '@');
            }
          }
          else {
            local_210 = "0x%02x";
            local_218 = &PTR_LAB_013a7440;
            local_208 = local_110[lVar6];
            lVar7 = FUN_0101f9e0(lVar11,&local_218);
            puVar8 = *(undefined1 **)(lVar7 + 0x18);
            if (puVar8 < *(undefined1 **)(lVar7 + 0x10)) {
              *(undefined1 **)(lVar7 + 0x18) = puVar8 + 1;
              *puVar8 = 0x27;
            }
            else {
              lVar7 = FUN_0101f140(lVar7,0x27);
            }
            pcVar9 = *(char **)(lVar7 + 0x18);
            if (pcVar9 < *(char **)(lVar7 + 0x10)) {
              *(char **)(lVar7 + 0x18) = pcVar9 + 1;
              *pcVar9 = cVar16 + '@';
            }
            else {
              lVar7 = FUN_0101f140(lVar7,cVar16 + '@');
            }
            puVar8 = *(undefined1 **)(lVar7 + 0x18);
            if (puVar8 < *(undefined1 **)(lVar7 + 0x10)) {
              *(undefined1 **)(lVar7 + 0x18) = puVar8 + 1;
              *puVar8 = 0x27;
            }
            else {
              FUN_0101f140(lVar7,0x27);
            }
          }
        }
        else {
          if ((ulong)(*(long *)(lVar11 + 0x10) - (long)*(undefined2 **)(lVar11 + 0x18)) < 2) {
            FUN_0101f278(lVar11,&DAT_01307530,2);
          }
          else {
            **(undefined2 **)(lVar11 + 0x18) = 0x6230;
            *(long *)(lVar11 + 0x18) = *(long *)(lVar11 + 0x18) + 2;
          }
          uVar12 = (ulong)uVar22;
          if (*(char *)(*(long *)(param_1 + 0x110) + 0x10) == '\0') {
            uVar12 = uVar19;
          }
          if (local_1d0[uVar12] == '\0') {
            FUN_0101f034(lVar11,(byte)local_110[lVar6] >> 7);
          }
          else {
            pcVar9 = *(char **)(lVar11 + 0x18);
            cVar16 = local_1d0[uVar12] + '@';
            if (pcVar9 < *(char **)(lVar11 + 0x10)) {
              *(char **)(lVar11 + 0x18) = pcVar9 + 1;
              *pcVar9 = cVar16;
            }
            else {
              FUN_0101f140(lVar11,cVar16);
            }
          }
          uVar12 = (ulong)uVar17;
          if (*(char *)(*(long *)(param_1 + 0x110) + 0x10) == '\0') {
            uVar12 = uVar20;
          }
          if (local_1d0[uVar12] == '\0') {
            FUN_0101f034(lVar11,(byte)local_110[lVar6] >> 6 & 1);
          }
          else {
            pcVar9 = *(char **)(lVar11 + 0x18);
            cVar16 = local_1d0[uVar12] + '@';
            if (pcVar9 < *(char **)(lVar11 + 0x10)) {
              *(char **)(lVar11 + 0x18) = pcVar9 + 1;
              *pcVar9 = cVar16;
            }
            else {
              FUN_0101f140(lVar11,cVar16);
            }
          }
          uVar3 = uVar22 - 5;
          if (*(char *)(*(long *)(param_1 + 0x110) + 0x10) != '\0') {
            uVar3 = uVar15;
          }
          if (local_1d0[uVar3] == '\0') {
            FUN_0101f034(lVar11,(byte)local_110[lVar6] >> 5 & 1);
LAB_00f5c128:
            uVar12 = (ulong)(byte)local_110[lVar6];
            if (*(char *)(*(long *)(param_1 + 0x110) + 0x10) == '\0') goto LAB_00f5c13c;
LAB_00f5c4d8:
            cVar16 = local_1d0[uVar22 - 3];
            if (cVar16 != '\0') goto LAB_00f5c4e8;
LAB_00f5c14c:
            FUN_0101f034(lVar11,uVar12 >> 4 & 1);
LAB_00f5c158:
            uVar12 = (ulong)(byte)local_110[lVar6];
            if (*(char *)(*(long *)(param_1 + 0x110) + 0x10) == '\0') goto LAB_00f5c16c;
LAB_00f5c520:
            cVar16 = local_1d0[uVar22 - 4];
            if (cVar16 != '\0') goto LAB_00f5c530;
LAB_00f5c17c:
            FUN_0101f034(lVar11,uVar12 >> 3 & 1);
          }
          else {
            pcVar9 = *(char **)(lVar11 + 0x18);
            cVar16 = local_1d0[uVar3] + '@';
            if (*(char **)(lVar11 + 0x10) <= pcVar9) {
              FUN_0101f140(lVar11,cVar16);
              goto LAB_00f5c128;
            }
            *(char **)(lVar11 + 0x18) = pcVar9 + 1;
            *pcVar9 = cVar16;
            uVar12 = (ulong)(byte)local_110[lVar6];
            if (*(char *)(*(long *)(param_1 + 0x110) + 0x10) != '\0') goto LAB_00f5c4d8;
LAB_00f5c13c:
            cVar16 = local_1d0[uVar22 - 4];
            if (cVar16 == '\0') goto LAB_00f5c14c;
LAB_00f5c4e8:
            pcVar9 = *(char **)(lVar11 + 0x18);
            if (*(char **)(lVar11 + 0x10) <= pcVar9) {
              FUN_0101f140(lVar11,cVar16 + '@');
              goto LAB_00f5c158;
            }
            *(char **)(lVar11 + 0x18) = pcVar9 + 1;
            *pcVar9 = cVar16 + '@';
            uVar12 = (ulong)(byte)local_110[lVar6];
            if (*(char *)(*(long *)(param_1 + 0x110) + 0x10) != '\0') goto LAB_00f5c520;
LAB_00f5c16c:
            cVar16 = local_1d0[uVar22 - 3];
            if (cVar16 == '\0') goto LAB_00f5c17c;
LAB_00f5c530:
            pcVar9 = *(char **)(lVar11 + 0x18);
            if (pcVar9 < *(char **)(lVar11 + 0x10)) {
              *(char **)(lVar11 + 0x18) = pcVar9 + 1;
              *pcVar9 = cVar16 + '@';
            }
            else {
              FUN_0101f140(lVar11,cVar16 + '@');
            }
          }
          uVar3 = uVar22 - 5;
          if (*(char *)(*(long *)(param_1 + 0x110) + 0x10) == '\0') {
            uVar3 = uVar15;
          }
          if (local_1d0[uVar3] == '\0') {
            FUN_0101f034(lVar11,(byte)local_110[lVar6] >> 2 & 1);
          }
          else {
            pcVar9 = *(char **)(lVar11 + 0x18);
            cVar16 = local_1d0[uVar3] + '@';
            if (pcVar9 < *(char **)(lVar11 + 0x10)) {
              *(char **)(lVar11 + 0x18) = pcVar9 + 1;
              *pcVar9 = cVar16;
            }
            else {
              FUN_0101f140(lVar11,cVar16);
            }
          }
          uVar12 = (ulong)uVar17;
          if (*(char *)(*(long *)(param_1 + 0x110) + 0x10) != '\0') {
            uVar12 = uVar20;
          }
          if (local_1d0[uVar12] == '\0') {
            FUN_0101f034(lVar11,(byte)local_110[lVar6] >> 1 & 1);
          }
          else {
            pcVar9 = *(char **)(lVar11 + 0x18);
            cVar16 = local_1d0[uVar12] + '@';
            if (pcVar9 < *(char **)(lVar11 + 0x10)) {
              *(char **)(lVar11 + 0x18) = pcVar9 + 1;
              *pcVar9 = cVar16;
            }
            else {
              FUN_0101f140(lVar11,cVar16);
            }
          }
          uVar20 = (ulong)uVar22;
          if (*(char *)(*(long *)(param_1 + 0x110) + 0x10) != '\0') {
            uVar20 = uVar19;
          }
          if (local_1d0[uVar20] == '\0') {
            FUN_0101f034(lVar11,local_110[lVar6] & 1);
          }
          else {
            pcVar9 = *(char **)(lVar11 + 0x18);
            cVar16 = local_1d0[uVar20] + '@';
            if (pcVar9 < *(char **)(lVar11 + 0x10)) {
              *(char **)(lVar11 + 0x18) = pcVar9 + 1;
              *pcVar9 = cVar16;
            }
            else {
              FUN_0101f140(lVar11,cVar16);
            }
          }
        }
        if (iVar21 + 1U == uVar1) break;
        iVar21 = iVar21 + 1;
        if (iVar21 != 0) {
          puVar8 = *(undefined1 **)(lVar11 + 0x18);
          if (puVar8 < *(undefined1 **)(lVar11 + 0x10)) {
            *(undefined1 **)(lVar11 + 0x18) = puVar8 + 1;
            *puVar8 = 0x2c;
          }
          else {
            FUN_0101f140(lVar11,0x2c);
          }
        }
        lVar6 = lVar6 + 1;
        uVar22 = uVar22 + 8;
        uVar17 = uVar17 + 8;
        uVar15 = uVar15 + 8;
      } while( true );
    }
    if (*(char **)(lVar11 + 0x10) == *(char **)(lVar11 + 0x18)) {
      FUN_0101f278(lVar11,"]",1);
    }
    else {
      **(char **)(lVar11 + 0x18) = ']';
      *(long *)(lVar11 + 0x18) = *(long *)(lVar11 + 0x18) + 1;
    }
    if ((param_4 == '\0') || (local_178 != 0)) {
      if (*(char **)(lVar11 + 0x10) == *(char **)(lVar11 + 0x18)) {
        FUN_0101f278(lVar11,"\n",1);
      }
      else {
        **(char **)(lVar11 + 0x18) = '\n';
        *(long *)(lVar11 + 0x18) = *(long *)(lVar11 + 0x18) + 1;
      }
      if (local_178 != 0) {
        uVar1 = local_178 - 1;
        cVar16 = 'A';
        lVar6 = 0;
        do {
          plVar5 = *(long **)(*(long *)(param_1 + 0x120) + 8);
          puVar2 = (undefined8 *)(local_180 + lVar6);
          plVar5 = (long *)(**(code **)(*plVar5 + 0x30))(plVar5,*(undefined4 *)((long)puVar2 + 0xc))
          ;
          if ((ulong)(*(long *)(lVar11 + 0x10) - (long)*(char **)(lVar11 + 0x18)) < 8) {
            lVar7 = FUN_0101f278(lVar11,"  fixup ",8);
            pcVar9 = *(char **)(lVar7 + 0x18);
          }
          else {
            builtin_strncpy(*(char **)(lVar11 + 0x18),"  fixup ",8);
            pcVar9 = (char *)(*(long *)(lVar11 + 0x18) + 8);
            *(char **)(lVar11 + 0x18) = pcVar9;
            lVar7 = lVar11;
          }
          if (pcVar9 < *(char **)(lVar7 + 0x10)) {
            *(char **)(lVar7 + 0x18) = pcVar9 + 1;
            *pcVar9 = cVar16;
          }
          else {
            lVar7 = FUN_0101f140(lVar7,cVar16);
          }
          puVar14 = *(undefined2 **)(lVar7 + 0x18);
          if ((ulong)(*(long *)(lVar7 + 0x10) - (long)puVar14) < 3) {
            lVar7 = FUN_0101f278(lVar7,&DAT_01213988,3);
            pcVar9 = *(char **)(lVar7 + 0x18);
          }
          else {
            *puVar14 = 0x2d20;
            *(undefined1 *)(puVar14 + 1) = 0x20;
            pcVar9 = (char *)(*(long *)(lVar7 + 0x18) + 3);
            *(char **)(lVar7 + 0x18) = pcVar9;
          }
          if ((ulong)(*(long *)(lVar7 + 0x10) - (long)pcVar9) < 8) {
            lVar7 = FUN_0101f278(lVar7,"offset: ",8);
          }
          else {
            builtin_strncpy(pcVar9,"offset: ",8);
            *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 8;
          }
          lVar7 = FUN_0101f034(lVar7,*(undefined4 *)(puVar2 + 1));
          if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(char **)(lVar7 + 0x18)) < 9) {
            lVar7 = FUN_0101f278(lVar7,", value: ",9);
          }
          else {
            builtin_strncpy(*(char **)(lVar7 + 0x18),", value: ",9);
            *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 9;
          }
          FUN_00f7f73c(*puVar2,lVar7,0,0);
          if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(char **)(lVar7 + 0x18)) < 8) {
            lVar7 = FUN_0101f278(lVar7,", kind: ",8);
            __s = (char *)*plVar5;
            pcVar9 = *(char **)(lVar7 + 0x18);
            if (__s == (char *)0x0) goto LAB_00f5c6b0;
LAB_00f5c438:
            __n = strlen(__s);
            pcVar10 = *(char **)(lVar7 + 0x10);
            if ((ulong)((long)pcVar10 - (long)pcVar9) < __n) {
              lVar7 = FUN_0101f278(lVar7,__s,__n);
              pcVar9 = *(char **)(lVar7 + 0x18);
              pcVar10 = *(char **)(lVar7 + 0x10);
LAB_00f5c2b4:
              if (pcVar9 != pcVar10) {
LAB_00f5c2bc:
                *pcVar9 = '\n';
                *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 1;
                goto LAB_00f5c2d4;
              }
            }
            else {
              if (__n == 0) goto LAB_00f5c2b4;
              memcpy(pcVar9,__s,__n);
              pcVar9 = (char *)(*(long *)(lVar7 + 0x18) + __n);
              *(char **)(lVar7 + 0x18) = pcVar9;
              if (pcVar9 != *(char **)(lVar7 + 0x10)) goto LAB_00f5c2bc;
            }
            FUN_0101f278(lVar7,"\n",1);
          }
          else {
            builtin_strncpy(*(char **)(lVar7 + 0x18),", kind: ",8);
            pcVar9 = (char *)(*(long *)(lVar7 + 0x18) + 8);
            *(char **)(lVar7 + 0x18) = pcVar9;
            __s = (char *)*plVar5;
            if (__s != (char *)0x0) goto LAB_00f5c438;
LAB_00f5c6b0:
            if (*(char **)(lVar7 + 0x10) != pcVar9) goto LAB_00f5c2bc;
            FUN_0101f278(lVar7,"\n",1);
          }
LAB_00f5c2d4:
          lVar6 = lVar6 + 0x18;
          cVar16 = cVar16 + '\x01';
        } while (lVar6 != ((ulong)uVar1 + 1) * 0x18);
      }
    }
    if (local_1d0 != local_1c0) {
      free(local_1d0);
    }
    local_200 = (undefined **)&DAT_013b0710;
    FUN_0101eec8(&local_200);
    if (local_180 == local_170) goto LAB_00f5bffc;
  }
  free(local_180);
LAB_00f5bffc:
  if (local_110 != local_100) {
    free(local_110);
  }
  return;
}

