// 功能：功能未能确认；可见对 LZCOUNT、memcpy 的调用。
// rea decompile_all
// name: FUN_003661a0
// address: 0x3661a0
// body: available
// range: 0x3661a0-0x3666bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x366690 to 0x370a00 FUN_00370a00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003661a0(undefined8 param_1,int *param_2,long param_3,undefined8 param_4)

{
  uint *puVar1;
  size_t __n;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  void *__dest;
  byte bVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  bVar6 = *(byte *)(param_3 + 0x6d8);
  uVar8 = -(bVar6 | 0x40) & (bVar6 | 0x40);
  if (uVar8 != 0) {
    iVar2 = -(int)LZCOUNT(uVar8);
    uVar8 = iVar2 + 0x1f;
    if (uVar8 < 6) {
      uVar3 = iVar2 + 0x1e;
      param_2[9] = uVar8;
      *(undefined1 *)(param_2 + 10) = 0x11;
      if (uVar3 < 5) goto LAB_003663ac;
LAB_00366220:
      lVar10 = *(long *)(param_3 + 0x18);
      uVar4 = FUN_00371180(param_1,param_2,lVar10 + 8,param_3 + 0x148,param_4);
      if ((int)uVar4 != 0) goto LAB_003665d0;
      lVar7 = *(long *)(param_3 + 0x18);
      lVar9 = param_3 + 0x168;
LAB_0036624c:
      uVar4 = FUN_00371180(param_1,param_2,lVar7 + 0x18,lVar9,param_4);
      bVar6 = *(byte *)(param_2 + 10);
LAB_00366260:
      bVar6 = bVar6 & 0xee;
      *(byte *)(param_2 + 10) = bVar6;
      if ((int)uVar4 != 0) goto LAB_00366328;
LAB_00366280:
      lVar9 = (ulong)uVar8 * 0xc0;
      uVar4 = FUN_00371180(param_1,param_2,lVar10 + 0x48,param_3 + lVar9 + 0x108,param_4);
      if ((int)uVar4 == 0) {
        uVar4 = FUN_00371180(param_1,param_2,lVar10 + 0x38,param_3 + lVar9 + 0xe8,param_4);
        bVar6 = *(byte *)(param_2 + 10) | 0x20;
        *(byte *)(param_2 + 10) = bVar6;
        if ((int)uVar4 == 0) {
          uVar4 = FUN_00371180(param_1,param_2,lVar10 + 0x28,param_3 + ((ulong)uVar8 + 1) * 0xc0 + 8
                               ,param_4);
          if ((int)uVar4 == 0) {
            uVar4 = FUN_00371180(param_1,param_2,lVar10 + 0x58,param_3 + lVar9 + 0x128,param_4);
          }
          bVar6 = *(byte *)(param_2 + 10);
        }
      }
      else {
        bVar6 = *(byte *)(param_2 + 10);
      }
LAB_00366328:
      *(byte *)(param_2 + 10) = bVar6 & 0xdf;
      bVar6 = *(byte *)(param_3 + 0x6d8);
      uVar8 = (bVar6 | 0x40) & ((bVar6 | 0x40) - (1 << (ulong)(uVar8 + 1 & 0x1f)) ^ 0xffffffff);
      if (uVar8 == 0) {
LAB_00366350:
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        goto LAB_00366354;
      }
      iVar2 = -(int)LZCOUNT(uVar8);
      uVar8 = iVar2 + 0x1f;
      if (5 < uVar8) goto LAB_00366350;
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar3 = iVar2 + 0x1e;
      param_2[9] = uVar8;
      *(undefined1 *)(param_2 + 10) = 0x11;
      if (4 < uVar3) goto LAB_00366220;
LAB_003663ac:
      switch((long)(char)(&switchD_003663bc::switchdataD_0119e9e8)[uVar3] * 4 + 0x3663c0) {
      case 0x3663c0:
        lVar10 = *(long *)(param_3 + 0x38);
        *(undefined1 *)(param_2 + 10) = 0x13;
        uVar4 = FUN_00371180(param_1,param_2,*(long *)(param_3 + 0x38) + 8,param_3 + 0x388,param_4);
        bVar6 = *(byte *)(param_2 + 10) & 0xfd;
        *(byte *)(param_2 + 10) = bVar6;
        if ((int)uVar4 == 0) {
          lVar7 = *(long *)(param_3 + 0x38);
          lVar9 = param_3 + 0x3a8;
          goto LAB_0036624c;
        }
        break;
      case 0x36640c:
        lVar10 = *(long *)(param_3 + 0x30);
        *(undefined1 *)(param_2 + 10) = 0x13;
        uVar4 = FUN_00371180(param_1,param_2,*(long *)(param_3 + 0x30) + 8,param_3 + 0x2c8,param_4);
        if ((int)uVar4 == 0) {
          uVar4 = FUN_00371180(param_1,param_2,*(long *)(param_3 + 0x30) + 0x18,param_3 + 0x2e8,
                               param_4);
        }
        bVar6 = *(byte *)(param_2 + 10) & 0xfd;
        goto LAB_00366260;
      case 0x366464:
        lVar10 = *(long *)(param_3 + 0x28);
        uVar4 = FUN_00371180(param_1,param_2,lVar10 + 8,param_3 + 0x208,param_4);
        if ((int)uVar4 == 0) {
          lVar7 = *(long *)(param_3 + 0x28);
          lVar9 = param_3 + 0x228;
          goto LAB_0036624c;
        }
LAB_003665d0:
        bVar6 = *(byte *)(param_2 + 10);
        break;
      case 0x366494:
        lVar10 = *(long *)(param_3 + 0x40);
        *(undefined1 *)(param_2 + 10) = 0x13;
        uVar4 = FUN_00371180(param_1,param_2,*(long *)(param_3 + 0x40) + 8,param_3 + 0x448,param_4);
        bVar6 = *(byte *)(param_2 + 10) & 0xfd;
        *(byte *)(param_2 + 10) = bVar6;
        if ((int)uVar4 == 0) {
          lVar7 = *(long *)(param_3 + 0x40);
          lVar9 = param_3 + 0x468;
          goto LAB_0036624c;
        }
        break;
      case 0x3664e0:
        lVar10 = *(long *)(param_3 + 0x20);
        uVar4 = FUN_00371180(param_1,param_2,lVar10 + 8,param_3 + 0x508,param_4);
        if ((int)uVar4 != 0) goto LAB_003665d0;
        uVar3 = *(uint *)(*(long *)(*(long *)(param_3 + 0x20) + 0x80) + 0x34) >> 3 & 1;
        uVar4 = FUN_003716c0(param_1,param_2,*(undefined8 *)(*(long *)(param_3 + 0x20) + 0x90),
                             param_3 + 0x528,param_4,uVar3);
        if (uVar3 == 0) {
          bVar6 = *(byte *)(param_2 + 10);
          goto LAB_00366260;
        }
        if ((int)uVar4 != 0) goto LAB_003665d0;
        lVar9 = FUN_0053e920("gl_FragDepth",0x400);
        __n = lVar9 + 1;
        if (*param_2 == 0) {
          FUN_0036fdc0(param_2,0x98);
          FUN_0036fdc0(param_2,__n);
          goto LAB_003665ac;
        }
        lVar7 = *(long *)(param_3 + 0x528);
        lVar11 = *(long *)(param_3 + 0x530) * 0x20;
        *(long *)(param_3 + 0x530) = *(long *)(param_3 + 0x530) + 1;
        lVar9 = FUN_0036fd80(param_2,0x98);
        *(long *)(lVar7 + lVar11) = lVar9;
        if (lVar9 == 0) goto LAB_00366648;
        FUN_00385620(0x44,lVar9);
        lVar9 = *(long *)(lVar7 + lVar11);
        uVar5 = FUN_0036fd80(param_2,__n);
        *(undefined8 *)(lVar9 + 0x50) = uVar5;
        __dest = *(void **)(*(long *)(lVar7 + lVar11) + 0x50);
        if (__dest != (void *)0x0) goto code_r0x003665a0;
LAB_00366648:
        uVar4 = 2;
        bVar6 = *(byte *)(param_2 + 10) & 0xee;
        goto LAB_00366328;
      }
      bVar6 = bVar6 & 0xee;
      goto LAB_00366328;
    }
  }
LAB_00366354:
  uVar4 = 0;
  if (bVar6 == 0x22) {
    iVar2 = *(int *)(*(long *)(param_3 + 0x28) + 0x78);
    lVar10 = *(long *)(*(long *)(param_3 + 0x28) + 0x80);
    if (iVar2 != 0) {
      if ((*(uint *)(lVar10 + 0x38) >> 1 & 1) == 0) {
        lVar9 = lVar10 + ((ulong)(iVar2 - 1) + 1) * 0x80;
        lVar7 = lVar10;
        do {
          lVar10 = lVar7 + 0x80;
          if (lVar10 == lVar9) {
            return 0;
          }
          puVar1 = (uint *)(lVar7 + 0xb8);
          lVar7 = lVar10;
        } while ((*puVar1 >> 1 & 1) == 0);
      }
      uVar4 = (ulong)*(uint *)(lVar10 + 0xc);
      if (*(uint *)(lVar10 + 0xc) != 0) {
        uVar4 = FUN_00370a00(uVar4,*(undefined8 *)(lVar10 + 0x18),param_3 + 0x228,param_3 + 0x508,
                             param_4,param_2);
        return uVar4;
      }
    }
  }
  return uVar4;
code_r0x003665a0:
  memcpy(__dest,"gl_FragDepth",__n);
LAB_003665ac:
  *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xee;
  goto LAB_00366280;
}

