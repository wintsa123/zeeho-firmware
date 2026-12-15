// 功能：实现 read：查询、读取或获取所需数据；调用 QMagicsoundAudioInput::read、RingBuffer::bytesOfDataInBuffer、SBORROW4、checkBytesReady、close，操作全局量 LAB_0001a268、LAB_0001a30e，根据条件分支处理，包含循环遍历。
// 名称：read
// 地址：0x1a190
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::read(char*, long long) */

longlong QMagicsoundAudioInput::read(char *param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  size_t __n;
  void *__src;
  void *in_r1;
  int iVar3;
  int extraout_r1;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  RingBuffer *this;
  int iVar7;
  char *pcVar8;
  longlong lVar9;
  char acStack_30 [4];
  int local_2c;

  iVar7 = (int)((ulonglong)param_2 >> 0x20);
  uVar6 = (uint)param_2;
  if (*(int *)(param_1 + 100) == 0) {
    return 0;
  }
  this = (RingBuffer *)(param_1 + 0x18);
  local_2c = RingBuffer::bytesOfDataInBuffer(this);
  uVar2 = RingBuffer::bytesOfDataInBuffer(this);
  iVar3 = (int)uVar2 >> 0x1f;
  if ((int)((iVar3 - iVar7) - (uint)(uVar2 < uVar6)) < 0 !=
      (SBORROW4(iVar3,iVar7) != SBORROW4(iVar3 - iVar7,(uint)(uVar2 < uVar6)))) {
    uVar2 = checkBytesReady((QMagicsoundAudioInput *)param_1);
    if ((int)uVar2 < 0) {
      close((QMagicsoundAudioInput *)param_1);
      setError((QMagicsoundAudioInput *)param_1,2);
      setState((QMagicsoundAudioInput *)param_1,2);
      return 0;
    }
    iVar3 = (int)uVar2 >> 0x1f;
    lVar1 = (longlong)(int)uVar2;
    if ((int)((iVar7 - iVar3) - (uint)(uVar6 < uVar2)) < 0 !=
        (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)(uVar6 < uVar2)))) {
      lVar1 = param_2;
    }
    iVar3 = (int)((ulonglong)lVar1 >> 0x20);
    uVar6 = (uint)lVar1;
    uVar2 = RingBuffer::freeBytes(this);
    iVar7 = (int)uVar2 >> 0x1f;
    if ((int)((iVar3 - iVar7) - (uint)(uVar6 < uVar2)) < 0 !=
        (SBORROW4(iVar3,iVar7) != SBORROW4(iVar3 - iVar7,(uint)(uVar6 < uVar2)))) {
      uVar2 = uVar6;
    }
    __aeabi_idivmod(uVar2,*(undefined4 *)(param_1 + 0x30));
    iVar7 = uVar2 - extraout_r1;
    if (0 < iVar7) {
      iVar3 = -(iVar7 + 7U & 0xfffffff8);
      iVar5 = *(int *)(param_1 + 0x2c);
      if (iVar7 <= *(int *)(param_1 + 0x2c)) {
        iVar5 = iVar7;
      }
      iVar7 = (**(code **)(**(int **)(param_1 + 100) + 0x1c))
                        (*(int **)(param_1 + 100),acStack_30 + iVar3,iVar5,0);
      if (iVar7 < 0) {
        close((QMagicsoundAudioInput *)param_1);
        setError((QMagicsoundAudioInput *)param_1,4);
        setState((QMagicsoundAudioInput *)param_1,2);
        return (longlong)iVar7;
      }
      RingBuffer::write(this,acStack_30 + iVar3,iVar7);
      goto LAB_0001a268;
    }
  }
  iVar7 = 0;
LAB_0001a268:
  uVar6 = local_2c + iVar7;
  if (((int)uVar6 < 1) || ((*(int *)(param_1 + 0x14) != 0 && (*(int *)(param_1 + 0x14) != 3)))) {
    return 0;
  }
  if (param_1[0x25] == '\0') {
    while (iVar7 = RingBuffer::bytesOfDataInBuffer(this), 0 < iVar7) {
      __n = RingBuffer::availableDataBlockSize(this);
      __src = (void *)RingBuffer::availableData(this);
      memcpy(in_r1,__src,__n);
      in_r1 = (void *)((int)in_r1 + __n);
      RingBuffer::readBytes(this,__n);
    }
    lVar1 = (longlong)(int)uVar6;
    *(uint *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) - uVar6;
    uVar2 = *(uint *)(param_1 + 0x40);
    *(uint *)(param_1 + 0x40) = uVar2 + uVar6;
    *(uint *)(param_1 + 0x44) =
         *(int *)(param_1 + 0x44) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar2,uVar6);
    iVar7 = *(int *)(param_1 + 0x14);
  }
  else {
    lVar1 = 0;
    lVar9 = 0;
    while( true ) {
      iVar7 = RingBuffer::bytesOfDataInBuffer(this);
      if (iVar7 < 1) break;
      pcVar8 = *(char **)(param_1 + 8);
      RingBuffer::availableData(this);
      iVar7 = RingBuffer::availableDataBlockSize(this);
      lVar9 = QIODevice::write(pcVar8,(longlong)iVar7);
      if ((int)((ulonglong)lVar9 >> 0x20) < (int)(uint)((int)lVar9 == 0)) {
        if (lVar9 != 0) {
          close((QMagicsoundAudioInput *)param_1);
          setError((QMagicsoundAudioInput *)param_1,2);
          uVar4 = 2;
          goto LAB_0001a30e;
        }
        break;
      }
      RingBuffer::readBytes(this,(int)lVar9);
      lVar1 = lVar9 + lVar1;
    }
    iVar7 = *(int *)(param_1 + 0x14);
    if (lVar9 == 0 && lVar1 == 0) {
      if (iVar7 == 3) {
        return 0;
      }
      setError((QMagicsoundAudioInput *)param_1,0);
      setState((QMagicsoundAudioInput *)param_1,3);
      return 0;
    }
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) - (int)lVar1;
    *(longlong *)(param_1 + 0x40) = lVar1 + *(longlong *)(param_1 + 0x40);
  }
  if (iVar7 == 0) {
    return lVar1;
  }
  setError((QMagicsoundAudioInput *)param_1,0);
  uVar4 = 0;
LAB_0001a30e:
  setState((QMagicsoundAudioInput *)param_1,uVar4);
  return lVar1;
}
