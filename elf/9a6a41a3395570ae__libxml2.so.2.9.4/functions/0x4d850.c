// 功能：实现 xmlBufferCat：处理相关业务逻辑；调用 xmlBufferAdd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlBufferCat
// 地址：0x4d850
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufferCat(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == 0 || *(int *)(param_1 + 0xc) == 2)) {
    return 0xffffffff;
  }
  uVar1 = xmlBufferAdd(param_1,param_2,0xffffffff);
  return uVar1;
}
