// 功能：实现 xmlExpNewRange：初始化、分配或创建对象并建立所需关联；调用 xmlExpFree、FUN_00074940，根据条件分支处理，返回处理结果。
// 名称：xmlExpNewRange
// 地址：0x757ec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlExpNewRange(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if ((((param_2 == 0) || (param_3 < 0)) || (param_4 < -1)) ||
       ((param_4 != -1 && (param_4 < param_3)))) {
      xmlExpFree();
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00074940(param_1,5,param_2,0,0,param_3,param_4,param_4);
    }
  }
  return uVar1;
}
