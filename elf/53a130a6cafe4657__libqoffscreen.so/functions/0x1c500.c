// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00018dfa、FUN_0001b3fa、FUN_0001b514、FUN_0001eaf6、FUN_0001ea90，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c500
// 地址：0x1c500
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001c500(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;

  iVar1 = FUN_00018dfa(param_1 + 0x209);
  if (iVar1 != 0) {
    return;
  }
  if (*param_1 != 0) {
    puVar2 = (undefined4 *)FUN_0001b3fa();
    puVar6 = puVar2 + 1;
    FUN_0001b514(param_1);
    piVar3 = (int *)FUN_0001eaf6(puVar6,param_2,0);
    if ((*piVar3 != puVar2[1]) && (*(int *)(puVar2[1] + 0xc) != 0)) {
      FUN_0001ea90(puVar6);
      piVar3 = (int *)FUN_0001eaf6(puVar6,param_2,0);
      piVar5 = (int *)*piVar3;
      if (piVar5 != (int *)puVar2[1]) {
        iVar1 = *piVar5;
        FUN_0001ae20(piVar5 + 2);
        QHashData::freeNode((void *)puVar2[1]);
        *piVar3 = iVar1;
        iVar1 = puVar2[1];
        iVar4 = *(int *)(iVar1 + 0xc) + -1;
        *(int *)(iVar1 + 0xc) = iVar4;
        if (iVar4 <= *(int *)(iVar1 + 0x18) >> 3) {
          FUN_0001b278();
        }
      }
    }
    if (*(int *)(puVar2[1] + 0xc) == 0) {
      FT_Done_FreeType(*puVar2);
      *puVar2 = 0;
    }
  }
  FUN_0001ad46(param_1 + 0x20b);
  QMutex::~QMutex((QMutex *)(param_1 + 0x20a));
  operator_delete(param_1);
  return;
}
