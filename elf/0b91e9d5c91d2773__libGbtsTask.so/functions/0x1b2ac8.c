// 功能：实现 CsrBtCmRfcDataIndHandler：处理相关业务逻辑；调用 CsrCmnListSearch、CsrMblkDestroy、CsrMblkGetLength、CsrBtMblkConsumeToMemory、CsrPmemAlloc，操作全局量 LAB_001b2b32、LAB_001b2b24，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmRfcDataIndHandler
// 地址：0x1b2ac8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcDataIndHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  bool bVar10;
  uint local_28;
  int local_24;

  iVar7 = *param_1;
  local_24 = __stack_chk_guard;
  local_28 = *(ushort *)(iVar7 + 4) | 0x20000;
  iVar4 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&local_28);
  if (iVar4 == 0) {
LAB_001b2b32:
    CsrMblkDestroy(*(undefined4 *)(iVar7 + 8));
    goto LAB_001b2b24;
  }
  puVar8 = *(undefined2 **)(iVar4 + 0xc);
  if (*(int *)(iVar7 + 8) == 0) goto LAB_001b2b24;
  iVar4 = CsrMblkGetLength(*(int *)(iVar7 + 8));
  *(short *)(iVar7 + 6) = (short)iVar4;
  if (iVar4 == 0) goto LAB_001b2b32;
  uVar6 = *(uint *)(puVar8 + 0x12);
  iVar4 = *param_1;
  if (uVar6 == 0xc) {
    if (*(char *)(puVar8 + 0x1c) != '\0') {
      uVar1 = *puVar8;
      *(undefined1 *)(puVar8 + 0x1c) = 0;
      uVar2 = *(undefined2 *)(iVar4 + 6);
      uVar9 = *(undefined4 *)(puVar8 + 4);
      uVar5 = CsrBtMblkConsumeToMemory(iVar4 + 8);
      uVar3 = puVar8[0x73];
      puVar8 = (undefined2 *)CsrPmemAlloc(0x14);
      puVar8[4] = uVar2;
      *(undefined4 *)(puVar8 + 2) = uVar9;
      *(undefined4 *)(puVar8 + 6) = uVar5;
      puVar8[8] = uVar3;
      *puVar8 = 0x8008;
      CsrSchedMessagePut(uVar1,0x104,puVar8);
      goto LAB_001b2b24;
    }
LAB_001b2b3a:
    uVar6 = (uint)(ushort)puVar8[0x1e];
    if (*(int *)(puVar8 + uVar6 * 2 + 0x22) == 0) {
      *(int *)(puVar8 + uVar6 * 2 + 0x22) = iVar4;
      *param_1 = 0;
      if ((uVar6 + 1 & 0xffff) < 0x19) {
        puVar8[0x1e] = (short)(uVar6 + 1);
      }
      else {
        puVar8[0x1e] = 0;
      }
      goto LAB_001b2b24;
    }
  }
  else {
    bVar10 = 1 < uVar6;
    if (uVar6 != 2) {
      bVar10 = uVar6 != 5;
    }
    if (!bVar10 || (uVar6 == 2 || uVar6 == 6)) goto LAB_001b2b3a;
  }
  CsrMblkDestroy(*(undefined4 *)(iVar4 + 8));
LAB_001b2b24:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
