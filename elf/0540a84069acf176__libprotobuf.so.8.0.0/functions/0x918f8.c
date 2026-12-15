// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::UnknownFieldSet::MergeFrom、AddField，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：MergeFrom
// 地址：0x918f8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::MergeFrom(google::protobuf::UnknownFieldSet const&) */

void __thiscall
google::protobuf::UnknownFieldSet::MergeFrom(UnknownFieldSet *this,UnknownFieldSet *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)param_1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = 0;
  do {
    if (piVar1[1] - *piVar1 >> 4 <= iVar2) {
      return;
    }
    AddField((UnknownField *)this);
    piVar1 = *(int **)param_1;
    iVar2 = iVar2 + 1;
  } while (piVar1 != (int *)0x0);
  return;
}
