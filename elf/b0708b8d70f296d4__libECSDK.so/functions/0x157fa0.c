// 功能：实现 GetTailPtr：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GetTailPtr
// 地址：0x157fa0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int GetTailPtr(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return param_1 + *(int *)(param_1 + 4);
}
