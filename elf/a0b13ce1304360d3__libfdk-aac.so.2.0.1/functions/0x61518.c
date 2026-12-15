// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005edd8、FUN_0006090c、FUN_0005d288，操作全局量 LAB_00061550，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00061518
// 地址：0x61518
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00061518(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xc0) < (int)(uint)*(byte *)(param_1 + 0x3d)) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0005edd8(*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_1 + 0x3c),3);
    param_2 = param_2 + iVar2;
  }
  iVar1 = *(int *)(param_1 + 0x8c);
  if (iVar1 < 8) {
    if (5 < iVar1) {
LAB_00061550:
      iVar1 = FUN_0006090c(param_1 + 0xc4,param_2);
      return iVar2 + iVar1;
    }
    if (iVar1 == 2) {
      iVar1 = FUN_0005d288(param_1 + 0xc4);
      iVar2 = iVar2 + iVar1;
    }
  }
  else if (iVar1 == 10) goto LAB_00061550;
  return iVar2;
}
