// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QMutex::QMutex、FUN_4155cb68、FUN_414d7b82、FUN_414d552c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155cc6c
// 地址：0x4155cc6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155cc6c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r2;
  void *pvVar3;

  if ((int *)*param_1 == (int *)0x0) {
    puVar1 = operator_new(0x10);
    *puVar1 = 0;
    puVar1[1] = QHashData::shared_null;
    puVar1[2] = QHashData::shared_null;
    QMutex::QMutex((QMutex *)(puVar1 + 3),0,extraout_r2,QHashData::shared_null,param_4);
  }
  else {
    if (*(int *)*param_1 == 1) {
      return;
    }
    puVar1 = operator_new(0x10);
    FUN_4155cb68(puVar1,*param_1);
  }
  FUN_414d7b82(puVar1);
  if (((*param_1 != 0) && (iVar2 = FUN_414d552c(), iVar2 == 0)) &&
     (pvVar3 = (void *)*param_1, pvVar3 != (void *)0x0)) {
    FUN_4155cb1c(pvVar3);
    operator_delete(pvVar3);
  }
  *param_1 = (int)puVar1;
  return;
}
