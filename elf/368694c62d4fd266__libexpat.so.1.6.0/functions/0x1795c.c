// 功能：实现 XML_UseForeignDTD：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1e0、0xfffffffd、0x1e9，返回处理结果。
// 名称：XML_UseForeignDTD
// 地址：0x1795c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XML_UseForeignDTD(int param_1,undefined1 param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x1e0) & 0xfffffffd) == 1) {
    uVar1 = 0x1a;
  }
  else {
    *(undefined1 *)(param_1 + 0x1e9) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}
