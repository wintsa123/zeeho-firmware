// 功能：惰性注册 std::vector<unsigned char> 的 Qt 元类型：拼接类型名并注册，结果缓存在静态变量。
// 名称：qt_metatype_id
// 地址：0x37058
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0003710c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* QMetaTypeId<std::vector<unsigned char, std::allocator<unsigned char> > >::qt_metatype_id() */

int QMetaTypeId<std::vector<unsigned_char,std::allocator<unsigned_char>>>::qt_metatype_id(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *local_1c;

  if (qt_metatype_id()::metatype_id != 0) {
    return qt_metatype_id()::metatype_id;
  }
  __s = (char *)QMetaType::typeName(0x25);
  if (__s == (char *)0x0) {
    sVar2 = 0;
  }
  else {
    sVar2 = strlen(__s);
  }
  uVar5 = sVar2 + 0xf;
  local_1c = &QArrayData::shared_null;
  if ((QArrayData::shared_null < 2) &&
     (sVar2 = sVar2 + 0x10, sVar2 <= (SysEvent::setRetVal & 0x7fffffff))) {
    SysEvent::setRetVal = SysEvent::setRetVal | 0x80000000;
  }
  else {
    if (uVar5 < _memmove) {
      uVar5 = _memmove;
    }
    uVar6 = 0;
    if (QArrayData::shared_null == 0) {
      uVar6 = 2;
    }
    QByteArray::reallocData((QByteArray *)&local_1c,uVar5 + 1,uVar6 | 1);
  }
  QByteArray::append((char *)&local_1c,0x4a40e);
  pcVar3 = (char *)QByteArray::append((char)sVar2);
  QByteArray::append(pcVar3,(int)__s);
  cVar1 = (char)(QByteArray *)&local_1c;
  iVar4 = QByteArray::endsWith(cVar1);
  if (iVar4 != 0) {
    QByteArray::append(cVar1);
  }
  QByteArray::append(cVar1);
  iVar4 = qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    (iVar4,0xffffffff,1);
  DataMemoryBarrier(0x1f);
  qt_metatype_id()::metatype_id = iVar4;
  QByteArray::~QByteArray((QByteArray *)&local_1c);
  return iVar4;
}
