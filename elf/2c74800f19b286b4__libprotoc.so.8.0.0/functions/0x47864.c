// 功能：实现 GlobalAssignDescriptorsName：设置、写入或发送数据；调用 google::protobuf::compiler::cpp::GlobalAssignDescriptorsName、FilenameIdentifier、std::__cxx11::string::_M_replace、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GlobalAssignDescriptorsName
// 地址：0x47864
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::GlobalAssignDescriptorsName(std::__cxx11::string const&) */

cpp * __thiscall
google::protobuf::compiler::cpp::GlobalAssignDescriptorsName(cpp *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  FilenameIdentifier((cpp *)local_30,param_1);
  piVar1 = (int *)std::__cxx11::string::_M_replace((uint)local_30,0,(char *)0x0,0x75054);
  *(cpp **)this = this + 8;
  piVar4 = piVar1 + 2;
  if ((int *)*piVar1 == piVar4) {
    iVar5 = piVar1[3];
    iVar2 = piVar1[4];
    iVar3 = piVar1[5];
    *(int *)(this + 8) = *piVar4;
    *(int *)(this + 0xc) = iVar5;
    *(int *)(this + 0x10) = iVar2;
    *(int *)(this + 0x14) = iVar3;
  }
  else {
    iVar2 = piVar1[2];
    *(int **)this = (int *)*piVar1;
    *(int *)(this + 8) = iVar2;
  }
  iVar2 = piVar1[1];
  *piVar1 = (int)piVar4;
  piVar1[1] = 0;
  *(int *)(this + 4) = iVar2;
  *(undefined1 *)(piVar1 + 2) = 0;
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  return this;
}
