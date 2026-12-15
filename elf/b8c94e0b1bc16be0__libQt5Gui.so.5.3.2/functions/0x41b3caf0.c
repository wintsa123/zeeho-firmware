// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b35b1c、memset、FUN_41b3cae4、memcpy、FUN_41ad6ab4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b3caf0
// 地址：0x41b3caf0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3caf0(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  size_t __n;
  void *pvVar3;

  if (param_3 == 0) {
    puVar2 = &QArrayData::shared_null;
  }
  else {
    puVar2 = (uint *)*param_1;
    if (((puVar2[2] & 0x7fffffff) == param_3) && (*puVar2 < 2)) {
      if ((int)puVar2[1] < (int)param_2) {
        pvVar3 = (void *)FUN_41b35b1c(puVar2,param_4);
        memset(pvVar3,0,(int)puVar2 + ((param_2 * 0x18 + puVar2[3]) - (int)pvVar3));
      }
      puVar2[1] = param_2;
    }
    else {
      puVar2 = (uint *)FUN_41b3cae4(param_3);
      puVar2[1] = param_2;
      iVar1 = *param_1;
      pvVar3 = (void *)(iVar1 + *(int *)(iVar1 + 0xc));
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        iVar1 = FUN_41b35b1c();
      }
      else {
        iVar1 = iVar1 + param_2 * 0x18 + *(int *)(iVar1 + 0xc);
      }
      __n = iVar1 - (int)pvVar3;
      pvVar3 = memcpy((void *)(puVar2[3] + (int)puVar2),pvVar3,__n);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        pvVar3 = (void *)(__n + (int)pvVar3);
        iVar1 = FUN_41b35b1c(puVar2);
        memset(pvVar3,0,iVar1 - (int)pvVar3);
      }
      *(byte *)((int)puVar2 + 0xb) =
           *(byte *)((int)puVar2 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if (puVar2 != (uint *)*param_1) {
    iVar1 = FUN_41ad6ab4();
    if (iVar1 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x18,4);
    }
    *param_1 = (int)puVar2;
  }
  return;
}
