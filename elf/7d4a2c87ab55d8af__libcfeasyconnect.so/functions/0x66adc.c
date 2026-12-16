// 功能：QMetaTypeId<std::vector<unsigned char>>::qt_metatype_id：单次初始化并缓存 std::vector<unsigned char> 的元类型 id——拼装含 uchar 类型名的规范名字节串并注册。
// 名称：qt_metatype_id
// 地址：0x66adc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00066b54 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* QMetaTypeId<std::vector<unsigned char, std::allocator<unsigned char> > >::qt_metatype_id() */

int QMetaTypeId<std::vector<unsigned_char,std::allocator<unsigned_char>>>::qt_metatype_id(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *local_1c [2];

  iVar4 = qt_metatype_id()::metatype_id;
  if (qt_metatype_id()::metatype_id == 0) {
    __s = (char *)QMetaType::typeName(0x25);
    if (__s == (char *)0x0) {
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
    }
    local_1c[0] = &QArrayData::shared_null;
    QByteArray::reserve((QByteArray *)local_1c,sVar2 + 0xf);
    QByteArray::append((char *)local_1c,0x8afeb);
    pcVar3 = (char *)QByteArray::append((char)sVar2);
    QByteArray::append(pcVar3,(int)__s);
    cVar1 = (char)(QByteArray *)local_1c;
    iVar4 = QByteArray::endsWith(cVar1);
    if (iVar4 != 0) {
      QByteArray::append(cVar1);
    }
    QByteArray::append(cVar1);
    iVar4 = qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                      (iVar4,0xffffffff,1);
    DataMemoryBarrier(0x1f);
    qt_metatype_id()::metatype_id = iVar4;
    QByteArray::~QByteArray((QByteArray *)local_1c);
  }
  return iVar4;
}
