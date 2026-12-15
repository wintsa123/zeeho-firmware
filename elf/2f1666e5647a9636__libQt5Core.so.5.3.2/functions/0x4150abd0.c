// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_4150a802、qBadAlloc、memcpy、FUN_414d5546，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4150abd0
// 地址：0x4150abd0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150abd0(int *param_1)

{
  int iVar1;
  void *pvVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  size_t __n;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    if ((puVar3[2] & 0x7fffffff) != 0) {
      uVar5 = puVar3[2] & 0x7fffffff;
      uVar4 = puVar3[1];
      if (uVar5 == 0) {
        puVar7 = QArrayData::shared_null;
      }
      else {
        puVar7 = (undefined1 *)*param_1;
        uVar6 = *(uint *)((int)puVar7 + 8) & 0x7fffffff;
        if ((uVar6 == uVar5) && (uVar6 = *(uint *)puVar7, uVar6 < 2)) {
          uVar5 = *(uint *)((int)puVar7 + 4);
          if ((int)uVar5 < (int)uVar4) {
            memset((void *)(*(uint *)((int)puVar7 + 0xc) + uVar5 * 4 + (int)puVar7),0,
                   (uVar4 - uVar5) * 4);
          }
          *(uint *)((int)puVar7 + 4) = uVar4;
        }
        else {
          puVar7 = (undefined1 *)FUN_4150a802(uVar5,0,uVar5,uVar6,0);
          if ((uint *)puVar7 == (uint *)0x0) {
            qBadAlloc();
          }
          iVar1 = *param_1;
          *(uint *)((int)puVar7 + 4) = uVar4;
          uVar5 = *(uint *)(iVar1 + 4);
          pvVar2 = (void *)(iVar1 + *(int *)(iVar1 + 0xc));
          if ((int)uVar4 <= (int)uVar5) {
            uVar5 = uVar4;
          }
          __n = (iVar1 + *(int *)(iVar1 + 0xc) + uVar5 * 4) - (int)pvVar2;
          pvVar2 = memcpy((void *)(*(uint *)((int)puVar7 + 0xc) + (int)puVar7),pvVar2,__n);
          if (*(int *)(*param_1 + 4) < (int)uVar4) {
            pvVar2 = (void *)((int)pvVar2 + __n);
            memset(pvVar2,0,(int)puVar7 +
                            ((*(uint *)((int)puVar7 + 0xc) + *(uint *)((int)puVar7 + 4) * 4) -
                            (int)pvVar2));
          }
          *(byte *)((int)puVar7 + 0xb) =
               *(byte *)((int)puVar7 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
        }
      }
      if ((uint *)puVar7 != (uint *)*param_1) {
        iVar1 = FUN_414d5546();
        if (iVar1 == 0) {
          FUN_4150a2c8(*param_1);
        }
        *param_1 = (int)puVar7;
      }
      return;
    }
    iVar1 = FUN_4150a802(0,2);
    *param_1 = iVar1;
  }
  return;
}
