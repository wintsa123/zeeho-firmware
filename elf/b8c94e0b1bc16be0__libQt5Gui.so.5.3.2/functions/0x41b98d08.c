// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QPen::detach、operator_new、DataMemoryBarrier、QBrush::QBrush、FUN_41b7c9a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：detach
// 地址：0x41b98d08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::detach() */

void __thiscall QPen::detach(QPen *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *pvVar6;

  if (**(int **)this != 1) {
    puVar1 = operator_new(0x28);
    puVar5 = *(undefined4 **)this;
    DataMemoryBarrier(0x1f);
    DataMemoryBarrier(0x1f);
    *puVar1 = *puVar5;
    puVar1[1] = puVar5[1];
    QBrush::QBrush((QBrush *)(puVar1 + 2),(QBrush *)(puVar5 + 2));
    puVar1[3] = puVar5[3];
    puVar1[4] = puVar5[4];
    puVar1[5] = puVar5[5];
    FUN_41b7c9a4(puVar1 + 6,puVar5 + 6);
    uVar4 = puVar5[7];
    uVar2 = *(undefined4 *)this;
    puVar1[8] = puVar5[8];
    puVar1[7] = uVar4;
    *(byte *)(puVar1 + 9) = *(byte *)(puVar1 + 9) & 0xfc | *(byte *)(puVar5 + 9) & 3;
    iVar3 = FUN_41ad7834(uVar2);
    if ((iVar3 == 0) && (pvVar6 = *(void **)this, pvVar6 != (void *)0x0)) {
      FUN_41b995d4(pvVar6);
      operator_delete(pvVar6);
    }
    *(undefined4 **)this = puVar1;
    *puVar1 = 1;
  }
  return;
}
