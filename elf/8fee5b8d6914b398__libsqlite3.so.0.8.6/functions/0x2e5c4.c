// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d5c0、FUN_0001dae8、FUN_0002e494、FUN_0001d698、FUN_00025be8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002e5c4
// 地址：0x2e5c4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_0002e5c4(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7,int param_8,int param_9,int param_10)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  int local_6c;
  int iStack_68;
  int local_64 [18];

  iVar3 = *param_1;
  uVar4 = FUN_0001d5c0(iVar3,param_2,0x44,0);
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  piVar2 = local_64;
  if ((int *)uVar4 != (int *)0x0) {
    piVar2 = (int *)uVar4;
  }
  if (param_2 == 0) {
    local_6c = param_2;
    iStack_68 = param_2;
    uVar1 = FUN_0001dae8(iVar3,0xa0,&local_6c,0);
    uVar4 = FUN_0002e494(*param_1,0,uVar1);
    uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
    param_2 = (int)uVar4;
  }
  *piVar2 = param_2;
  *(undefined1 *)(piVar2 + 1) = 0x77;
  piVar2[2] = param_8;
  piVar2[5] = -1;
  piVar2[6] = -1;
  piVar2[3] = 0;
  piVar2[4] = 0;
  *(undefined2 *)((int)piVar2 + 6) = 0;
  if (param_3 == 0) {
    param_3 = FUN_0001d698(iVar3,uVar1,0x50,0);
  }
  piVar2[7] = param_3;
  piVar2[8] = param_4;
  piVar2[9] = param_5;
  piVar2[0xc] = 0;
  piVar2[0xd] = 0;
  piVar2[0x10] = 0;
  piVar2[10] = param_6;
  piVar2[0xb] = param_7;
  piVar2[0xe] = param_9;
  piVar2[0xf] = param_10;
  if (*(char *)(iVar3 + 0x45) == '\0') {
    return piVar2;
  }
  FUN_00025be8(iVar3,piVar2,piVar2 != local_64);
  return (int *)0x0;
}
