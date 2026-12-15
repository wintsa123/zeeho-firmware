// 功能：实现 SOBJ_STRM_BUF_RWptr_Init：初始化、分配或创建对象并建立所需关联；调用 STRM_BUF_RWptr_Init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SOBJ_STRM_BUF_RWptr_Init
// 地址：0x1dbc4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_STRM_BUF_RWptr_Init(int param_1)

{
  if (param_1 == 0) {
    return 0xfffffffa;
  }
  STRM_BUF_RWptr_Init(*(undefined4 *)(param_1 + 0x30));
  return 0;
}
