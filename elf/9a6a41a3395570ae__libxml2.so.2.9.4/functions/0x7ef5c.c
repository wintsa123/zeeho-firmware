// 功能：实现 xmlThrDefDefaultBufferSize：检查条件或比较数据并返回判断结果；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000f7ac8、DAT_000f65d4，返回处理结果。
// 名称：xmlThrDefDefaultBufferSize
// 地址：0x7ef5c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlThrDefDefaultBufferSize(undefined4 param_1)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000f7ac8);
  uVar1 = DAT_000f65d4;
  DAT_000f65d4 = param_1;
  xmlMutexUnlock(DAT_000f7ac8);
  return uVar1;
}
