// 功能：QFunnyMetaDataSession：读取 SysCodec。
// 名称：getSysCodec
// 地址：0x1e790
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::getSysCodec() */

QFunnyMetaDataSession * __thiscall QFunnyMetaDataSession::getSysCodec(QFunnyMetaDataSession *this)

{
  SPPlatformControl *pSVar1;
  int iVar2;
  char local_2c [8];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 **)this = &QArrayData::shared_null;
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\0';
  local_2c[5] = '\0';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  pSVar1 = (SPPlatformControl *)spplfctrl::SPPlatformControl::GetInstance();
  iVar2 = (**(code **)(*(int *)pSVar1 + 0x78))(pSVar1,0x68,0x14,local_2c);
  if ((iVar2 != 0) ||
     (QString::operator=((QString *)this,local_2c), *(int *)(*(int *)this + 4) == 0)) {
    QString::operator=((QString *)this,"ISO-8859-1");
  }
  spplfctrl::SPPlatformControl::ReleaseInstance(pSVar1);
  return this;
}
