// 功能：实现 CsrBtCmEirRemoveServiceRecord：清理、释放相关资源或注销对象；调用 block、CsrPmemAlloc、memcpy、CsrPmemFree、CsrBtCmEirUpdateManufacturerDataReqSend，使用字符串 "Service record not found"，并访问全局量 LAB_0019b0ce，根据条件分支处理。
// 名称：CsrBtCmEirRemoveServiceRecord
// 地址：0x19b05c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0019b182) */

void CsrBtCmEirRemoveServiceRecord(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  void *__dest;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  undefined1 *puVar8;
  int iVar9;
  short sVar10;
  uint uVar11;

  iVar2 = __stack_chk_guard;
  iVar9 = *(int *)(param_1 + 0x108);
  if (iVar9 != 0) {
    puVar3 = *(ushort **)(iVar9 + 4);
    uVar11 = (uint)*(ushort *)(iVar9 + 8);
    if (puVar3 < (ushort *)((int)puVar3 + uVar11)) {
      uVar5 = (uint)(byte)puVar3[2] << 0x10 | (uint)*(byte *)((int)puVar3 + 3) << 8 |
              (uint)(byte)puVar3[1] | (uint)*(byte *)((int)puVar3 + 5) << 0x18;
      puVar7 = puVar3;
      while (param_2 != uVar5) {
        puVar7 = (ushort *)((int)puVar7 + (uint)*puVar7);
        if ((ushort *)((int)puVar3 + uVar11) <= puVar7) goto LAB_0019b0ce;
        uVar5 = (uint)(byte)puVar7[2] << 0x10 | (uint)*(byte *)((int)puVar7 + 3) << 8 |
                (uint)(byte)puVar7[1] | (uint)*(byte *)((int)puVar7 + 5) << 0x18;
      }
      uVar1 = *puVar7;
      uVar5 = (uint)uVar1;
      if (uVar5 < uVar11) {
        uVar6 = uVar11 & 0x3f;
        uVar11 = uVar11 - uVar5;
        if ((*(ushort *)(iVar9 + 8) & 0x3f) == 0) {
          uVar6 = 0x40;
        }
        if (uVar5 < uVar6) {
          sVar10 = (short)uVar11;
          uVar11 = (uVar11 & 0xffff) - ((int)puVar7 - (int)puVar3) & 0xffff;
          if (uVar11 != 0) {
            puVar3 = puVar7;
            puVar8 = (undefined1 *)((int)puVar7 + uVar5);
            do {
              puVar4 = (ushort *)((int)puVar3 + 1);
              *(undefined1 *)puVar3 = *puVar8;
              puVar3 = puVar4;
              puVar8 = puVar8 + 1;
            } while (puVar4 != (ushort *)(uVar11 + (int)puVar7));
            sVar10 = *(short *)(iVar9 + 8) - uVar1;
          }
        }
        else {
          uVar6 = (int)puVar7 - (int)puVar3 & 0xffff;
          __dest = (void *)CsrPmemAlloc(((uint)((uVar11 & 0x3f) != 0) +
                                        ((int)(uVar11 + 0x3f & (int)uVar11 >> 0x20) >> 6)) * 0x40);
          memcpy(__dest,*(void **)(iVar9 + 4),uVar6);
          memcpy((void *)((int)__dest + uVar6),(undefined1 *)((int)puVar7 + uVar5),
                 (uint)((int)puVar3 + (uVar11 - (int)puVar7)) & 0xffff);
          CsrPmemFree(*(undefined4 *)(iVar9 + 4));
          *(void **)(iVar9 + 4) = __dest;
          sVar10 = *(short *)(iVar9 + 8) - uVar1;
        }
        *(short *)(iVar9 + 8) = sVar10;
      }
      else {
        CsrPmemFree();
        *(undefined4 *)(iVar9 + 4) = 0;
        *(undefined2 *)(iVar9 + 8) = 0;
      }
      if (iVar2 == __stack_chk_guard) {
        CsrBtCmEirUpdateManufacturerDataReqSend(CSR_BT_CM_IFACEQUEUE,0,0);
        return;
      }
      goto LAB_0019b1d0;
    }
LAB_0019b0ce:
    CsrGeneralWarningWithInfo
              (&DAT_003157dc,0x104,0,"Service record not found",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_extended_inquiry_response.c"
               ,0x24d);
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_0019b1d0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
