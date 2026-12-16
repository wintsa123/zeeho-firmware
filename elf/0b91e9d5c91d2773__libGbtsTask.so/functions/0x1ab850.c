// 功能：实现 CsrBtCmL2caDataReadIndHandler：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrMblkDestroy、CsrMblkJoinChain、L2CA_DataReadRsp、L2CA_BusyReq，操作全局量 LAB_001ab8be、LAB_001ab988，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caDataReadIndHandler
// 地址：0x1ab850
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caDataReadIndHandler(int *param_1)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  int iVar7;
  uint local_20;
  int local_1c;

  iVar7 = *param_1;
  local_1c = __stack_chk_guard;
  local_20 = *(ushort *)(iVar7 + 4) | 0x10000;
  iVar4 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,&local_20);
  if ((iVar4 == 0) || (puVar6 = *(undefined2 **)(iVar4 + 0xc), puVar6 == (undefined2 *)0x0)) {
    CsrMblkDestroy(*(undefined4 *)(iVar7 + 0xc));
    *(undefined4 *)(iVar7 + 0xc) = 0;
    goto LAB_001ab8be;
  }
  iVar4 = *(int *)(iVar7 + 0x10);
  if (iVar4 == 0x812) {
LAB_001ab988:
    uVar5 = CsrMblkJoinChain(*(undefined4 *)(iVar7 + 0xc));
    iVar4 = *(int *)(iVar7 + 0x10);
    *(undefined4 *)(puVar6 + 10) = uVar5;
    if (iVar4 == 0) {
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 *)(iVar7 + 0xc) = uVar5;
      *(undefined4 *)(puVar6 + 10) = 0;
LAB_001ab8d2:
      iVar4 = *(int *)(puVar6 + 2);
      if (iVar4 - 0x11U < 3 || (iVar4 == 0x19 || iVar4 == 0xf)) {
        iVar4 = *param_1;
        if ((puVar6[0x12] == 0) || (*(int *)(puVar6 + 0xc) != 0)) {
          sVar1 = puVar6[0xe];
          puVar6[0xe] = sVar1 + 1U;
          if (*(char *)(puVar6 + 0x17) != '\0') {
            sVar2 = *(short *)(iVar4 + 0x14);
            if (((ushort)(sVar1 + 1U) < (ushort)puVar6[0xf]) && (puVar6[0x10] == 0)) {
              L2CA_DataReadRsp(*(undefined2 *)(iVar4 + 4));
            }
            else {
              puVar6[0x10] = puVar6[0x10] + 1;
              puVar6[0x11] = sVar2 + puVar6[0x11];
            }
            if ((*(char *)(puVar6 + 0x13) == '\0') &&
               (((ushort)puVar6[0xf] <= (ushort)puVar6[0xe] || (puVar6[0x10] != 0)))) {
              *(undefined1 *)(puVar6 + 0x13) = 1;
              L2CA_BusyReq(*(undefined2 *)(iVar4 + 4));
            }
          }
          CsrMessageQueuePush(puVar6 + 0xc,5,iVar4);
          sVar1 = puVar6[0x12];
          *param_1 = 0;
          if (sVar1 != 0) {
            CsrBtCmL2caRestoreRxQueue(param_1,puVar6);
          }
        }
        else {
          uVar3 = *(ushort *)(iVar4 + 4);
          puVar6[0x12] = puVar6[0x12] + -1;
          FUN_001ab704(*puVar6,uVar3 | 0x10000,*(undefined4 *)(iVar4 + 0xc),puVar6[0x38]);
          *(undefined4 *)(iVar4 + 0xc) = 0;
          if (*(char *)(puVar6 + 0x17) != '\0') {
            L2CA_DataReadRsp(*(undefined2 *)(iVar4 + 4),*(undefined2 *)(iVar4 + 0x14));
          }
        }
      }
      else {
        L2CA_DataReadRsp(puVar6[8],*(undefined2 *)(iVar7 + 0x14));
        CsrMblkDestroy(*(undefined4 *)(iVar7 + 0xc));
        *(undefined4 *)(iVar7 + 0xc) = 0;
      }
      goto LAB_001ab8be;
    }
    *(undefined4 *)(iVar7 + 0xc) = 0;
  }
  else {
    if (*(int *)(puVar6 + 10) == 0) {
      if (iVar4 != 0) {
        CsrMblkDestroy(*(undefined4 *)(iVar7 + 0xc));
        *(undefined4 *)(iVar7 + 0xc) = 0;
        goto LAB_001ab8be;
      }
      goto LAB_001ab8d2;
    }
    if (iVar4 == 0) goto LAB_001ab988;
    CsrMblkDestroy(*(int *)(puVar6 + 10));
    *(undefined4 *)(puVar6 + 10) = 0;
    if (*(int *)(iVar7 + 0xc) != 0) {
      CsrMblkDestroy();
      *(undefined4 *)(iVar7 + 0xc) = 0;
    }
  }
  L2CA_DataReadRsp(puVar6[8],*(undefined2 *)(iVar7 + 0x14));
LAB_001ab8be:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
