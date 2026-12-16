// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_41509f12、qBadAlloc、memcpy、FUN_414d5546，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4150a12c
// 地址：0x4150a12c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150a12c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  size_t __n;

  if (param_3 == 0) {
    puVar4 = QArrayData::shared_null;
  }
  else {
    puVar4 = (undefined1 *)*param_1;
    uVar3 = *(uint *)((int)puVar4 + 8) & 0x7fffffff;
    if ((uVar3 == param_3) && (uVar3 = *(uint *)puVar4, uVar3 < 2)) {
      uVar3 = *(uint *)((int)puVar4 + 4);
      if ((int)uVar3 < (int)param_2) {
        memset((void *)(*(uint *)((int)puVar4 + 0xc) + uVar3 * 4 + (int)puVar4),0,
               (param_2 - uVar3) * 4);
      }
      *(uint *)((int)puVar4 + 4) = param_2;
    }
    else {
      puVar4 = (undefined1 *)FUN_41509f12(param_3,param_4,param_3,uVar3,param_4);
      if ((uint *)puVar4 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar2 = *param_1;
      *(uint *)((int)puVar4 + 4) = param_2;
      uVar3 = *(uint *)(iVar2 + 4);
      pvVar1 = (void *)(iVar2 + *(int *)(iVar2 + 0xc));
      if ((int)param_2 <= (int)uVar3) {
        uVar3 = param_2;
      }
      __n = (iVar2 + *(int *)(iVar2 + 0xc) + uVar3 * 4) - (int)pvVar1;
      pvVar1 = memcpy((void *)(*(uint *)((int)puVar4 + 0xc) + (int)puVar4),pvVar1,__n);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        pvVar1 = (void *)((int)pvVar1 + __n);
        memset(pvVar1,0,(int)puVar4 +
                        ((*(uint *)((int)puVar4 + 0xc) + *(uint *)((int)puVar4 + 4) * 4) -
                        (int)pvVar1));
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar4 != (uint *)*param_1) {
    iVar2 = FUN_414d5546();
    if (iVar2 == 0) {
      FUN_4150a040(*param_1);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
