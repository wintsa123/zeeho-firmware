// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41d90f22、DAT_41e3238c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41d90e9c
// 地址：0x41d90e9c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d90e9c(undefined1 *param_1,byte *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = (uint)*param_2;
  if (uVar2 == 0) {
    *param_1 = 0x2f;
LAB_41d90f22:
    iVar3 = 1;
    param_1[1] = 0x2f;
  }
  else {
    iVar4 = 0;
    do {
      while ((int)((uint)*(ushort *)(&DAT_41e3238c + uVar2 * 2) << 0x1c) < 0 ||
             (uVar2 - 0x2c < 3 || (uVar2 == 0x3a || uVar2 == 0x5f))) {
        *param_1 = (char)*(undefined4 *)(&DAT_41e31a8c + (short)uVar2 * 4);
        param_1 = param_1 + 1;
LAB_41d90ebe:
        param_2 = param_2 + 1;
        uVar2 = (uint)*param_2;
        if (uVar2 == 0) goto LAB_41d90f0a;
      }
      if (uVar2 != 0x2f) goto LAB_41d90ebe;
      iVar4 = iVar4 + 1;
      if (iVar4 == 3) goto LAB_41d90f34;
      puVar1 = param_1 + 1;
      *param_1 = 0x2f;
      param_2 = param_2 + 1;
      uVar2 = (uint)*param_2;
      param_1 = puVar1;
    } while (uVar2 != 0);
LAB_41d90f0a:
    iVar3 = iVar4 + 1;
    if (1 < iVar4) goto LAB_41d90f34;
    *param_1 = 0x2f;
    if (iVar3 == 1) goto LAB_41d90f22;
  }
  iVar4 = 3 - iVar3;
  if (2 < iVar3) {
    iVar4 = 1;
  }
  param_1 = param_1 + iVar4;
LAB_41d90f34:
  *param_1 = 0;
  return;
}
