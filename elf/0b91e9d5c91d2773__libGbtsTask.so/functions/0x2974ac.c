// 功能：实现 CsrTmBlueCoreTransportQuery：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CsrTmBlueCoreTransportQuery
// 地址：0x2974ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrTmBlueCoreTransportQuery(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(param_1 + 8))();
  return uVar1;
}
