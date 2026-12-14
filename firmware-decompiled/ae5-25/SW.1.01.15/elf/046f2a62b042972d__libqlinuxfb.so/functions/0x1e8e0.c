// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00019f7e、FUN_0001d7da、FUN_0001d8f4、FUN_00020e8a、FUN_00020e24，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e8e0
// 地址：0x1e8e0
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001e8e0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;

  iVar1 = FUN_00019f7e(param_1 + 0x209);
  if (iVar1 != 0) {
    return;
  }
  if (*param_1 != 0) {
    puVar2 = (undefined4 *)FUN_0001d7da();
    puVar6 = puVar2 + 1;
    FUN_0001d8f4(param_1);
    piVar3 = (int *)FUN_00020e8a(puVar6,param_2,0);
    if ((*piVar3 != puVar2[1]) && (*(int *)(puVar2[1] + 0xc) != 0)) {
      FUN_00020e24(puVar6);
      piVar3 = (int *)FUN_00020e8a(puVar6,param_2,0);
      piVar5 = (int *)*piVar3;
      if (piVar5 != (int *)puVar2[1]) {
        iVar1 = *piVar5;
        FUN_0001d218(piVar5 + 2);
        QHashData::freeNode((void *)puVar2[1]);
        *piVar3 = iVar1;
        iVar1 = puVar2[1];
        iVar4 = *(int *)(iVar1 + 0xc) + -1;
        *(int *)(iVar1 + 0xc) = iVar4;
        if (iVar4 <= *(int *)(iVar1 + 0x18) >> 3) {
          FUN_0001d658();
        }
      }
    }
    if (*(int *)(puVar2[1] + 0xc) == 0) {
      FT_Done_FreeType(*puVar2);
      *puVar2 = 0;
    }
  }
  FUN_0001ace0(param_1 + 0x20b);
  QMutex::~QMutex((QMutex *)(param_1 + 0x20a));
  operator_delete(param_1);
  return;
}
