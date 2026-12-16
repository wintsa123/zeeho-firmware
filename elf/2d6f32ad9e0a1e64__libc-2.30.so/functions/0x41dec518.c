// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41debdc8、realloc、FUN_41dec4c4、FUN_41dec0d8、FUN_41debf98，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41dec518
// 地址：0x41dec518
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dec518(int *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (0x1ffffffe < (uint)param_1[9]) {
    return 0xc;
  }
  iVar3 = param_1[9] * 2;
  if (param_1[0xc] <= iVar3) {
    iVar3 = param_1[0xc];
  }
  if (param_2 < iVar3) {
    param_2 = iVar3;
  }
  iVar3 = FUN_41debdc8(param_1,param_2);
  if (iVar3 == 0) {
    if ((void *)param_1[0x19] != (void *)0x0) {
      pvVar1 = realloc((void *)param_1[0x19],(param_1[9] + 1) * 4);
      if (pvVar1 == (void *)0x0) {
        return 0xc;
      }
      param_1[0x19] = (int)pvVar1;
    }
    if ((char)param_1[0x12] != '\0') {
      if (param_1[0x14] < 2) {
        FUN_41dec4c4(param_1);
        return 0;
      }
      iVar3 = FUN_41dec0d8();
      return iVar3;
    }
    if (1 < param_1[0x14]) {
      FUN_41debf98(param_1);
      return 0;
    }
    iVar2 = param_1[0x10];
    if (iVar2 != 0) {
      iVar4 = param_1[7];
      iVar5 = param_1[9];
      if (param_1[0xc] <= param_1[9]) {
        iVar5 = param_1[0xc];
      }
      if (iVar4 < iVar5) {
        while( true ) {
          *(undefined1 *)(param_1[1] + iVar4) =
               *(undefined1 *)(iVar2 + (uint)*(byte *)(*param_1 + iVar4 + param_1[6]));
          iVar4 = iVar4 + 1;
          if (iVar5 == iVar4) break;
          iVar2 = param_1[0x10];
        }
        param_1[7] = iVar5;
        param_1[8] = iVar5;
      }
      else {
        param_1[7] = iVar4;
        param_1[8] = iVar4;
      }
    }
  }
  return iVar3;
}
