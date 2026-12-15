// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0051fd60
// address: 0x51fd60
// body: available
// range: 0x51fd60-0x520f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5200f0 to 0x20d1c8 FUN_0020d1c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0051fd60(undefined8 *param_1,ushort *param_2,ushort *param_3)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 uVar20;
  long *plVar21;
  ushort *puVar22;
  int iVar23;
  int iVar24;
  ulong uVar25;
  ushort *puVar26;
  long lVar27;
  long lVar28;
  ushort *puVar29;
  uint uVar30;
  long lVar31;
  int iVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  uint local_40;
  
  if ((*param_2 & 0xe0) != 0x20) {
    return param_2;
  }
  switch(*param_2 & 0x1ff) {
  case 0x21:
    uVar9 = *(undefined4 *)(param_2 + 0x18);
    puVar22 = (ushort *)**(undefined8 **)(param_2 + 0xc);
    switch(uVar9) {
    case 3:
      if (((*puVar22 & 0x1ff) == 0x2b) && (cVar3 = FUN_003f5d00(puVar22), cVar3 != '\0')) {
        return *(ushort **)
                (*(long *)(**(long **)(param_2 + 0xc) + 0x18) +
                (long)*(int *)(*(long *)(param_2 + 0x1c) + 0x70) * 8);
      }
      break;
    case 4:
      if ((*puVar22 & 0x1ff) == 0x27) {
        uVar20 = *(undefined8 *)(param_2 + 0x1c);
        cVar3 = *(char *)(*(long *)(param_2 + 4) + 0x14);
        uVar17 = *(undefined8 *)(param_2 + 0x20);
        puVar26 = (ushort *)FUN_003f50c0(*param_1,cVar3);
        if (puVar26 != (ushort *)0x0) {
          FUN_003f5c00(puVar26,param_2);
          if (cVar3 == '\0') {
            return puVar26;
          }
          if (-1 < (char)uVar20) {
            **(undefined8 **)(puVar26 + 0x1c) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)(int)(char)uVar20 * 8);
          }
          if (cVar3 == '\x01') {
            return puVar26;
          }
          iVar11 = (int)(char)((ulong)uVar20 >> 8);
          if (-1 < iVar11) {
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 8) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)iVar11 * 8);
          }
          if (cVar3 == '\x02') {
            return puVar26;
          }
          iVar11 = (int)(char)((ulong)uVar20 >> 0x10);
          if (-1 < iVar11) {
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 0x10) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)iVar11 * 8);
          }
          if (cVar3 == '\x03') {
            return puVar26;
          }
          iVar11 = (int)(char)((ulong)uVar20 >> 0x18);
          if (-1 < iVar11) {
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 0x18) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)iVar11 * 8);
          }
          if (cVar3 == '\x04') {
            return puVar26;
          }
          iVar11 = (int)(char)((ulong)uVar20 >> 0x20);
          if (-1 < iVar11) {
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 0x20) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)iVar11 * 8);
          }
          if (cVar3 == '\x05') {
            return puVar26;
          }
          iVar11 = (int)(char)((ulong)uVar20 >> 0x28);
          if (-1 < iVar11) {
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 0x28) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)iVar11 * 8);
          }
          if (cVar3 == '\x06') {
            return puVar26;
          }
          iVar11 = (int)(char)((ulong)uVar20 >> 0x30);
          if (-1 < iVar11) {
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 0x30) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)iVar11 * 8);
          }
          if (cVar3 == '\a') {
            return puVar26;
          }
          iVar11 = (int)(char)((ulong)uVar20 >> 0x38);
          if (-1 < iVar11) {
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 0x38) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)iVar11 * 8);
          }
          if (cVar3 == '\b') {
            return puVar26;
          }
          if (-1 < (char)uVar17) {
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 0x40) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)(int)(char)uVar17 * 8);
          }
          if (cVar3 == '\t') {
            return puVar26;
          }
          iVar11 = (int)(char)((ulong)uVar17 >> 8);
          if (-1 < iVar11) {
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 0x48) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)iVar11 * 8);
          }
          if (cVar3 == '\n') {
            return puVar26;
          }
          iVar11 = (int)(char)((ulong)uVar17 >> 0x10);
          if (-1 < iVar11) {
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 0x50) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)iVar11 * 8);
          }
          if (cVar3 == '\v') {
            return puVar26;
          }
          iVar11 = (int)(char)((ulong)uVar17 >> 0x18);
          if (-1 < iVar11) {
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 0x58) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)iVar11 * 8);
          }
          if (cVar3 == '\f') {
            return puVar26;
          }
          iVar11 = (int)(char)((ulong)uVar17 >> 0x20);
          if (-1 < iVar11) {
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 0x60) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)iVar11 * 8);
          }
          if (cVar3 == '\r') {
            return puVar26;
          }
          iVar11 = (int)(char)((ulong)uVar17 >> 0x28);
          if (-1 < iVar11) {
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 0x68) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)iVar11 * 8);
          }
          if (cVar3 == '\x0e') {
            return puVar26;
          }
          iVar11 = (int)(char)((ulong)uVar17 >> 0x30);
          if (-1 < iVar11) {
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 0x70) =
                 *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)iVar11 * 8);
          }
          if (cVar3 == '\x0f') {
            return puVar26;
          }
          iVar11 = (int)(char)((ulong)uVar17 >> 0x38);
          if (iVar11 < 0) {
            return puVar26;
          }
          *(undefined8 *)(*(long *)(puVar26 + 0x1c) + 0x78) =
               *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (long)iVar11 * 8);
          return puVar26;
        }
        goto LAB_00520e1c;
      }
      break;
    case 5:
    case 10:
    case 0xb:
    case 0x39:
      if ((*puVar22 & 0x1ff) == 0x27) {
        iVar11 = FUN_003f77e0(*(undefined8 *)(puVar22 + 4));
        uVar17 = FUN_0041ed80(0);
        puVar26 = (ushort *)FUN_003f50c0(*param_1,iVar11);
        if (puVar26 != (ushort *)0x0) {
          FUN_003f5c00(puVar26,param_2);
          if (iVar11 == 0) {
            return puVar26;
          }
          lVar16 = 0;
          do {
            uVar20 = FUN_00521200(*(undefined8 *)(param_2 + 4),uVar9,
                                  *(undefined8 *)(*(long *)(puVar22 + 0x1c) + lVar16),uVar17,uVar17,
                                  *(undefined8 *)(puVar22 + 4),0,**(undefined4 **)(param_1[1] + 8));
            *(undefined8 *)(*(long *)(puVar26 + 0x1c) + lVar16) = uVar20;
            lVar16 = lVar16 + 8;
          } while (lVar16 != ((ulong)(iVar11 - 1) + 1) * 8);
          return puVar26;
        }
        goto LAB_00520e1c;
      }
    }
    break;
  case 0x22:
    puVar22 = (ushort *)**(undefined8 **)(param_2 + 0xc);
    puVar26 = (ushort *)(*(undefined8 **)(param_2 + 0xc))[1];
    switch(*(undefined4 *)(param_2 + 0x18)) {
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x3a:
    case 0x3b:
      if (((*puVar22 & 0x1ff) == 0x27) && ((*puVar26 & 0x1ff) == 0x27)) {
        puVar22 = (ushort *)FUN_0020d1c8(param_1,param_2);
        return puVar22;
      }
      break;
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
      cVar3 = FUN_003f5d00(puVar22);
      if ((cVar3 != '\0') && (cVar3 = FUN_003f5d00(puVar26), cVar3 != '\0')) {
        uVar9 = FUN_003f77e0(*(undefined8 *)(param_2 + 4));
        uVar5 = FUN_0051f6a0(param_1,puVar22,puVar26,*(undefined8 *)(param_2 + 4),
                             *(undefined4 *)(param_2 + 0x18));
        puVar22 = (ushort *)FUN_003f50c0(*param_1,uVar9);
        if (puVar22 != (ushort *)0x0) {
          FUN_003f5c00(puVar22,param_2);
          puVar18 = *(undefined8 **)(puVar22 + 0x1c);
          uVar17 = FUN_0041edc0(uVar5);
          *puVar18 = uVar17;
          return puVar22;
        }
        goto LAB_00520f58;
      }
      break;
    case 0x31:
      if ((*puVar26 & 0x1ff) == 0x27) {
        uVar6 = *puVar22 & 0x1ff;
        puVar29 = puVar22;
        if (uVar6 == 0x26) {
          lVar16 = *(long *)(puVar22 + 0x1c);
          if ((*(byte *)(lVar16 + 0x139) & 0xf) != 1) {
            return param_2;
          }
          if ((*(uint *)(lVar16 + 100) & 0xfff8000) != 0x8000) {
            return param_2;
          }
          puVar29 = (ushort *)FUN_003f4640(*param_1,*(undefined8 *)(lVar16 + 0x70));
          if (puVar29 == (ushort *)0x0) goto LAB_00520e1c;
          FUN_003f5c00(puVar29,puVar22);
          **(undefined8 **)(param_2 + 0xc) = puVar29;
          uVar6 = *puVar29 & 0x1ff;
        }
        if (uVar6 == 0x27) {
          iVar11 = FUN_0041ee00(*(undefined8 *)(puVar26 + 4),**(undefined8 **)(puVar26 + 0x1c));
          uVar7 = FUN_003f77e0(*(undefined8 *)(param_2 + 4));
          puVar22 = (ushort *)FUN_003f50c0(*param_1,uVar7);
          if (puVar22 != (ushort *)0x0) {
            FUN_003f5c00(puVar22,param_2);
            memcpy(*(void **)(puVar22 + 0x1c),
                   (void *)(*(long *)(puVar29 + 0x1c) + (ulong)(uVar7 * iVar11) * 8),
                   (ulong)uVar7 << 3);
            return puVar22;
          }
          goto LAB_00520f58;
        }
      }
      break;
    case 0x32:
      if ((*(int *)(param_1[2] + 0x10) == 1) && (cVar3 = FUN_003f5d00(puVar22), cVar3 != '\0')) {
        FUN_003f5c00(puVar26,param_2);
        return puVar26;
      }
    }
    break;
  case 0x24:
    puVar18 = *(undefined8 **)(param_2 + 0xc);
    puVar22 = (ushort *)*puVar18;
    puVar26 = (ushort *)puVar18[1];
    puVar29 = (ushort *)puVar18[2];
    if (((*(int *)(param_2 + 0x18) == 0x48) && ((*puVar22 & 0x1ff) == 0x27)) &&
       ((cVar3 = FUN_003f5d00(puVar26), cVar3 != '\0' &&
        (cVar3 = FUN_003f5d00(puVar29), cVar3 != '\0')))) {
      iVar11 = FUN_0041ee20(*(undefined8 *)(puVar22 + 4),**(undefined8 **)(puVar22 + 0x1c));
      if (iVar11 == 0) {
        FUN_003f5c00(puVar29,param_2);
        return puVar29;
      }
      FUN_003f5c00(puVar26,param_2);
      return puVar26;
    }
    break;
  case 0x26:
    if ((((param_3 != (ushort *)0x0) && ((*param_3 & 0x1ff) == 0x22)) &&
        (*(int *)(param_3 + 0x18) == 0x31)) &&
       (((ushort *)**(undefined8 **)(param_3 + 0xc) == param_2 &&
        (*(int *)(*(long *)(param_2 + 0x1c) + 0xc) != 0x19)))) {
      return (ushort *)**(undefined8 **)(param_3 + 0xc);
    }
    lVar16 = *(long *)(param_2 + 0x1c);
    if ((*(byte *)(lVar16 + 0x139) & 0xf) != 1) {
      return param_2;
    }
    if ((*(uint *)(lVar16 + 100) & 0xfff8000) != 0x8000) {
      return param_2;
    }
    puVar22 = (ushort *)FUN_003f4640(*param_1,*(undefined8 *)(lVar16 + 0x70));
    if (puVar22 != (ushort *)0x0) {
      FUN_003f5c00(puVar22,param_2);
      return puVar22;
    }
    goto LAB_00520f58;
  case 0x29:
    if (*(uint *)(param_2 + 10) != 0) {
      lVar16 = 0;
      do {
        puVar22 = *(ushort **)(*(long *)(param_2 + 0xc) + lVar16 * 8);
        if ((puVar22 != (ushort *)0x0) && ((*puVar22 & 0x1ff) != 0x27)) {
          return param_2;
        }
        lVar16 = lVar16 + 1;
      } while ((uint)lVar16 < *(uint *)(param_2 + 10));
    }
    switch(*(undefined4 *)(param_2 + 0x18)) {
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x59:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 0x6c:
    case 0x9f:
    case 0xa0:
    case 0xa1:
    case 0xa2:
    case 0xa3:
    case 0xa4:
    case 0xa5:
    case 0xa7:
    case 0xa8:
    case 0xa9:
    case 0xaa:
    case 0xab:
    case 0xac:
    case 0xbb:
    case 0xbc:
    case 0xbd:
    case 0xbe:
      lVar16 = **(long **)(param_2 + 0xc);
      uVar17 = FUN_0041ed80(0x3ff0000000000000);
      iVar11 = FUN_003f77e0(*(undefined8 *)(param_2 + 4));
      puVar22 = (ushort *)FUN_003f50c0(*param_1,iVar11);
      if (puVar22 != (ushort *)0x0) {
        FUN_003f5c00(puVar22,param_2);
        if (iVar11 == 0) {
          return puVar22;
        }
        lVar28 = 0;
        do {
          uVar20 = FUN_00521200(*(undefined8 *)(puVar22 + 4),*(undefined4 *)(param_2 + 0x18),
                                *(undefined8 *)(*(long *)(lVar16 + 0x38) + lVar28),uVar17,uVar17,
                                *(undefined8 *)(lVar16 + 8),0,**(undefined4 **)(param_1[1] + 8));
          *(undefined8 *)(*(long *)(puVar22 + 0x1c) + lVar28) = uVar20;
          lVar28 = lVar28 + 8;
        } while (lVar28 != ((ulong)(iVar11 - 1) + 1) * 8);
        return puVar22;
      }
      goto LAB_00520e1c;
    case 0x53:
    case 0x54:
    case 100:
    case 0x65:
    case 0x66:
    case 0x69:
      uVar17 = FUN_0041ed80(0);
      lVar28 = **(long **)(param_2 + 0xc);
      lVar16 = (*(long **)(param_2 + 0xc))[1];
      uVar7 = FUN_003f77e0(*(undefined8 *)(lVar28 + 8));
      uVar12 = FUN_003f77e0(*(undefined8 *)(lVar16 + 8));
      puVar22 = (ushort *)FUN_003f50c0(*param_1,*(undefined1 *)(*(long *)(param_2 + 4) + 0x14));
      if (puVar22 != (ushort *)0x0) {
        FUN_003f5c00(puVar22,param_2);
        uVar8 = uVar12;
        if (uVar12 < uVar7) {
          uVar8 = uVar7;
        }
        if (uVar8 == 0) {
          return puVar22;
        }
        lVar33 = 0;
        do {
          lVar27 = *(long *)(puVar22 + 0x1c);
          lVar35 = (ulong)(uVar7 - 1) << 3;
          if ((uint)lVar33 < uVar7 - 1) {
            lVar35 = lVar33 << 3;
          }
          lVar19 = lVar33 << 3;
          if (uVar12 - 1 <= (uint)lVar33) {
            lVar19 = (ulong)(uVar12 - 1) << 3;
          }
          uVar20 = FUN_00521200(*(undefined8 *)(puVar22 + 4),*(undefined4 *)(param_2 + 0x18),
                                *(undefined8 *)(*(long *)(lVar28 + 0x38) + lVar35),
                                *(undefined8 *)(*(long *)(lVar16 + 0x38) + lVar19),uVar17,
                                *(undefined8 *)(lVar28 + 8),0,**(undefined4 **)(param_1[1] + 8));
          *(undefined8 *)(lVar27 + lVar33 * 8) = uVar20;
          lVar33 = lVar33 + 1;
        } while ((uint)lVar33 < uVar8);
        return puVar22;
      }
      goto LAB_00520e1c;
    default:
      goto LAB_0051fd9c;
    case 0x67:
    case 0x68:
    case 0x6a:
      plVar21 = *(long **)(param_2 + 0xc);
      lVar33 = *plVar21;
      lVar28 = plVar21[1];
      lVar16 = plVar21[2];
      uVar7 = FUN_003f77e0(*(undefined8 *)(lVar33 + 8));
      uVar12 = FUN_003f77e0(*(undefined8 *)(lVar28 + 8));
      uVar8 = FUN_003f77e0(*(undefined8 *)(lVar16 + 8));
      puVar22 = (ushort *)FUN_003f50c0(*param_1,*(undefined1 *)(*(long *)(param_2 + 4) + 0x14));
      if (puVar22 != (ushort *)0x0) {
        FUN_003f5c00(puVar22,param_2);
        uVar13 = uVar12;
        if (uVar12 < uVar7) {
          uVar13 = uVar7;
        }
        if (uVar13 < uVar8) {
          uVar13 = uVar8;
        }
        if (uVar13 == 0) {
          return puVar22;
        }
        lVar35 = 0;
        do {
          lVar19 = lVar35 << 3;
          uVar14 = (uint)lVar35;
          lVar27 = (ulong)(uVar7 - 1) << 3;
          if (uVar14 < uVar7 - 1) {
            lVar27 = lVar19;
          }
          lVar2 = (ulong)(uVar12 - 1) << 3;
          if (uVar14 < uVar12 - 1) {
            lVar2 = lVar19;
          }
          if (uVar8 - 1 <= uVar14) {
            lVar19 = (ulong)(uVar8 - 1) << 3;
          }
          lVar31 = *(long *)(puVar22 + 0x1c);
          uVar17 = FUN_00521200(*(undefined8 *)(puVar22 + 4),*(undefined4 *)(param_2 + 0x18),
                                *(undefined8 *)(*(long *)(lVar33 + 0x38) + lVar27),
                                *(undefined8 *)(*(long *)(lVar28 + 0x38) + lVar2),
                                *(undefined8 *)(*(long *)(lVar16 + 0x38) + lVar19),
                                *(undefined8 *)(lVar33 + 8),*(undefined8 *)(lVar16 + 8),
                                **(undefined4 **)(param_1[1] + 8));
          *(undefined8 *)(lVar31 + lVar35 * 8) = uVar17;
          lVar35 = lVar35 + 1;
        } while ((uint)lVar35 < uVar13);
        return puVar22;
      }
LAB_00520e1c:
      FUN_00512fa0(param_1[3]);
      return (ushort *)0x0;
    case 0x70:
    case 0x74:
    case 0x80:
    case 0x81:
    case 0xad:
    case 0xae:
    case 0xaf:
    case 0xb0:
    case 0xb1:
    case 0xb2:
    case 0xb3:
    case 0xb4:
    case 0xb5:
    case 0xb6:
    case 0xb8:
    case 0xb9:
    case 0xba:
    case 0xcd:
    case 0xce:
    case 0xcf:
    case 0xd0:
    case 0xfc:
    case 0xfd:
    case 0x100:
    case 0x101:
      lVar16 = **(long **)(param_2 + 0xc);
      uVar9 = FUN_003f77e0(*(undefined8 *)(lVar16 + 8));
      uVar10 = FUN_003f77e0(*(undefined8 *)(param_2 + 4));
      puVar22 = (ushort *)FUN_003f50c0(*param_1,uVar10);
      if (puVar22 != (ushort *)0x0) {
        FUN_003f5c00(puVar22,param_2);
        FUN_00521ba0(*(undefined8 *)(puVar22 + 4),*(undefined4 *)(param_2 + 0x18),
                     *(undefined8 *)(puVar22 + 0x1c),uVar9,*(undefined8 *)(lVar16 + 0x38),0,0,0,
                     *(undefined8 *)(lVar16 + 8),0);
        return puVar22;
      }
      break;
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x76:
    case 0x78:
    case 0xb7:
    case 0xc6:
    case 199:
    case 0xd2:
    case 0xfe:
    case 0xff:
      lVar16 = **(long **)(param_2 + 0xc);
      lVar28 = (*(long **)(param_2 + 0xc))[1];
      uVar9 = FUN_003f77e0(*(undefined8 *)(lVar16 + 8));
      uVar17 = *param_1;
      uVar10 = FUN_003f77e0(*(undefined8 *)(param_2 + 4));
      puVar22 = (ushort *)FUN_003f50c0(uVar17,uVar10);
      if (puVar22 != (ushort *)0x0) {
        FUN_003f5c00(puVar22,param_2);
        FUN_00521ba0(*(undefined8 *)(puVar22 + 4),*(undefined4 *)(param_2 + 0x18),
                     *(undefined8 *)(puVar22 + 0x1c),uVar9,*(undefined8 *)(lVar16 + 0x38),
                     *(undefined8 *)(lVar28 + 0x38),0,0,*(undefined8 *)(lVar16 + 8),
                     *(undefined8 *)(lVar28 + 8));
        return puVar22;
      }
      break;
    case 0x75:
    case 0x77:
    case 0xcb:
    case 0xfb:
      plVar21 = *(long **)(param_2 + 0xc);
      lVar16 = *plVar21;
      lVar28 = plVar21[1];
      lVar33 = plVar21[2];
      uVar9 = FUN_003f77e0(*(undefined8 *)(lVar16 + 8));
      puVar22 = (ushort *)FUN_003f50c0(*param_1,*(undefined1 *)(*(long *)(param_2 + 4) + 0x14));
      if (puVar22 != (ushort *)0x0) {
        FUN_003f5c00(puVar22,param_2);
        FUN_00521ba0(*(undefined8 *)(puVar22 + 4),*(undefined4 *)(param_2 + 0x18),
                     *(undefined8 *)(puVar22 + 0x1c),uVar9,*(undefined8 *)(lVar16 + 0x38),
                     *(undefined8 *)(lVar28 + 0x38),*(undefined8 *)(lVar33 + 0x38),0,
                     *(undefined8 *)(lVar16 + 8),*(undefined8 *)(lVar28 + 8));
        return puVar22;
      }
      break;
    case 0xcc:
      plVar21 = *(long **)(param_2 + 0xc);
      lVar16 = *plVar21;
      lVar28 = plVar21[1];
      lVar33 = plVar21[2];
      lVar35 = plVar21[3];
      uVar9 = FUN_003f77e0(*(undefined8 *)(lVar16 + 8));
      puVar22 = (ushort *)FUN_003f50c0(*param_1,*(undefined1 *)(*(long *)(param_2 + 4) + 0x14));
      if (puVar22 != (ushort *)0x0) {
        FUN_003f5c00(puVar22,param_2);
        FUN_00521ba0(*(undefined8 *)(puVar22 + 4),*(undefined4 *)(param_2 + 0x18),
                     *(undefined8 *)(puVar22 + 0x1c),uVar9,*(undefined8 *)(lVar16 + 0x38),
                     *(undefined8 *)(lVar28 + 0x38),*(undefined8 *)(lVar33 + 0x38),
                     *(undefined8 *)(lVar35 + 0x38),*(undefined8 *)(lVar16 + 8),
                     *(undefined8 *)(lVar28 + 8));
        return puVar22;
      }
    }
