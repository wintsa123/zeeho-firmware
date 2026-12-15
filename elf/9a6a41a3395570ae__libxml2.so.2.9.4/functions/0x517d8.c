// 功能：实现 xmlOutputBufferGetContent：查询、读取或获取所需数据；调用 xmlBufContent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlOutputBufferGetContent
// 地址：0x517d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlOutputBufferGetContent(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) == 0)) {
    return 0;
  }
  uVar1 = xmlBufContent();
  return uVar1;
}
