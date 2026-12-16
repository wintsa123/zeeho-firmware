// 功能：实现 connectNotify：初始化、分配或创建对象并建立所需关联；调用 QBuffer::connectNotify、DataMemoryBarrier、__cxa_guard_acquire、QMetaMethod::fromSignalImpl、__cxa_guard_release，操作全局量 DAT_4178d604、DAT_4178d608，根据条件分支处理，读写参数对象字段。
// 名称：connectNotify
// 地址：0x4154ef70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::connectNotify(QMetaMethod const&) */

void QBuffer::connectNotify(QMetaMethod *param_1)

{
  int iVar1;
  int *in_r1;
  code *in_r2;
  uint in_r3;
  uint uVar2;
  code *local_20;
  uint uStack_1c;

  uVar2 = (uint)DAT_4178d604;
  DataMemoryBarrier(0x1b);
  local_20 = in_r2;
  uStack_1c = in_r3;
  if (((DAT_4178d604 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_4178d604), iVar1 != 0)) {
    local_20 = QIODevice::readyRead;
    uStack_1c = uVar2 & 1;
    QMetaMethod::fromSignalImpl
              ((QMetaMethod *)&DAT_4178d608,(QMetaObject *)&QIODevice::staticMetaObject,&local_20);
    __cxa_guard_release(&DAT_4178d604);
  }
  uVar2 = (uint)DAT_4178d610;
  DataMemoryBarrier(0x1b);
  if (((DAT_4178d610 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_4178d610), iVar1 != 0)) {
    local_20 = QIODevice::bytesWritten;
    uStack_1c = uVar2 & 1;
    QMetaMethod::fromSignalImpl
              ((QMetaMethod *)&DAT_4178d614,(QMetaObject *)&QIODevice::staticMetaObject,&local_20);
    __cxa_guard_release(&DAT_4178d610);
  }
  if (((*in_r1 == DAT_4178d608) && (in_r1[1] == DAT_4178d60c)) ||
     ((*in_r1 == DAT_4178d614 && (in_r1[1] == DAT_4178d618)))) {
    *(int *)(*(int *)(param_1 + 4) + 0x90) = *(int *)(*(int *)(param_1 + 4) + 0x90) + 1;
  }
  return;
}
