// 功能：实现 DiskFileToVirtualFile：处理相关业务逻辑；调用 google::protobuf::compiler::DiskSourceTree::DiskFileToVirtualFile、std::__cxx11::string::_M_construct<char*>、FUN_00098628、operator_delete、FUN_00098144，操作全局量 LAB_00098a7e、LAB_00098a42，根据条件分支处理，包含循环遍历。
// 名称：DiskFileToVirtualFile
// 地址：0x989b0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::DiskSourceTree::DiskFileToVirtualFile(std::__cxx11::string const&,
   std::__cxx11::string*, std::__cxx11::string*) */

undefined4 __thiscall
google::protobuf::compiler::DiskSourceTree::DiskFileToVirtualFile
          (DiskSourceTree *this,string *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  local_40[0] = auStack_38;
  std::__cxx11::string::_M_construct<char*>
            (local_40,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
  FUN_00098628(local_58,local_40);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  iVar2 = *(int *)(this + 4);
  if (*(int *)(this + 8) != iVar2) {
    uVar3 = 0;
    do {
      iVar2 = uVar3 * 0x30 + iVar2;
      iVar2 = FUN_00098144(local_58,iVar2 + 0x18,iVar2,param_2);
      if (iVar2 != 0) {
        if (uVar3 == 0) goto LAB_00098a7e;
        uVar5 = 0;
        goto LAB_00098a42;
      }
      iVar2 = *(int *)(this + 4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int *)(this + 8) - iVar2 >> 4) * -0x55555555));
  }
  uVar4 = 3;
  goto LAB_00098a6a;
  while (uVar5 = uVar5 + 1, uVar5 != uVar3) {
LAB_00098a42:
    iVar2 = uVar5 * 0x30 + *(int *)(this + 4);
    iVar2 = FUN_00098144(param_2,iVar2,iVar2 + 0x18,param_3);
    if ((iVar2 != 0) && (iVar2 = access(*(char **)param_3,0), -1 < iVar2)) {
      uVar4 = 1;
      goto LAB_00098a6a;
    }
  }
LAB_00098a7e:
  *(undefined4 *)(param_3 + 4) = 0;
  **(undefined1 **)param_3 = 0;
  piVar1 = (int *)OpenDiskFile(this,param_1);
  uVar4 = 2;
  if (piVar1 != (int *)0x0) {
    uVar4 = 0;
    (**(code **)(*piVar1 + 4))();
  }
LAB_00098a6a:
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  return uVar4;
}
