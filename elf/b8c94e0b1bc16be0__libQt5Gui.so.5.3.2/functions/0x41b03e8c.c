// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_41ad6ab4、QHashData::free_helper、FUN_41b03de0、QHashData::rehash，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b03e8c
// 地址：0x41b03e8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b03e8c(int *param_1,int *param_2,QString *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int local_28;
  undefined4 local_24 [2];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_41b03d20 + 1,
                       (int)(FUN_41b03c98 + 1),0x1c);
    iVar2 = FUN_41ad6ab4(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_41b03de0(param_1,param_2,&local_28);
  iVar1 = *piVar3;
  if (iVar1 == *param_1) {
    if (*(int *)(iVar1 + 0x18) <= *(int *)(iVar1 + 0xc)) {
      QHashData::rehash(iVar1);
      piVar3 = (int *)FUN_41b03de0(param_1,param_2,&local_28);
    }
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar3;
    piVar4[1] = local_28;
    piVar4[2] = *param_2;
    FUN_41ad6a76();
    FUN_41b03cee(piVar4 + 3,param_3);
    iVar1 = *param_1;
    *piVar3 = (int)piVar4;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  else {
    QString::operator=((QString *)(iVar1 + 0xc),param_3);
    if (*(int *)(iVar1 + 0x10) != *(int *)(param_3 + 4)) {
      FUN_41b03cae(local_24,param_3 + 4);
      uVar5 = *(undefined4 *)(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x10) = local_24[0];
      local_24[0] = uVar5;
      FUN_41b03c68(local_24);
    }
    FUN_41adba9e(iVar1 + 0x14,param_3 + 8);
    piVar4 = (int *)*piVar3;
    *(QString *)(iVar1 + 0x18) = param_3[0xc];
  }
  return piVar4;
}
