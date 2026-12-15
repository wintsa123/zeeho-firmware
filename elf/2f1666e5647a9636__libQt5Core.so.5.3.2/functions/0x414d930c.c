// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d8e6e、FUN_414d8e5e、QAbstractAnimation::loopCount、FUN_414d97d8、FUN_414d984c，使用字符串 "2finished()"，根据条件分支处理，包含循环遍历。
// 名称：FUN_414d930c
// 地址：0x414d930c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d930c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  QHashData *this;
  int iVar4;
  int iVar5;
  QAbstractAnimation *local_30;
  undefined4 local_2c [2];

  for (iVar5 = 0; iVar2 = FUN_414d8e6e(param_1 + 0x60), iVar5 < iVar2; iVar5 = iVar5 + 1) {
    puVar3 = (undefined4 *)FUN_414d8e5e(param_1 + 0x60,iVar5);
    local_30 = (QAbstractAnimation *)*puVar3;
    iVar2 = (**(code **)(*(int *)local_30 + 0x30))();
    if ((iVar2 == -1) || (iVar2 = QAbstractAnimation::loopCount(local_30), iVar2 < 0)) {
      iVar2 = param_1 + 100;
      FUN_414d97d8(iVar2);
      puVar3 = (undefined4 *)FUN_414d984c(iVar2,&local_30,(Connection *)local_2c);
      this = (QHashData *)*puVar3;
      if (this == *(QHashData **)(param_1 + 100)) {
        if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
          QHashData::rehash(this,*(short *)(this + 0x16) + 1);
          puVar3 = (undefined4 *)FUN_414d984c(iVar2,&local_30,(Connection *)local_2c);
        }
        uVar1 = local_2c[0];
        this = (QHashData *)QHashData::allocateNode(*(QHashData **)(param_1 + 100),4);
        iVar2 = *(int *)(param_1 + 100);
        *(undefined4 *)this = *puVar3;
        *(undefined4 *)(this + 4) = uVar1;
        *(QAbstractAnimation **)(this + 8) = local_30;
        *(undefined4 *)(this + 0xc) = 0;
        iVar4 = *(int *)(iVar2 + 0xc);
        *puVar3 = this;
        *(int *)(iVar2 + 0xc) = iVar4 + 1;
      }
      *(undefined4 *)(this + 0xc) = 0xffffffff;
      QObject::connect((QObject *)local_2c,local_30,"2finished()",*(undefined4 *)(param_1 + 4),
                       "1_q_uncontrolledAnimationFinished()",0);
      QMetaObject::Connection::~Connection((Connection *)local_2c);
    }
  }
  return;
}
