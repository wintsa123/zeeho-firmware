// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415c7188、FUN_415c71d8、FUN_415c663e、FUN_415c65d6、QHashData::freeNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415c721c
// 地址：0x415c721c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415c721c(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  QHashData *this;
  int *piVar3;
  int iVar4;
  undefined1 auStack_48 [8];
  undefined1 *local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 local_28;

  if (*(int *)(*param_2 + 0xc) != 0) {
    FUN_415c7188(param_2);
    piVar2 = (int *)FUN_415c71d8(param_2,param_3,0);
    if (*piVar2 != *param_2) {
      FUN_415c663e(auStack_48,*piVar2 + 0x10);
      piVar3 = (int *)*piVar2;
      iVar4 = *piVar3;
      FUN_415c65d6(piVar3 + 4);
      QHashData::freeNode((QHashData *)*param_2,piVar3);
      *piVar2 = iVar4;
      this = (QHashData *)*param_2;
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
      QHashData::hasShrunk(this);
      FUN_415c6164(param_1,auStack_48);
      puVar1 = local_40;
      local_40 = QArrayData::shared_null;
      param_1[2] = puVar1;
      param_1[4] = local_38;
      param_1[5] = uStack_34;
      param_1[6] = local_30;
      local_38 = 0;
      local_30 = 0x80000000;
      *(undefined1 *)(param_1 + 8) = local_28;
      FUN_415c65d6(auStack_48);
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[2] = QArrayData::shared_null;
  param_1[6] = 0x80000000;
  *(undefined1 *)(param_1 + 8) = 1;
  return param_1;
}
