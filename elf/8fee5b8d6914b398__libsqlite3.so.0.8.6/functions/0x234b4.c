// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c83c、FUN_0001c884、FUN_0001f3d8、FUN_00023498，操作全局量 LAB_000234d6、LAB_0002353c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000234b4
// 地址：0x234b4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000234b4(int param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;

  FUN_0001c83c(*(undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_0001c884(param_1);
  if (*(int *)(param_1 + 0xd8) != 0) {
    FUN_0001f3d8();
    *(undefined1 *)(param_1 + 0x11) = 0;
    goto LAB_000234d6;
  }
  if (*(char *)(param_1 + 4) != '\0') goto LAB_000234d6;
  if (**(int **)(param_1 + 0x40) == 0) {
    piVar3 = *(int **)(param_1 + 0x44);
    iVar1 = *piVar3;
    if (iVar1 != 0) {
LAB_0002353c:
      (**(code **)(iVar1 + 4))(piVar3);
      *piVar3 = 0;
      goto LAB_00023546;
    }
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 0x30))();
    if ((-1 < iVar1 << 0x14) || ((*(byte *)(param_1 + 5) & 5) != 1)) {
      piVar3 = *(int **)(param_1 + 0x44);
      iVar1 = *piVar3;
      if (iVar1 != 0) goto LAB_0002353c;
    }
LAB_00023546:
    iVar1 = **(int **)(param_1 + 0x40);
    if (iVar1 != 0) {
      if (*(char *)(param_1 + 0xe) == '\0') {
        iVar1 = (**(code **)(iVar1 + 0x20))(*(int **)(param_1 + 0x40),0);
        if (*(char *)(param_1 + 0x12) != '\x05') {
          *(undefined1 *)(param_1 + 0x12) = 0;
        }
        if ((iVar1 != 0) && (*(char *)(param_1 + 0x11) == '\x06')) {
          *(undefined1 *)(param_1 + 0x12) = 5;
        }
      }
      else if (*(char *)(param_1 + 0x12) != '\x05') {
        *(undefined1 *)(param_1 + 0x12) = 0;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
LAB_000234d6:
  if (*(int *)(param_1 + 0x2c) != 0) {
    if (*(char *)(param_1 + 0xd) == '\0') {
      FUN_00023498(param_1);
      *(undefined1 *)(param_1 + 0x13) = 0;
      *(undefined1 *)(param_1 + 0x11) = 0;
    }
    else {
      *(bool *)(param_1 + 0x11) = **(int **)(param_1 + 0x44) == 0;
    }
    if (*(char *)(param_1 + 0x17) != '\0') {
      pcVar2 = *(code **)(**(int **)(param_1 + 0x40) + 0x48);
      (*pcVar2)(*(int **)(param_1 + 0x40),pcVar2,0,0,0);
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  return;
}
