// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f4c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001fb54
// 地址：0x1fb54
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001fb54(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar2 = *(int *)(*param_1 + 0x10);
  uVar5 = *(uint *)(*param_1 + 0x14);
  if (0 < (int)uVar5) {
    uVar4 = 0;
    do {
      if (uVar4 != 1) {
        if ((((1 << (uVar4 & 0xff) & param_1[0x26]) != 0) &&
            (iVar1 = *(int *)(iVar2 + 4 + uVar4 * 0x10), iVar1 != 0)) &&
           (*(char *)(iVar1 + 9) != '\0')) {
          iVar3 = *(int *)(iVar1 + 0xc) + -1;
          *(int *)(iVar1 + 0xc) = iVar3;
          if (iVar3 == 0) {
            FUN_0001f4c8();
          }
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar5 != uVar4);
  }
  return;
}
