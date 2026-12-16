// 功能：调用 malloc 分配堆内存；调用 memset 按字节填充内存。
// 名称：toMetaObject
// 地址：0x415a7098
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::toMetaObject() const */

void * __thiscall QMetaObjectBuilder::toMetaObject(QMetaObjectBuilder *this)

{
  size_t __size;
  void *__s;

  __size = FUN_415a6986(*(undefined4 *)(this + 4),0);
  __s = malloc(__size);
  memset(__s,0,__size);
  FUN_415a6986(*(undefined4 *)(this + 4),__s,0);
  return __s;
}
