// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001106bc、FUN_002c2348，操作全局量 DAT_0002afc0、DAT_0002afcc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00141da8
// 地址：0x141da8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00141da8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = 0x10 << (*(uint *)(&DAT_0002afc0 + param_1) & 0xff);
  iVar4 = (*(int *)(param_1 + 0x66c74) >> (*(int *)(&DAT_0002afcc + param_1) != 3)) * 0x10;
  iVar3 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(int *)(&DAT_0002afcc + param_1) != 3);
  if (*(int *)(param_1 + 0x66c9c) != 0) {
    iVar1 = 0x14 << (*(uint *)(&DAT_0002afc0 + param_1) & 0xff);
    if (iVar3 <= iVar4 + iVar2) {
      iVar2 = iVar2 + iVar1;
    }
    iVar4 = iVar4 - iVar1;
  }
  if ((iVar4 < iVar3) && (-1 < iVar4 + iVar2)) {
    iVar1 = iVar3 - iVar4;
    if (iVar2 <= iVar3 - iVar4) {
      iVar1 = iVar2;
    }
    if (iVar4 < 0) {
      iVar1 = iVar1 + iVar4;
      iVar4 = 0;
    }
    FUN_001106bc(param_1,iVar4,iVar1);
    if ((*(int *)(param_1 + 0xeb4) == 0) && (*(int *)(param_1 + 0x520) == 0)) {
      FUN_002c2348(*(int *)(param_1 + 0x60c) + 0x5e0,iVar4 + iVar1 + -1,
                   *(int *)(&DAT_0002afcc + param_1) == 2,param_4);
      return;
    }
  }
  return;
}
