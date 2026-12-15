// 功能：实现 avfilter_open：初始化、分配或创建对象并建立所需关联；调用 FUN_00039410，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avfilter_open
// 地址：0x39570
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 avfilter_open(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00039410(param_2,param_3);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
