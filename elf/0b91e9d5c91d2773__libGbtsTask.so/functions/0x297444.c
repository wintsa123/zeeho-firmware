// 功能：实现 CsrTmBlueCoreTransportStart：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CsrTmBlueCoreTransportStart
// 地址：0x297444
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrTmBlueCoreTransportStart(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if ((code *)*param_1 == (code *)0x0) {
    return 0;
  }
  uVar1 = (*(code *)*param_1)();
  *(char *)(param_1 + 9) = (char)uVar1;
  return uVar1;
}
