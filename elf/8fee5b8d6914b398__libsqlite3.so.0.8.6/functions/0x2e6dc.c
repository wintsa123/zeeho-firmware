// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、SBORROW4、FUN_0001d034、sqlite3_realloc64、FUN_0002b920，操作全局量 DAT_0009932c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e6dc
// 地址：0x2e6dc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0002e6dc(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  void *__dest;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar3 = param_1[5];
  if (uVar3 == 0) {
    iVar4 = param_1[4];
    param_1[4] = 0;
    *(undefined1 *)(param_1 + 6) = 2;
    return (iVar4 + -1) - param_1[3];
  }
  uVar5 = param_2 + 1;
  uVar2 = *(byte *)((int)param_1 + 0x19) & 4;
  if ((*(byte *)((int)param_1 + 0x19) & 4) != 0) {
    uVar2 = param_1[2];
  }
  uVar1 = param_1[3];
  uVar6 = uVar5 + uVar1;
  iVar7 = ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar1);
  uVar5 = uVar6 + uVar1;
  iVar4 = iVar7 + (uint)CARRY4(uVar6,uVar1);
  if (((int)(-(uint)(uVar3 < uVar5) - iVar4) < 0 !=
       (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)(uVar3 < uVar5)))) &&
     (uVar5 = uVar6,
     (int)(-(uint)(uVar3 < uVar6) - iVar7) < 0 !=
     (SBORROW4(0,iVar7) != SBORROW4(-iVar7,(uint)(uVar3 < uVar6))))) {
    FUN_0001d034(param_1);
    param_1[4] = 0;
    *(undefined1 *)(param_1 + 6) = 2;
    return 0;
  }
  param_1[4] = uVar5;
  if (*param_1 == 0) {
    __dest = (void *)sqlite3_realloc64(uVar2,uVar2,uVar5,0,param_4);
  }
  else {
    __dest = (void *)FUN_0002b920();
  }
  if (__dest == (void *)0x0) {
    FUN_0001d034(param_1);
    param_1[4] = 0;
    *(undefined1 *)(param_1 + 6) = 1;
    param_2 = 0;
  }
  else {
    if ((-1 < (int)((uint)*(byte *)((int)param_1 + 0x19) << 0x1d)) && (param_1[3] != 0)) {
      memcpy(__dest,(void *)param_1[2],param_1[3]);
    }
    iVar4 = *param_1;
    param_1[2] = (int)__dest;
    if (((iVar4 == 0) || (__dest < *(void **)(iVar4 + 0x120))) ||
       (*(void **)(iVar4 + 0x124) <= __dest)) {
      uVar3 = (*DAT_0009932c)(__dest);
    }
    else {
      uVar3 = (uint)*(ushort *)(iVar4 + 0x104);
    }
    param_1[4] = uVar3;
    *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) | 4;
  }
  return param_2;
}
