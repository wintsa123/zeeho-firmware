// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00034994、FUN_0002bce4、FUN_0002c77c、FUN_000277f0、sqlite3_mutex_leave，操作全局量 LAB_00034b44、LAB_00034ae6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00034a90
// 地址：0x34a90
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00034a90(int *param_1,int param_2,int param_3,undefined4 param_4,code *param_5,char param_6
                 )

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  uVar1 = FUN_00034994();
  if (uVar1 != 0) {
    if (param_5 + -1 < (code *)0xfffffffd || param_5 == (code *)0xfffffffe) {
      (*param_5)(param_3);
      return uVar1;
    }
    return uVar1;
  }
  uVar1 = 0;
  if (param_3 == 0) goto LAB_00034b44;
  iVar4 = param_2 * 0x28 + -0x28 + param_1[0x1d];
  uVar1 = FUN_0002bce4(iVar4,param_3,param_4,param_6,param_5);
  if (uVar1 == 0 && param_6 != '\0') {
    iVar2 = *param_1;
    if (((int)((uint)*(ushort *)(iVar4 + 8) << 0x1e) < 0) &&
       (*(char *)(iVar4 + 10) != *(char *)(iVar2 + 0x42))) {
      uVar1 = FUN_0002c77c(iVar4);
      goto LAB_00034ae6;
    }
    *(undefined4 *)(iVar2 + 0x34) = 0;
LAB_00034b72:
    uVar1 = 0;
    if (*(int *)(iVar2 + 0xf4) != 0) {
      bVar5 = false;
      goto LAB_00034afc;
    }
    bVar5 = *(char *)(iVar2 + 0x45) != '\0';
  }
  else {
LAB_00034ae6:
    iVar2 = *param_1;
    *(uint *)(iVar2 + 0x34) = uVar1;
    if (uVar1 == 0) goto LAB_00034b72;
    bVar5 = uVar1 == 0xc0a;
LAB_00034afc:
    FUN_000277f0(iVar2,uVar1);
    iVar2 = *param_1;
    if (*(char *)(iVar2 + 0x45) != '\0') {
      bVar5 = true;
    }
  }
  if (!bVar5) {
    uVar3 = *(uint *)(iVar2 + 0x38);
    sqlite3_mutex_leave(*(undefined4 *)(iVar2 + 0xc));
    return uVar1 & uVar3;
  }
  uVar1 = FUN_00027830();
LAB_00034b44:
  sqlite3_mutex_leave(*(undefined4 *)(*param_1 + 0xc));
  return uVar1;
}
