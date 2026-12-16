// 功能：实现 deviceReady：处理相关业务逻辑；调用 QMagicsoundAudioInput::deviceReady、QMetaObject::cast、InputPrivate::trigger、read、checkBytesReady，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：deviceReady
// 地址：0x1a3c8
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::deviceReady() */

undefined4 __thiscall QMagicsoundAudioInput::deviceReady(QMagicsoundAudioInput *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  if (*(int *)(this + 0x14) - 1U < 2) {
    uVar2 = 0;
  }
  else {
    if (this[0x25] == (QMagicsoundAudioInput)0x0) {
      QMetaObject::cast((QObject *)&InputPrivate::staticMetaObject);
      InputPrivate::trigger();
    }
    else {
      read((char *)this,(longlong)*(int *)(this + 0x2c));
    }
    uVar2 = checkBytesReady(this);
    *(undefined4 *)(this + 0x28) = uVar2;
    if (*(int *)(this + 0x34) != 0) {
      uVar3 = QTime::elapsed();
      iVar7 = *(int *)(this + 0x4c) +
              ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(this + 0x48),uVar3);
      uVar4 = *(uint *)(this + 0x34);
      bVar8 = uVar4 < *(uint *)(this + 0x48) + uVar3;
      iVar1 = (int)uVar4 >> 0x1f;
      if ((int)((iVar1 - iVar7) - (uint)bVar8) < 0 !=
          (SBORROW4(iVar1,iVar7) != SBORROW4(iVar1 - iVar7,(uint)bVar8))) {
        QAbstractAudioInput::notify();
        uVar3 = QTime::elapsed();
        uVar5 = *(uint *)(this + 0x48);
        uVar4 = *(uint *)(this + 0x34);
        uVar6 = uVar5 + uVar3;
        *(uint *)(this + 0x48) = uVar6 - uVar4;
        *(uint *)(this + 0x4c) =
             ((*(int *)(this + 0x4c) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3)) -
             ((int)uVar4 >> 0x1f)) - (uint)(uVar6 < uVar4);
        QTime::restart();
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}
