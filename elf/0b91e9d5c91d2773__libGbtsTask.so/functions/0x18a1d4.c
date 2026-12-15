// 功能：实现 CsrBtScRegisterReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrBtCmScDmRegisterReq、__stack_chk_fail，操作全局量 LAB_0018a266、LAB_0018a21e，根据条件分支处理，包含循环遍历。
// 名称：CsrBtScRegisterReqHandler
// 地址：0x18a1d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScRegisterReqHandler(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  ushort *puVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  ushort *puVar11;
  int iVar12;

  iVar5 = __stack_chk_guard;
  iVar12 = *(int *)(param_1 + 0x20);
  if (*(short *)(iVar12 + 2) == 3) {
    puVar11 = *(ushort **)(param_1 + 0x34);
    if (puVar11 == (ushort *)0x0) {
      puVar6 = (undefined2 *)CsrPmemAlloc(0xa8);
      *(undefined2 **)(param_1 + 0x34) = puVar6;
      goto LAB_0018a266;
    }
  }
  else {
    puVar11 = *(ushort **)(param_1 + 0x38);
    if (*(ushort **)(param_1 + 0x38) == (ushort *)0x0) {
      puVar6 = (undefined2 *)CsrPmemAlloc(0xa8);
      *(undefined2 **)(param_1 + 0x38) = puVar6;
      goto LAB_0018a266;
    }
  }
  while( true ) {
    if (*puVar11 < 0x14) {
      iVar8 = 0;
      puVar7 = puVar11;
      do {
        if ((char)puVar7[4] == '\0') {
          *puVar11 = *puVar11 + 1;
          puVar11 = puVar11 + (iVar8 + 1) * 4;
          goto LAB_0018a21e;
        }
        iVar8 = iVar8 + 1;
        puVar7 = puVar7 + 4;
      } while (iVar8 != 0x14);
    }
    if (*(ushort **)(puVar11 + 2) == (ushort *)0x0) break;
    puVar11 = *(ushort **)(puVar11 + 2);
  }
  puVar6 = (undefined2 *)CsrPmemAlloc(0xa8);
  *(undefined2 **)(puVar11 + 2) = puVar6;
LAB_0018a266:
  *(undefined4 *)(puVar6 + 2) = 0;
  *puVar6 = 1;
  puVar9 = puVar6;
  do {
    *(undefined1 *)(puVar9 + 4) = 0;
    puVar10 = puVar9 + 4;
    puVar9[5] = 0;
    puVar9[6] = 0;
    puVar9 = puVar10;
  } while (puVar10 != puVar6 + 0x50);
  puVar11 = puVar6 + 4;
LAB_0018a21e:
  uVar1 = *(ushort *)(iVar12 + 4);
  uVar2 = *(ushort *)(iVar12 + 6);
  *(undefined1 *)puVar11 = 1;
  uVar3 = *(ushort *)(iVar12 + 10);
  uVar4 = *(undefined2 *)(iVar12 + 2);
  puVar11[2] = uVar1;
  puVar11[3] = uVar3;
  puVar11[1] = uVar2;
  CsrBtCmScDmRegisterReq(uVar4,*(undefined2 *)(iVar12 + 4),*(undefined1 *)(iVar12 + 8),uVar3,0);
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
