// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029d60、operator_delete、FUN_00029ad8、FUN_00029b20、FUN_00021dbe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000243f0
// 地址：0x243f0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000243f0(int param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0x74);
  if (pvVar1 != (void *)0x0) {
    FUN_00029d60(pvVar1);
    operator_delete(pvVar1);
  }
  FUN_00029ad8(param_1 + 0x6d4);
  FUN_00029b20(param_1 + 0x6d0);
  FUN_00029ad8(param_1 + 0x6cc);
  FUN_00021dbe(param_1 + 0x6c8);
  FUN_00021dbe(param_1 + 0x6bc);
  FUN_00021dbe(param_1 + 0x4b0);
  FUN_00021dbe(param_1 + 0x2a4);
  FUN_00021dbe(param_1 + 0x70);
  FUN_00021dbe(param_1 + 0x5c);
  QXmlNamespaceSupport::~QXmlNamespaceSupport((QXmlNamespaceSupport *)(param_1 + 0x58));
  FUN_00029d56(*(undefined4 *)(param_1 + 0x54));
  QXmlAttributes::~QXmlAttributes((QXmlAttributes *)(param_1 + 0x44));
  FUN_00021dbe(param_1 + 0x3c);
  FUN_00021dbe(param_1 + 0x38);
  FUN_00021dbe(param_1 + 0x34);
  FUN_00021dbe(param_1 + 0x30);
  FUN_00021dbe(param_1 + 0x2c);
  FUN_00021dbe(param_1 + 0x28);
  FUN_00021dbe(param_1 + 0x20);
  FUN_00021dbe(param_1 + 0x1c);
  FUN_00021dbe(param_1 + 0x18);
  FUN_00029d40(param_1 + 0x14);
  FUN_0002a0e6(param_1 + 0x10);
  FUN_0002a5e2(param_1 + 0xc);
  FUN_0002a0e6(param_1 + 8);
  FUN_0002a588(param_1 + 4);
  FUN_00029d2a(param_1);
  return param_1;
}
