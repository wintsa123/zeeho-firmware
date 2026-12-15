// 功能：实现 deviceReady：处理相关业务逻辑；调用 QMagicsoundAudioOutput::deviceReady、setError、QIODevice::read、write、close，操作全局量 LAB_000193fa、LAB_00019380，根据条件分支处理，包含循环遍历。
// 名称：deviceReady
// 地址：0x192dc
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::deviceReady() */

undefined4 __thiscall QMagicsoundAudioOutput::deviceReady(QMagicsoundAudioOutput *this)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  code *pcVar10;
  bool bVar11;
  longlong lVar12;
  longlong lVar13;

  if (*(int *)(this + 0x14) - 1U < 2) {
    return 0;
  }
  if (this[0x1d] == (QMagicsoundAudioOutput)0x0) {
    pcVar10 = *(code **)(*(int *)this + 0x48);
LAB_000193fa:
    iVar8 = (*pcVar10)(this);
    *(int *)(this + 0x20) = iVar8;
    if (iVar8 <= *(int *)(this + 0x24) - *(int *)(this + 0x28)) goto LAB_00019380;
    if (*(int *)(this + 0x14) == 3) {
      return 1;
    }
    setError(this,3);
    uVar1 = 3;
  }
  else {
    iVar8 = *(int *)(this + 0x20);
    if (iVar8 == 0) {
      uVar1 = (**(code **)(*(int *)this + 0x48))();
      *(undefined4 *)(this + 0x20) = uVar1;
      return 0;
    }
    iVar7 = *(int *)(this + 0x28);
    if (*(int *)(this + 0x24) <= iVar8) {
      iVar8 = *(int *)(this + 0x24);
    }
    if (iVar8 - iVar7 < 0) {
      uVar2 = QIODevice::read(*(char **)(this + 8),(longlong)iVar8);
    }
    else {
      uVar3 = 0;
      do {
        iVar4 = QIODevice::read(*(char **)(this + 8),(longlong)(int)(iVar8 - uVar3));
        uVar2 = uVar3 + iVar4;
        if (iVar4 == 0) {
          uVar2 = uVar3;
          break;
        }
        uVar3 = uVar2;
      } while ((int)uVar2 <= iVar8 - iVar7);
    }
    if (*(int *)(this + 100) == 0) {
      return 0;
    }
    if (0 < (int)uVar2) {
      if (*(int *)(this + 0x14) != 0) {
        return 1;
      }
      lVar12 = write((char *)this,(longlong)(int)uVar2);
      if (lVar12 != (int)uVar2) {
        piVar9 = *(int **)(this + 8);
        pcVar10 = *(code **)(*piVar9 + 0x44);
        lVar13 = (**(code **)(*piVar9 + 0x3c))(piVar9);
        lVar12 = lVar13 - CONCAT44((((int)uVar2 >> 0x1f) - (int)((ulonglong)lVar12 >> 0x20)) -
                                   (uint)(uVar2 < (uint)lVar12),uVar2 - (uint)lVar12);
        (*pcVar10)(piVar9,(int)((ulonglong)lVar13 >> 0x20),(int)lVar12,
                   (int)((ulonglong)lVar12 >> 0x20));
      }
      uVar1 = (**(code **)(*(int *)this + 0x48))(this);
      *(undefined4 *)(this + 0x20) = uVar1;
      goto LAB_00019380;
    }
    if (uVar2 == 0) {
      pcVar10 = *(code **)(*(int *)this + 0x48);
      goto LAB_000193fa;
    }
    close(this);
    setError(this,2);
    uVar1 = 2;
  }
  setState(this,uVar1);
LAB_00019380:
  if ((*(int *)(this + 0x14) == 0) && (*(int *)(this + 0x2c) != 0)) {
    uVar3 = QTime::elapsed();
    iVar7 = *(int *)(this + 0x44) +
            ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(this + 0x40),uVar3);
    uVar2 = *(uint *)(this + 0x2c);
    bVar11 = uVar2 < *(uint *)(this + 0x40) + uVar3;
    iVar8 = (int)uVar2 >> 0x1f;
    if ((int)((iVar8 - iVar7) - (uint)bVar11) < 0 !=
        (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)bVar11))) {
      QAbstractAudioOutput::notify();
      uVar3 = QTime::elapsed();
      uVar5 = *(uint *)(this + 0x40);
      uVar2 = *(uint *)(this + 0x2c);
      uVar6 = uVar5 + uVar3;
      *(uint *)(this + 0x40) = uVar6 - uVar2;
      *(uint *)(this + 0x44) =
           ((*(int *)(this + 0x44) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3)) -
           ((int)uVar2 >> 0x1f)) - (uint)(uVar6 < uVar2);
      QTime::restart();
    }
  }
  return 1;
}
