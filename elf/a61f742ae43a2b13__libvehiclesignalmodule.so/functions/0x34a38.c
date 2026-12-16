// 功能：把 AWSError<S3Errors> 格式化输出到 std::ostream：HTTP 状态码、远端 IP、Request ID、异常名、错误信息及全部响应头。
// 名称：operator<<
// 地址：0x34a38
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::ostream& Aws::Client::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   Aws::Client::AWSError<Aws::S3::S3Errors> const&) */

ostream * Aws::Client::operator<<(ostream *param_1,AWSError *param_2)

{
  ostream *poVar1;
  _Rb_tree_node_base *p_Var2;

  poVar1 = std::operator<<(param_1,"HTTP response code: ");
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(int *)(param_2 + 0x7c));
  poVar1 = std::operator<<(poVar1,"\n");
  poVar1 = std::operator<<(poVar1,"Resolved remote host IP address: ");
  poVar1 = std::operator<<(poVar1,(string *)(param_2 + 0x34));
  poVar1 = std::operator<<(poVar1,"\n");
  poVar1 = std::operator<<(poVar1,"Request ID: ");
  poVar1 = std::operator<<(poVar1,(string *)(param_2 + 0x4c));
  poVar1 = std::operator<<(poVar1,"\n");
  poVar1 = std::operator<<(poVar1,"Exception name: ");
  poVar1 = std::operator<<(poVar1,(string *)(param_2 + 4));
  poVar1 = std::operator<<(poVar1,"\n");
  poVar1 = std::operator<<(poVar1,"Error message: ");
  poVar1 = std::operator<<(poVar1,(string *)(param_2 + 0x1c));
  poVar1 = std::operator<<(poVar1,"\n");
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::operator<<(poVar1," response headers:");
  for (p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0x70); param_2 + 0x68 != (AWSError *)p_Var2;
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
    poVar1 = std::operator<<(param_1,"\n");
    poVar1 = std::operator<<(poVar1,(string *)(p_Var2 + 0x10));
    poVar1 = std::operator<<(poVar1," : ");
    std::operator<<(poVar1,(string *)(p_Var2 + 0x28));
  }
  return param_1;
}
