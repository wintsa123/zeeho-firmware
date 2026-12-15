// 功能：实现 xmlThrDefBufferAllocScheme：初始化、分配或创建对象并建立所需关联；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000d7a30、DAT_000d6510，返回处理结果。
// 名称：xmlThrDefBufferAllocScheme
// 地址：0x6d620
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlThrDefBufferAllocScheme(undefined4 param_1)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000d7a30);
  uVar1 = DAT_000d6510;
  DAT_000d6510 = param_1;
  xmlMutexUnlock(DAT_000d7a30);
  return uVar1;
}
