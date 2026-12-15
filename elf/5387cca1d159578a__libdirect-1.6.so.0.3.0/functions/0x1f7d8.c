// 功能：实现 direct_file_open：初始化、分配或创建对象并建立所需关联；调用 open、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：direct_file_open
// 地址：0x1f7d8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_file_open(int *param_1,char *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  param_1[1] = 0;
  iVar2 = open(param_2,param_3,param_4);
  *param_1 = iVar2;
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  return 0;
}
