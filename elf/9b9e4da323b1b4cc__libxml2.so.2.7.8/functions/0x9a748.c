// 功能：实现 xmlDictReference：处理相关业务逻辑；调用 FUN_0009a600、xmlRMutexLock、xmlRMutexUnlock，操作全局量 DAT_000d7bdc、DAT_000d7be0，根据条件分支处理，读写参数对象字段。
// 名称：xmlDictReference
// 地址：0x9a748
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlDictReference(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (((DAT_000d7bdc == 0) && (iVar2 = FUN_0009a600(), iVar2 == 0)) || (param_1 == (int *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    xmlRMutexLock(DAT_000d7be0);
    uVar1 = DAT_000d7be0;
    *param_1 = *param_1 + 1;
    xmlRMutexUnlock(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}
