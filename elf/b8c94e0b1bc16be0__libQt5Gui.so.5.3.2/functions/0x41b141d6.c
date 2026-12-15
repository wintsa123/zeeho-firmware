// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 realloc、operator_new、FUN_41b17334，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b141d6
// 地址：0x41b141d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 * FUN_41b141d6(int param_1,undefined2 *param_2,QString *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined2 *puVar5;
  int iVar6;

  iVar6 = 0;
  do {
    uVar2 = *(uint *)(param_1 + 4);
    if ((int)uVar2 <= iVar6) {
      if (param_4 == 0) {
        puVar5 = (undefined2 *)0x0;
      }
      else {
        if ((uVar2 & 7) == 0) {
          pvVar4 = realloc(*(void **)(param_1 + 8),(uVar2 + 8 & 0xfffffff8) << 2);
          *(void **)(param_1 + 8) = pvVar4;
        }
        puVar5 = operator_new(0x14);
        bVar1 = *(byte *)(param_2 + 1);
        *puVar5 = *param_2;
        *(byte *)(puVar5 + 1) = *(byte *)(puVar5 + 1) & 0xc0 | bVar1 & 0x3f;
        *(undefined4 *)(puVar5 + 2) = 0;
        *(undefined4 *)(puVar5 + 4) = 0;
        *(undefined4 **)(puVar5 + 6) = &QArrayData::shared_null;
        QString::operator=((QString *)(puVar5 + 6),param_3);
        *(undefined2 **)(*(int *)(param_1 + 8) + iVar6 * 4) = puVar5;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
      return puVar5;
    }
    puVar5 = *(undefined2 **)(*(int *)(param_1 + 8) + iVar6 * 4);
    if ((*(int *)(*(int *)param_3 + 4) == 0) || (*(int *)(*(int *)(puVar5 + 6) + 4) == 0)) {
      iVar3 = FUN_41b17334(puVar5,param_2);
      if (iVar3 != 0) {
        return puVar5;
      }
    }
    else {
      iVar3 = operator==((QString *)(puVar5 + 6),param_3);
      if (iVar3 != 0) {
        return *(undefined2 **)(*(int *)(param_1 + 8) + iVar6 * 4);
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
