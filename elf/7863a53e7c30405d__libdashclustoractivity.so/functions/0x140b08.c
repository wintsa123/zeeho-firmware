// 功能：读取蓝牙电话通话音量：通道名匹配 phone/media 后调用 Api_BtPhone::getChannelVolume，否则返回 0。
// 名称：GetCurrentVolume
// 地址：0x140b08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VolumeSet::GetCurrentVolume(QString) */

undefined4 __thiscall VolumeSet::GetCurrentVolume(undefined4 param_1,QString *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;

  pcVar2 = (char *)Api_BtPhone::getInstance();
  if ((pcVar2 == (char *)0x0) ||
     ((iVar3 = QString::operator==(param_2,&DAT_0019c6a1), iVar3 == 0 &&
      (iVar3 = QString::operator==(param_2,&DAT_0019f88c), iVar3 == 0)))) {
    return 0;
  }
  uVar1 = Api_BtPhone::getChannelVolume(pcVar2);
  return uVar1;
}
