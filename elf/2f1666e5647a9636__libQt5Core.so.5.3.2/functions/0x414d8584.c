// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractAnimation::stop、QAbstractAnimation::setDirection、QAbstractAnimation::totalDuration、QObject::connect、QMetaObject::Connection::~Connection，使用字符串 "2finished()"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414d8584
// 地址：0x414d8584
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d8584(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_14;

  if ((*(QAbstractAnimation **)(param_1 + 100) != (QAbstractAnimation *)0x0) &&
     (*(int *)(param_1 + 0x40) != 0)) {
    uStack_14 = param_4;
    QAbstractAnimation::stop(*(QAbstractAnimation **)(param_1 + 100));
    QAbstractAnimation::setDirection
              (*(QAbstractAnimation **)(param_1 + 100),*(undefined4 *)(param_1 + 0x44));
    iVar1 = QAbstractAnimation::totalDuration(*(QAbstractAnimation **)(param_1 + 100));
    if (iVar1 == -1) {
      QObject::connect((QObject *)&uStack_14,*(undefined4 *)(param_1 + 100),"2finished()",
                       *(undefined4 *)(param_1 + 4),"1_q_uncontrolledAnimationFinished()",0,param_3)
      ;
      QMetaObject::Connection::~Connection((Connection *)&uStack_14);
    }
    QAbstractAnimation::start(*(QAbstractAnimation **)(param_1 + 100),0);
    if ((param_2 == 0) && (*(int *)(param_1 + 0x40) == 1)) {
      QAbstractAnimation::pause();
    }
  }
  return;
}