LAB_00520f58:
    FUN_00512fa0(param_1[3]);
    return (ushort *)0x0;
  case 0x2a:
    if (*(uint *)(param_2 + 10) != 0) {
      lVar16 = 0;
      do {
        puVar22 = *(ushort **)(*(long *)(param_2 + 0xc) + lVar16 * 8);
        if ((puVar22 != (ushort *)0x0) && ((*puVar22 & 0x1ff) != 0x27)) {
          return param_2;
        }
        lVar16 = lVar16 + 1;
      } while ((uint)lVar16 < *(uint *)(param_2 + 10));
    }
    uVar7 = FUN_003f77e0(*(undefined8 *)(param_2 + 4));
    puVar22 = (ushort *)FUN_003f50c0(*param_1,uVar7);
    if (puVar22 == (ushort *)0x0) goto LAB_00520e1c;
    FUN_003f5c00(puVar22,param_2);
    lVar16 = **(long **)(param_2 + 0xc);
    if (*(int *)(param_2 + 10) == 1) {
      iVar11 = FUN_003f77e0(*(undefined8 *)(lVar16 + 8));
      if ((iVar11 == 1) && (1 < uVar7)) {
        if (**(int **)(param_2 + 4) != 0xb) {
          lVar28 = 0;
          uVar12 = 0;
          do {
            uVar12 = uVar12 + 1;
            uVar17 = FUN_0041ee60(param_2,**(undefined8 **)(lVar16 + 0x38),
                                  *(undefined8 *)(lVar16 + 8));
            *(undefined8 *)(*(long *)(puVar22 + 0x1c) + lVar28) = uVar17;
            lVar28 = lVar28 + 8;
          } while (uVar12 < uVar7);
          return puVar22;
        }
        iVar11 = FUN_003f87e0();
        iVar15 = FUN_003f87c0(*(undefined8 *)(param_2 + 4));
        if (iVar15 == 0) {
          return puVar22;
        }
        uVar34 = 0;
        iVar32 = 0;
        iVar24 = 0;
        do {
          if (iVar11 != 0) {
            iVar23 = 0;
            do {
              if (iVar24 == iVar23) {
                uVar17 = FUN_0041ee60(param_2,**(undefined8 **)(lVar16 + 0x38),
                                      *(undefined8 *)(lVar16 + 8));
                *(undefined8 *)(*(long *)(puVar22 + 0x1c) + uVar34 * 8) = uVar17;
              }
              else {
                uVar17 = FUN_0041ed80(0);
                *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (ulong)(uint)(iVar23 + iVar32) * 8) =
                     uVar17;
              }
              iVar23 = iVar23 + 1;
            } while (iVar23 != iVar11);
          }
          iVar24 = iVar24 + 1;
          iVar32 = iVar32 + iVar11;
          uVar34 = (ulong)(uint)((int)uVar34 + iVar11 + 1);
        } while (iVar24 != iVar15);
        return puVar22;
      }
      iVar11 = **(int **)(param_2 + 4);
      if ((*(int *)(param_2 + 10) == 1) && (iVar11 == 0xb)) {
        if (**(int **)(lVar16 + 8) == 0xb) {
          uVar12 = FUN_003f87e0();
          uVar8 = FUN_003f87c0(*(undefined8 *)(lVar16 + 8));
          uVar13 = FUN_003f87e0(*(undefined8 *)(param_2 + 4));
          uVar14 = FUN_003f87c0(*(undefined8 *)(param_2 + 4));
          uVar7 = uVar13;
          if (uVar12 < uVar13) {
            uVar7 = uVar12;
          }
          uVar1 = uVar14;
          if (uVar8 < uVar14) {
            uVar1 = uVar8;
          }
          if (uVar14 == 0) {
            return puVar22;
          }
          local_40 = 0;
          iVar15 = 0;
          iVar11 = 0;
          uVar8 = 0;
          do {
            if (uVar13 != 0) {
              uVar30 = 0;
              do {
                if ((uVar30 < uVar7) && (uVar8 < uVar1)) {
                  *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (ulong)(iVar11 + uVar30) * 8) =
                       *(undefined8 *)(*(long *)(lVar16 + 0x38) + (ulong)(uVar30 + iVar15) * 8);
                }
                else if (uVar8 == uVar30) {
                  uVar17 = FUN_0041ed80(0x3ff0000000000000);
                  *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (ulong)local_40 * 8) = uVar17;
                }
                else {
                  uVar17 = FUN_0041ed80(0);
                  *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (ulong)(iVar11 + uVar30) * 8) = uVar17
                  ;
                }
                uVar30 = uVar30 + 1;
              } while (uVar30 < uVar13);
            }
            uVar8 = uVar8 + 1;
            iVar11 = iVar11 + uVar13;
            iVar15 = iVar15 + uVar12;
            local_40 = local_40 + uVar13 + 1;
          } while (uVar8 != uVar14);
          return puVar22;
        }
        goto LAB_0051fe6c;
      }
    }
    else {
      iVar11 = **(int **)(param_2 + 4);
    }
    if ((iVar11 == 0x5f) || (iVar11 == 0xc)) {
      if (uVar7 == 0) {
        return puVar22;
      }
      uVar12 = 0;
      uVar34 = 0;
      do {
        lVar16 = *(long *)(*(long *)(param_2 + 0xc) + uVar34 * 8);
        uVar8 = FUN_003f77e0(*(undefined8 *)(lVar16 + 8));
        if ((uVar8 != 0) && (uVar12 < uVar7)) {
          uVar25 = 0;
          do {
            lVar28 = uVar25 * 8;
            uVar13 = (int)uVar25 + 1;
            uVar25 = (ulong)uVar13;
            *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (ulong)uVar12 * 8) =
                 *(undefined8 *)(*(long *)(lVar16 + 0x38) + lVar28);
            uVar12 = uVar12 + 1;
            if (uVar8 <= uVar13) break;
          } while (uVar12 < uVar7);
        }
        uVar34 = (ulong)((int)uVar34 + 1);
        if (uVar7 <= uVar12) {
          return puVar22;
        }
      } while( true );
    }
