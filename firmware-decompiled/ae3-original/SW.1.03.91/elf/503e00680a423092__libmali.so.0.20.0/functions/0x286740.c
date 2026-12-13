// 功能：功能未能确认；可见计算字符串长度、执行内存屏障的操作。
// rea decompile_all
// name: FUN_00286740
// address: 0x286740
// body: available
// range: 0x286740-0x286f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00286740(undefined8 param_1,undefined8 param_2,uint param_3,uint *param_4)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  long lVar11;
  size_t sVar12;
  undefined8 uVar13;
  char cVar14;
  long lVar15;
  
  if (param_4 == (uint *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return '\0';
  }
  puVar10 = (undefined8 *)FUN_0028d4c0(param_1,param_2,1,1,0);
  if (puVar10 == (undefined8 *)0x0) {
    return '\0';
  }
  __mutex = (pthread_mutex_t *)(puVar10 + 3);
  pthread_mutex_lock(__mutex);
  if (param_3 == 0x8b84) {
    if ((char *)puVar10[0xe1] != (char *)0x0) {
      sVar12 = strlen((char *)puVar10[0xe1]);
      uVar4 = (uint)sVar12;
      *param_4 = uVar4;
      if (uVar4 == 0) {
        cVar14 = '\x01';
        pthread_mutex_unlock(__mutex);
        goto LAB_002869b4;
      }
      cVar14 = '\x01';
      *param_4 = uVar4 + 1;
      goto LAB_002869ac;
    }
LAB_00286ce8:
    *param_4 = 0;
    cVar14 = '\x01';
  }
  else if (param_3 < 0x8b85) {
    if (param_3 == 0x8917) {
      lVar11 = puVar10[0xe2];
      if (lVar11 == 0) goto LAB_00286cf4;
      if (*(long *)(*(long *)(lVar11 + 0x260) + 0x20) == 0) goto LAB_00286d48;
      cVar14 = '\x01';
      uVar4 = FUN_0028cfe0(*(undefined4 *)(*(long *)(*(long *)(lVar11 + 0x30) + 0x10) + 0x484));
      *param_4 = uVar4;
    }
    else if (param_3 < 0x8918) {
      if (param_3 == 0x8267) {
        lVar11 = puVar10[0xe2];
        if (lVar11 == 0) {
          uVar13 = 8;
        }
        else {
          uVar13 = 7;
          if (**(long **)(lVar11 + 0x260) != 0) {
            lVar11 = *(long *)(*(long *)(lVar11 + 0x30) + 0x10);
            if (*(char *)(lVar11 + 0x448) != '\0') {
              *param_4 = *(uint *)(lVar11 + 0x44c);
              param_4[1] = *(uint *)(lVar11 + 0x450);
              param_4[2] = *(uint *)(lVar11 + 0x454);
              cVar14 = *(char *)(lVar11 + 0x448);
              if (cVar14 != '\0') goto LAB_002869ac;
            }
            *param_4 = 0;
            cVar14 = '\0';
            goto LAB_002869ac;
          }
        }
        cVar14 = '\0';
        FUN_002b8d80(param_1,3,uVar13);
        *param_4 = 0;
      }
      else if (param_3 < 0x8268) {
        if (param_3 == 0x8257) {
          if (puVar10[0xe2] == 0) {
            cVar14 = '\x01';
            *param_4 = (uint)*(byte *)((long)puVar10 + 0x81);
          }
          else {
            cVar14 = '\x01';
            *param_4 = (uint)*(byte *)(puVar10[0xe2] + 0x44);
          }
        }
        else {
          if (param_3 != 0x8258) goto LAB_002867dc;
          cVar14 = '\x01';
          *param_4 = (uint)*(byte *)(puVar10 + 0xe3);
        }
      }
      else if (param_3 == 0x887f) {
        lVar11 = puVar10[0xe2];
        if (lVar11 == 0) {
LAB_00286cf4:
          cVar14 = '\0';
          FUN_002b8d80(param_1,3,8);
        }
        else if (*(long *)(*(long *)(lVar11 + 0x260) + 0x20) == 0) {
LAB_00286d48:
          cVar14 = '\0';
          FUN_002b8d80(param_1,3,0x11e);
        }
        else {
          cVar14 = '\x01';
          *param_4 = (uint)*(ushort *)(*(long *)(*(long *)(lVar11 + 0x30) + 0x10) + 0x480);
        }
      }
      else if (param_3 == 0x8916) {
        lVar11 = puVar10[0xe2];
        if (lVar11 == 0) goto LAB_00286cf4;
        if (*(long *)(*(long *)(lVar11 + 0x260) + 0x20) == 0) goto LAB_00286d48;
        cVar14 = '\x01';
        *param_4 = (uint)*(ushort *)(*(long *)(*(long *)(lVar11 + 0x30) + 0x10) + 0x482);
      }
      else {
        if (param_3 != 0x8741) goto LAB_002867dc;
        if (puVar10[0xe2] == 0) goto LAB_00286ce8;
        cVar14 = '\x01';
        *param_4 = *(uint *)(puVar10[0xe2] + 600);
      }
    }
    else if (param_3 < 0x8a37) {
      if (0x8a34 < param_3) goto LAB_00286b38;
      if (param_3 == 0x8918) {
        lVar11 = puVar10[0xe2];
        if (lVar11 == 0) goto LAB_00286cf4;
        if (*(long *)(*(long *)(lVar11 + 0x260) + 0x20) == 0) goto LAB_00286d48;
        cVar14 = '\x01';
        uVar4 = FUN_0028d000(*(undefined4 *)(*(long *)(*(long *)(lVar11 + 0x30) + 0x10) + 0x488));
        *param_4 = uVar4;
      }
      else {
LAB_002867dc:
        cVar14 = '\0';
        FUN_002b8d80(param_1,1,0xb);
      }
    }
    else if (param_3 == 0x8b82) {
      cVar14 = '\x01';
      *param_4 = (uint)(puVar10[0xe2] != 0);
    }
    else if (param_3 < 0x8b83) {
      if (param_3 != 0x8b80) goto LAB_002867dc;
      cVar14 = '\x01';
      *param_4 = *(ushort *)((long)puVar10 + 0x6a) & 1;
    }
    else {
      cVar14 = '\x01';
      *param_4 = (uint)*(byte *)(puVar10 + 0x10);
    }
  }
  else if (param_3 == 0x8c7f) {
    if ((puVar10[0xe2] == 0) ||
       (*(int *)(*(long *)(*(long *)(*(long *)(puVar10[0xe2] + 0x30) + 0x10) + 1000) + 0x280) != 1))
    {
      cVar14 = '\x01';
      *param_4 = 0x8c8c;
    }
    else {
      *param_4 = 0x8c8d;
      cVar14 = '\x01';
    }
  }
  else if (param_3 < 0x8c80) {
    if (param_3 < 0x8b88) {
      if (param_3 < 0x8b86) {
        cVar14 = '\x01';
        uVar4 = (uint)(puVar10[0x14] != 0);
        if (puVar10[0x15] != 0) {
          uVar4 = uVar4 + 1;
        }
        if (puVar10[0x16] != 0) {
          uVar4 = uVar4 + 1;
        }
        if (puVar10[0x17] != 0) {
          uVar4 = uVar4 + 1;
        }
        if (puVar10[0x18] != 0) {
          uVar4 = uVar4 + 1;
        }
        if (puVar10[0x19] != 0) {
          uVar4 = uVar4 + 1;
        }
        *param_4 = uVar4;
        goto LAB_002869ac;
      }
    }
    else if ((param_3 < 0x8b89) || ((0x8b8a < param_3 && (param_3 != 0x8c76)))) goto LAB_002867dc;
LAB_00286b38:
    if (puVar10[0xe2] == 0) goto LAB_00286ce8;
    lVar11 = *(long *)(*(long *)(puVar10[0xe2] + 0x30) + 0x10);
    lVar15 = *(long *)(lVar11 + 1000);
    if (param_3 == 0x8b87) {
      uVar4 = FUN_0037c2a0(lVar15);
      uVar5 = FUN_0037c2a0(lVar15 + 0xc0);
      if (uVar4 < uVar5) {
        iVar9 = FUN_0037c2a0(lVar15 + 0xc0);
      }
      else {
        iVar9 = FUN_0037c2a0(lVar15);
      }
      cVar14 = '\x01';
      iVar6 = FUN_0037c2a0(lVar15 + 0x80);
      iVar7 = FUN_0037c2a0(lVar15 + 0x140);
      iVar8 = FUN_0037c2a0(lVar15 + 0x40);
      if (iVar6 < iVar9) {
        iVar6 = iVar9;
      }
      if (iVar6 < iVar7) {
        iVar6 = iVar7;
      }
      if (iVar6 < iVar8) {
        iVar6 = iVar8;
      }
      uVar4 = 0;
      if (iVar6 != 0) {
        uVar4 = iVar6 + 1;
      }
      *param_4 = uVar4;
    }
    else if (param_3 < 0x8b88) {
      if (param_3 == 0x8a36) {
        cVar14 = '\x01';
        *param_4 = *(uint *)(lVar15 + 0xe4);
      }
      else if (param_3 == 0x8b86) {
        cVar14 = '\x01';
        *param_4 = *(int *)(lVar15 + 0x98) + *(int *)(lVar15 + 0x2a4) + *(int *)(lVar15 + 0xd8) +
                   *(int *)(lVar15 + 0x158) + *(int *)(lVar15 + 0x58);
      }
      else {
        if (param_3 != 0x8a35) goto LAB_00286d84;
        cVar14 = '\x01';
        iVar9 = FUN_0037c540(lVar15 + 0xc0);
        uVar4 = 0;
        if (iVar9 != 0) {
          uVar4 = iVar9 + 1;
        }
        *param_4 = uVar4;
      }
    }
    else if (param_3 == 0x8b8a) {
      if ((*(byte *)(lVar11 + 0x14) >> 1 & 1) == 0) goto LAB_00286ce8;
      cVar14 = '\x01';
      iVar9 = FUN_0037c2a0(lVar15 + 0x198);
      uVar4 = 0;
      if (iVar9 != 0) {
        uVar4 = iVar9 + 1;
      }
      *param_4 = uVar4;
    }
    else if (param_3 < 0x8b8b) {
      if (param_3 == 0x8b89) {
        if ((*(byte *)(lVar11 + 0x14) >> 1 & 1) == 0) goto LAB_00286ce8;
        cVar14 = '\x01';
        *param_4 = *(uint *)(lVar15 + 0x1b0);
      }
      else {
LAB_00286d84:
        cVar14 = '\x01';
      }
    }
    else if (param_3 == 0x8c76) {
      cVar14 = '\x01';
      iVar9 = FUN_0037c920(lVar15 + 600);
      uVar4 = 0;
      if (iVar9 != 0) {
        uVar4 = iVar9 + 1;
      }
      *param_4 = uVar4;
    }
    else {
      if (param_3 != 0x8c83) goto LAB_00286d84;
      cVar14 = '\x01';
      *param_4 = *(uint *)(lVar15 + 600);
    }
  }
  else if (param_3 == 0x8e77) {
    lVar11 = puVar10[0xe2];
    if (lVar11 == 0) goto LAB_00286cf4;
    if (*(long *)(*(long *)(lVar11 + 0x260) + 0x18) == 0) goto LAB_00286d0c;
    cVar14 = '\x01';
    uVar4 = FUN_0028cfa0(*(undefined4 *)(*(long *)(*(long *)(lVar11 + 0x30) + 0x10) + 0x474));
    *param_4 = uVar4;
  }
  else if (param_3 < 0x8e78) {
    if (param_3 == 0x8e75) {
      lVar11 = puVar10[0xe2];
      if (lVar11 == 0) goto LAB_00286cf4;
      if (*(long *)(*(long *)(lVar11 + 0x260) + 0x10) == 0) {
        cVar14 = '\0';
        FUN_002b8d80(param_1,3,0x11c);
      }
      else {
        cVar14 = '\x01';
        *param_4 = *(uint *)(*(long *)(*(long *)(lVar11 + 0x30) + 0x10) + 0x468);
      }
    }
    else {
      if (param_3 < 0x8e76) {
        if (param_3 == 0x8c83) goto LAB_00286b38;
        goto LAB_002867dc;
      }
      lVar11 = puVar10[0xe2];
      if (lVar11 == 0) goto LAB_00286cf4;
      if (*(long *)(*(long *)(lVar11 + 0x260) + 0x18) == 0) goto LAB_00286d0c;
      cVar14 = '\x01';
      uVar4 = FUN_0028cf80(*(undefined4 *)(*(long *)(*(long *)(lVar11 + 0x30) + 0x10) + 0x470));
      *param_4 = uVar4;
    }
  }
  else if (param_3 == 0x8e79) {
    lVar11 = puVar10[0xe2];
    if (lVar11 == 0) goto LAB_00286cf4;
    if (*(long *)(*(long *)(lVar11 + 0x260) + 0x18) == 0) {
LAB_00286d0c:
      cVar14 = '\0';
      FUN_002b8d80(param_1,3,0x11d);
    }
    else {
      cVar14 = '\x01';
      *param_4 = (uint)*(byte *)(*(long *)(*(long *)(lVar11 + 0x30) + 0x10) + 0x47c);
    }
  }
  else if (param_3 < 0x8e79) {
    lVar11 = puVar10[0xe2];
    if (lVar11 == 0) goto LAB_00286cf4;
    if (*(long *)(*(long *)(lVar11 + 0x260) + 0x18) == 0) goto LAB_00286d0c;
    cVar14 = '\x01';
    uVar4 = FUN_0028cfc0(*(undefined4 *)(*(long *)(*(long *)(lVar11 + 0x30) + 0x10) + 0x478));
    *param_4 = uVar4;
  }
  else {
    if (param_3 != 0x92d9) goto LAB_002867dc;
    if (puVar10[0xe2] == 0) goto LAB_00286ce8;
    cVar14 = '\x01';
    *param_4 = *(uint *)(*(long *)(*(long *)(*(long *)(puVar10[0xe2] + 0x30) + 0x10) + 1000) + 0x180
                        );
  }
LAB_002869ac:
  pthread_mutex_unlock(__mutex);
LAB_002869b4:
  piVar1 = (int *)(puVar10 + 1);
  do {
    iVar9 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar9 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar9 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar10)(puVar10);
    return cVar14;
  }
  return cVar14;
}

