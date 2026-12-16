// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00041838、FUN_0001eea8、FUN_000234b4，操作全局量 LAB_00041d06、LAB_00041cf8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041c80
// 地址：0x41c80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00041c80(int *param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;

  uVar3 = (uint)*(byte *)((int)param_1 + 5);
  if ((((char)param_1[4] != '\0') && ((param_2 - 2 & 0xfffffffd) != 0)) || (uVar3 == param_2)) {
    return uVar3;
  }
  *(char *)((int)param_1 + 5) = (char)param_2;
  if ((((char)param_1[1] != '\0') || ((uVar3 & 5) != 1)) || ((param_2 & 1) != 0)) {
    if (param_2 != 2) {
      return param_2 & 0xff;
    }
    piVar5 = (int *)param_1[0x11];
    if (*piVar5 == 0) {
      return 2;
    }
    (**(code **)(*piVar5 + 4))(piVar5);
    *piVar5 = 0;
    return (uint)*(byte *)((int)param_1 + 5);
  }
  piVar5 = (int *)param_1[0x11];
  if (*piVar5 != 0) {
    (**(code **)(*piVar5 + 4))(piVar5);
    *piVar5 = 0;
  }
  if (*(byte *)((int)param_1 + 0x12) < 2) {
    cVar1 = *(char *)((int)param_1 + 0x11);
    if (cVar1 == '\0') {
      iVar4 = FUN_00041838(param_1);
      if (*(char *)((int)param_1 + 0x11) == '\x01') {
        bVar2 = *(byte *)((int)param_1 + 0x12);
        bVar6 = 4 < bVar2;
        if (bVar2 != 5) {
          bVar6 = bVar2 != 0;
        }
        if (bVar6 && (bVar2 != 5 && bVar2 != 1)) {
          (**(code **)(*param_1 + 0x1c))(*param_1,param_1[0x2d],0);
          goto LAB_00041d06;
        }
        goto LAB_00041cf8;
      }
      if (iVar4 != 0) goto LAB_00041d06;
LAB_00041d20:
      (**(code **)(*param_1 + 0x1c))(*param_1,param_1[0x2d],0);
      if (cVar1 == '\x01') {
        iVar4 = *(int *)param_1[0x10];
        if (iVar4 != 0) {
          if (*(char *)((int)param_1 + 0xe) == '\0') {
            (**(code **)(iVar4 + 0x20))((int *)param_1[0x10],1);
          }
          if (*(char *)((int)param_1 + 0x12) != '\x05') {
            *(undefined1 *)((int)param_1 + 0x12) = 1;
            return (uint)*(byte *)((int)param_1 + 5);
          }
        }
        goto LAB_00041cec;
      }
    }
    else {
      if (cVar1 != '\x01') goto LAB_00041ce0;
LAB_00041cf8:
      iVar4 = FUN_0001eea8(param_1,2);
      if (iVar4 == 0) goto LAB_00041d20;
    }
    if (cVar1 == '\0') {
LAB_00041d06:
      FUN_000234b4(param_1);
      return (uint)*(byte *)((int)param_1 + 5);
    }
  }
  else {
LAB_00041ce0:
    (**(code **)(*param_1 + 0x1c))(*param_1,param_1[0x2d],0);
  }
LAB_00041cec:
  return (uint)*(byte *)((int)param_1 + 5);
}
