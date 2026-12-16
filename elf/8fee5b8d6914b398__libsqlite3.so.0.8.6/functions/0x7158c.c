// 功能：实现 sqlite3_declare_vtab：处理相关业务逻辑；调用 sqlite3_mutex_enter、FUN_000277f0、sqlite3_mutex_leave、FUN_00031f9c、FUN_0001d698，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_declare_vtab
// 地址：0x7158c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_declare_vtab(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_r1;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int local_1c;

  local_1c = 0;
  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  piVar8 = *(int **)(param_1 + 0x150);
  if ((piVar8 == (int *)0x0) || (piVar8[3] != 0)) {
    *(undefined4 *)(param_1 + 0x34) = 0x15;
    FUN_000277f0(param_1);
    sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
    uVar3 = FUN_00031f9c(0x1e19e);
    return uVar3;
  }
  iVar9 = piVar8[1];
  piVar4 = (int *)FUN_0001d698(param_1,extraout_r1,0x1e0,0);
  if (piVar4 == (int *)0x0) {
    uVar3 = 7;
  }
  else {
    *piVar4 = param_1;
    *(undefined1 *)((int)piVar4 + 0x19a) = 1;
    piVar4[0x22] = 1;
    iVar5 = FUN_0006a768(piVar4,param_2,&local_1c);
    if ((((iVar5 == 0) && (iVar5 = piVar4[0x6e], iVar5 != 0)) && (*(char *)(param_1 + 0x45) == '\0')
        ) && ((*(int *)(iVar5 + 0xc) == 0 &&
              (bVar1 = *(byte *)(iVar5 + 0x2a), -1 < (int)((uint)bVar1 << 0x1b))))) {
      uVar3 = 0;
      if (*(int *)(iVar9 + 4) == 0) {
        uVar2 = *(undefined2 *)(iVar5 + 0x22);
        *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar5 + 4);
        *(undefined2 *)(iVar9 + 0x22) = uVar2;
        *(byte *)(iVar9 + 0x2a) = bVar1 & 0x60 | *(byte *)(iVar9 + 0x2a);
        *(undefined2 *)(iVar5 + 0x22) = 0;
        *(undefined4 *)(iVar5 + 4) = 0;
        if (((int)((uint)*(byte *)(iVar5 + 0x2a) << 0x1a) < 0) &&
           (uVar3 = 0, *(int *)(**(int **)(*piVar8 + 4) + 0x34) != 0)) {
          uVar3 = 1;
        }
        iVar7 = *(int *)(iVar5 + 8);
        if (iVar7 != 0) {
          *(int *)(iVar9 + 8) = iVar7;
          *(undefined4 *)(iVar5 + 8) = 0;
          *(int *)(iVar7 + 0xc) = iVar9;
        }
      }
      piVar8[3] = 1;
    }
    else {
      pcVar6 = (char *)0x0;
      if (local_1c != 0) {
        pcVar6 = "%s";
      }
      FUN_00034e6c(param_1,1,pcVar6);
      uVar3 = 1;
      FUN_0001cfe0(param_1,local_1c);
    }
    *(undefined1 *)((int)piVar4 + 0x19a) = 0;
    if (piVar4[2] != 0) {
      FUN_00056884();
    }
    FUN_00026344(param_1,piVar4[0x6e]);
    FUN_00025d28(piVar4);
    FUN_0001cfe0(param_1,piVar4);
  }
  if (*(char *)(param_1 + 0x45) == '\0') {
    uVar3 = uVar3 & *(uint *)(param_1 + 0x38);
  }
  else {
    uVar3 = FUN_00027830(param_1);
  }
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar3;
}
