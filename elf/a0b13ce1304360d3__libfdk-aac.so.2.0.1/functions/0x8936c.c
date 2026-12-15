// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00087ca8、FUN_00087e14、FUN_00094480、FUN_00087abc、FUN_00095fe8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008936c
// 地址：0x8936c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008936c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_4 + 0x944;
  iVar2 = param_4 + 0x8c4;
  if (*(int *)(param_4 + 0xa88) == 0) {
    iVar1 = *(int *)(param_4 + 0xa8c) * 4;
    FUN_00087ca8(iVar2 + (*(int *)(param_4 + 0xa84) + 0x41) * 4,iVar1 + iVar2,iVar3 + iVar1,
                 param_1[9],*(undefined4 *)(param_4 + 0xa90),param_4 + 0x1eb0,param_4 + 0xa4c);
  }
  else {
    iVar1 = *(int *)(param_4 + 0xa8c) * 4;
    FUN_00087e14(iVar2 + (*(int *)(param_4 + 0xa84) + 0x41) * 4,iVar1 + iVar2,iVar3 + iVar1,
                 param_1[9],*(undefined4 *)(param_4 + 0xa90),param_4 + 0x1eb0,param_4 + 0xa4c);
  }
  FUN_00094480(param_4 + 0xc28,iVar2,iVar3,*(undefined1 *)(param_1[0xc] + param_1[3]),
               *(undefined4 *)(param_4 + 0x1eb0));
  if (*param_1 << 0x1f < 0) {
    iVar1 = *(int *)(param_4 + 0xa84);
    iVar2 = FUN_00087abc(param_4 + 0xc78,*(undefined4 *)(param_4 + 0xc3c),
                         *(undefined4 *)(param_4 + 0xc54),param_4 + 0x9c8 + iVar1 * 4,
                         *(char *)param_1[0xc] + '\x01',param_1[9],*(undefined4 *)(param_4 + 0xa90))
    ;
    iVar3 = *(int *)(param_4 + 0x1d88);
    *(int *)(param_4 + 0x1d88) = iVar2;
    *(int *)(param_4 + 0x1d8c) = iVar3;
    *(int *)(param_4 + 0x1d90) = (iVar3 >> 1) + (iVar2 >> 1);
    FUN_00095fe8(param_4,param_4 + 0x9c8,param_4 + 0xa48,iVar1,param_6 + 0x220);
  }
  else {
    FUN_000956b4(param_4 + 0x5c8,param_4 + 0x9c8,param_4 + 0xa48,param_6 + 0x220,
                 *(undefined4 *)(param_4 + 0xa84),*(undefined4 *)(param_4 + 0xa88),
                 *(undefined4 *)(param_4 + 0xaa0),*(undefined4 *)(param_4 + 0xaa4));
  }
  FUN_00094cb4(param_4 + 0x9c8,param_4 + 0xa48,param_4 + 0x5c8,param_1[0xc],param_6 + 0x220,
               *(undefined4 *)(param_4 + 0xa84),*(undefined4 *)(param_4 + 0xa88),param_1[3],
               *(undefined4 *)(param_4 + 0xaa0),*(undefined4 *)(param_4 + 0xa90),param_4 + 0x1d90);
  return;
}
