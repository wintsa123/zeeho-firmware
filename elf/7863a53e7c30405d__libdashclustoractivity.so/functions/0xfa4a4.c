// 功能：QMetaTypeId<std::vector<int>>::qt_metatype_id：惰性注册 std::vector<int> 的 Qt 元类型；缓存 id 为 0 时取 QMetaType::typeName(2) 类型名，构造 QByteArray 拼接固定前缀后调用 qRegisterNormalizedMetaType<std::vector<int>> 注册，写内存屏障并缓存返回 id。
// 名称：qt_metatype_id
// 地址：0xfa4a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000fa51c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* QMetaTypeId<std::vector<int, std::allocator<int> > >::qt_metatype_id() */

int QMetaTypeId<std::vector<int,std::allocator<int>>>::qt_metatype_id(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *local_1c [2];

  iVar4 = qt_metatype_id()::metatype_id;
  if (qt_metatype_id()::metatype_id == 0) {
    __s = (char *)QMetaType::typeName(2);
    if (__s == (char *)0x0) {
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
    }
    local_1c[0] = &QArrayData::shared_null;
    QByteArray::reserve((QByteArray *)local_1c,sVar2 + 0xf);
    QByteArray::append((char *)local_1c,0x18845c);
    pcVar3 = (char *)QByteArray::append((char)sVar2);
    QByteArray::append(pcVar3,(int)__s);
    cVar1 = (char)(QByteArray *)local_1c;
    iVar4 = QByteArray::endsWith(cVar1);
    if (iVar4 != 0) {
      QByteArray::append(cVar1);
    }
    QByteArray::append(cVar1);
    iVar4 = qRegisterNormalizedMetaType<std::vector<int,std::allocator<int>>>(iVar4,0xffffffff,1);
    DataMemoryBarrier(0x1f);
    qt_metatype_id()::metatype_id = iVar4;
    QByteArray::~QByteArray((QByteArray *)local_1c);
  }
  return iVar4;
}
