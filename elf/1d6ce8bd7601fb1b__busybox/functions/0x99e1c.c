// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bdc2、FUN_00085ea8，操作全局量 LAB_00099e46，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00099e1c
// 地址：0x99e1c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00099e1c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1[3];
  if ((int)param_1[2] < iVar2) {
LAB_00099e46:
    iVar3 = param_1[1];
    iVar2 = param_1[2];
    param_1[2] = iVar2 + 1;
    uVar1 = FUN_0009bdc2(*param_1,0,0,1,0x14);
    *(undefined4 *)(iVar3 + iVar2 * 4) = uVar1;
  }
  else {
    if (iVar2 < 0x8000) {
      param_1[3] = iVar2 << 1;
      iVar2 = FUN_00085ea8(param_1[1],iVar2 << 3,param_3,iVar2 << 1,param_1,param_2);
      if (iVar2 != 0) {
        param_1[1] = iVar2;
        goto LAB_00099e46;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
