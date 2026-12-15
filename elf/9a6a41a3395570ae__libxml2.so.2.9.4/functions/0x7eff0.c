// 功能：实现 xmlThrDefDoValidityCheckingDefaultValue：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000f7ac8、DAT_000f7acc，返回处理结果。
// 名称：xmlThrDefDoValidityCheckingDefaultValue
// 地址：0x7eff0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlThrDefDoValidityCheckingDefaultValue(undefined4 param_1)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000f7ac8);
  uVar1 = DAT_000f7acc;
  DAT_000f7acc = param_1;
  xmlMutexUnlock(DAT_000f7ac8);
  return uVar1;
}
