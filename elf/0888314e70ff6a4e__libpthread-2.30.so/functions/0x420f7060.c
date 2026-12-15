// 功能：实现 pthread_attr_init：初始化、分配或创建对象并建立所需关联；调用 __getpagesize，读写参数对象字段，返回处理结果。
// 名称：pthread_attr_init
// 地址：0x420f7060
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_init(pthread_attr_t *__attr)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __attr->__align = 0;
  *(undefined4 *)(__attr->__size + 4) = uVar1;
  *(undefined4 *)(__attr->__size + 8) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(__attr->__size + 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __attr->__size[0x10] = '\0';
  __attr->__size[0x11] = '\0';
  __attr->__size[0x12] = '\0';
  __attr->__size[0x13] = '\0';
  *(undefined4 *)(__attr->__size + 0x14) = uVar1;
  *(undefined4 *)(__attr->__size + 0x18) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(__attr->__size + 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __attr->__size[0x1c] = '\0';
  __attr->__size[0x1d] = '\0';
  __attr->__size[0x1e] = '\0';
  __attr->__size[0x1f] = '\0';
  *(undefined4 *)(__attr->__size + 0x20) = uVar1;
  iVar2 = __getpagesize();
  *(int *)((int)__attr + 0xc) = iVar2;
  return 0;
}
