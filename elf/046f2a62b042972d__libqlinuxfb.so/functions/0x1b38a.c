// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::prepend、FUN_0001bb4c、QPlatformBackingStore::window、QPlatformWindow::window、QListData::detach，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b38a
// 地址：0x1b38a
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001b38a(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  Data *pDVar3;
  uint *__dest;
  undefined4 uVar4;
  uint uVar5;
  size_t __n;
  int iVar6;
  uint *puVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  undefined1 auStack_30 [20];

  if (*(uint *)param_1[4] < 2) {
    piVar1 = (int *)QListData::prepend();
    *piVar1 = (int)param_2;
  }
  else {
    piVar1 = (int *)FUN_0001bb4c(param_1 + 4,0,1);
    *piVar1 = (int)param_2;
  }
  if (*(int *)(param_1[0x18] + 0xc) != *(int *)(param_1[0x18] + 8)) {
    iVar8 = 0;
    while( true ) {
      iVar6 = param_1[0x18];
      if (*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8) <= iVar8) break;
      iVar10 = *(int *)(iVar6 + (*(int *)(iVar6 + 8) + iVar8) * 4 + 0x10);
      iVar6 = QPlatformBackingStore::window();
      iVar2 = QPlatformWindow::window();
      if (iVar6 == iVar2) {
        puVar7 = (uint *)param_1[0x18];
        param_2[3] = iVar10;
        uVar5 = puVar7[2];
        if (iVar8 < (int)(puVar7[3] - uVar5)) {
          if (1 < *puVar7) {
            pDVar3 = (Data *)QListData::detach((int)(param_1 + 0x18));
            iVar8 = param_1[0x18];
            __dest = (uint *)(iVar8 + 0x10 + *(int *)(iVar8 + 8) * 4);
            if ((puVar7 + uVar5 + 4 != __dest) &&
               (__n = *(int *)(iVar8 + 0xc) * 4 + *(int *)(iVar8 + 8) * -4, 0 < (int)__n)) {
              memcpy(__dest,puVar7 + uVar5 + 4,__n);
            }
            iVar8 = FUN_0001acb6(pDVar3);
            if (iVar8 == 0) {
              QListData::dispose(pDVar3);
            }
          }
          QListData::remove((int)(param_1 + 0x18));
        }
        break;
      }
      iVar8 = iVar8 + 1;
    }
  }
  *(undefined1 *)(param_1 + 0x19) = 0;
  pcVar9 = *(code **)(*param_1 + 0x5c);
  (**(code **)(*param_2 + 0x10))(auStack_30,param_2);
  (*pcVar9)(param_1,auStack_30);
  uVar4 = FUN_0001b31c(param_1);
  QWindowSystemInterface::handleWindowActivated(uVar4,7);
  (**(code **)(*param_1 + 0x58))(param_1,uVar4);
  return;
}
