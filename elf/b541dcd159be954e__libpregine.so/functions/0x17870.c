// 功能：实现 STRM_BUF_RWptr_Init：初始化、分配或创建对象并建立所需关联；调用 STRM_BUF_Reset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：STRM_BUF_RWptr_Init
// 地址：0x17870
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 STRM_BUF_RWptr_Init(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 1;
  }
  *(int *)(param_1 + 4) = param_2;
  STRM_BUF_Reset();
  return 1;
}
