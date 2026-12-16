// 功能：实现 write：设置、写入或发送数据；调用 QMagicsoundAudioOutput::write、close、setError、CARRY4、setState，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：write
// 地址：0x1917a
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::write(char const*, long long) */

undefined8 QMagicsoundAudioOutput::write(char *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  uVar3 = (undefined4)((ulonglong)param_2 >> 0x20);
  if ((*(int *)(param_1 + 100) == 0) ||
     (iVar2 = (**(code **)(*(int *)param_1 + 0x48))(), iVar2 == 0)) {
    uVar1 = 0;
    iVar2 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 100) + 0x30))();
    iVar2 = (int)uVar1 >> 0x1f;
    if ((int)uVar1 < 1) {
      close((QMagicsoundAudioOutput *)param_1);
      setError((QMagicsoundAudioOutput *)param_1,4);
      uVar3 = 2;
    }
    else {
      iVar4 = *(uint *)(param_1 + 0x38) + uVar1;
      iVar5 = *(int *)(param_1 + 0x3c) + iVar2 + (uint)CARRY4(*(uint *)(param_1 + 0x38),uVar1);
      *(int *)(param_1 + 0x38) = iVar4;
      *(int *)(param_1 + 0x3c) = iVar5;
      setError((QMagicsoundAudioOutput *)param_1,0,iVar4,iVar5,uVar3);
      uVar3 = 0;
    }
    setState((QMagicsoundAudioOutput *)param_1,uVar3);
    if ((param_1[0x1e] == '\0') &&
       (iVar5 = *(int *)(param_1 + 0x24), iVar4 = (**(code **)(**(int **)(param_1 + 100) + 0x20))(),
       *(int *)(param_1 + 0x28) * 4 <= iVar5 - iVar4)) {
      iVar4 = (**(code **)(**(int **)(param_1 + 100) + 4))();
      if (iVar4 < 0) {
        close((QMagicsoundAudioOutput *)param_1);
        setError((QMagicsoundAudioOutput *)param_1,4);
        setState((QMagicsoundAudioOutput *)param_1,0);
      }
      else {
        param_1[0x1e] = '\x01';
      }
    }
  }
  return CONCAT44(iVar2,uVar1);
}
