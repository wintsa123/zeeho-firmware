// 功能：实现 load：查询、读取或获取所需数据；调用 QVariant::load、clear、QMetaType::type、QDataStream::setStatus、FUN_414d7bbc，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_4168be20，根据条件分支处理。
// 名称：load
// 地址：0x415b3df8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::load(QDataStream&) */

void __thiscall QVariant::load(QVariant *this,QDataStream *param_1)

{
  void *pvVar1;
  char *extraout_r1;
  int iVar2;
  uint uVar3;
  signed local_31;
  uint local_30;
  undefined *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  clear(this);
  QDataStream::operator>>(param_1,(int *)&local_30);
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 < 7) {
    if (0x23 < local_30) {
      return;
    }
    local_30 = (uint)(ushort)(&DAT_4168be20)[local_30];
  }
  else if (iVar2 < 0xd) {
    if (local_30 == 0x7f) {
      local_30 = 0x400;
    }
    else if (local_30 < 0x80) {
      if (local_30 == 0x4b) {
        local_30 = 0x79;
      }
      else if (local_30 - 0x4c < 0xb) {
        local_30 = local_30 - 1;
      }
    }
    else if (local_30 != 0x400) {
      local_30 = local_30 - 0x61;
    }
  }
  local_31 = (signed)0x0;
  if (7 < iVar2) {
    QDataStream::operator>>(param_1,&local_31);
  }
  if (local_30 == 0x400) {
    local_2c = QArrayData::shared_null;
    ::operator>>(param_1,(QByteArray *)&local_2c);
    local_30 = QMetaType::type((QMetaType *)(local_2c + *(int *)(local_2c + 0xc)),extraout_r1);
    if (local_30 == 0) {
      QDataStream::setStatus(param_1,2);
      FUN_414d7bbc((QByteArray *)&local_2c);
      return;
    }
    FUN_414d7bbc((QByteArray *)&local_2c);
  }
  create(this,local_30,(void *)0x0);
  this[0xb] = (QVariant)((byte)this[0xb] & 0x7f | (char)local_31 << 7);
  uVar3 = *(uint *)(this + 8);
  if ((uVar3 & 0x3fffffff) == 0) {
    if (*(int *)(param_1 + 0x10) < 0xd) {
      local_2c = QArrayData::shared_null;
      ::operator>>(param_1,(QString *)&local_2c);
      FUN_414d7bdc((QString *)&local_2c);
    }
    this[0xb] = (QVariant)((byte)this[0xb] | 0x80);
  }
  else {
    pvVar1 = (void *)constData(this);
    iVar2 = QMetaType::load(param_1,uVar3 & 0x3fffffff,pvVar1);
    if (iVar2 == 0) {
      QDataStream::setStatus(param_1,2);
      local_2c = (undefined *)0x1;
      uStack_28 = 0x773;
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qvariant.cpp"
      ;
      local_20 = "void QVariant::load(QDataStream&)";
      local_1c = "default";
      QMessageLogger::warning
                ((char *)&local_2c,"QVariant::load: unable to load type %d.",
                 *(uint *)(this + 8) & 0x3fffffff);
    }
  }
  return;
}
