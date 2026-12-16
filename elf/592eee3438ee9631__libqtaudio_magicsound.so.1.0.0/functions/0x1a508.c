// 功能：实现 deref<int>：处理相关业务逻辑；调用 QBasicAtomicOps<4>::deref<int>、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：deref<int>
// 地址：0x1a508
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* bool QBasicAtomicOps<4>::deref<int>(int&) */

bool QBasicAtomicOps<4>::deref<int>(int *param_1)

{
  bool bVar1;
  int iVar2;

  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  return iVar2 + -1 != 0;
}
