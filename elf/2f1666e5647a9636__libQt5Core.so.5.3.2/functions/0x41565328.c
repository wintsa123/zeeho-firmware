// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QUrl::detach、operator_new、FUN_414d5462、FUN_414d552c、FUN_41566958，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：detach
// 地址：0x41565328
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::detach() */

void __thiscall QUrl::detach(QUrl *this)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;

  piVar5 = *(int **)this;
  if (piVar5 == (int *)0x0) {
    puVar2 = operator_new(0x2c);
    *puVar2 = 1;
    puVar2[1] = 0xffffffff;
    *(undefined2 *)(puVar2 + 10) = 0;
    *(undefined4 **)this = puVar2;
    puVar2[2] = QArrayData::shared_null;
    puVar2[3] = QArrayData::shared_null;
    puVar2[4] = QArrayData::shared_null;
    puVar2[5] = QArrayData::shared_null;
    puVar2[6] = QArrayData::shared_null;
    puVar2[7] = QArrayData::shared_null;
    puVar2[8] = QArrayData::shared_null;
    puVar2[9] = 0;
  }
  else if (*piVar5 != 1) {
    puVar3 = operator_new(0x2c);
    iVar4 = *(int *)this;
    *puVar3 = 1;
    puVar3[1] = *(undefined4 *)(iVar4 + 4);
    puVar3[2] = *(undefined4 *)(iVar4 + 8);
    FUN_414d5462();
    puVar3[3] = *(undefined4 *)(iVar4 + 0xc);
    FUN_414d5462();
    puVar3[4] = *(undefined4 *)(iVar4 + 0x10);
    FUN_414d5462();
    puVar3[5] = *(undefined4 *)(iVar4 + 0x14);
    FUN_414d5462();
    puVar3[6] = *(undefined4 *)(iVar4 + 0x18);
    FUN_414d5462();
    puVar3[7] = *(undefined4 *)(iVar4 + 0x1c);
    FUN_414d5462();
    puVar3[8] = *(undefined4 *)(iVar4 + 0x20);
    FUN_414d5462();
    puVar2 = (undefined4 *)0x0;
    if (*(int *)(iVar4 + 0x24) != 0) {
      puVar2 = operator_new(0xc);
      puVar6 = *(undefined4 **)(iVar4 + 0x24);
      *puVar2 = *puVar6;
      FUN_414d5462();
      puVar2[1] = puVar6[1];
      puVar2[2] = puVar6[2];
    }
    uVar1 = *(undefined2 *)(iVar4 + 0x28);
    puVar3[9] = puVar2;
    *(undefined4 **)this = puVar3;
    *(undefined2 *)(puVar3 + 10) = uVar1;
    iVar4 = FUN_414d552c(piVar5);
    if (iVar4 == 0) {
      FUN_41566958(piVar5);
      operator_delete(piVar5);
      return;
    }
  }
  return;
}
