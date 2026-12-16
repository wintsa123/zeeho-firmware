// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 VectorSignedToFloat、QString::resize、FUN_41b172fc、FUN_41b30030、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2dc3e
// 地址：0x41b2dc3e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2dc3e(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *__dest;
  int iVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  uint *local_24;
  int *local_20;
  int local_1c;

  if ((*(char *)(param_1 + 0x50) == '\0') && (0x18000 < (uint)(*(int *)(param_1 + 0x48) * 2))) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x44) + 8);
    uVar2 = uVar1 & 0x7fffffff;
    if ((uVar1 & 0x7fffffff) != 0) {
      uVar2 = uVar2 - 1;
    }
    dVar6 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(param_1 + 0x44) + 4),
                                        (byte)(in_fpscr >> 0x16) & 3);
    dVar5 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    if (dVar5 * 0.9 <= dVar6) {
      iVar4 = 0;
      local_24 = &QArrayData::shared_null;
      local_20 = param_3;
      local_1c = param_4;
      QString::resize((int)&local_24);
      FUN_41b172fc((QString *)&local_24);
      __dest = (void *)((int)local_24 + local_24[3]);
      FUN_41b30030(&local_20,param_1 + 0x98);
      while (local_1c != 0) {
        iVar3 = *local_20 + local_1c * 0x20;
        memcpy(__dest,(void *)(*(int *)(param_1 + 0x44) +
                              *(int *)(*(int *)(param_1 + 0x44) + 0xc) + *(int *)(iVar3 + 0x18) * 2)
               ,*(int *)(iVar3 + 0x14) << 1);
        iVar3 = *local_20 + local_1c * 0x20;
        *(int *)(iVar3 + 0x18) = iVar4;
        iVar3 = *(int *)(iVar3 + 0x14);
        iVar4 = iVar4 + iVar3;
        __dest = (void *)((int)__dest + iVar3 * 2);
        FUN_41b30256(&local_20);
      }
      QString::resize((int)&local_24);
      if ((1 < *local_24) || (local_24[1] + 1 < (local_24[2] & 0x7fffffff))) {
        QString::reallocData((uint)&local_24,(bool)((char)local_24[1] + '\x01'));
      }
      if (*(char *)((int)local_24 + 0xb) < '\0') {
        *(byte *)((int)local_24 + 0xb) = *(byte *)((int)local_24 + 0xb) & 0x7f;
      }
      QString::operator=((QString *)(param_1 + 0x44),(QString *)&local_24);
      *(undefined4 *)(param_1 + 0x48) = 0;
      FUN_41ad6ade((QString *)&local_24);
    }
  }
  return;
}
