// 功能：实现 methodType：处理相关业务逻辑；调用 QMetaMethodBuilder::methodType、d_func，根据条件分支处理，返回处理结果。
// 名称：methodType
// 地址：0x415a6396
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::methodType() const */

uint QMetaMethodBuilder::methodType(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(uint *)(iVar1 + 0x10) & 0xf) >> 2;
  }
  return uVar2;
}
