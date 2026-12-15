// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、memcpy、FUN_4186e0b6、QListData::dispose、QListData::move，根据条件分支处理。
// 名称：FUN_4188ad38
// 地址：0x4188ad38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188ad38(int *param_1,int param_2)

{
  Data *pDVar1;
  uint *__dest;
  uint uVar2;
  size_t __n;
  uint *puVar3;
  int iVar4;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    uVar2 = puVar3[2];
    pDVar1 = (Data *)QListData::detach((int)param_1);
    iVar4 = *param_1;
    __dest = (uint *)(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4);
    if ((puVar3 + uVar2 + 4 != __dest) &&
       (__n = *(int *)(iVar4 + 0xc) * 4 + *(int *)(iVar4 + 8) * -4, 0 < (int)__n)) {
      memcpy(__dest,puVar3 + uVar2 + 4,__n);
    }
    iVar4 = FUN_4186e0b6(pDVar1);
    if (iVar4 == 0) {
      QListData::dispose(pDVar1);
    }
  }
  QListData::move((int)param_1,param_2);
  return;
}
