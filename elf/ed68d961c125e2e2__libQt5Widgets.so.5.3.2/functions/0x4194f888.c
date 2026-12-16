// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4194c1d0、memset、FUN_4194f766、memcpy、FUN_4186e0b6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4194f888
// 地址：0x4194f888
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194f888(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  uint *puVar3;
  size_t __n;
  undefined8 uVar4;

  if (param_3 == 0) {
    puVar3 = &QArrayData::shared_null;
  }
  else {
    puVar3 = (uint *)*param_1;
    if (((puVar3[2] & 0x7fffffff) == param_3) && (*puVar3 < 2)) {
      if ((int)puVar3[1] < (int)param_2) {
        pvVar2 = (void *)FUN_4194c1d0(puVar3,param_4,param_3,puVar3[1],param_4);
        memset(pvVar2,0,(int)puVar3 + ((puVar3[3] + param_2 * 4) - (int)pvVar2));
      }
      puVar3[1] = param_2;
    }
    else {
      puVar3 = (uint *)FUN_4194f766(param_3);
      puVar3[1] = param_2;
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        uVar4 = FUN_4194c1d0();
      }
      else {
        uVar4 = CONCAT44(iVar1 + *(int *)(iVar1 + 0xc),iVar1 + *(int *)(iVar1 + 0xc) + param_2 * 4);
      }
      pvVar2 = (void *)((ulonglong)uVar4 >> 0x20);
      __n = (int)uVar4 - (int)pvVar2;
      pvVar2 = memcpy((void *)(puVar3[3] + (int)puVar3),pvVar2,__n);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        pvVar2 = (void *)(__n + (int)pvVar2);
        iVar1 = FUN_4194c1d0(puVar3);
        memset(pvVar2,0,iVar1 - (int)pvVar2);
      }
      *(byte *)((int)puVar3 + 0xb) =
           *(byte *)((int)puVar3 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if (puVar3 != (uint *)*param_1) {
    iVar1 = FUN_4186e0b6();
    if (iVar1 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,4,4);
    }
    *param_1 = (int)puVar3;
  }
  return;
}
