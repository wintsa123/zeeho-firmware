// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000506d8、FUN_0004ffe0，操作全局量 LAB_00050722、LAB_0005076e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000506e4
// 地址：0x506e4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000506e4(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  FUN_000506d8(&local_38);
  iVar2 = 0;
  FUN_000506d8(&local_30);
  *param_3 = 0;
  if (*(char *)(param_1 + 0x12) != '\0') {
    iVar1 = param_1;
    do {
      if (*(char *)(iVar1 + 0x14) == '\x01') {
        FUN_0004ffe0(&local_38,&local_34,*(undefined4 *)(iVar1 + 0x18),*(undefined1 *)(iVar1 + 0x1c)
                     ,9);
        if (param_2 == 0) goto LAB_00050722;
LAB_0005076e:
        if (param_2 == 1) {
          if (*(char *)(iVar1 + 0x14) == '\x04') goto LAB_00050778;
        }
        else if ((param_2 == 2) && (*(char *)(iVar1 + 0x14) == '\x03')) {
LAB_00050778:
          FUN_0004ffe0(&local_30,local_2c,*(undefined4 *)(iVar1 + 0x18),
                       *(undefined1 *)(iVar1 + 0x1c),10);
        }
      }
      else {
        if (param_2 != 0) goto LAB_0005076e;
LAB_00050722:
        if (*(char *)(iVar1 + 0x14) == '\x05') goto LAB_00050778;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x12));
  }
  if ((-1 < local_34) && (-1 < local_2c[0])) {
    *param_4 = local_30 - local_38;
    *param_3 = 1;
  }
  return 0;
}
