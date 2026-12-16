// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、QArrayData::allocate、qBadAlloc、memcpy、FUN_414d5546，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415939ec
// 地址：0x415939ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415939ec(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  undefined1 *puVar4;
  size_t __n;

  if (param_3 == 0) {
    puVar4 = QArrayData::shared_null;
  }
  else {
    puVar4 = (undefined1 *)*param_1;
    if (((*(uint *)((int)puVar4 + 8) & 0x7fffffff) == param_3) && (*(uint *)puVar4 < 2)) {
      uVar1 = *(uint *)((int)puVar4 + 4);
      if ((int)uVar1 < (int)param_2) {
        memset((void *)(*(uint *)((int)puVar4 + 0xc) + uVar1 * 8 + (int)puVar4),0,
               (param_2 - uVar1) * 8);
      }
      *(uint *)((int)puVar4 + 4) = param_2;
    }
    else {
      puVar4 = (undefined1 *)QArrayData::allocate(8,4,param_3,param_4,param_4);
      if ((uint *)puVar4 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar3 = *param_1;
      *(uint *)((int)puVar4 + 4) = param_2;
      uVar1 = *(uint *)(iVar3 + 4);
      pvVar2 = (void *)(iVar3 + *(int *)(iVar3 + 0xc));
      if ((int)param_2 <= (int)uVar1) {
        uVar1 = param_2;
      }
      __n = (iVar3 + *(int *)(iVar3 + 0xc) + uVar1 * 8) - (int)pvVar2;
      pvVar2 = memcpy((void *)(*(uint *)((int)puVar4 + 0xc) + (int)puVar4),pvVar2,__n);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        pvVar2 = (void *)((int)pvVar2 + __n);
        memset(pvVar2,0,(int)puVar4 +
                        ((*(uint *)((int)puVar4 + 0xc) + *(uint *)((int)puVar4 + 4) * 8) -
                        (int)pvVar2));
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar4 != (uint *)*param_1) {
    iVar3 = FUN_414d5546();
    if (iVar3 == 0) {
      FUN_415939e4(*param_1);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
