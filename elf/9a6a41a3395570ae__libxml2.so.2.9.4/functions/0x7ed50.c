// 功能：实现 xmlThrDefRegisterNodeDefault：初始化、分配或创建对象并建立所需关联；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000f7ac8、DAT_000f7af4，返回处理结果。
// 名称：xmlThrDefRegisterNodeDefault
// 地址：0x7ed50
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlThrDefRegisterNodeDefault(undefined4 param_1)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000f7ac8);
  uVar1 = DAT_000f7af4;
  __xmlRegisterCallbacks = 1;
  DAT_000f7af4 = param_1;
  xmlMutexUnlock(DAT_000f7ac8);
  return uVar1;
}
