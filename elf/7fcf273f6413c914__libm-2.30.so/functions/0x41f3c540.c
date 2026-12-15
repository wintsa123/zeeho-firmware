// 功能：实现 canonicalizef32：处理相关业务逻辑；调用 __issignalingf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：canonicalizef32
// 地址：0x41f3c540
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 canonicalizef32(float *param_1,float *param_2)

{
  int iVar1;
  float fVar2;

  fVar2 = *param_2;
  iVar1 = __issignalingf(fVar2);
  if (iVar1 != 0) {
    fVar2 = fVar2 + fVar2;
  }
  *param_1 = fVar2;
  return 0;
}
