// 功能：实现 CsrBtHfXStateConfigAudioReqHandler：处理相关业务逻辑；调用 CsrBtHfSetCurrentConnIndexFromConnId、CsrBtHfSendConfirmMessage、__stack_chk_fail、CsrPmemFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHfXStateConfigAudioReqHandler
// 地址：0x179c28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateConfigAudioReqHandler(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar3 = __stack_chk_guard;
  iVar9 = *(int *)(param_1 + 0x10);
  if ((*(char *)(param_1 + 0xc) == '\x01') && (*(int *)(iVar9 + 4) != -1)) {
    iVar6 = CsrBtHfSetCurrentConnIndexFromConnId();
    if ((((iVar6 != 0) &&
         (iVar6 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8,
         *(char *)(iVar6 + 0xf) == '\x01')) && (*(char *)(iVar9 + 8) == '\x01')) &&
       (puVar7 = *(undefined2 **)(iVar9 + 0xc), *(short *)(iVar6 + 0x10) == -1)) {
      uVar5 = *(undefined4 *)(puVar7 + 2);
      uVar4 = *(undefined4 *)(puVar7 + 4);
      uVar2 = puVar7[6];
      *(undefined2 *)(iVar6 + 0xa8) = *puVar7;
      uVar1 = puVar7[7];
      *(undefined4 *)(iVar6 + 0xac) = uVar5;
      *(undefined4 *)(iVar6 + 0xb0) = uVar4;
      *(undefined2 *)(iVar6 + 0xb4) = uVar2;
      *(undefined2 *)(iVar6 + 0xb6) = uVar1;
      *(undefined1 *)(iVar6 + 0xb8) = *(undefined1 *)(puVar7 + 8);
    }
  }
  else if (*(char *)(iVar9 + 8) == '\x01') {
    puVar7 = *(undefined2 **)(iVar9 + 0xc);
    uVar4 = *(undefined4 *)(puVar7 + 2);
    uVar5 = *(undefined4 *)(puVar7 + 4);
    uVar1 = puVar7[6];
    *(undefined2 *)(param_1 + 0x4c) = *puVar7;
    uVar2 = puVar7[7];
    *(undefined4 *)(param_1 + 0x50) = uVar4;
    *(undefined4 *)(param_1 + 0x54) = uVar5;
    *(undefined2 *)(param_1 + 0x58) = uVar1;
    *(undefined2 *)(param_1 + 0x5a) = uVar2;
    *(undefined1 *)(param_1 + 0x5c) = *(undefined1 *)(puVar7 + 8);
    if ((*(int *)(iVar9 + 4) == -1) &&
       ((uint)*(byte *)(param_1 + 0x43) + (uint)*(byte *)(param_1 + 0x42) != 0)) {
      iVar6 = 0;
      iVar10 = 0;
      do {
        iVar8 = *(int *)(param_1 + 0x20) + iVar6;
        if (*(short *)(iVar8 + 0x10) == -1) {
          uVar5 = *(undefined4 *)(puVar7 + 2);
          uVar4 = *(undefined4 *)(puVar7 + 4);
          *(undefined2 *)(iVar8 + 0xa8) = *puVar7;
          uVar2 = puVar7[6];
          *(undefined4 *)(iVar8 + 0xac) = uVar5;
          uVar1 = puVar7[7];
          *(undefined4 *)(iVar8 + 0xb0) = uVar4;
          *(undefined2 *)(iVar8 + 0xb4) = uVar2;
          *(undefined2 *)(iVar8 + 0xb6) = uVar1;
          *(undefined1 *)(iVar8 + 0xb8) = *(undefined1 *)(puVar7 + 8);
        }
        else {
          *(undefined1 *)(iVar8 + 0xbc) = 1;
        }
        iVar10 = iVar10 + 1;
        iVar6 = iVar6 + 0xe8;
      } while (iVar10 < (int)((uint)*(byte *)(param_1 + 0x42) + (uint)*(byte *)(param_1 + 0x43)));
    }
  }
  CsrBtHfSendConfirmMessage(param_1,0x8003);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar9 + 0xc));
  return;
}
