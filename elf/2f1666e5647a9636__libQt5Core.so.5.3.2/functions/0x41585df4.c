// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::QPersistentModelIndex、FUN_41580ed8、FUN_41581e18、QPersistentModelIndex::~QPersistentModelIndex，操作全局量 LAB_41585e16，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41585df4
// 地址：0x41585df4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41585df4(int *param_1,QPersistentModelIndex *param_2)

{
  uint uVar1;
  QPersistentModelIndex *this;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int *piVar5;
  QPersistentModelIndex *pQStack_14;

  piVar5 = param_1;
  pQStack_14 = param_2;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&pQStack_14,param_2);
  puVar4 = (uint *)*param_1;
  uVar2 = puVar4[2] & 0x7fffffff;
  uVar1 = puVar4[1] + 1;
  if (*puVar4 < 2) {
    if (uVar1 <= uVar2) goto LAB_41585e16;
    uVar3 = 8;
  }
  else if (uVar2 < uVar1) {
    uVar3 = 8;
  }
  else {
    uVar3 = 0;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_41580ed8(param_1,puVar4[1],uVar2,uVar3,piVar5);
LAB_41585e16:
  this = (QPersistentModelIndex *)FUN_41581e18(*param_1);
  QPersistentModelIndex::QPersistentModelIndex(this,(QPersistentModelIndex *)&pQStack_14);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&pQStack_14);
  return;
}
