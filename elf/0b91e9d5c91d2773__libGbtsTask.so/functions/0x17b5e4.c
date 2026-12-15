// 功能：实现 CsrBtHfXStateIndicatorActivationReqHandler：处理相关业务逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrBtHfHsSendCmDataReq、CsrSchedMessagePut，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHfXStateIndicatorActivationReqHandler
// 地址：0x17b5e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateIndicatorActivationReqHandler(undefined2 *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 *__s;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;

  iVar3 = __stack_chk_guard;
  iVar9 = *(int *)(param_1 + 8);
  iVar7 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
  if (*(char *)(iVar7 + 0xf) == '\x01') {
    if ((*(byte *)(iVar7 + 4) - 2 < 2) && (*(int *)(iVar7 + 0x24) != 0)) {
      iVar7 = *(int *)(param_1 + 8);
      iVar9 = (uint)*(byte *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8 + 0x2c) * 2
      ;
      __s = (undefined4 *)CsrPmemAlloc(iVar9 + 8U);
      memset(__s,0,iVar9 + 8U);
      *__s = 0x422b5441;
      *(undefined2 *)(__s + 1) = 0x4149;
      *(undefined1 *)((int)__s + 6) = 0x3d;
      if (iVar9 + 7 == 7) {
        iVar7 = 7;
      }
      else {
        uVar10 = iVar9 - 1U >> 1;
        puVar5 = __s;
        uVar6 = 8;
        do {
          bVar1 = *(byte *)(iVar7 + 8);
          if (uVar6 < iVar9 + 6U) {
            *(undefined1 *)(puVar5 + 2) = 0x2c;
          }
          else {
            *(undefined1 *)(puVar5 + 2) = 0xd;
          }
          uVar2 = uVar6 + 2;
          *(byte *)((int)puVar5 + 7) = (bVar1 & 1) + 0x30;
          if (uVar6 < iVar9 + 6U) {
            *(ushort *)(iVar7 + 8) = *(ushort *)(iVar7 + 8) >> 1;
          }
          puVar5 = (undefined4 *)((int)puVar5 + 2);
          uVar6 = uVar2;
        } while (uVar2 != (uVar10 + 5) * 2);
        iVar7 = uVar10 * 2 + 9;
      }
      *(undefined1 *)((int)__s + iVar7) = 0;
      iVar7 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
      if (*(int *)(iVar7 + 0x88) == 0) {
        *(undefined4 *)(iVar7 + 0x88) = 0x1b;
      }
      if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrBtHfHsSendCmDataReq(param_1,iVar9 + 7,__s);
      return;
    }
    puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
    uVar8 = *(undefined4 *)(iVar9 + 4);
    *puVar4 = 0x8030;
    puVar4[4] = 1;
    *(undefined4 *)(puVar4 + 2) = uVar8;
  }
  else {
    puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
    uVar8 = *(undefined4 *)(iVar9 + 4);
    *puVar4 = 0x8030;
    puVar4[4] = 3;
    *(undefined4 *)(puVar4 + 2) = uVar8;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e);
  return;
}
