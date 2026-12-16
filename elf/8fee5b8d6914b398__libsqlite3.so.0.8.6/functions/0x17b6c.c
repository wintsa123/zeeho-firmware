// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00017b8c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017b6c
// 地址：0x17b6c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017b6c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)(param_1 + 0x1c);
  if (-1 < param_2 << 0x1f) {
    if (param_2 << 0x1e < 0) {
      iVar1 = *piVar2;
      *(int *)(param_1 + 0x20) = iVar1;
      if (iVar1 == 0) {
        piVar2[1] = param_1;
        if ((char)piVar2[8] != '\0') {
          *(undefined1 *)((int)piVar2 + 0x21) = 1;
        }
      }
      else {
        *(int *)(iVar1 + 0x24) = param_1;
      }
      *piVar2 = param_1;
      if ((piVar2[2] == 0) && (-1 < (int)((uint)*(ushort *)(param_1 + 0x18) << 0x1c))) {
        piVar2[2] = param_1;
      }
    }
    return;
  }
  iVar3 = *(int *)(param_1 + 0x20);
  iVar1 = *(int *)(param_1 + 0x24);
  if (piVar2[2] == param_1) {
    piVar2[2] = iVar1;
  }
  if (iVar3 == 0) {
    piVar2[1] = iVar1;
    if (iVar1 == 0) {
      *piVar2 = 0;
      *(undefined1 *)((int)piVar2 + 0x21) = 2;
      goto LAB_00017b8c;
    }
  }
  else {
    *(int *)(iVar3 + 0x24) = iVar1;
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 == 0) {
      *piVar2 = iVar3;
      goto LAB_00017b8c;
    }
  }
  *(int *)(iVar1 + 0x20) = iVar3;
LAB_00017b8c:
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (param_2 << 0x1e < 0) {
    iVar1 = *piVar2;
    *(int *)(param_1 + 0x20) = iVar1;
    if (iVar1 == 0) {
      piVar2[1] = param_1;
      if ((char)piVar2[8] != '\0') {
        *(undefined1 *)((int)piVar2 + 0x21) = 1;
      }
    }
    else {
      *(int *)(iVar1 + 0x24) = param_1;
    }
    *piVar2 = param_1;
    if ((piVar2[2] == 0) && (-1 < (int)((uint)*(ushort *)(param_1 + 0x18) << 0x1c))) {
      piVar2[2] = param_1;
    }
  }
  return;
}
