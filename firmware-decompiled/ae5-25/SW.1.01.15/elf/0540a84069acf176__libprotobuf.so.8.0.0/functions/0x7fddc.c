// 功能：实现 FindSymbol：查询、读取或获取所需数据；调用 FindLastLessOrEqual、FUN_0007ef38，根据条件分支处理，读写参数对象字段。
// 名称：FindSymbol
// 地址：0x7fddc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void const*, int>
   >::FindSymbol(std::__cxx11::string const&) */

string * google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::
         FindSymbol(string *param_1)

{
  DescriptorIndex<std::pair<void_const*,int>> *pDVar1;
  int iVar2;
  DescriptorIndex<std::pair<void_const*,int>> *in_r1;
  undefined4 uVar3;
  string *in_r2;

  pDVar1 = (DescriptorIndex<std::pair<void_const*,int>> *)FindLastLessOrEqual(in_r1,in_r2);
  if ((pDVar1 == in_r1 + 0x1c) || (iVar2 = FUN_0007ef38(pDVar1 + 0x10), iVar2 == 0)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
  uVar3 = *(undefined4 *)(pDVar1 + 0x2c);
  *(undefined4 *)param_1 = *(undefined4 *)(pDVar1 + 0x28);
  *(undefined4 *)(param_1 + 4) = uVar3;
  return param_1;
}
