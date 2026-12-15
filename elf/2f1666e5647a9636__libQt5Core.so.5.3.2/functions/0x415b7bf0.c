// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415ba714、QSystemSemaphore::setKey、FUN_414d7bdc、QSystemSemaphore::error、FUN_414dabe4，使用字符串 "QSharedMemoryPrivate::initKey"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_415b7bf0
// 地址：0x415b7bf0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415b7bf0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  QSystemSemaphore *this;
  undefined2 uVar5;
  undefined1 auStack_30 [4];
  char acStack_2c [4];
  undefined1 *local_28;
  undefined4 uStack_24;

  iVar1 = FUN_415ba714();
  if (iVar1 != 0) {
    this = (QSystemSemaphore *)(param_1 + 0x58);
    local_28 = QArrayData::shared_null;
    QSystemSemaphore::setKey(this,&local_28,1,0);
    FUN_414d7bdc(&local_28);
    QSystemSemaphore::setKey(this,param_1 + 0x48,1,0);
    iVar2 = QSystemSemaphore::error(this);
    if (iVar2 == 0) {
      local_28 = *(undefined1 **)(param_1 + 0x54);
      *(undefined1 **)(param_1 + 0x54) = QArrayData::shared_null;
      FUN_414d7bdc(&local_28);
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    else {
      FUN_414dabe4(&local_28,"QSharedMemoryPrivate::initKey");
      FUN_414f8bc8(auStack_30,local_28,uStack_24);
      uVar5 = 0xffff;
      QMetaObject::tr(acStack_2c,(char *)&QSharedMemory::staticMetaObject,0x4168bf54);
      QString::arg(&local_28,acStack_2c,auStack_30,0,CONCAT22(uVar5,0x20));
      puVar4 = *(undefined1 **)(param_1 + 0x54);
      *(undefined1 **)(param_1 + 0x54) = local_28;
      local_28 = puVar4;
      FUN_414d7bdc(&local_28);
      FUN_414d7bdc(acStack_2c);
      uVar3 = QSystemSemaphore::error(this);
      switch(uVar3) {
      case 1:
        uVar3 = 1;
        break;
      case 2:
        uVar3 = 3;
        break;
      case 3:
        uVar3 = 4;
        break;
      case 4:
        uVar3 = 5;
        break;
      case 5:
        uVar3 = 7;
        break;
      default:
        uVar3 = 8;
      }
      *(undefined4 *)(param_1 + 0x50) = uVar3;
      FUN_414d7bdc(auStack_30);
      iVar1 = 0;
    }
  }
  return iVar1;
}