LAB_0051fe6c:
    uVar12 = 0;
    uVar34 = 0;
    if (uVar7 == 0) {
      return puVar22;
    }
    do {
      lVar16 = *(long *)(*(long *)(param_2 + 0xc) + uVar34 * 8);
      uVar8 = FUN_003f77e0(*(undefined8 *)(lVar16 + 8));
      if ((uVar8 != 0) && (uVar12 < uVar7)) {
        uVar25 = 0;
        do {
          lVar28 = uVar25 * 8;
          uVar13 = (int)uVar25 + 1;
          uVar25 = (ulong)uVar13;
          uVar17 = FUN_0041ee60(param_2,*(undefined8 *)(*(long *)(lVar16 + 0x38) + lVar28),
                                *(undefined8 *)(lVar16 + 8));
          *(undefined8 *)(*(long *)(puVar22 + 0x1c) + (ulong)uVar12 * 8) = uVar17;
          uVar12 = uVar12 + 1;
          if (uVar8 <= uVar13) break;
        } while (uVar12 < uVar7);
      }
      uVar34 = (ulong)((int)uVar34 + 1);
      if (uVar7 <= uVar12) {
        return puVar22;
      }
    } while( true );
  case 0x30:
    bVar4 = FUN_003ff240(param_1[2],0x1e);
    switch(*(undefined4 *)(param_2 + 0x18)) {
    case 0x94:
    case 0x97:
      if (((**(ushort **)(*(long *)(param_2 + 0xc) + 0x10) & 0x1ff) != 0x27) &&
         (iVar11 = FUN_00512fc0(param_1[3],0x1d,
                                *(undefined4 *)
                                 (*(ushort **)(*(long *)(param_2 + 0xc) + 0x10) + 0x10),
                                "Texture operation argument #%d must be a constant expression\n",3),
         iVar11 == 0)) {
        return (ushort *)0x0;
      }
      break;
    case 0x96:
    case 0x98:
    case 0x9a:
      if (((**(ushort **)(*(long *)(param_2 + 0xc) + 0x18) & 0x1ff) != 0x27) &&
         (iVar11 = FUN_00512fc0(param_1[3],0x1d,
                                *(undefined4 *)
                                 (*(ushort **)(*(long *)(param_2 + 0xc) + 0x18) + 0x10),
                                "Texture operation argument #%d must be a constant expression\n",4),
         iVar11 == 0)) {
        return (ushort *)0x0;
      }
      break;
    case 0x9c:
    case 0x9e:
      if (((**(ushort **)(*(long *)(param_2 + 0xc) + 0x20) & 0x1ff) != 0x27) &&
         (iVar11 = FUN_00512fc0(param_1[3],0x1d,
                                *(undefined4 *)
                                 (*(ushort **)(*(long *)(param_2 + 0xc) + 0x20) + 0x10),
                                "Texture operation argument #%d must be a constant expression\n",5),
         iVar11 == 0)) {
        return (ushort *)0x0;
      }
      break;
    case 0xd7:
      if (*(int *)(param_2 + 10) != 3) {
        return param_2;
      }
      lVar16 = *(long *)(param_2 + 0xc);
      iVar11 = **(int **)(*(long *)(lVar16 + 0x10) + 8);
      uVar9 = 3;
      if (iVar11 != 2) {
        return param_2;
      }
LAB_00520564:
      iVar11 = FUN_0051f620(param_1 + 3,lVar16,iVar11,uVar9);
      goto joined_r0x00520e44;
    case 0xd8:
      bVar4 = bVar4 ^ 1;
      lVar16 = *(long *)(param_2 + 0xc);
      if (*(uint *)(param_2 + 10) < 4) {
        if (bVar4 == 0) {
          return param_2;
        }
        uVar9 = 0xffffffff;
        iVar11 = 2;
        goto LAB_00520564;
      }
      if (**(int **)(*(long *)(lVar16 + 0x10) + 8) == 1) {
        if (bVar4 == 0) {
          return param_2;
        }
        goto LAB_00520dd8;
      }
      if (bVar4 != 0) {
        iVar11 = FUN_0051f620(param_1 + 3,lVar16,2,0xffffffff);
        if (iVar11 == 0) {
          return (ushort *)0x0;
        }
        lVar16 = *(long *)(param_2 + 0xc);
      }
      puVar22 = *(ushort **)(lVar16 + 0x18);
      if ((*puVar22 & 0x1ff) == 0x27) {
        if (**(ulong **)(puVar22 + 0x1c) < 4) {
          return param_2;
        }
        iVar11 = FUN_00512fc0(param_1[3],0x1d,*(undefined4 *)(puVar22 + 0x10),
                              "Texture operation argument #%d must be between 0 and %d\n",4,3);
        if (iVar11 == 0) {
          return (ushort *)0x0;
        }
        return param_2;
      }
      iVar11 = FUN_00512fc0(param_1[3],0x1d,*(undefined4 *)(puVar22 + 0x10),
                            "Texture operation argument #%d must be a constant expression\n",4);
joined_r0x00520e44:
      if (iVar11 == 0) {
        return (ushort *)0x0;
      }
      break;
    case 0xf0:
      lVar16 = *(long *)(param_2 + 0xc);
      puVar22 = *(ushort **)(lVar16 + 0x10);
      if (**(int **)(puVar22 + 4) != 1) {
        if (((*puVar22 & 0x1ff) != 0x27) &&
           (iVar11 = FUN_00512fc0(param_1[3],0x1d,*(undefined4 *)(puVar22 + 0x10),
                                  "Texture operation argument #%d must be a constant expression\n",3
                                 ), iVar11 == 0)) {
          return (ushort *)0x0;
        }
        if (*(int *)(param_2 + 10) != 4) {
          return param_2;
        }
        iVar11 = FUN_0051f620(param_1 + 3,*(undefined8 *)(param_2 + 0xc),3);
        if (iVar11 == 0) {
          return (ushort *)0x0;
        }
        return param_2;
      }
LAB_00520dd8:
      iVar11 = FUN_0051f620(param_1 + 3,lVar16,3,0xffffffff);
      if (iVar11 == 0) {
        return (ushort *)0x0;
      }
    }
  }
LAB_0051fd9c:
  return param_2;
}

