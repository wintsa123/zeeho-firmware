// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419512a4、QHashData::rehash、FUN_419512f4、QHashData::allocateNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41951338
// 地址：0x41951338
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41951338(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *local_2c;
  undefined4 uStack_28;

  iVar7 = 0;
  *param_1 = (int)&QHashData::shared_null;
  local_2c = param_2;
  uStack_28 = param_3;
  FUN_419512a4();
  QHashData::rehash(*param_1);
  while( true ) {
    iVar5 = *param_2;
    if (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) <= iVar7) break;
    iVar6 = *(int *)(iVar5 + 8) + iVar7;
    iVar8 = iVar5 + 0x10 + iVar6 * 4;
    FUN_419512a4(param_1);
    piVar2 = (int *)FUN_419512f4(param_1,iVar8,&local_2c);
    iVar3 = *piVar2;
    if (iVar3 == *param_1) {
      if (*(int *)(iVar3 + 0x18) <= *(int *)(iVar3 + 0xc)) {
        QHashData::rehash(iVar3);
        piVar2 = (int *)FUN_419512f4(param_1,iVar8,&local_2c);
      }
      piVar1 = local_2c;
      piVar4 = (int *)QHashData::allocateNode(*param_1);
      iVar3 = *param_1;
      *piVar4 = *piVar2;
      piVar4[1] = (int)piVar1;
      piVar4[2] = *(int *)(iVar5 + 0x10 + iVar6 * 4);
      iVar5 = *(int *)(iVar3 + 0xc);
      *piVar2 = (int)piVar4;
      *(int *)(iVar3 + 0xc) = iVar5 + 1;
    }
    iVar7 = iVar7 + 1;
  }
  return param_1;
}
