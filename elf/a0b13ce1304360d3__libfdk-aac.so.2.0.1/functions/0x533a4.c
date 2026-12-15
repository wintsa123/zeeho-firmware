// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1e2、0x3ffffffb、0xffffff9c。
// 名称：FUN_000533a4
// 地址：0x533a4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000533a4(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;

  iVar5 = param_2 + param_4;
  pcVar4 = (char *)param_1[1];
  if ((iVar5 < 9) && (iVar3 = param_2 + param_3, param_4 + iVar3 < 9 && -1 < iVar3)) {
    if (param_2 < iVar5) {
      do {
        if ('\0' < *pcVar4) {
          iVar2 = iVar3;
          if ((int)(uint)(byte)pcVar4[0x1e2] <= iVar3) {
            iVar2 = 0;
          }
          iVar2 = (int)*(char *)((int)param_1 + iVar2 + 0x2c);
          if ((-1 < iVar2) && (*(char *)((int)param_1 + iVar2 + 0x44) == '\0')) {
            param_1[param_3 * 0x3ffffffb + param_5 + iVar3 * 5 + 0x14] =
                 *param_1 + (uint)*(byte *)((int)param_1 + iVar2 + 0x3c);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar5 + param_3);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffff9c;
  }
  return uVar1;
}
