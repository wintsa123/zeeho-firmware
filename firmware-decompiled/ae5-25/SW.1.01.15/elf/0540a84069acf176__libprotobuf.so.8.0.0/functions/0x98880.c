// 功能：实现 MapPath：处理相关业务逻辑；调用 google::protobuf::compiler::DiskSourceTree::MapPath、std::__cxx11::string::_M_construct<char*>、FUN_00098628、_M_realloc_insert<google::protobuf::compiler::DiskSourceTree::Mapping>、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：MapPath
// 地址：0x98880
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::DiskSourceTree::MapPath(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
google::protobuf::compiler::DiskSourceTree::MapPath
          (DiskSourceTree *this,string *param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined1 *local_80 [2];
  undefined1 auStack_78 [16];
  undefined1 *local_68;
  int local_64;
  undefined1 auStack_60 [16];
  uint *local_50;
  int local_4c;
  uint local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int *local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  local_80[0] = auStack_78;
  std::__cxx11::string::_M_construct<char*>
            (local_80,*(int *)param_2,*(int *)(param_2 + 4) + *(int *)param_2,0);
  FUN_00098628(&local_68,local_80);
  local_50 = &local_48;
  std::__cxx11::string::_M_construct<char*>
            (&local_50,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
  piVar1 = &local_30;
  local_38 = piVar1;
  std::__cxx11::string::_M_construct<char*>(&local_38,local_68,local_68 + local_64,0);
  piVar3 = *(int **)(this + 8);
  if (piVar3 == *(int **)(this + 0xc)) {
    std::
    vector<google::protobuf::compiler::DiskSourceTree::Mapping,std::allocator<google::protobuf::compiler::DiskSourceTree::Mapping>>
    ::_M_realloc_insert<google::protobuf::compiler::DiskSourceTree::Mapping>
              ((vector<google::protobuf::compiler::DiskSourceTree::Mapping,std::allocator<google::protobuf::compiler::DiskSourceTree::Mapping>>
                *)(this + 4),piVar3,&local_50);
    if (local_38 != piVar1) {
      operator_delete(local_38);
    }
    if (local_50 != &local_48) {
      operator_delete(local_50);
    }
  }
  else {
    *piVar3 = (int)(piVar3 + 2);
    if (local_50 == &local_48) {
      piVar3[2] = local_48;
      piVar3[3] = iStack_44;
      piVar3[4] = iStack_40;
      piVar3[5] = iStack_3c;
    }
    else {
      *piVar3 = (int)local_50;
      piVar3[2] = local_48;
    }
    piVar3[6] = (int)(piVar3 + 8);
    if (local_38 != piVar1) {
      piVar3[6] = (int)local_38;
    }
    piVar3[1] = local_4c;
    local_4c = 0;
    local_48 = local_48 & 0xffffff00;
    if (local_38 != piVar1) {
      piVar3[8] = local_30;
    }
    else {
      piVar3[10] = iStack_28;
      piVar3[8] = local_30;
      piVar3[9] = iStack_2c;
      piVar3[0xb] = iStack_24;
    }
    iVar2 = *(int *)(this + 8);
    piVar3[7] = local_34;
    *(int *)(this + 8) = iVar2 + 0x30;
    local_50 = &local_48;
  }
  if (local_68 != auStack_60) {
    operator_delete(local_68);
  }
  if (local_80[0] != auStack_78) {
    operator_delete(local_80[0]);
  }
  return;
}
