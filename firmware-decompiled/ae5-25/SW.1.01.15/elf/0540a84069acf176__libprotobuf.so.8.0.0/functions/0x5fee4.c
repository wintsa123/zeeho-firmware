// 功能：实现 FindFieldByNumber：查询、读取或获取所需数据；调用 google::protobuf::Descriptor::FindFieldByNumber、FUN_0005ed7c，根据条件分支处理，返回处理结果。
// 名称：FindFieldByNumber
// 地址：0x5fee4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Descriptor::FindFieldByNumber(int) const */

int __thiscall google::protobuf::Descriptor::FindFieldByNumber(Descriptor *this,int param_1)

{
  int iVar1;
  int iVar2;
  Descriptor *local_10;
  int iStack_c;

  local_10 = this;
  iStack_c = param_1;
  iVar1 = FUN_0005ed7c(*(int *)(*(int *)(this + 8) + 0x48) + 0x54,&local_10);
  iVar2 = 0;
  if (((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 0xc), iVar2 != 0)) &&
     (*(char *)(iVar2 + 0x20) != '\0')) {
    iVar2 = 0;
  }
  return iVar2;
}
